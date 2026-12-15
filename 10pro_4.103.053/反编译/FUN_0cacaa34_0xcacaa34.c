// FUN_0cacaa34 @ 0xcacaa34  (thumb)

int FUN_0cacaa34(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int aiStack_34 [8];
  
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xff) {
    aiStack_34[uVar1] = *(int *)(param_1 + uVar1 * 4);
  }
  for (uVar1 = 0; iVar4 = param_2 - 1, (int)uVar1 < iVar4; uVar1 = uVar1 + 1 & 0xff) {
    for (uVar2 = 0; (int)uVar2 < (int)(iVar4 - uVar1); uVar2 = uVar2 + 1 & 0xff) {
      iVar3 = aiStack_34[uVar2];
      if (aiStack_34[uVar2 + 1] <= iVar3) {
        aiStack_34[uVar2] = aiStack_34[uVar2 + 1];
        aiStack_34[uVar2 + 1] = iVar3;
      }
    }
  }
  return aiStack_34[iVar4];
}


