// FUN_0c73e250 @ 0xc73e250  (thumb)

void FUN_0c73e250(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010cc1c;
  if (iRam2010cc1c != 0) {
    iVar2 = iRam2010cc1c + 0x18;
    *(undefined4 *)(iRam2010cc1c + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    FUN_0c72cf18(iVar2);
    FUN_0c734824(*(undefined4 *)(iRam2010cc1c + 0x1c));
    if (iRam2010cc1c != 0) {
      func_0x0c596b38();
    }
    iRam2010cc1c = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd9178);
  return;
}


