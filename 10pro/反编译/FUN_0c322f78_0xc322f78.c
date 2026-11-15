// FUN_0c322f78 @ 0xc322f78  (FUN_0c3a2658)

void FUN_0c322f78(void)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (cRam201054fe == 'P') {
    uStack_18 = (uint)bRam20105508;
    uStack_14 = 0;
    func_0x0c172578(0x55,1,&uStack_18);
    if (cRam2010550a == '\0') {
      func_0x0c130d20(7,0x2cb5fc2c,0x55,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                      uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
    }
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c172578(0x39,1,&uStack_18);
    if (cRam2010550a != '\0') {
      uRam20105509 = 1;
      return;
    }
    uVar1 = 0x39;
  }
  else {
    if (cRam201054fe == '0') {
      uStack_18 = 0;
      uStack_14 = 0;
      func_0x0c172578(0xfe,1,&uStack_18);
      if (cRam2010550a == '\0') {
        func_0x0c130d20(7,0x2cb5fc2c,0xfe,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                        uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
      }
      uStack_14 = 0;
      uStack_18 = 0x20;
      func_0x0c172578(0x53,1,&uStack_18);
      if (cRam2010550a == '\0') {
        func_0x0c130d20(7,0x2cb5fc2c,0x53,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                        uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
      }
    }
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c172578(0x39,1,&uStack_18);
    if (cRam2010550a == '\0') {
      func_0x0c130d20(7,0x2cb5fc2c,0x39,1,uStack_18 & 0xff,uStack_18 >> 8 & 0xff,
                      uStack_18 >> 0x10 & 0xff,uStack_18 >> 0x18);
    }
    uStack_14 = 0;
    uStack_18 = (uint)bRam20105508;
    func_0x0c172578(0x51,1,&uStack_18);
    if (cRam2010550a != '\0') {
      uRam20105509 = 1;
      return;
    }
    uVar1 = 0x51;
  }
  func_0x0c130d20(7,0x2cb5fc2c,uVar1,1,(undefined1)uStack_18,uStack_18._1_1_,uStack_18._2_1_,
                  uStack_18._3_1_);
  uRam20105509 = 1;
  return;
}


