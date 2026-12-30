// FUN_0c9e3410 @ 0xc9e3410  (thumb)

void FUN_0c9e3410(void)

{
  char *in_r3;
  
  if (*in_r3 == '\0') {
    bRam20140878 = (byte)(((uint)(byte)in_r3[4] << 0x1e) >> 0x1f);
    FUN_0c130d20(6,0x2ccb8520,0x2ccb7f08,0x2cdc07f0,((uint)(byte)in_r3[4] << 0x1e) >> 0x1f);
    if (bRam20140878 != 0) {
      FUN_0c9e30ec(0,4);
    }
  }
  return;
}


