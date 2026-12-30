// FUN_0c53fc82 @ 0xc53fc82  (thumb)

void FUN_0c53fc82(undefined4 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar2 = FUN_0c67e758();
  uVar5 = unaff_r11 + iVar2 * -0xe10;
  uVar4 = (unaff_r10 - (iVar2 * 0xe10 >> 0x1f)) - (uint)(unaff_r11 < (uint)(iVar2 * 0xe10));
  uVar7 = ((uVar5 >> 0x1c | uVar4 * 0x10 & 0xfffffff) + (uVar5 & 0xfffffff) + (uVar4 >> 0x18) +
          ((int)uVar4 >> 0x1f & 0xdU)) % 0xf + ((int)uVar4 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar5 - uVar7) * 0xeeeeeeef;
  uVar6 = (uint)lVar1;
  iVar9 = ((uVar4 - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7)) * -0x11111111 +
          (uVar5 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar9 < 0) {
    bVar10 = 0xfffffffc < uVar6;
    uVar6 = uVar6 + 3;
    iVar9 = iVar9 + (uint)bVar10;
  }
  iVar8 = unaff_r7 + 0x14;
  uVar5 = uVar6 >> 2 | iVar9 << 0x1e;
  func_0x0c4c8980(iVar8,0,0x20);
  func_0x0c4c8980(unaff_r7 + 0x60,0,0x40);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,200);
  uVar4 = FUN_0c3fb858();
  *(undefined4 *)(unaff_r7 + 4) = uRam2cd2fb20;
  if ((uVar4 < 2) ||
     ((uVar4 = uVar4 - 9 & 0xff, uVar4 < 0x1d && ((int)((0x10388101U >> uVar4) << 0x1f) < 0)))) {
    uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c12a8bc(unaff_r7 + 0x60,0x40,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
    if (param_2 == unaff_r4 >> 0x1f && unaff_r8 == unaff_r4) goto LAB_0c53fdd4;
  }
  else {
    uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c12a8bc(unaff_r7 + 0x60,0x40,uVar3,*(undefined4 *)(unaff_r7 + 0x40));
    if (param_2 == unaff_r4 >> 0x1f && unaff_r8 == unaff_r4) {
LAB_0c53fdd4:
      uVar3 = FUN_0c125c38(0x2cbcdc20);
      FUN_0c12a8bc(iVar8,0x20,0x2cb417c4,uVar3);
      goto LAB_0c53fd84;
    }
  }
  if (uVar5 == 0) {
    if (0 < iVar2) {
      uVar3 = FUN_0c125c38(0x2cbcdc38);
      FUN_0c12a8bc(iVar8,0x20,uVar3,iVar2);
      goto LAB_0c53fd84;
    }
    if (iVar2 != 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc50);
      FUN_0c12a8bc(iVar8,0x20,uVar3,-iVar2);
      goto LAB_0c53fd84;
    }
  }
  else {
    if (0 < iVar2) {
      uVar3 = FUN_0c125c38(0x2cbcdc68);
      FUN_0c12a8bc(iVar8,0x20,uVar3,iVar2);
      goto LAB_0c53fd84;
    }
    if (iVar2 != 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a8bc(iVar8,0x20,uVar3,-iVar2);
      goto LAB_0c53fd84;
    }
    if ((int)uVar5 < 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a8bc(iVar8,0x20,uVar3,0);
      goto LAB_0c53fd84;
    }
  }
  uVar3 = FUN_0c125c38(0x2cbcdc68);
  FUN_0c12a8bc(iVar8,0x20,uVar3,0);
LAB_0c53fd84:
  FUN_0c12a8bc(unaff_r7 + 0xa0,200,0x2cb93d6c,unaff_r7 + 0x60);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r9 + 8),unaff_r7 + 0xa0);
  return;
}


