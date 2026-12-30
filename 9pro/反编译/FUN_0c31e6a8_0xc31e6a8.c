// FUN_0c31e6a8 @ 0xc31e6a8  (thumb)

undefined4 FUN_0c31e6a8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  do {
    if (param_4 == 9) {
      *(undefined4 *)(unaff_r7 + 4) = 0x10;
      FUN_0c31ae74();
      goto LAB_0c31e6ba;
    }
    iVar2 = FUN_0c31ad04(param_1,0,1);
    iVar2 = iVar2 + 3;
    *(int *)(unaff_r7 + 4) = iVar2;
    unaff_r5 = unaff_r5 - iVar2;
    unaff_r4 = unaff_r4 + iVar2;
    if (unaff_r5 == 0) goto LAB_0c31e6ba;
    param_1 = unaff_r4 + 3;
    param_4 = (uint)*(byte *)(unaff_r4 + 2) + (uint)*(byte *)(unaff_r4 + 1) * 0x100;
  } while (param_4 != 1);
  *(undefined4 *)(unaff_r7 + 4) = 0x10;
  iVar2 = FUN_0c31ad64();
  if (((*(int *)(unaff_r7 + 0x10) - 0x1201U < 4) && (*(int *)(unaff_r7 + 0x14) == 0x10000000)) &&
     (iVar1 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar1 == 0)) {
    *(undefined4 *)(unaff_r7 + 4) = 0x10;
    FUN_0c31ae74(iVar2 + 3 + unaff_r4);
  }
  if (((*(int *)(unaff_r7 + 4) == 0x10) &&
      ((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
       (iVar2 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar2 != 0)))) ||
     ((*(int *)(unaff_r7 + 0x10) != 0x1123 && (*(int *)(unaff_r7 + 0x10) != 0x1119)))) {
LAB_0c31e6ba:
    if (unaff_r8 != 0) {
LAB_0c31e6c0:
      func_0x0c4349f0();
    }
    if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c31e6d0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r8 != 0) goto LAB_0c31e6c0;
  }
  if ((*(int *)(unaff_r7 + 4) == 0x10) &&
     ((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
      (iVar2 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar2 != 0)))) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
  }
LAB_0c31e6d0:
  return *(undefined4 *)(unaff_r7 + 0x10);
}


