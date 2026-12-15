// FUN_0c926044 @ 0xc926044  (thumb)

void FUN_0c926044(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = *param_2;
  param_1[1] = uVar6;
  uVar2 = param_2[1];
  param_1[2] = uVar2;
  uVar4 = param_2[2];
  param_1[3] = uVar4;
  uVar5 = param_2[3];
  param_1[4] = uVar5;
  uVar3 = param_2[4];
  param_1[3] = uVar5 << 0x1f | uVar4 >> 1;
  param_1[5] = uVar3 >> 1;
  param_1[4] = uVar3 << 0x1f | uVar5 >> 1;
  param_1[2] = uVar2 >> 1 | uVar4 << 0x1f;
  param_1[1] = uVar2 << 0x1f | uVar6 >> 1;
  *param_1 = *param_2 << 0x1f;
  puVar1 = (uint *)(param_1 + 4);
  uVar2 = FUN_0c925f70(param_1,param_1,param_2,5);
  if (uVar2 != 0) {
    do {
      puVar1 = puVar1 + 1;
      uVar3 = *puVar1;
      bVar7 = CARRY4(uVar3,uVar2);
      *puVar1 = uVar3 + uVar2;
      uVar2 = (uint)bVar7;
    } while (bVar7);
  }
  return;
}


