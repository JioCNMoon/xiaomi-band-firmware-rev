// FUN_0c9877ac @ 0xc9877ac  (thumb)

int FUN_0c9877ac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3ac);
  if (iVar2 != 0) {
    iVar1 = FUN_0ca57fd4(0x74);
    *(int *)(param_1 + 0x3a8) = iVar1;
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = FUN_0c281114(iVar2,iVar1,0xc987575);
    if (iVar2 != 0) {
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x3a8));
      *(undefined4 *)(param_1 + 0x3a8) = 0;
      return iVar2;
    }
    *(int *)(*(int *)(param_1 + 0x3a8) + 0x68) = param_1;
  }
  return 0;
}


