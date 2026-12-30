// FUN_0c466406 @ 0xc466406  (thumb)

void FUN_0c466406(int param_1,float *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float in_s15;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = -in_s15;
  param_1 = param_3 * 0x28 + param_1;
  uVar1 = *(undefined4 *)(param_4 + 0x1bc);
  *(float *)(param_1 + 0x340) = fVar2;
  *(float *)(param_1 + 0x34c) = fVar2;
  *(float *)(param_1 + 0x348) = fVar2;
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  *(undefined4 *)(param_1 + 0x338) = uVar1;
  *(undefined4 *)(param_1 + 0x350) = uVar1;
  fVar2 = (float)FUN_0c401ed8(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  *(float *)(param_1 + 0x354) = param_2[param_3] / fVar2;
  return;
}


