// FUN_0c171aec @ 0xc171aec  (thumb)

undefined8 FUN_0c171aec(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar8;
  int *piVar9;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  
code_r0x0c171aec:
  unaff_r7[5] = param_3;
  iVar2 = update_page_edit_language(param_1);
  iVar4 = unaff_r7[4];
  iVar6 = unaff_r7[3];
  piVar9 = unaff_r9;
  if (iVar4 < iVar2) {
    piVar9 = unaff_r9 + -1;
    *unaff_r9 = unaff_r7[5];
    iVar6 = iVar6 + -1;
    goto LAB_0c171ade;
  }
LAB_0c171afc:
  *piVar9 = unaff_r7[6];
  iVar6 = unaff_r6;
  do {
    unaff_r6 = iVar6 + 1;
    if (unaff_r10 != unaff_r6) {
      iVar4 = *(int *)(unaff_r11 + unaff_r6 * 4);
      unaff_r7[6] = iVar4;
      iVar4 = update_page_edit_language(iVar4);
      if (iVar4 != 0) break;
    }
    do {
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r10 <= unaff_r6) {
        if ((unaff_r10 < 2) || (unaff_r5 << 0x1f < 0)) goto LAB_0c1719d0;
        unaff_r7[4] = 2;
        unaff_r7[5] = 1;
        unaff_r7[3] = unaff_r11;
        goto LAB_0c171a54;
      }
      iVar4 = update_page_edit_language(*(undefined4 *)(unaff_r11 + unaff_r6 * 4));
      unaff_r8 = unaff_r6;
      iVar6 = unaff_r6;
    } while (iVar4 == 0);
  } while( true );
  piVar9 = (int *)(unaff_r11 + unaff_r6 * 4);
LAB_0c171ade:
  if (unaff_r8 <= iVar6) goto code_r0x0c171ae2;
  goto LAB_0c171afc;
code_r0x0c171ae2:
  param_1 = piVar9[-1];
  unaff_r7[3] = iVar6;
  unaff_r7[4] = iVar4;
  param_3 = param_1;
  unaff_r9 = piVar9;
  goto code_r0x0c171aec;
LAB_0c171a54:
  iVar8 = *(int *)(unaff_r7[3] + 4);
  unaff_r7[3] = unaff_r7[3] + 4;
  iVar6 = update_page_edit_language(iVar8);
  iVar2 = unaff_r7[5] + -1;
  unaff_r7[1] = iVar2 * 4;
  iVar4 = unaff_r11 + iVar2 * 4;
  do {
    unaff_r7[2] = iVar4;
    *unaff_r7 = iVar4 + -4;
    unaff_r7[6] = iVar4 + -4;
    iVar7 = *(int *)unaff_r7[2];
    iVar4 = update_page_edit_language(iVar7);
    unaff_r7[6] = iVar4;
    if (iVar4 == 0) {
      if ((iVar7 - 0x1100U < 0x13) && (iVar8 - 0x1161U < 0x15)) {
        iVar6 = iVar7 * 0x24c + iVar8 * 0x1c + -0x28469c;
        goto LAB_0c171b32;
      }
      if (((0x2ba3 < iVar7 - 0xac00U) || ((iVar7 - 0xac00U) % 0x1c != 0)) ||
         (0x1b < iVar8 - 0x11a7U)) {
        iVar4 = 0x3b0;
        goto LAB_0c171b4e;
      }
      iVar6 = (iVar8 - 0x11a7U) + iVar7;
      goto LAB_0c171b32;
    }
    if (iVar6 <= iVar4) break;
    iVar2 = iVar2 + -1;
    iVar6 = 0x100;
    iVar4 = *unaff_r7;
  } while (iVar2 != -1);
  goto LAB_0c171a9a;
LAB_0c171b4e:
  do {
    iVar2 = unaff_r7[6] + iVar4 >> 1;
    uVar1 = *(ushort *)(iVar2 * 2 + 0x2c663abe);
    uVar5 = (uint)(uVar1 >> 6);
    uVar3 = *(uint *)(uVar5 * 4 + 0x2c664220);
    iVar6 = (uVar1 & 0x3f) + (uVar3 >> 0xe);
    if ((uVar3 & 0x7e) == 0) {
      unaff_r7[10] = (uint)*(ushort *)(uVar5 * 2 + 0x2c664ce8);
    }
    else {
      *unaff_r7 = iVar6;
      FUN_0c180b74(unaff_r7 + 10,iVar6,uVar5,uVar3 >> 0xe);
      iVar6 = *unaff_r7;
    }
    if (iVar7 == unaff_r7[10]) {
      if (-1 < iVar8 - unaff_r7[0xb]) {
        if (iVar8 != unaff_r7[0xb]) goto LAB_0c171bba;
        if (iVar6 != 0) goto LAB_0c171b32;
        break;
      }
LAB_0c171b94:
      iVar4 = iVar2 + -1;
    }
    else {
      if (iVar7 - unaff_r7[10] < 0) goto LAB_0c171b94;
LAB_0c171bba:
      unaff_r7[6] = iVar2 + 1;
    }
  } while (unaff_r7[6] <= iVar4);
LAB_0c171a9a:
  iVar6 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5] + 1;
  *(undefined4 *)(unaff_r7[1] + unaff_r11 + 4) = *(undefined4 *)unaff_r7[3];
LAB_0c171b38:
  unaff_r7[4] = unaff_r7[4] + 1;
  if (unaff_r10 <= iVar6) goto code_r0x0c171b44;
  goto LAB_0c171a54;
LAB_0c171b32:
  *(int *)unaff_r7[2] = iVar6;
  iVar6 = unaff_r7[4];
  goto LAB_0c171b38;
code_r0x0c171b44:
  unaff_r10 = unaff_r7[5];
LAB_0c1719d0:
  FUN_0c14ad84();
  if (unaff_r10 == -1) {
    uVar10 = 0x600000000;
  }
  else {
    iVar6 = FUN_0c14e910();
    if (iVar6 == 0) {
      for (; unaff_r10 != iVar6; iVar6 = iVar6 + 1) {
        iVar4 = FUN_0c14e608(unaff_r7 + 0xc,*(undefined4 *)(unaff_r11 + iVar6 * 4));
        if (iVar4 != 0) {
          FUN_0c14b038(unaff_r7 + 0xc);
          goto LAB_0c1719f2;
        }
      }
      uVar10 = FUN_0c14efb0(unaff_r7 + 0xc);
    }
    else {
LAB_0c1719f2:
      uVar10 = 0x600000000;
    }
    FUN_0c14ad84();
  }
  return uVar10;
}


