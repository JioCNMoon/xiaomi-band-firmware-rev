// FUN_0c6d4c44 @ 0xc6d4c44  (thumb)

int FUN_0c6d4c44(void)

{
  int iVar1;
  
  iVar1 = FUN_0c36f070(1,0x1e8);
  bthci_send(iVar1,0,0x1e8);
  bthci_send(iVar1 + 0x20,0,0x80);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1e0) = 0;
    *(undefined1 *)(iVar1 + 0x1e4) = 0;
    bthci_send(iVar1,0,0x20);
    bthci_send(iVar1 + 0xe0,0,0xc0);
    bthci_send(iVar1 + 0x1a0,0,0x40);
    bthci_send(iVar1 + 0xa0,0,0x40);
    return iVar1;
  }
  FUN_0c36f218(4,0x2cc20128,0x2cc2010c,(int)cRam2cd5489c,0x2cc20128);
  return 0;
}


