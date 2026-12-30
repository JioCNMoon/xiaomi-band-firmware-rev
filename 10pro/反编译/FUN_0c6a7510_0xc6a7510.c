// FUN_0c6a7510 @ 0xc6a7510  (thumb)

int FUN_0c6a7510(void)

{
  int iVar1;
  
  iVar1 = FUN_0c36f054(0x60);
  if (iVar1 != 0) {
    bthci_send(iVar1,0,0x60);
  }
  return iVar1;
}


