// FUN_0c71fab8 @ 0xc71fab8  (thumb)

int FUN_0c71fab8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar2 + 0xf0));
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != param_1 + 0x68) {
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    FUN_0c642850(*(undefined4 *)(iVar2 + 0xf0));
    return iVar1;
  }
  FUN_0c642850(*(undefined4 *)(iVar2 + 0xf0));
  return 0;
}


