// STAIdentity @ 0xc4ddf44  (thumb)

void STAIdentity(void)

{
  undefined4 in_r3;
  
  if (cRam20114b68 == '\0') {
    cRam20114b68 = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbb9a90,0x2cb7aa24,0x2cd29f20,in_r3);
  backOut(&UNK_0c59929d);
  cRam20114b68 = 0;
  return;
}


