// FUN_0c4663fc @ 0xc4663fc  (thumb)

void FUN_0c4663fc(int param_1,float *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = param_3 * 0x14 + param_1;
  fVar3 = -*(float *)(iVar2 + 0x1b4);
  param_1 = param_3 * 0x28 + param_1;
  uVar1 = *(undefined4 *)(iVar2 + 0x1bc);
  *(float *)(param_1 + 0x340) = fVar3;
  *(float *)(param_1 + 0x34c) = fVar3;
  *(float *)(param_1 + 0x348) = fVar3;
  fVar3 = param_2[1];
  fVar4 = *param_2;
  fVar5 = param_2[2];
  *(undefined4 *)(param_1 + 0x338) = uVar1;
  *(undefined4 *)(param_1 + 0x350) = uVar1;
  fVar3 = (float)FUN_0c401ed8(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  *(float *)(param_1 + 0x354) = param_2[param_3] / fVar3;
  return;
}


