// FUN_0c322e70 @ 0xc322e70  (thumb)

void FUN_0c322e70(void)

{
  uint uStack_18;
  undefined1 uStack_14;
  
  FUN_0c1660ea();
  FUN_0c135d0c(1000);
  FUN_0c172624(0xda,0x201054fc,1);
  FUN_0c172624(0xdb,0x201054fd);
  FUN_0c172624(0xdc,0x201054fe,1);
  FUN_0c130d20(5,0x2cb5fe44,uRam201054fc,uRam201054fd,uRam201054fe);
  FUN_0c322108();
  uStack_14 = 0;
  uStack_18 = 0xff;
  FUN_0c172578(0x51,1,&uStack_18);
  if (cRam2010550a != '\0') {
    return;
  }
  FUN_0c130d20(7,0x2cb5fc2c,0x51,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,uStack_18 >> 0x10 & 0xff,
               uStack_18 >> 0x18);
  return;
}


