// FUN_0c839f80 @ 0xc839f80  (thumb)

void FUN_0c839f80(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)(param_1 + 0x10)) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
    if (pcVar3 == (code *)&UNK_0c8fa1dd) goto LAB_0c839fa2;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0c839fa2;
    pcVar3 = *(code **)(*piVar1 + 0x14);
    if (pcVar3 == (code *)&UNK_0c8fa1e9) {
      FUN_0c688864(piVar1,8);
      goto LAB_0c839fa2;
    }
  }
  (*pcVar3)();
LAB_0c839fa2:
  piVar1 = *(int **)(param_1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
    FUN_0c688864(param_1,0x28);
    return;
  }
  FUN_0c688864(param_1,0x28);
  return;
}


