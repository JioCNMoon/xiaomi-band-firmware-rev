// FUN_0c583944 @ 0xc583944  (thumb)

void FUN_0c583944(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0x80);
  iVar2 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x80)) + -0xc) + iVar1;
  *(undefined4 *)(iVar2 + 0x20) = 0xc5834f9;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(int *)(iVar2 + 0x28) = iVar1;
  return;
}


