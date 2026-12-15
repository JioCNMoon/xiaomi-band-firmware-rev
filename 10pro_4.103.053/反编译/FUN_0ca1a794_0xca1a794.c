// FUN_0ca1a794 @ 0xca1a794  (thumb)

undefined4 FUN_0ca1a794(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x68);
  if (*(int *)(iVar2 + 0x30) == 0) {
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0x68);
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  if (iVar1 == 0) {
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x1c));
    iVar2 = *(int *)(*(int *)(param_1 + 0x68) + 0x38);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0) {
    return 0;
  }
  FUN_0ca57f88(*(undefined4 *)(param_1 + 100));
  return 0;
}


