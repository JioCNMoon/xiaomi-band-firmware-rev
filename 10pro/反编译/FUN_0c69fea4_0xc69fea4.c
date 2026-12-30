// FUN_0c69fea4 @ 0xc69fea4  (thumb)

int FUN_0c69fea4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c36f054(0x188);
  bthci_send(iVar1,0,0x188);
  *(undefined4 *)(iVar1 + 0x180) = 0x20128f2c;
  *(undefined4 *)(iVar1 + 0x184) = 0x20129bac;
  bthci_send(0x20128f2c,0,0xc80);
  bthci_send(*(undefined4 *)(iVar1 + 0x184),0,0xc80);
  return iVar1;
}


