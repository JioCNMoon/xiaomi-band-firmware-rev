// FUN_0c839f20 @ 0xc839f20  (thumb)

void FUN_0c839f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)(param_1 + 0x10)) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
    if (pcVar3 == (code *)&UNK_0c8fa1dd) goto LAB_0c839f42;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0c839f42;
    pcVar3 = *(code **)(*piVar1 + 0x14);
    if (pcVar3 == (code *)&UNK_0c8fa1e9) {
      FUN_0c688864(piVar1,8,&UNK_0c8fa1e9,&UNK_0c8fa1e9,param_4);
      goto LAB_0c839f42;
    }
  }
  (*pcVar3)();
LAB_0c839f42:
  piVar1 = *(int **)(param_1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
    return;
  }
  return;
}


