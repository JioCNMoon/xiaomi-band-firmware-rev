// FUN_0c16637c @ 0xc16637c  (thumb)

undefined4 FUN_0c16637c(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c4c8818();
  if ((iRam200fe128 != 0) && (cRam200c8e5c == '\x01')) {
    uRam200c8d08 = uRam200c8d08 & 0xfffffffe;
    if (uRam200c8d08 == 0) {
      FUN_0c174a54();
    }
  }
  iRam200fe128 = 0;
  func_0x0c4c8bb0(uVar1);
  return 0;
}


