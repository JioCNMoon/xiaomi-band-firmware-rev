// lv_dropdown_get_selected_str @ 0xc0ba680  (thumb)

undefined4 lv_dropdown_get_selected_str(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  int unaff_r4;
  uint uVar12;
  int *piVar13;
  uint *unaff_r6;
  uint uVar14;
  int unaff_r7;
  uint unaff_r10;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  int *piStack00000000;
  int iStack00000004;
  
  iStack00000004 = unaff_r7 + 0x1c;
  piStack00000000 = param_3;
  uVar5 = FUN_0c0b6396();
  uVar12 = *(uint *)(unaff_r7 + 0x1c);
  unaff_r6[0x10] = uVar5;
  if (uVar12 == 0) {
    for (; uVar12 < *(ushort *)(unaff_r7 + 0x2a); uVar12 = uVar12 + 1) {
      for (uVar5 = 0; uVar1 = *(ushort *)(unaff_r7 + 0x28), uVar5 < uVar1; uVar5 = uVar5 + 1) {
        sVar4 = FUN_0c0b624c();
        *(int *)(unaff_r6[0x10] + (uVar1 * uVar12 + uVar5) * 4) = (int)sVar4 << 2;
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
  if ((int *)unaff_r6[1] == (int *)0x0) {
    iStack00000004 = unaff_r7 + 0x18;
    piStack00000000 = (int *)unaff_r6[1];
    uVar5 = FUN_0c0b6396();
    iVar9 = *(int *)(unaff_r7 + 0x18);
    unaff_r6[1] = uVar5;
    if (iVar9 != 0) goto LAB_0c0ba570;
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  piVar8 = (int *)unaff_r6[2];
  *(undefined4 *)(unaff_r7 + 0x10) = **(undefined4 **)(unaff_r7 + 0xc);
  if (piVar8 == (int *)0x0) {
    iStack00000004 = unaff_r7 + 0x18;
    piStack00000000 = piVar8;
    uVar5 = FUN_0c0b6396();
    iVar9 = *(int *)(unaff_r7 + 0x18);
    unaff_r6[2] = uVar5;
    if (iVar9 != 0) goto LAB_0c0ba570;
    uVar6 = 1;
LAB_0c0ba75c:
    *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
  }
  else {
    piVar13 = piVar8;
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
    uVar12 = uVar5;
    if ((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) {
      while (uVar12 < *(uint *)(unaff_r7 + 0x10)) {
        piVar13 = piVar13 + 1;
        uVar12 = uVar12 + 1;
        if (*piVar13 != 0) {
          bVar2 = true;
        }
      }
    }
    else {
      piVar17 = (int *)((*(int *)(unaff_r7 + 0x10) * ((*(uint *)(unaff_r4 + 4) >> 0x10) - 1) + uVar5
                        ) * 4 + -4 + unaff_r6[5]);
      while (uVar12 < *(uint *)(unaff_r7 + 0x10)) {
        piVar13 = piVar13 + 1;
        piVar17 = piVar17 + 1;
        uVar12 = uVar12 + 1;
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
      if (piVar8[uVar5] != 0) {
        uVar6 = 2;
        goto LAB_0c0ba75c;
      }
    }
  }
  uVar6 = *(undefined4 *)(unaff_r7 + 8);
  *unaff_r6 = **(uint **)(unaff_r7 + 0xc);
  func_0x0c4349f0(unaff_r6[2],uVar6,unaff_r10 << 2);
  if (*(int *)(unaff_r7 + 4) != 0) {
    if (bVar3) {
      unaff_r10 = *unaff_r6;
    }
    puVar16 = *(uint **)(unaff_r4 + 0x2e0);
    piVar8 = (int *)unaff_r6[1];
    uVar12 = unaff_r6[2];
    uVar14 = 0;
    uVar5 = *puVar16;
    if (unaff_r10 <= *puVar16) {
      uVar5 = unaff_r10;
    }
    for (; uVar10 = uVar14, uVar5 != uVar14; uVar14 = uVar14 + 1) {
      piVar8[uVar14] = *(int *)(uVar12 + uVar14 * 4);
    }
    for (; uVar10 < unaff_r10; uVar10 = uVar10 + 1) {
      piVar8[uVar10] = 0;
    }
    puVar11 = (ushort *)puVar16[7];
    if (puVar11 != (ushort *)0x0) {
      *(int **)(unaff_r7 + 0x10) = piVar8 + uVar14;
      for (piVar13 = piVar8; *(int **)(unaff_r7 + 0x10) != piVar13; piVar13 = piVar13 + 1) {
        for (uVar5 = 1; uVar5 < *puVar11; uVar5 = uVar5 + 1) {
          iVar18 = *(int *)(puVar11 + 2);
          piVar17 = (int *)(iVar18 + uVar5 * 8);
          iVar9 = piVar17[1];
          if (*piVar13 < iVar9) {
            iVar7 = uVar5 * 8 + -8;
            iVar15 = *(int *)(iVar18 + iVar7);
            iVar18 = *(int *)(iVar18 + iVar7 + 4);
            iVar9 = FUN_0c0b52e8(*piVar13 - iVar18,*piVar17 - iVar15,iVar9 - iVar18);
            *piVar13 = iVar9 + iVar15;
            break;
          }
        }
        puVar11 = puVar11 + 4;
      }
    }
    piVar13 = piVar8 + uVar14;
    iVar9 = *(int *)(puVar16[3] + 0xc);
    for (; piVar8 != piVar13; piVar8 = piVar8 + 1) {
      iVar18 = *piVar8;
      iVar7 = *(int *)(iVar9 + 8);
      if (iVar18 < 0) {
        iVar15 = iVar7 - *(int *)(iVar9 + 4);
LAB_0c0ba8e8:
        iVar18 = FUN_0c0b50c8(iVar18,iVar15);
        iVar7 = iVar7 + iVar18;
      }
      else if (iVar18 != 0) {
        iVar15 = *(int *)(iVar9 + 0xc) - iVar7;
        goto LAB_0c0ba8e8;
      }
      *piVar8 = iVar7;
      iVar9 = iVar9 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar6 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar6 = func_0x0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
LAB_0c0ba570:
  return *(undefined4 *)(unaff_r7 + 0x18);
}


