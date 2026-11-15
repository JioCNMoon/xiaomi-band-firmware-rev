// FUN_0c187af6 @ 0xc187af6  (FUN_0c3a2658)

void FUN_0c187af6(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  
  puVar3 = (uint *)(param_2 + -4);
  puVar4 = (uint *)(param_3 + -4);
  piVar7 = (int *)(param_1 + -4);
  puVar5 = puVar3 + param_4;
  uVar1 = 0;
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    uVar6 = *puVar3 - uVar1;
    uVar2 = (uint)(uVar6 < *puVar4);
    if (*puVar3 < uVar1) {
      uVar2 = uVar2 + 1;
    }
    piVar7 = piVar7 + 1;
    *piVar7 = uVar6 - *puVar4;
    uVar1 = uVar2;
  } while (puVar5 != puVar3);
  return;
}


