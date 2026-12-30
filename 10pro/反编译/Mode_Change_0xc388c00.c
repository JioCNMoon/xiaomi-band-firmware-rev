// Mode_Change @ 0xc388c00  (thumb)

void Mode_Change(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0x44);
  FUN_0c38e6a4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar1);
  *(int *)((int)param_1 + iVar1 + 0x15) =
       *(int *)(param_2 + 0x78) - *(int *)((int)param_1 + iVar1 + 0x344);
  *(int *)((int)param_1 + iVar1 + 0x33c) =
       (*(int *)(param_2 + 0x70) - *(int *)((int)param_1 + iVar1 + 0x348)) * 10;
  return;
}


