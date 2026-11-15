//  @ 0xc13ffbc  (thumb)

void FUN_0c13ffbc(void)

{
  int iVar1;
  
  if (((iRam200bd828 != 0) && (iVar1 = func_0x0c03cd1c(), iVar1 == 0)) &&
     (iVar1 = func_0x0c03cd1c(iRam200bd828 + 0x18), iVar1 == 0)) {
    (*pcRam200a19cc)(iRam200bd828);
    iRam200bd828 = 0;
  }
  return;
}


