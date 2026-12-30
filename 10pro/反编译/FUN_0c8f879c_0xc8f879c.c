// FUN_0c8f879c @ 0xc8f879c  (thumb)

void FUN_0c8f879c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x8c);
  iVar1 = *(int *)(param_2 + 0x9c);
  *param_1 = *(int *)(param_2 + 0x84) + *(int *)(param_2 + 0x94);
  param_1[1] = iVar2 + iVar1;
  return;
}


