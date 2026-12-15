// FUN_0c41bc7c @ 0xc41bc7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41bc7c(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    FUN_0c390cdc(_FUN_0c41bd48,param_1);
    *(undefined1 *)(param_1 + 0x1fc) = 1;
  }
  if (param_3 != 0) {
    piVar1 = (int *)FUN_0c9c1e5c(0x20);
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
    iVar2 = *(int *)(param_1 + 0x20c);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x20c;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x20c) = piVar1;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
    return;
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x20);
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
  iVar2 = *(int *)(param_1 + 0x200);
  *piVar1 = iVar2;
  piVar1[1] = param_1 + 0x200;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(param_1 + 0x200) = piVar1;
  *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + 1;
  return;
}


