// FUN_0c74e80c @ 0xc74e80c  (thumb)

void FUN_0c74e80c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam2010d24c;
  if (iRam2010d24c != 0) {
    uVar2 = *(undefined4 *)(iRam2010d24c + 0x5c);
    *(undefined4 *)(iRam2010d24c + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    FUN_0c736b2c(uVar2);
    if (iRam2010d24c != 0) {
      func_0x0c596b38();
    }
    iRam2010d24c = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda2fc,0x2cc87aa0,0x2cc52434);
  return;
}


