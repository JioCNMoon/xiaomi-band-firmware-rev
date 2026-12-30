// LostTime @ 0xc3234ec  (thumb)

void LostTime(void)

{
  uint uStack_20;
  undefined1 uStack_1c;
  
  if (cRam201054fe == ' ') {
    uStack_20 = 0x80;
    uStack_1c = 0;
    FUN_0c172578(0xfe,1,&uStack_20);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                   uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
    uStack_1c = 0;
    uStack_20 = 0x40;
    FUN_0c172578(0xb4,1,&uStack_20);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xb4,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                   uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
    uStack_1c = 0;
    uStack_20 = 5;
    FUN_0c172578(0xaf,1,&uStack_20);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xaf,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                   uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
    FUN_0c135d0c(20000);
  }
  if (cRam201054fe != 'P') {
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c172578(0xfe,1,&uStack_20);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                   uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c172578(0x28,1,&uStack_20);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x28,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,uStack_20 >> 0x10 & 0xff
                 ,uStack_20 >> 0x18);
  }
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c172578(0x10,1,&uStack_20);
  if (cRam2010550a == '\0') {
    FUN_0c130d20(7,0x2cb5fc2c,0x10,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,uStack_20 >> 0x10 & 0xff
                 ,uStack_20 >> 0x18);
  }
  if (cRam201054fe != '0') {
    if (cRam201054fe == 'P') {
      FUN_0c135d0c(70000);
    }
    uStack_1c = 0;
    uStack_20 = 1;
    FUN_0c172578(0x4f,1,&uStack_20);
    if (cRam2010550a == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0x4f,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                   uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
  }
  uRam20105508 = 0;
  return;
}


