// FUN_0c5cd790 @ 0xc5cd790  (thumb)

int FUN_0c5cd790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r5;
  
  if (iRam20121f08 != 0) {
    return iRam20121f08;
  }
  iVar1 = FUN_0c689664(8,param_2,param_3,*(undefined4 *)(unaff_r5 + 4));
  if (iVar1 != 0) {
    FUN_0c5cd42c();
  }
  iRam20121f08 = iVar1;
  return iVar1;
}


