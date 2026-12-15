// FUN_0ca74a56 @ 0xca74a56  (thumb)

void FUN_0ca74a56(uint param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int in_r12;
  int *piVar4;
  uint *puVar5;
  
  puVar1 = (uint *)(param_2 + -4);
  puVar5 = (uint *)(param_3 + -4);
  piVar4 = (int *)(in_r12 + -4);
  puVar3 = puVar1 + param_4;
  do {
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1 + param_1;
    param_1 = (uint)CARRY4(*puVar1,param_1) + (uint)CARRY4(*puVar5,uVar2);
    piVar4 = piVar4 + 1;
    *piVar4 = *puVar5 + uVar2;
  } while (puVar3 != puVar1);
  return;
}


