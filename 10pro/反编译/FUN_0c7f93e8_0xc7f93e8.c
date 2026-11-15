// FUN_0c7f93e8 @ 0xc7f93e8  (FUN_0c3a2658)

void FUN_0c7f93e8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int aiStack_30 [4];
  int *piStack_20;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar2 = piVar1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    }
    if (iVar2 != 0) {
      pcVar3 = *(code **)(**(int **)(param_1 + 0x1c) + 0x48);
      if (pcVar3 == (code *)&UNK_0c8a138d) {
        iVar2 = (*(int **)(param_1 + 0x1c))[0x4f];
      }
      else {
        iVar2 = (*pcVar3)();
      }
      piStack_20 = (int *)param_2[4];
      if (piStack_20 == (int *)0x0) {
        func_0x0c81a750(iVar2,aiStack_30);
        if (piStack_20 == aiStack_30) goto LAB_0c7f9454;
      }
      else {
        if (piStack_20 == param_2) {
          piStack_20 = aiStack_30;
          (**(code **)(*param_2 + 0xc))(param_2,aiStack_30);
        }
        else {
          piStack_20 = (int *)(**(code **)(*piStack_20 + 8))();
        }
        func_0x0c81a750(iVar2,aiStack_30);
        if (piStack_20 == aiStack_30) {
LAB_0c7f9454:
          (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
          return;
        }
      }
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 0x14))();
      }
    }
  }
  return;
}


