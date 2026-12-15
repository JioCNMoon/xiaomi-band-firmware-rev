// FUN_0c7d0e40 @ 0xc7d0e40  (thumb)

void FUN_0c7d0e40(void)

{
  int iVar1;
  
  iVar1 = iRam201120fc;
  if (iRam201120fc != 0) {
    *(undefined4 *)(iRam201120fc + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined1 *)(iVar1 + 0x4d) = 0;
    func_0x0c596b38();
    iRam201120fc = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde689c);
  return;
}


