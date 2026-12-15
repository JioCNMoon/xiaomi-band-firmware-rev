// FUN_0c41bc78 @ 0xc41bc78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41bc78(uint param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(param_1 >> 0x11);
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    FUN_0c390cdc(_FUN_0c41bd48,param_1);
    *(undefined1 *)(param_1 + 0x1fc) = 1;
  }
  if (param_3 != 0) {
    piVar1 = (int *)FUN_0c9c1e5c(0x20);
    piVar4 = (int *)piVar3[4];
    *piVar1 = 0;
    if (piVar4 == (int *)0x0) {
      piVar1[6] = 0;
    }
    else if (piVar4 == piVar3) {
      iVar2 = *piVar3;
      piVar1[6] = (int)(piVar1 + 2);
      (**(code **)(iVar2 + 0xc))(piVar3);
    }
    else {
      iVar2 = (**(code **)(*piVar4 + 8))(piVar4);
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
  piVar4 = (int *)piVar3[4];
  *piVar1 = 0;
  if (piVar4 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar4 == piVar3) {
    iVar2 = *piVar3;
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(iVar2 + 0xc))(piVar3);
  }
  else {
    iVar2 = (**(code **)(*piVar4 + 8))(piVar4);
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


