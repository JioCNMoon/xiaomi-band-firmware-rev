// FUN_0c2e2d64 @ 0xc2e2d64  (thumb)

int FUN_0c2e2d64(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  param_1[8] = param_3;
  uVar4 = FUN_0c2de088(param_3,4,0,param_2,0,aiStack_1c);
  param_1[6] = uVar4;
  if (aiStack_1c[0] == 0) {
    uVar4 = FUN_0c2de088(param_3,4,0,param_2,0,aiStack_1c);
    param_1[7] = uVar4;
    if (aiStack_1c[0] == 0) {
      param_1[3] = 0xdeadbeef;
      param_1[4] = param_2;
      uVar3 = uRam2cd9adcc;
      uVar2 = uRam2cd9adc8;
      uVar1 = uRam2cd9adc4;
      uVar4 = uRam2cd9adc0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[5] = 0;
      param_1[2] = 0;
      param_1[9] = uVar4;
      param_1[10] = uVar1;
      param_1[0xb] = uVar2;
      param_1[0xc] = uVar3;
      return 0;
    }
    uVar4 = param_1[6];
  }
  FUN_0c2de558(param_3,uVar4);
  param_1[6] = 0;
  return aiStack_1c[0];
}


