// algo_hai @ 0xc0972ba  (thumb)

void algo_hai(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(int *)(param_1 + 0x14) = param_4 + 1;
  *(char *)(*(int *)(param_1 + 8) + param_4) = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)param_2;
  return;
}


