// FUN_0c2e0058 @ 0xc2e0058  (thumb)

void FUN_0c2e0058(void)

{
  byte bVar1;
  undefined4 in_fpscr;
  float in_s14;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    return;
  }
  if ((in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) && (in_s14 != 0.0)) {
    return;
  }
  return;
}


