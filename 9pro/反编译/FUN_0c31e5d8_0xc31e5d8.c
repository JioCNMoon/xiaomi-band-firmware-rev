// FUN_0c31e5d8 @ 0xc31e5d8  (thumb)

undefined4 FUN_0c31e5d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  iVar1 = FUN_0c31ad04();
  *(int *)(unaff_r7 + 4) = iVar1;
  if (iVar1 == unaff_r9) {
    iVar4 = unaff_r4 + (uint)*(byte *)(unaff_r7 + 3);
    for (iVar1 = iVar1 - (uint)*(byte *)(unaff_r7 + 3); iVar1 != 0; iVar1 = iVar1 - iVar3) {
      iVar3 = (uint)*(byte *)(iVar4 + 2) + (uint)*(byte *)(iVar4 + 1) * 0x100;
      if (iVar3 == 1) {
        *(undefined4 *)(unaff_r7 + 4) = 0x10;
        iVar1 = FUN_0c31ad64();
        if (((*(int *)(unaff_r7 + 0x10) - 0x1201U < 4) && (*(int *)(unaff_r7 + 0x14) == 0x10000000))
           && (iVar3 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar3 == 0)) {
          *(undefined4 *)(unaff_r7 + 4) = 0x10;
          FUN_0c31ae74(iVar1 + 3 + iVar4);
        }
        if (((*(int *)(unaff_r7 + 4) != 0x10) ||
            ((*(int *)(unaff_r7 + 0x14) == 0x10000000 &&
             (iVar1 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar1 == 0)))) &&
           ((*(int *)(unaff_r7 + 0x10) == 0x1123 || (*(int *)(unaff_r7 + 0x10) == 0x1119)))) {
          *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
          if (unaff_r8 == 0) goto LAB_0c31e686;
          goto LAB_0c31e6c0;
        }
        break;
      }
      if (iVar3 == 9) {
        *(undefined4 *)(unaff_r7 + 4) = 0x10;
        FUN_0c31ae74();
        break;
      }
      iVar3 = FUN_0c31ad04(iVar4 + 3,0,1);
      iVar3 = iVar3 + 3;
      *(int *)(unaff_r7 + 4) = iVar3;
      iVar4 = iVar4 + iVar3;
    }
    if (unaff_r8 != 0) {
LAB_0c31e6c0:
      func_0x0c4349f0();
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
LAB_0c31e686:
      if ((*(int *)(unaff_r7 + 4) == 0x10) &&
         ((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
          (iVar1 = FUN_0c06674e(unaff_r7 + 0x18,unaff_r7 + 8), iVar1 != 0)))) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
      }
    }
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


