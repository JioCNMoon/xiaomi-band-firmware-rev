// FUN_0c6cd684 @ 0xc6cd684  (thumb)

void FUN_0c6cd684(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)cRam2cd5489c;
  iVar2 = iRam2012cb60;
  FUN_0c36f218(4,0x2ccd292b,0x2ccd2bc1,iVar1,0x2ccd292b,iRam2012cb60);
  if (iRam2012cb60 == 0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2be9,iVar1,0x2ccd292b,iVar2);
  }
  else {
    bthci_register();
    iRam2012cb60 = 0;
  }
  return;
}


