// FUN_0c949558 @ 0xc949558  (thumb)

undefined4 FUN_0c949558(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  FUN_0ca4ef40(0x1103,0,0x2cce5ccc,0x2ce0cd00,0x2ce0cce8);
  if (param_2 == 0x11) {
    uStack_24 = 0x10;
    sVar1 = FUN_0c947d4c(param_1,&uStack_24,param_3,param_4);
    if (sVar1 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5d34,0x2ce0cd00,0x2ce0cce8);
      return 0xffffffff;
    }
  }
  else if (param_2 == 0x10) {
    uStack_24 = 0x30;
    sVar1 = FUN_0c947d4c(param_1,&uStack_24,param_3,param_4);
    if (sVar1 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5dcc,0x2ce0cd00,0x2ce0cce8);
      return 0xffffffff;
    }
  }
  else if (param_2 == 0x12) {
    uStack_24 = 0x50;
    sVar1 = FUN_0c947d4c(param_1,&uStack_24,param_3,param_4);
    if (sVar1 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce5df0,0x2ce0cd00,0x2ce0cce8);
      return 0xffffffff;
    }
  }
  uStack_22 = 0;
  uStack_24 = 0x500;
  sVar1 = FUN_0c94811c(param_1,&uStack_24);
  if (sVar1 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce5d58,0x2ce0cd00,0x2ce0cce8);
    return 0xffffffff;
  }
  FUN_0ca4ef40(0x1103,0,0x2cce5db4,0x2ce0cd00,0x2ce0cce8);
  return 0;
}


