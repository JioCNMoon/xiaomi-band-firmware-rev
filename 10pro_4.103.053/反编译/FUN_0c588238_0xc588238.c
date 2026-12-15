// FUN_0c588238 @ 0xc588238  (thumb)

void FUN_0c588238(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0x50);
  *(int *)((int)param_1 + iVar1 + 0x15) =
       *(int *)(param_2 + 200) - *(int *)((int)param_1 + iVar1 + 0x348);
  *(int *)((int)param_1 + iVar1 + 0x340) =
       (*(int *)(param_2 + 0xc0) - *(int *)((int)param_1 + iVar1 + 0x34c)) * 10;
  return;
}


