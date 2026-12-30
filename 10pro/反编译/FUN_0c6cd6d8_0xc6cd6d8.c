// FUN_0c6cd6d8 @ 0xc6cd6d8  (thumb)

void FUN_0c6cd6d8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)cRam2cd5489c;
  iVar2 = iRam2012cb5c;
  FUN_0c36f218(4,0x2ccd292b,0x2ccd2bc1,iVar1,0x2ccd292b,iRam2012cb5c);
  if (iRam2012cb5c == 0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2c0f,iVar1,0x2ccd292b,iVar2);
  }
  else {
    bthci_register();
    iRam2012cb5c = 0;
  }
  return;
}


