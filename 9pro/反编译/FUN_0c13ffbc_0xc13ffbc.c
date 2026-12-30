// FUN_0c13ffbc @ 0xc13ffbc  (thumb)

void FUN_0c13ffbc(void)

{
  int iVar1;
  
  if (((iRam200bd828 != 0) && (iVar1 = FUN_0c03cd1c(), iVar1 == 0)) &&
     (iVar1 = FUN_0c03cd1c(iRam200bd828 + 0x18), iVar1 == 0)) {
    (*pcRam200a19cc)(iRam200bd828);
    iRam200bd828 = 0;
  }
  return;
}


