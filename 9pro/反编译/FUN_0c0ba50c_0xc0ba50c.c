// FUN_0c0ba50c @ 0xc0ba50c  (thumb)

undefined4 FUN_0c0ba50c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int unaff_r4;
  int *piVar10;
  uint *unaff_r6;
  uint uVar11;
  int unaff_r7;
  uint unaff_r10;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  
  unaff_r6[1] = param_1;
  if (param_4 != 0) goto LAB_0c0ba570;
  piVar6 = (int *)unaff_r6[2];
  *(undefined4 *)(unaff_r7 + 0x10) = **(undefined4 **)(unaff_r7 + 0xc);
  if (piVar6 == (int *)0x0) {
    uVar2 = FUN_0c0b6396();
    iVar7 = *(int *)(unaff_r7 + 0x18);
    unaff_r6[2] = uVar2;
    if (iVar7 != 0) goto LAB_0c0ba570;
    uVar4 = 1;
LAB_0c0ba75c:
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  }
  else {
    piVar10 = piVar6;
    for (uVar2 = 0; unaff_r10 != uVar2; uVar2 = uVar2 + 1) {
      if (*piVar10 != *(int *)(*(int *)(unaff_r7 + 8) + uVar2 * 4)) {
        bVar1 = true;
        *(undefined4 *)(unaff_r7 + 0x14) = 2;
        goto LAB_0c0ba536;
      }
      piVar10 = piVar10 + 1;
    }
    bVar1 = false;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c0ba536:
    piVar10 = piVar10 + -1;
    uVar3 = uVar2;
    if ((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) {
      while (uVar3 < *(uint *)(unaff_r7 + 0x10)) {
        piVar10 = piVar10 + 1;
        uVar3 = uVar3 + 1;
        if (*piVar10 != 0) {
          bVar1 = true;
        }
      }
    }
    else {
      piVar15 = (int *)((*(int *)(unaff_r7 + 0x10) * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar2
                        ) * 4 + -4 + unaff_r6[5]);
      while (uVar3 < *(uint *)(unaff_r7 + 0x10)) {
        piVar10 = piVar10 + 1;
        piVar15 = piVar15 + 1;
        uVar3 = uVar3 + 1;
        if (*piVar10 != *piVar15) {
          bVar1 = true;
        }
      }
    }
    if (!bVar1) {
      *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
      return 0xffffffff;
    }
    for (; uVar2 < *(uint *)(unaff_r7 + 0x10); uVar2 = uVar2 + 1) {
      if (piVar6[uVar2] != 0) {
        uVar4 = 2;
        goto LAB_0c0ba75c;
      }
    }
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  *unaff_r6 = **(uint **)(unaff_r7 + 0xc);
  func_0x0c4349f0(unaff_r6[2],uVar4,unaff_r10 << 2);
  if (*(int *)(unaff_r7 + 4) != 0) {
    uVar12 = *unaff_r6;
    puVar14 = *(uint **)(unaff_r4 + 0x2e0);
    piVar6 = (int *)unaff_r6[1];
    uVar3 = unaff_r6[2];
    uVar11 = 0;
    uVar2 = *puVar14;
    if (uVar12 <= *puVar14) {
      uVar2 = uVar12;
    }
    for (; uVar8 = uVar11, uVar2 != uVar11; uVar11 = uVar11 + 1) {
      piVar6[uVar11] = *(int *)(uVar3 + uVar11 * 4);
    }
    for (; uVar8 < uVar12; uVar8 = uVar8 + 1) {
      piVar6[uVar8] = 0;
    }
    puVar9 = (ushort *)puVar14[7];
    if (puVar9 != (ushort *)0x0) {
      *(int **)(unaff_r7 + 0x10) = piVar6 + uVar11;
      for (piVar10 = piVar6; *(int **)(unaff_r7 + 0x10) != piVar10; piVar10 = piVar10 + 1) {
        for (uVar2 = 1; uVar2 < *puVar9; uVar2 = uVar2 + 1) {
          iVar16 = *(int *)(puVar9 + 2);
          piVar15 = (int *)(iVar16 + uVar2 * 8);
          iVar7 = piVar15[1];
          if (*piVar10 < iVar7) {
            iVar5 = uVar2 * 8 + -8;
            iVar13 = *(int *)(iVar16 + iVar5);
            iVar16 = *(int *)(iVar16 + iVar5 + 4);
            iVar7 = FUN_0c0b52e8(*piVar10 - iVar16,*piVar15 - iVar13,iVar7 - iVar16);
            *piVar10 = iVar7 + iVar13;
            break;
          }
        }
        puVar9 = puVar9 + 4;
      }
    }
    piVar10 = piVar6 + uVar11;
    iVar7 = *(int *)(puVar14[3] + 0xc);
    for (; piVar6 != piVar10; piVar6 = piVar6 + 1) {
      iVar16 = *piVar6;
      iVar5 = *(int *)(iVar7 + 8);
      if (iVar16 < 0) {
        iVar13 = iVar5 - *(int *)(iVar7 + 4);
LAB_0c0ba8e8:
        iVar16 = FUN_0c0b50c8(iVar16,iVar13);
        iVar5 = iVar5 + iVar16;
      }
      else if (iVar16 != 0) {
        iVar13 = *(int *)(iVar7 + 0xc) - iVar5;
        goto LAB_0c0ba8e8;
      }
      *piVar6 = iVar5;
      iVar7 = iVar7 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar4 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar4 = FUN_0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
LAB_0c0ba570:
  return *(undefined4 *)(unaff_r7 + 0x18);
}


