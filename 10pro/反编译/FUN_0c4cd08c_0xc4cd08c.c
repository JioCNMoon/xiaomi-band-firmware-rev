// FUN_0c4cd08c @ 0xc4cd08c  (thumb)

undefined4 FUN_0c4cd08c(void)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined1 *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  
  xcE();
  FUN_0c130d20(4,0x2cbb5370,0x2cb7aa24,0x2cd281ec);
  if (cRam20114915 == '\0') {
    return 0xffffffff;
  }
  uVar1 = *unaff_r7;
  if (uVar1 < 2) {
    *unaff_r6 = 1;
    if (uVar1 == 0) {
      uVar1 = unaff_r7[1];
      if ((int)uVar1 < 5) {
        uVar1 = 5;
      }
      *unaff_r8 = uVar1;
    }
    else {
      FUN_0c130d20(4,0x2cbb5398,0x2cb7aa24,0x2cd281ec);
    }
    FUN_0c130d20(4,0x2cbb53bc,0x2cb7aa24,0x2cd281ec);
    return 1;
  }
  return unaff_r4;
}


