// FUN_0c36c486 @ 0xc36c486  (thumb)

void FUN_0c36c486(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_1[0x16] != 0) {
    iVar3 = *(int *)(param_1[0x16] + 0x14);
    iVar1 = *(int *)(iVar3 + 4);
    while (iVar2 = iVar1, iVar3 != param_1[0x16] + 0x10) {
      *(undefined1 *)(iVar3 + 0x20) = 1;
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
  }
  puVar7 = (undefined4 *)param_1[5];
  puVar5 = (undefined4 *)param_1[4];
  while (puVar7 != puVar5) {
    puVar6 = puVar5 + 1;
    piVar4 = (int *)*puVar5;
    (**(code **)(*piVar4 + 0x10))(piVar4);
    puVar5 = puVar6;
    if (param_1[9] != 1) {
      (**(code **)(*piVar4 + 0x1c))(piVar4);
    }
  }
  (**(code **)(*param_1 + 0x1c))(param_1);
  return;
}


