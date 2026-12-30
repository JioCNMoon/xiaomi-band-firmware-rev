// FUN_0c2ee828 @ 0xc2ee828  (thumb)

undefined4 FUN_0c2ee828(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_0c2ee6c6(param_1,param_3,param_4,param_5);
  }
  else if (param_2 == 1) {
    if (*(char *)(param_1 + 1) == '\x03') {
      FUN_0c46a920();
      if (param_3 == 1) {
        if (3 < param_5) {
          param_5 = 4;
        }
        func_0x0c4349f0(*(int *)(param_1 + 4) + 0x30,param_4,param_5);
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffa4;
      }
      FUN_0c2f76e4();
    }
    else {
      uVar1 = 0x5c;
    }
  }
  else {
    uVar1 = 0xffffffa4;
  }
  return uVar1;
}


