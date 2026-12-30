// FUN_0c1071a4 @ 0xc1071a4  (thumb)

undefined4 FUN_0c1071a4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      FUN_0c0ffe22(param_1,param_3,param_3,param_4,param_4);
      iVar2 = calendar_click_cb(param_1,0xfffffffe,1);
      if (iVar2 == 0) {
        FUN_0c0ffd16(param_1,0xfffffffe);
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c106ea8();
    FUN_0c0ffd9e(uVar1,0xfffffffe,1);
    uVar1 = 2;
  }
  return uVar1;
}


