// FUN_0c171a20 @ 0xc171a20  (thumb)

undefined8 FUN_0c171a20(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r7;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  
  FUN_0c186b74(unaff_r7 + 0xc);
  if (unaff_r7[0xf] == 0) {
    iVar12 = unaff_r7[0xc];
    uVar11 = (uint)unaff_r7[0xd] >> 2;
    uVar2 = 0;
    while ((int)uVar2 < (int)uVar11) {
      iVar3 = update_page_edit_language(*(undefined4 *)(iVar12 + uVar2 * 4));
      uVar8 = uVar2;
      uVar4 = uVar2;
      if (iVar3 != 0) {
        while (uVar8 = uVar4 + 1, uVar11 != uVar8) {
          iVar3 = *(int *)(iVar12 + uVar8 * 4);
          unaff_r7[6] = iVar3;
          iVar3 = update_page_edit_language(iVar3);
          if (iVar3 == 0) break;
          piVar10 = (int *)(iVar12 + uVar8 * 4);
          while ((int)uVar2 <= (int)uVar4) {
            iVar5 = piVar10[-1];
            unaff_r7[3] = uVar4;
            unaff_r7[4] = iVar3;
            unaff_r7[5] = iVar5;
            iVar5 = update_page_edit_language(iVar5);
            iVar3 = unaff_r7[4];
            iVar7 = unaff_r7[3];
            if (iVar5 <= iVar3) break;
            *piVar10 = unaff_r7[5];
            piVar10 = piVar10 + -1;
            uVar4 = iVar7 - 1;
          }
          *piVar10 = unaff_r7[6];
          uVar4 = uVar8;
        }
      }
      uVar2 = uVar8 + 1;
    }
    if ((1 < uVar11) && (-1 < unaff_r5 << 0x1f)) {
      unaff_r7[4] = 2;
      unaff_r7[5] = 1;
      unaff_r7[3] = iVar12;
LAB_0c171a54:
      iVar9 = *(int *)(unaff_r7[3] + 4);
      unaff_r7[3] = unaff_r7[3] + 4;
      iVar3 = update_page_edit_language(iVar9);
      iVar7 = unaff_r7[5] + -1;
      unaff_r7[1] = iVar7 * 4;
      iVar5 = iVar12 + iVar7 * 4;
      do {
        unaff_r7[2] = iVar5;
        *unaff_r7 = iVar5 + -4;
        unaff_r7[6] = iVar5 + -4;
        iVar6 = *(int *)unaff_r7[2];
        iVar5 = update_page_edit_language(iVar6);
        unaff_r7[6] = iVar5;
        if (iVar5 == 0) {
          if ((iVar6 - 0x1100U < 0x13) && (iVar9 - 0x1161U < 0x15)) {
            iVar3 = iVar6 * 0x24c + iVar9 * 0x1c + -0x28469c;
            goto LAB_0c171b32;
          }
          if (((0x2ba3 < iVar6 - 0xac00U) || ((iVar6 - 0xac00U) % 0x1c != 0)) ||
             (0x1b < iVar9 - 0x11a7U)) {
            iVar5 = 0x3b0;
            goto LAB_0c171b4e;
          }
          iVar3 = (iVar9 - 0x11a7U) + iVar6;
          goto LAB_0c171b32;
        }
        if (iVar3 <= iVar5) break;
        iVar7 = iVar7 + -1;
        iVar3 = 0x100;
        iVar5 = *unaff_r7;
      } while (iVar7 != -1);
      goto LAB_0c171a9a;
    }
  }
  else {
    iVar12 = 0;
    uVar11 = 0xffffffff;
  }
LAB_0c1719d0:
  FUN_0c14ad84();
  if (uVar11 == 0xffffffff) {
    uVar13 = 0x600000000;
  }
  else {
    uVar2 = FUN_0c14e910();
    if (uVar2 == 0) {
      for (; uVar11 != uVar2; uVar2 = uVar2 + 1) {
        iVar3 = FUN_0c14e608(unaff_r7 + 0xc,*(undefined4 *)(iVar12 + uVar2 * 4));
        if (iVar3 != 0) {
          FUN_0c14b038(unaff_r7 + 0xc);
          goto LAB_0c1719f2;
        }
      }
      uVar13 = FUN_0c14efb0(unaff_r7 + 0xc);
    }
    else {
LAB_0c1719f2:
      uVar13 = 0x600000000;
    }
    FUN_0c14ad84();
  }
  return uVar13;
LAB_0c171b4e:
  do {
    iVar7 = unaff_r7[6] + iVar5 >> 1;
    uVar1 = *(ushort *)(iVar7 * 2 + 0x2c663abe);
    uVar4 = (uint)(uVar1 >> 6);
    uVar2 = *(uint *)(uVar4 * 4 + 0x2c664220);
    iVar3 = (uVar1 & 0x3f) + (uVar2 >> 0xe);
    if ((uVar2 & 0x7e) == 0) {
      unaff_r7[10] = (uint)*(ushort *)(uVar4 * 2 + 0x2c664ce8);
    }
    else {
      *unaff_r7 = iVar3;
      FUN_0c180b74(unaff_r7 + 10,iVar3,uVar4,uVar2 >> 0xe);
      iVar3 = *unaff_r7;
    }
    if (iVar6 == unaff_r7[10]) {
      if (-1 < iVar9 - unaff_r7[0xb]) {
        if (iVar9 != unaff_r7[0xb]) goto LAB_0c171bba;
        if (iVar3 != 0) goto LAB_0c171b32;
        break;
      }
LAB_0c171b94:
      iVar5 = iVar7 + -1;
    }
    else {
      if (iVar6 - unaff_r7[10] < 0) goto LAB_0c171b94;
LAB_0c171bba:
      unaff_r7[6] = iVar7 + 1;
    }
  } while (unaff_r7[6] <= iVar5);
LAB_0c171a9a:
  iVar3 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5] + 1;
  *(undefined4 *)(unaff_r7[1] + iVar12 + 4) = *(undefined4 *)unaff_r7[3];
LAB_0c171b38:
  unaff_r7[4] = unaff_r7[4] + 1;
  if ((int)uVar11 <= iVar3) goto code_r0x0c171b44;
  goto LAB_0c171a54;
LAB_0c171b32:
  *(int *)unaff_r7[2] = iVar3;
  iVar3 = unaff_r7[4];
  goto LAB_0c171b38;
code_r0x0c171b44:
  uVar11 = unaff_r7[5];
  goto LAB_0c1719d0;
}


