// FUN_0c9b3368 @ 0xc9b3368  (thumb)

int FUN_0c9b3368(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  
  do {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
                      (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),auStack_28,
                       auStack_20,&iStack_2c);
    iVar3 = iStack_2c - (int)auStack_28;
    iVar2 = FUN_0ca47704(auStack_28,1,iVar3,*(undefined4 *)(param_1 + 0x20));
    if (iVar2 != iVar3) goto LAB_0c9b33ac;
  } while (iVar1 == 1);
  if (iVar1 == 2) {
LAB_0c9b33ac:
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0ca47870(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}


