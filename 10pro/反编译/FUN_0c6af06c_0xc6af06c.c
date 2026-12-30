// FUN_0c6af06c @ 0xc6af06c  (thumb)

int FUN_0c6af06c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c36f054(0x58);
  if (iVar1 != 0) {
    bthci_send(iVar1,0,0x58);
  }
  return iVar1;
}


