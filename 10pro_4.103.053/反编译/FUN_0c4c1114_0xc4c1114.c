// FUN_0c4c1114 @ 0xc4c1114  (thumb)

void FUN_0c4c1114(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)(iVar1 + 0x70) = param_2;
  if (param_2 != 0) {
    param_2 = *(int *)(iVar1 + 0x74) - param_2;
  }
  *(int *)(iVar1 + 0x78) = param_2;
  return;
}


