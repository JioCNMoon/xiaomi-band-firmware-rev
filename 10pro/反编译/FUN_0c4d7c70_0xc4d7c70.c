// FUN_0c4d7c70 @ 0xc4d7c70  (thumb)

void FUN_0c4d7c70(void)

{
  int in_r3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x38) {
      uRam20114b45 = 0;
      return;
    }
  }
  else if (*(int *)(unaff_r4 + 0xc) == 0) {
    uRam20114b48 = *(undefined4 *)(unaff_r4 + 4);
    FUN_0c130d20(6,0x2cbb8728,0x2cb96350,0x2cd29da8);
    return;
  }
  return;
}


