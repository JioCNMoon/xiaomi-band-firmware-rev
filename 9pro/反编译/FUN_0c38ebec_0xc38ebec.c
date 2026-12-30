// FUN_0c38ebec @ 0xc38ebec  (thumb)

void FUN_0c38ebec(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = (int)(*(float *)(iVar1 + 0xf0) + *(float *)(iVar1 + 0xe8) + *(float *)(iVar1 + 0xf8));
  iVar1 = *(int *)(param_1 + 8);
  *param_3 = (int)(*(float *)(iVar1 + 0xf4) + *(float *)(iVar1 + 0xec) + *(float *)(iVar1 + 0xfc));
  return;
}


