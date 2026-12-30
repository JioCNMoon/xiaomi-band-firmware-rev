// FUN_0c798708 @ 0xc798708  (thumb)

undefined4 FUN_0c798708(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    FUN_0c130d20(6,0x2cc87560,0x2cc87550,0x2cc8754c,param_4);
    return 2;
  }
  piVar2 = *(int **)(param_1 + 0x38);
  do {
    piVar1 = piVar2;
    if (*(int **)(param_1 + 0x3c) == piVar1) {
      return 0;
    }
    piVar2 = piVar1 + 1;
  } while ((int *)*piVar1 != param_2);
  iVar3 = (int)*(int **)(param_1 + 0x3c) - (int)piVar2;
  if (iVar3 != 0) {
    piVar1 = (int *)func_0x0c4c7d80(piVar1,piVar2,iVar3);
  }
  *(int *)(param_1 + 0x3c) = (int)piVar1 + iVar3;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}


