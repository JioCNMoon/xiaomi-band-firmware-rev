// __brightness_getmode @ 0xc4d1cd4  (thumb)

void __brightness_getmode(void)

{
  undefined4 in_r3;
  
  if (iRam20114a54 != 0) {
    FUN_0c130d20(6,0x2cbb7534,0x2cb7aa24,0x2cd28fb4,in_r3);
    func_0x0c4c8c08(iRam20114a54);
    iRam20114a54 = 0;
  }
  return;
}


