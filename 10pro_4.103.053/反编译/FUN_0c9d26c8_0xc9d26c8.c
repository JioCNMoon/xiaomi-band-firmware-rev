// FUN_0c9d26c8 @ 0xc9d26c8  (thumb)

void FUN_0c9d26c8(byte param_1)

{
  bRam200ecc96 = bRam200ecc96 & ~param_1;
  if (bRam200ecc96 == 0) {
    if (cRam200ecc94 == '\0') {
      cRam200ecc94 = '\x01';
    }
  }
  else if (cRam200ecc94 == '\0') {
    return;
  }
  FUN_0c9ded5e();
  FUN_0c9debdc();
  (*(code *)0x29e679)(0xb,0);
  return;
}


