// FUN_0c6e7eb8 @ 0xc6e7eb8  (thumb)

void FUN_0c6e7eb8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)(param_1 + 0x8c);
  puVar3 = (undefined4 *)0x2cd85a38;
  puVar4 = (undefined4 *)0x2cd86938;
  puVar5 = (undefined4 *)(param_1 + 0x134c);
  puVar6 = (undefined4 *)(param_1 + 0xd0c);
  puVar7 = (undefined4 *)(param_1 + 0x6cc);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar4;
    puVar1[200] = puVar4[1];
    *puVar7 = puVar4[2];
    puVar7[200] = *puVar3;
    *puVar6 = puVar3[1];
    puVar6[200] = puVar3[2];
    *puVar5 = puVar4[3];
    puVar1 = puVar2;
    puVar3 = puVar3 + 3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (puVar2 != (undefined4 *)(param_1 + 0x1cc));
  *(undefined2 *)(param_1 + 0x936c) = 0x50;
  return;
}


