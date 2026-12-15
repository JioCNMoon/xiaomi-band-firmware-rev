// FUN_0c7bf740 @ 0xc7bf740  (thumb)

void FUN_0c7bf740(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam201120bc;
  if (iRam201120bc != 0) {
    uVar2 = *(undefined4 *)(iRam201120bc + 4);
    *(undefined4 *)(iRam201120bc + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    FUN_0c77fcac(uVar2);
    if (iRam201120bc != 0) {
      func_0x0c596b38();
    }
    iRam201120bc = 0;
    FUN_0ca4ef40(6,0,0x2cc9cf14,0x2cc91070,0x2cde5bb4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91070,0x2cde5bb4);
  return;
}


