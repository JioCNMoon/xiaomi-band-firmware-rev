// FUN_0c585274 @ 0xc585274  (thumb)

void FUN_0c585274(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0x50);
  *(int *)((int)param_1 + iVar1 + 0x15) =
       *(int *)(param_2 + 200) - *(int *)((int)param_1 + iVar1 + 0xdc);
  *(int *)((int)param_1 + iVar1 + 0xe4) =
       *(int *)(param_2 + 0xc0) - *(int *)((int)param_1 + iVar1 + 0xe0);
  return;
}


