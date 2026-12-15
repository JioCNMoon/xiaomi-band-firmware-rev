// FUN_0cabbf18 @ 0xcabbf18  (thumb)

undefined4 FUN_0cabbf18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf) != 0) {
    return 0x12;
  }
  iVar2 = *(int *)(param_1 + 0x26c);
  if (iVar2 == 0) {
    iVar2 = FUN_0c914ed4(0x80);
    if (iVar2 == 0) {
      return 0x12;
    }
    *(int *)(param_1 + 0x26c) = iVar2;
  }
  func_0x0cbbb510(iVar2,0,0x80);
  FUN_0cabc658(iVar2,iVar2);
  uVar1 = FUN_0cabd570();
  *(int *)(iVar2 + 0x78) = param_1;
  *(undefined1 *)(iVar2 + 0x7c) = 1;
  return uVar1;
}


