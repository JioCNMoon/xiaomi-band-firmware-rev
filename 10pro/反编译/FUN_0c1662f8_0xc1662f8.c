// FUN_0c1662f8 @ 0xc1662f8  (thumb)

undefined4 FUN_0c1662f8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4c8818();
  uRam200fe128 = 1;
  if (cRam200c8e5c == '\x01') {
    iVar2 = FUN_0c1662c4();
    if (iVar2 == 0) {
      uRam200fe128 = 0;
    }
    else {
      uRam200c8d08 = uRam200c8d08 | 1;
      FUN_0c174a28();
    }
  }
  func_0x0c4c8bb0(uVar1);
  return uRam200fe128;
}


