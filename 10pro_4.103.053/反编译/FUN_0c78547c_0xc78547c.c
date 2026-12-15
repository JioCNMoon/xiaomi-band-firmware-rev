// FUN_0c78547c @ 0xc78547c  (thumb)

undefined4 FUN_0c78547c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_3 + 0xc) == '\0') {
    *(undefined1 *)(param_3 + 0xc) = 1;
    puVar2 = param_1;
    puVar1 = (undefined4 *)(param_4 + 400);
    do {
      puVar6 = puVar1;
      puVar3 = puVar2;
      uVar7 = puVar3[1];
      uVar4 = puVar3[2];
      uVar5 = puVar3[3];
      puVar2 = puVar3 + 4;
      *puVar6 = *puVar3;
      puVar6[1] = uVar7;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar1 = puVar6 + 4;
    } while (puVar2 != param_1 + 8);
    uVar4 = puVar3[5];
    puVar6[4] = *puVar2;
    puVar6[5] = uVar4;
    return 4;
  }
  puVar2 = param_1;
  puVar1 = (undefined4 *)(param_4 + *(int *)(param_3 + 4) * 0x28);
  do {
    puVar6 = puVar1;
    puVar3 = puVar2;
    uVar7 = puVar3[1];
    uVar5 = puVar3[2];
    uVar4 = puVar3[3];
    puVar2 = puVar3 + 4;
    *puVar6 = *puVar3;
    puVar6[1] = uVar7;
    puVar6[2] = uVar5;
    puVar6[3] = uVar4;
    puVar1 = puVar6 + 4;
  } while (puVar2 != param_1 + 8);
  uVar4 = puVar3[5];
  puVar6[4] = *puVar2;
  puVar6[5] = uVar4;
  *(int *)(param_3 + 4) = (*(int *)(param_3 + 4) + 1) % 10;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  return 3;
}


