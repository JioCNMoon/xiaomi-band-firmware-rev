// FUN_0c093008 @ 0xc093008  (thumb)

void FUN_0c093008(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c092b88(param_1,param_2,0x17);
  iVar1 = *(int *)(param_2 + 4);
  **(int **)(param_2 + 8) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 8);
  if (*(int *)(param_2 + 0x24) != -1) {
    FUN_0c092f80(param_1);
  }
  return;
}


