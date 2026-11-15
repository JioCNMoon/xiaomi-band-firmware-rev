// FUN_0c31fe54 @ 0xc31fe54  (FUN_0c3a2658)

void FUN_0c31fe54(uint param_1)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (cRam20105509 == '\0') {
    if ((((cRam201054fc == 'G') && (cRam201054fd == '\x02')) && (cRam201054fe == ' ')) &&
       (param_1 == 0x1d)) {
      param_1 = 0x1c;
    }
  }
  else if (cRam201054fe == 'P') {
    uStack_14 = 0;
    uStack_18 = param_1 & 0xff;
    func_0x0c172578(0x55,1,&uStack_18);
    if (cRam2010550a != '\0') {
      return;
    }
    uVar1 = 0x55;
    goto LAB_0c31fec4;
  }
  uStack_14 = 0;
  uStack_18 = param_1 & 0xff;
  func_0x0c172578(0x51,1,&uStack_18);
  if (cRam2010550a != '\0') {
    return;
  }
  uVar1 = 0x51;
LAB_0c31fec4:
  func_0x0c130d20(7,0x2cb5fc2c,uVar1,1,(undefined1)uStack_18,uStack_18._1_1_,uStack_18._2_1_,
                  uStack_18._3_1_);
  return;
}


