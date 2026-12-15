// FUN_0c936430 @ 0xc936430  (thumb)

undefined4 FUN_0c936430(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (cRam2011b385 == '\0') {
    uVar1 = 0x2cc40378;
    if (param_3 == 0) {
      uVar1 = 0x2cc76404;
    }
    FUN_0ca4ef40(3,0,0x2cce1f4c,uVar1);
    uVar1 = 0xfffffff0;
  }
  else {
    if (param_3 == 0) {
      FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc76404,*(undefined4 *)(param_1 + 0x94));
      FUN_0ca6c348(1,param_1 + 0x30);
      FUN_0ca6c348(1,param_1 + 0x48);
      FUN_0ca6c144(1,param_1 + 0x48,&UNK_0c936a8d,param_1,0);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cce1f74,0x2cc40378,*(undefined4 *)(param_1 + 0x94));
      FUN_0ca6c348(1,param_1 + 0x30);
      FUN_0ca6c348(1,param_1 + 0x48);
      FUN_0ca6c144(1,param_1 + 0x30,&UNK_0c936d65,param_1,0);
    }
    uVar1 = 0;
  }
  return uVar1;
}


