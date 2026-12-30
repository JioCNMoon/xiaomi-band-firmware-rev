// FUN_0c0ba514 @ 0xc0ba514  (thumb)

undefined4 FUN_0c0ba514(void)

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
  int iVar12;
  int unaff_r11;
  uint *puVar13;
  int *piVar14;
  int iVar15;
  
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
      piVar14 = (int *)((*(int *)(unaff_r7 + 0x10) * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar2
                        ) * 4 + -4 + unaff_r6[5]);
      while (uVar3 < *(uint *)(unaff_r7 + 0x10)) {
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
        uVar3 = uVar3 + 1;
        if (*piVar10 != *piVar14) {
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
    if (unaff_r11 != 0) {
      unaff_r10 = *unaff_r6;
    }
    puVar13 = *(uint **)(unaff_r4 + 0x2e0);
    piVar6 = (int *)unaff_r6[1];
    uVar3 = unaff_r6[2];
    uVar11 = 0;
    uVar2 = *puVar13;
    if (unaff_r10 <= *puVar13) {
      uVar2 = unaff_r10;
    }
    for (; uVar8 = uVar11, uVar2 != uVar11; uVar11 = uVar11 + 1) {
      piVar6[uVar11] = *(int *)(uVar3 + uVar11 * 4);
    }
    for (; uVar8 < unaff_r10; uVar8 = uVar8 + 1) {
      piVar6[uVar8] = 0;
    }
    puVar9 = (ushort *)puVar13[7];
    if (puVar9 != (ushort *)0x0) {
      *(int **)(unaff_r7 + 0x10) = piVar6 + uVar11;
      for (piVar10 = piVar6; *(int **)(unaff_r7 + 0x10) != piVar10; piVar10 = piVar10 + 1) {
        for (uVar2 = 1; uVar2 < *puVar9; uVar2 = uVar2 + 1) {
          iVar15 = *(int *)(puVar9 + 2);
          piVar14 = (int *)(iVar15 + uVar2 * 8);
          iVar7 = piVar14[1];
          if (*piVar10 < iVar7) {
            iVar5 = uVar2 * 8 + -8;
            iVar12 = *(int *)(iVar15 + iVar5);
            iVar15 = *(int *)(iVar15 + iVar5 + 4);
            iVar7 = FUN_0c0b52e8(*piVar10 - iVar15,*piVar14 - iVar12,iVar7 - iVar15);
            *piVar10 = iVar7 + iVar12;
            break;
          }
        }
        puVar9 = puVar9 + 4;
      }
    }
    piVar10 = piVar6 + uVar11;
    iVar7 = *(int *)(puVar13[3] + 0xc);
    for (; piVar6 != piVar10; piVar6 = piVar6 + 1) {
      iVar15 = *piVar6;
      iVar5 = *(int *)(iVar7 + 8);
      if (iVar15 < 0) {
        iVar12 = iVar5 - *(int *)(iVar7 + 4);
LAB_0c0ba8e8:
        iVar15 = FUN_0c0b50c8(iVar15,iVar12);
        iVar5 = iVar5 + iVar15;
      }
      else if (iVar15 != 0) {
        iVar12 = *(int *)(iVar7 + 0xc) - iVar5;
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


