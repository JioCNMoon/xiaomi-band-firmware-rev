// FUN_0c6cd0aa @ 0xc6cd0aa  (thumb)

undefined4 FUN_0c6cd0aa(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_r3;
  
  cVar1 = *(char *)(in_r3 + 4);
  uVar2 = FUN_0c6cd72c();
  FUN_0c36f218(4,0x2ccd292b,0x2ccd29a6,(int)cVar1,0x2ccd292b,uVar2);
  uVar2 = FUN_0c36f070(1,0x80);
  FUN_0c36f218(4,0x2ccd292b,0x2ccd29c3,(int)cVar1,0x2ccd292b,uVar2);
  bthci_send(uVar2,0,0x80);
  FUN_0c6ccfe4(uVar2);
  return uVar2;
}


