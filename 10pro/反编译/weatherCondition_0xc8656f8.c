// weatherCondition @ 0xc8656f8  (FUN_0c3a2658)

void weatherCondition(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar5 + 0xc);
  if (iVar1 != 0) {
    pcVar3 = *(code **)(**(int **)(iVar1 + 0x25c) + 0x14);
    if (pcVar3 != (code *)0xc9256dd) {
      iVar1 = (*pcVar3)(*(int **)(iVar1 + 0x25c),100);
      if (iVar1 == 0) {
        if (*(int *)(iVar5 + 0xc) != 0) goto LAB_0c865750;
        goto LAB_0c865718;
      }
      iVar1 = *(int *)(iVar5 + 0xc);
    }
    func_0x0c9238e4(iVar1);
    *(undefined4 *)(iVar5 + 0xc) = 0;
  }
LAB_0c865718:
  if (*(int *)(iVar5 + 0x18) != 0) {
    piVar2 = *(int **)(iVar5 + 0x14);
    piVar4 = (int *)piVar2[1];
    iVar1 = piVar2[2];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
    func_0x0c688864(piVar2,0xc);
    *(int *)(iVar5 + 0xc) = iVar1;
    if (iVar1 != 0) {
      func_0x0c923838(iVar1);
      pcVar3 = *(code **)(**(int **)(*(int *)(iVar5 + 0xc) + 0x25c) + 0x18);
      if (pcVar3 != (code *)0xc9256ed) {
        (*pcVar3)();
      }
    }
  }
LAB_0c865750:
  if (*(int *)(iVar5 + 0x24) != 0) {
    piVar2 = *(int **)(iVar5 + 0x20);
    piVar4 = (int *)piVar2[1];
    iVar1 = piVar2[2];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
    func_0x0c688864(piVar2,0xc);
    if (iVar1 != 0) {
      func_0x0c923838(iVar1);
      pcVar3 = *(code **)(**(int **)(iVar1 + 0x25c) + 0x18);
      if (pcVar3 != (code *)0xc9256ed) {
        (*pcVar3)();
        return;
      }
    }
  }
  return;
}


