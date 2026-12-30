// FUN_0c09bea2 @ 0xc09bea2  (thumb)

undefined4 FUN_0c09bea2(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int aiStack_14 [2];
  undefined1 *puVar6;
  
  if ((*(int *)(param_1 + 100) == 0) || (*(int *)(param_1 + 100) == -5)) {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = *(int *)(param_1 + 0x70);
      if (iVar3 != 0) {
        puVar4 = *(undefined1 **)(param_1 + 0x6c);
        puVar2 = (undefined1 *)(*(int *)(param_1 + 0x24) + -1);
        puVar6 = puVar4;
        do {
          puVar5 = puVar6 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar6;
          puVar6 = puVar5;
        } while (puVar4 + iVar3 != puVar5);
      }
      iVar3 = FUN_0c09be40(param_1,*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x24),
                           *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x70),aiStack_14);
      if (iVar3 == -1) {
        return 0xffffffff;
      }
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + aiStack_14[0];
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


