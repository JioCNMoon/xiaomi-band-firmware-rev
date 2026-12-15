// FUN_0c5852a0 @ 0xc5852a0  (thumb)

void FUN_0c5852a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0x80);
  iVar2 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x80)) + -0xc) + iVar1;
  *(undefined **)(iVar2 + 0x20) = &UNK_0c585679;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(int *)(iVar2 + 0x28) = iVar1;
  return;
}


