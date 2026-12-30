// FUN_0c60c990 @ 0xc60c990  (thumb)

undefined4 FUN_0c60c990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c609078();
  iVar2 = FUN_0c60a410(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_0c609e20(param_1,param_3);
    iVar2 = FUN_0c60a2a8(param_1,0xfffffffe);
    if (iVar2 != 0) {
      FUN_0c609128(param_1,0xfffffffe,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c609338(param_1,uVar1);
      FUN_0c60abb4(param_1,1,1,0,0);
      return 1;
    }
    FUN_0c6090bc(param_1,0xfffffffd);
  }
  return 0;
}


