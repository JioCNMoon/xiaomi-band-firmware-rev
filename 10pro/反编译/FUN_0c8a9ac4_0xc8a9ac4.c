// FUN_0c8a9ac4 @ 0xc8a9ac4  (thumb)

void FUN_0c8a9ac4(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x250) == '\0') {
    FUN_0c7a0580(&UNK_0c969409,param_1);
    *(undefined1 *)(param_1 + 0x250) = 1;
  }
  if (param_3 != 0) {
    piVar1 = (int *)FUN_0c689664(0x20);
    piVar3 = (int *)param_2[4];
    *piVar1 = 0;
    if (piVar3 == (int *)0x0) {
      piVar1[6] = 0;
    }
    else if (piVar3 == param_2) {
      iVar2 = *param_2;
      piVar1[6] = (int)(piVar1 + 2);
      (**(code **)(iVar2 + 0xc))(param_2);
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
      piVar1[6] = iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x260);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x260;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x260) = piVar1;
    *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + 1;
    return;
  }
  piVar1 = (int *)FUN_0c689664(0x20);
  piVar3 = (int *)param_2[4];
  *piVar1 = 0;
  if (piVar3 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar3 == param_2) {
    iVar2 = *param_2;
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(iVar2 + 0xc))(param_2);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar1[6] = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x254);
  *piVar1 = iVar2;
  piVar1[1] = param_1 + 0x254;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(param_1 + 0x254) = piVar1;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  return;
}


