// FUN_0c31d530 @ 0xc31d530  (FUN_0c3a2658)

undefined4 FUN_0c31d530(void)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (cRam20105218 == '\0') {
    return 0;
  }
  if (cRam201054fe == 'P') {
    uStack_20 = 0xff;
    uStack_1c = 0;
    func_0x0c172578(0x51,1,&uStack_20);
    if (cRam2010550a == '\0') {
      func_0x0c130d20(7,0x2cb5fc2c,0x51,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                      uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c172578(0x53,1,&uStack_20);
    if (cRam2010550a != '\0') goto LAB_0c31d57e;
    uVar1 = 0x53;
  }
  else {
    if (cRam201054fe == '0') {
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c172578(0xfe,1,&uStack_20);
      if (cRam2010550a == '\0') {
        func_0x0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                        uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      uStack_1c = 0;
      uStack_20 = 0x20;
      func_0x0c172578(0x53,1,&uStack_20);
      if (cRam2010550a == '\0') {
        func_0x0c130d20(7,0x2cb5fc2c,0x53,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                        uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
    }
    uStack_1c = 0;
    uStack_20 = 0xff;
    func_0x0c172578(0x51,1,&uStack_20);
    if (cRam2010550a == '\0') {
      func_0x0c130d20(7,0x2cb5fc2c,0x51,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                      uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
    }
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c172578(0x66,1,&uStack_20);
    if (cRam2010550a != '\0') goto LAB_0c31d57e;
    uVar1 = 0x66;
  }
  func_0x0c130d20(7,0x2cb5fc2c,uVar1,1,(undefined1)uStack_20,uStack_20._1_1_,
                  uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
LAB_0c31d57e:
  cRam20105218 = 0;
  func_0x0c130d20(5,0x2cb5fc48);
  return 0;
}


