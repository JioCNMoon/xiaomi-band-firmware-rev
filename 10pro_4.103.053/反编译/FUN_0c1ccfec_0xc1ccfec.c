// FUN_0c1ccfec @ 0xc1ccfec  (thumb)

undefined4 FUN_0c1ccfec(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 - 2U < 2) {
    uVar3 = param_2[1];
    if (param_1 == 2) {
      uVar1 = func_0x0c5975d8(uVar3);
      uVar3 = FUN_0c379e40(uVar3,uVar1,0);
    }
    else {
      uVar1 = func_0x0c5975d8(uVar3);
      uVar4 = param_2[2];
      uVar2 = func_0x0c5975d8(uVar4);
      uVar3 = FUN_0c379e40(uVar3,uVar1,uVar4,uVar2);
    }
    FUN_0c1cca78(0x2cbc59e0);
    FUN_0c37a100(*param_2,0,uVar3);
    FUN_0c1cca78(0x2cbc59f8);
    FUN_0c379e18(uVar3);
    uVar3 = 0;
  }
  else {
    FUN_0ca46bb8(0x2cbc59a0);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


