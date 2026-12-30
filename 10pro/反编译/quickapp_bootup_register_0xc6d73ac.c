// quickapp_bootup_register @ 0xc6d73ac  (thumb)

int quickapp_bootup_register(void)

{
  int iVar1;
  
  iVar1 = FUN_0c36f070(1,0x88);
  bthci_send(iVar1,0,0x88);
  *(undefined4 *)(iVar1 + 0x80) = 0x2012d764;
  *(undefined4 *)(iVar1 + 0x84) = 0x2012dac4;
  return iVar1;
}


