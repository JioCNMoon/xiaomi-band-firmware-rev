// FUN_0c988b20 @ 0xc988b20  (thumb)

void FUN_0c988b20(int param_1)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x4c) < *(uint *)(param_1 + 0x58)) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar1 = *(uint *)(param_1 + 0x4c) - *(uint *)(param_1 + 0x58);
  }
  FUN_0c98881c(param_1,iVar1);
  return;
}


