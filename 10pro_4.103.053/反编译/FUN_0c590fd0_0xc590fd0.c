// FUN_0c590fd0 @ 0xc590fd0  (thumb)

void FUN_0c590fd0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0x80);
  iVar2 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x80)) + -0xc) + iVar1;
  *(undefined4 *)(iVar2 + 0x20) = 0xc590f75;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(int *)(iVar2 + 0x28) = iVar1;
  return;
}


