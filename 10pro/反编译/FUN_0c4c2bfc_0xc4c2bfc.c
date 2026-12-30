// FUN_0c4c2bfc @ 0xc4c2bfc  (thumb)

void FUN_0c4c2bfc(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    if (cRam201142b0 == '\0') {
      FUN_0c130d20(6,0x2cbb27fc,0x2cb7aa24,0x2cd27488,in_r3);
      FUN_0c4c6eb4(0x4d);
      cRam201142b0 = '\x01';
    }
    FUN_0c130d20(6,0x2cbb2828,0x2cb7aa24,0x2cd274c8,in_r3);
    if (iRam201142c0 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam201142c0);
    }
    if (iRam201142bc != 0) {
      func_0x0c4c80f0();
      func_0x0c4c7ba8(iRam201142bc);
    }
    FUN_0c4c7584(0x4d);
  }
  else {
    if (iRam201142c0 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c7ba8(iRam201142c0);
    }
    if (iRam201142bc != 0) {
      func_0x0c4c80f0();
      func_0x0c4c7ba8(iRam201142bc);
      return;
    }
  }
  return;
}


