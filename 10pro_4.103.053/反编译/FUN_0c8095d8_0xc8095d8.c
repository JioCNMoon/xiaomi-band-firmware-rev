// FUN_0c8095d8 @ 0xc8095d8  (thumb)

void FUN_0c8095d8(int param_1)

{
  if (param_1 == 0) {
    if (cRam2011416c != '\0') {
      FUN_0c9147ec(0x2ccab600,0x2ccab620);
      cRam2011416c = 0;
      return;
    }
  }
  else if (cRam2011416d != '\0') {
    FUN_0c9147ec(0x2ccab600,0x2cc687b8);
    cRam2011416d = 0;
    return;
  }
  return;
}


