// FUN_0c249ab4 @ 0xc249ab4  (thumb)

int FUN_0c249ab4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x924) != 0) {
    *(int *)(iVar2 + 0x40) = *(int *)(param_1 + 0x924);
    *(undefined4 *)(param_1 + 0x924) = 0;
  }
  iVar1 = FUN_0c265438(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c2568bc(param_1);
  FUN_0c23a150(param_1,iVar2,1);
  FUN_0c2641ec(param_1,iVar2,1);
  return iVar1;
}


