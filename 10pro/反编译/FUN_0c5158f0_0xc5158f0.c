// FUN_0c5158f0 @ 0xc5158f0  (thumb)

int FUN_0c5158f0(uint param_1)

{
  byte *unaff_r5;
  char in_ZR;
  
  if (((in_ZR == '\0') && (param_1 == 0)) && (cRam2011817c == '\0')) {
    return 1;
  }
  if (*unaff_r5 == param_1) {
    return 5 - param_1;
  }
  return 5;
}


