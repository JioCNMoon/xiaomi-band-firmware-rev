// lv_mem_buf_get @ 0xc0ba698  (thumb)

undefined4 lv_mem_buf_get(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int unaff_r4;
  uint unaff_r5;
  int *piVar13;
  uint *unaff_r6;
  uint uVar14;
  int unaff_r7;
  uint unaff_r10;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  
  if (unaff_r5 == 0) {
    for (; unaff_r5 < *(ushort *)(unaff_r7 + 0x2a); unaff_r5 = unaff_r5 + 1) {
      for (uVar5 = 0; uVar1 = *(ushort *)(unaff_r7 + 0x28), uVar5 < uVar1; uVar5 = uVar5 + 1) {
        sVar4 = FUN_0c0b624c();
        *(int *)(unaff_r6[0x10] + (uVar1 * unaff_r5 + uVar5) * 4) = (int)sVar4 << 2;
      }
    }
    unaff_r6[0xf] = (uint)*(ushort *)(unaff_r7 + 0x2a);
    FUN_0c0b6dca();
  }
  else {
    FUN_0c0b6dca();
    FUN_0c0b66ba();
    unaff_r6[0x11] = 0;
    unaff_r6[0x12] = 0;
  }
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x1c);
  if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c0ba570;
  if (unaff_r6[1] == 0) {
    uVar5 = FUN_0c0b6396();
    iVar10 = *(int *)(unaff_r7 + 0x18);
    unaff_r6[1] = uVar5;
    if (iVar10 != 0) goto LAB_0c0ba570;
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  piVar9 = (int *)unaff_r6[2];
  *(undefined4 *)(unaff_r7 + 0x10) = **(undefined4 **)(unaff_r7 + 0xc);
  if (piVar9 == (int *)0x0) {
    uVar5 = FUN_0c0b6396();
    iVar10 = *(int *)(unaff_r7 + 0x18);
    unaff_r6[2] = uVar5;
    if (iVar10 != 0) goto LAB_0c0ba570;
    uVar7 = 1;
LAB_0c0ba75c:
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
  }
  else {
    piVar13 = piVar9;
    for (uVar5 = 0; unaff_r10 != uVar5; uVar5 = uVar5 + 1) {
      if (*piVar13 != *(int *)(*(int *)(unaff_r7 + 8) + uVar5 * 4)) {
        bVar2 = true;
        *(undefined4 *)(unaff_r7 + 0x14) = 2;
        goto LAB_0c0ba536;
      }
      piVar13 = piVar13 + 1;
    }
    bVar2 = false;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c0ba536:
    piVar13 = piVar13 + -1;
    uVar6 = uVar5;
    if ((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) {
      while (uVar6 < *(uint *)(unaff_r7 + 0x10)) {
        piVar13 = piVar13 + 1;
        uVar6 = uVar6 + 1;
        if (*piVar13 != 0) {
          bVar2 = true;
        }
      }
    }
    else {
      piVar17 = (int *)((*(int *)(unaff_r7 + 0x10) * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar5
                        ) * 4 + -4 + unaff_r6[5]);
      while (uVar6 < *(uint *)(unaff_r7 + 0x10)) {
        piVar13 = piVar13 + 1;
        piVar17 = piVar17 + 1;
        uVar6 = uVar6 + 1;
        if (*piVar13 != *piVar17) {
          bVar2 = true;
        }
      }
    }
    if (!bVar2) {
      *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
      return 0xffffffff;
    }
    for (; uVar5 < *(uint *)(unaff_r7 + 0x10); uVar5 = uVar5 + 1) {
      if (piVar9[uVar5] != 0) {
        uVar7 = 2;
        goto LAB_0c0ba75c;
      }
    }
  }
  uVar7 = *(undefined4 *)(unaff_r7 + 8);
  *unaff_r6 = **(uint **)(unaff_r7 + 0xc);
  func_0x0c4349f0(unaff_r6[2],uVar7,unaff_r10 << 2);
  if (*(int *)(unaff_r7 + 4) != 0) {
    if (bVar3) {
      unaff_r10 = *unaff_r6;
    }
    puVar16 = *(uint **)(unaff_r4 + 0x2e0);
    piVar9 = (int *)unaff_r6[1];
    uVar6 = unaff_r6[2];
    uVar14 = 0;
    uVar5 = *puVar16;
    if (unaff_r10 <= *puVar16) {
      uVar5 = unaff_r10;
    }
    for (; uVar11 = uVar14, uVar5 != uVar14; uVar14 = uVar14 + 1) {
      piVar9[uVar14] = *(int *)(uVar6 + uVar14 * 4);
    }
    for (; uVar11 < unaff_r10; uVar11 = uVar11 + 1) {
      piVar9[uVar11] = 0;
    }
    puVar12 = (ushort *)puVar16[7];
    if (puVar12 != (ushort *)0x0) {
      *(int **)(unaff_r7 + 0x10) = piVar9 + uVar14;
      for (piVar13 = piVar9; *(int **)(unaff_r7 + 0x10) != piVar13; piVar13 = piVar13 + 1) {
        for (uVar5 = 1; uVar5 < *puVar12; uVar5 = uVar5 + 1) {
          iVar18 = *(int *)(puVar12 + 2);
          piVar17 = (int *)(iVar18 + uVar5 * 8);
          iVar10 = piVar17[1];
          if (*piVar13 < iVar10) {
            iVar8 = uVar5 * 8 + -8;
            iVar15 = *(int *)(iVar18 + iVar8);
            iVar18 = *(int *)(iVar18 + iVar8 + 4);
            iVar10 = FUN_0c0b52e8(*piVar13 - iVar18,*piVar17 - iVar15,iVar10 - iVar18);
            *piVar13 = iVar10 + iVar15;
            break;
          }
        }
        puVar12 = puVar12 + 4;
      }
    }
    piVar13 = piVar9 + uVar14;
    iVar10 = *(int *)(puVar16[3] + 0xc);
    for (; piVar9 != piVar13; piVar9 = piVar9 + 1) {
      iVar18 = *piVar9;
      iVar8 = *(int *)(iVar10 + 8);
      if (iVar18 < 0) {
        iVar15 = iVar8 - *(int *)(iVar10 + 4);
LAB_0c0ba8e8:
        iVar18 = FUN_0c0b50c8(iVar18,iVar15);
        iVar8 = iVar8 + iVar18;
      }
      else if (iVar18 != 0) {
        iVar15 = *(int *)(iVar10 + 0xc) - iVar8;
        goto LAB_0c0ba8e8;
      }
      *piVar9 = iVar8;
      iVar10 = iVar10 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar7 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar7 = func_0x0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
LAB_0c0ba570:
  return *(undefined4 *)(unaff_r7 + 0x18);
}


