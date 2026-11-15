// getRecentSamples @ 0xc690108  (FUN_0c3a2658)

undefined4 getRecentSamples(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  *param_1 = uVar3;
  uVar1 = param_2[1];
  param_1[1] = uVar1;
  uVar2 = param_2[2];
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar1;
  param_1[2] = uVar2;
  param_1[0x16] = uVar2;
  uVar3 = param_2[0xb];
  param_1[6] = uVar3;
  uVar1 = param_2[0xc];
  param_1[7] = uVar1;
  uVar2 = param_2[0xd];
  param_1[0x26a] = uVar3;
  param_1[8] = uVar2;
  param_1[0x26b] = uVar1;
  param_1[0x26c] = uVar2;
  uVar3 = param_2[3];
  param_1[3] = uVar3;
  uVar1 = param_2[4];
  param_1[4] = uVar1;
  uVar2 = param_2[5];
  param_1[0x1c] = uVar3;
  param_1[0x1d] = uVar1;
  param_1[5] = uVar2;
  param_1[0x1e] = uVar2;
  uVar3 = param_2[6];
  param_1[9] = uVar3;
  uVar1 = param_2[7];
  param_1[10] = uVar1;
  uVar2 = param_2[8];
  param_1[0x2b] = uVar3;
  param_1[0x2c] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0x2d] = uVar2;
  uVar3 = param_2[0xe];
  param_1[0xe] = uVar3;
  uVar2 = param_2[0xf];
  param_1[0xf] = uVar2;
  uVar1 = param_2[0x10];
  param_1[0x10] = uVar1;
  param_1[0x400] = uVar3;
  param_1[0x401] = uVar2;
  param_1[0x402] = uVar1;
  uVar3 = param_2[0x11];
  param_1[0x11] = uVar3;
  uVar1 = param_2[0x12];
  param_1[0x12] = uVar1;
  uVar2 = param_2[0x13];
  param_1[0x13] = uVar2;
  param_1[0x15bd] = uVar3;
  param_1[0x15be] = uVar1;
  param_1[0x15bf] = uVar2;
  return 0;
}


