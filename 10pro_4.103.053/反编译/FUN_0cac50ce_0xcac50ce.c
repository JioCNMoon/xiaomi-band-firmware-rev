// FUN_0cac50ce @ 0xcac50ce  (thumb)

void FUN_0cac50ce(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  if (iVar1 == *(int *)(*(int *)(param_2 + 8) + 0xc)) {
    *param_1 = *param_1 & ~(1 << (param_3 & 0xff));
  }
  return;
}


