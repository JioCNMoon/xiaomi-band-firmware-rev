// FUN_0c1661ec @ 0xc1661ec  (thumb)

undefined4 FUN_0c1661ec(undefined4 param_1)

{
  bool bVar1;
  
  if (1 < bRam200c8e5c) {
    return param_1;
  }
  iRam200c8e60 = iRam200c8e60 + 1;
  uRam200c8e54 = 1;
  func_0x0c4c8818();
  bVar1 = iRam200fd9f4 == 0;
  if (bVar1) {
    uRam200fd9f0 = uRam200fd9f0 | 0x10;
  }
  func_0x0c4c8bb0();
  if (bVar1) {
    bit_depth();
  }
  return 0;
}


