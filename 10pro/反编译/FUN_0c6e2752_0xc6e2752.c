// FUN_0c6e2752 @ 0xc6e2752  (thumb)

int FUN_0c6e2752(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int aiStack_34 [8];
  
  for (uVar1 = 0; uVar1 < 7; uVar1 = uVar1 + 1 & 0xff) {
    aiStack_34[uVar1] = *(int *)(param_1 + uVar1 * 4);
  }
  for (uVar1 = 0; (int)uVar1 < param_2 + -1; uVar1 = uVar1 + 1 & 0xff) {
    for (uVar2 = 0; (int)uVar2 < (int)((param_2 + -1) - uVar1); uVar2 = uVar2 + 1 & 0xff) {
      iVar3 = aiStack_34[uVar2];
      if (aiStack_34[uVar2 + 1] <= iVar3) {
        aiStack_34[uVar2] = aiStack_34[uVar2 + 1];
        aiStack_34[uVar2 + 1] = iVar3;
      }
    }
  }
  return aiStack_34[0];
}


