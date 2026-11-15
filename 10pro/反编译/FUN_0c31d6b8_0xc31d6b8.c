// FUN_0c31d6b8 @ 0xc31d6b8  (FUN_0c3a2658)

undefined4 FUN_0c31d6b8(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_20;
  undefined1 uStack_1c;
  
  bVar4 = *param_1;
  if (cRam20105218 == '\x01') {
    if (cRam201054fe == 'P') {
      uStack_1c = 0;
      uStack_20 = (uint)bVar4;
      func_0x0c172578(0x58,1,&uStack_20);
      if (cRam2010550a == '\0') {
        func_0x0c130d20(7,0x2cb5fc2c,0x58,1,uStack_20 & 0xff,uStack_20 >> 8 & 0xff,
                        uStack_20 >> 0x10 & 0xff,uStack_20 >> 0x18);
      }
      goto LAB_0c31d6f2;
    }
    if ((((cRam201054fc == 'G') && (cRam201054fd == '\x02')) && (cRam201054fe == ' ')) &&
       (0xfd < bVar4)) {
      bVar4 = 0xfe;
    }
    uStack_1c = 0;
    uStack_20 = (uint)bVar4;
    func_0x0c172578(99,1,&uStack_20);
    if (cRam2010550a != '\0') goto LAB_0c31d6f2;
    uVar2 = uStack_20 >> 0x10 & 0xff;
    uVar6 = uStack_20 >> 0x18;
    uVar5 = uStack_20 >> 8 & 0xff;
    uVar1 = uStack_20 & 0xff;
    uVar3 = 99;
  }
  else {
    if (cRam20105509 == '\0') {
      if (((cRam201054fc == 'G') && (cRam201054fd == '\x02')) &&
         ((cRam201054fe == ' ' && (bVar4 == 0x1d)))) {
        bVar4 = 0x1c;
      }
    }
    else if (cRam201054fe == 'P') {
      uStack_1c = 0;
      uStack_20 = (uint)bVar4;
      func_0x0c172578(0x55,1,&uStack_20);
      if (cRam2010550a != '\0') goto LAB_0c31d6f2;
      uVar2 = uStack_20 >> 0x10 & 0xff;
      uVar6 = uStack_20 >> 0x18;
      uVar5 = uStack_20 >> 8 & 0xff;
      uVar1 = uStack_20 & 0xff;
      uVar3 = 0x55;
      goto LAB_0c31d748;
    }
    uStack_1c = 0;
    uStack_20 = (uint)bVar4;
    func_0x0c172578(0x51,1,&uStack_20);
    if (cRam2010550a != '\0') goto LAB_0c31d6f2;
    uVar2 = uStack_20 >> 0x10 & 0xff;
    uVar6 = uStack_20 >> 0x18;
    uVar5 = uStack_20 >> 8 & 0xff;
    uVar1 = uStack_20 & 0xff;
    uVar3 = 0x51;
  }
LAB_0c31d748:
  func_0x0c130d20(7,0x2cb5fc2c,uVar3,1,uVar1,uVar5,uVar2,uVar6);
LAB_0c31d6f2:
  func_0x0c138ff8(param_1);
  return 0;
}


