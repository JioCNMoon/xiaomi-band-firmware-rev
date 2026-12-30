// FUN_0c3efe50 @ 0xc3efe50  (thumb)

void FUN_0c3efe50(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 uVar6;
  int aiStack_38 [3];
  
  aiStack_38[0] = param_1 + 0x18;
  if (*(int *)(param_1 + 0x1f8) == 0) {
    param_2 = 1;
  }
  aiStack_38[1] = 2;
  FUN_0c3efdc0(aiStack_38,param_2);
  uVar6 = FUN_0c3ef240();
  uVar1 = (uint)uVar6;
  if (uVar1 < 2) {
    if ((int)((ulonglong)uVar6 >> 0x20) == 2) {
      iVar2 = 3;
    }
    else {
      iVar2 = 2;
    }
  }
  else {
    iVar2 = 0;
  }
  fVar3 = (float)FUN_0c3ef564(param_1,uVar1);
  fVar4 = (float)FUN_0c3ef564(extraout_s1,param_1,iVar2);
  fVar5 = (float)FUN_0c3ef5dc(extraout_s2,param_1,uVar1);
  *(float *)(param_1 + (uint)*(byte *)(uVar1 + 0x2c75d756) * 4 + 0xd8) = fVar5 + fVar3;
  fVar5 = (float)FUN_0c3ef638(extraout_s2,param_1,uVar1);
  *(float *)(param_1 + (uint)*(byte *)(uVar1 + 0x2c75e080) * 4 + 0xd8) = fVar5 + fVar3;
  fVar3 = (float)FUN_0c3ef5dc(extraout_s2,param_1,iVar2);
  *(float *)(param_1 + (uint)*(byte *)(iVar2 + 0x2c75d756) * 4 + 0xd8) = fVar3 + fVar4;
  fVar3 = (float)FUN_0c3ef638(extraout_s2,param_1,iVar2);
  *(float *)(param_1 + (uint)*(byte *)(iVar2 + 0x2c75e080) * 4 + 0xd8) = fVar3 + fVar4;
  return;
}


