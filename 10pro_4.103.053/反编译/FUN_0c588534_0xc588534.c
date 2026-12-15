// FUN_0c588534 @ 0xc588534  (thumb)

void FUN_0c588534(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*param_1 + -0x80);
  iVar2 = (int)param_1 + iVar1;
  iVar3 = *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar2;
  *(undefined **)(iVar3 + 0x20) = &UNK_0c588941;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(int *)(iVar3 + 0x28) = iVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar2;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0xc587d39;
  *(int *)(iVar1 + 0x6c) = iVar2;
  return;
}


