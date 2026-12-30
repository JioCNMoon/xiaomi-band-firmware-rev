// interrupt @ 0xc5f57bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 interrupt(void)

{
  int iVar1;
  
  iVar1 = FUN_0c67483c();
  if (iVar1 != 1) {
    FUN_0c0ee7f0(100000);
    FUN_0c5ed29c(_FUN_0c5f57f0);
    return 0;
  }
  FUN_0c0ee7f0(100000);
  FUN_0c5ed29c(0x2cbff3b4);
  return 1;
}


