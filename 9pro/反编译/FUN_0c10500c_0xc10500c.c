//  @ 0xc10500c  (thumb)

undefined4 FUN_0c10500c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 != 0) &&
     (iVar1 = FUN_0c0ffea4(param_1,0xffffffff,param_3,param_4,param_4), iVar1 == 5)) {
    func_0x0c106ea8(param_1);
    while (iVar1 = func_0x0c10a3b0(param_1,0xfffffffe), iVar1 != 0) {
      iVar1 = FUN_0c0ffea4(param_1,0xfffffffe);
      if (iVar1 == 4) {
        iVar1 = release_timer(param_1,param_2,0xffffffff);
        if (iVar1 != 0) {
          FUN_0c0ffd16(param_1,0xfffffffe);
          return 1;
        }
        iVar1 = FUN_0c10500c(param_1,param_2,param_3 + -1);
        if (iVar1 != 0) {
          func_0x0c107ff0(param_1,0x2c62b00f);
          func_0x0c44eb2c(param_1,0xfffffffd);
          FUN_0c0ffd16(param_1,0xfffffffe);
          func_0x0c10a4da(param_1,3);
          return 1;
        }
      }
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
  }
  return 0;
}


