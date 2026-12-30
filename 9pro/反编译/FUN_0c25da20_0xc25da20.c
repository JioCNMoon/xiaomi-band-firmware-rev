// FUN_0c25da20 @ 0xc25da20  (thumb)

void FUN_0c25da20(int param_1)

{
  if (param_1 == 0) {
    if (cRam200cd6fe != '\0') {
      FUN_0c25d980(0x42);
      cRam200cd6fe = '\0';
    }
  }
  else if (cRam200cd6fe == '\0') {
    FUN_0c06b0e8(6,0x2c6b273d,0x2c6bf31a,0x2c6b3e76);
    FUN_0c25a920(0x42);
    cRam200cd6fe = '\x01';
  }
  return;
}


