// FUN_0c6cd0a8 @ 0xc6cd0a8  (thumb)

undefined4 FUN_0c6cd0a8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489c;
  uVar1 = FUN_0c6cd72c();
  FUN_0c36f218(4,0x2ccd292b,0x2ccd29a6,iVar2,0x2ccd292b,uVar1);
  uVar1 = FUN_0c36f070(1,0x80);
  FUN_0c36f218(4,0x2ccd292b,0x2ccd29c3,iVar2,0x2ccd292b,uVar1);
  bthci_send(uVar1,0,0x80);
  FUN_0c6ccfe4(uVar1);
  return uVar1;
}


