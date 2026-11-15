// FUN_0c31bb10 @ 0xc31bb10  (FUN_0c3a2658)

void FUN_0c31bb10(uint param_1)

{
  func_0x0c12693c(0x200ca87c);
  uRam2010513c = uRam2010513c & ~(1 << (param_1 & 0xff));
  if ((uRam2010513c == 0) && (cRam200ca868 == '\0')) {
    func_0x0c4c92d8();
    func_0x0c12697c(0x200ca87c);
    return;
  }
  func_0x0c12697c(0x200ca87c);
  return;
}


