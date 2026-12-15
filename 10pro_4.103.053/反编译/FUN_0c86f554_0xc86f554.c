// FUN_0c86f554 @ 0xc86f554  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c86f4be) */
/* WARNING: Removing unreachable block (ram,0x0c86f4e0) */

int FUN_0c86f554(int param_1)

{
  undefined8 uStack_28;
  byte bStack_20;
  
  if (((cRam20116a9c == '\0') || (param_1 = FUN_0c8fa030(), param_1 == 2)) || (cRam20116a9c == '\0')
     ) {
    return param_1;
  }
  if ((byte)uRam20116a9d != '\0') {
    return 1;
  }
  uRam20116a9d = 1;
  FUN_0c8f7474(0x13,0x20116a9d);
  if (-1 < iRam20116acc) {
    uStack_28 = FUN_0c8facbc();
    bStack_20 = (byte)uRam20116a9d ^ 1;
    FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
    FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
  }
  if ((byte)uRam20116a9d == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9d10,0x2cc875f4);
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9d10,0x2cc875f4);
  return 1;
}


