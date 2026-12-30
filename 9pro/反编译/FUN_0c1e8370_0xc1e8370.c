// FUN_0c1e8370 @ 0xc1e8370  (thumb)

undefined4 FUN_0c1e8370(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((((*param_1 == *param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
       (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      ((*(int *)(param_1 + 0x10) == 0 ||
       (((*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14) &&
         (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
        (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))))))) &&
     (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) {
    for (iVar2 = 0; iVar2 != *(int *)(param_1 + 0xc) * 4; iVar2 = iVar2 + 1) {
      if (*(char *)(*(int *)(param_1 + 8) + iVar2) != *(char *)(*(int *)(param_2 + 8) + iVar2))
      goto LAB_0c1e83ca;
    }
    uVar1 = 1;
  }
  else {
LAB_0c1e83ca:
    uVar1 = 0;
  }
  return uVar1;
}


