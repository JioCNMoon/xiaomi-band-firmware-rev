// FUN_0c187ab8 @ 0xc187ab8  (thumb)

uint FUN_0c187ab8(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar1 = 0;
  puVar2 = (uint *)(param_2 + -4);
  puVar6 = (uint *)(param_3 + -4);
  piVar5 = (int *)(param_1 + -4);
  puVar4 = puVar2 + param_4;
  do {
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
    uVar3 = *puVar2 + uVar1;
    uVar1 = (uint)CARRY4(*puVar2,uVar1) + (uint)CARRY4(*puVar6,uVar3);
    piVar5 = piVar5 + 1;
    *piVar5 = *puVar6 + uVar3;
  } while (puVar4 != puVar2);
  return uVar1;
}


