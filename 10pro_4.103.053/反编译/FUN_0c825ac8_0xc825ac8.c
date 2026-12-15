// FUN_0c825ac8 @ 0xc825ac8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c86faaa) */
/* WARNING: Removing unreachable block (ram,0x0c86facc) */

char FUN_0c825ac8(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uStack_28;
  byte bStack_20;
  
  cVar1 = cRam20116a9c;
  if ((cRam20116a9c != '\0') && ((byte)uRam20116a9d == '\0')) {
    uRam20116a9d = 1;
    FUN_0c8f7474(0x13,0x20116a9d);
    if (iRam20116acc < 0) {
    }
    else {
      uStack_28 = FUN_0c8facbc();
      bStack_20 = (byte)uRam20116a9d ^ 1;
      FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
      FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
    }
    if ((byte)uRam20116a9d == '\0') {
      uVar2 = 0x2ccc0c48;
    }
    else {
      uVar2 = 0x2ccc0c24;
    }
    FUN_0ca4ef40(6,0,uVar2,0x2ccc0b78,0x2cdf9d10,0x2ccb18ac);
    return cVar1;
  }
  return cRam20116a9c;
}


