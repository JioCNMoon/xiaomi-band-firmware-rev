// FUN_0c86d08c @ 0xc86d08c  (thumb)

undefined4 FUN_0c86d08c(int param_1,int param_2)

{
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc06e4,0x2cbbdb48,0x2cdf99a4);
  }
  else {
    if (param_2 != 0) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      iStack_38 = (**(code **)(iRam200eb21c + 0x58))(param_2);
      if (iStack_38 != 0) {
        iStack_38 = *(int *)(iStack_38 + 0x14);
      }
      FUN_0c86bb18(0,iStack_38,uStack_30,auStack_28,auStack_1c,param_1);
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccc0700,0x2cbbdb48,0x2cdf99a4);
  }
  return 0;
}


