// FUN_0c7d199c @ 0xc7d199c  (thumb)

void FUN_0c7d199c(void)

{
  int iVar1;
  
  iVar1 = iRam20112100;
  if (iRam20112100 != 0) {
    *(undefined4 *)(iRam20112100 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    func_0x0c596b38();
    iRam20112100 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6930);
  return;
}


