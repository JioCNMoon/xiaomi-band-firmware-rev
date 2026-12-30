// FUN_0c58fa40 @ 0xc58fa40  (thumb)

void FUN_0c58fa40(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  
  func_0x0c4c8980(auStack_90,0,0x40);
  func_0x0c4c8980(auStack_50,0);
  if (param_1 == 1) {
    func_0x0c4c8980(0x2011e944,0,0x80);
    uVar2 = (uint)bRam2011e7e4;
    if (uVar2 < 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c);
      FUN_0c12a8bc(0x2011e944,0x80,uVar1,bRam2011e7e4);
    }
    else if (uVar2 == 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,1);
      FUN_0c12a8bc(0x2011e944,0x80,uVar1,1);
    }
    else {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar2 / 0x3c,uVar2 * -0x77777777);
      FUN_0c12a8bc(auStack_90,0x40,uVar1,bRam2011e7e4 / 0x3c);
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c,(uint)bRam2011e7e4 % 0x3c);
      FUN_0c12a8bc(auStack_50,0x40,uVar1,(uint)bRam2011e7e4 % 0x3c);
      FUN_0c12a8bc(0x2011e944,0x80,0x2cb446b0,auStack_90,auStack_50);
    }
  }
  else if (param_1 == 2) {
    func_0x0c4c8980(0x2011e8c4,0,0x80);
    uVar2 = (uint)bRam2011e7e6;
    if (uVar2 < 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c);
      FUN_0c12a8bc(0x2011e8c4,0x80,uVar1,bRam2011e7e6);
    }
    else if (uVar2 == 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,1);
      FUN_0c12a8bc(0x2011e8c4,0x80,uVar1,1);
    }
    else {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar2 / 0x3c,uVar2 * -0x77777777);
      FUN_0c12a8bc(auStack_90,0x40,uVar1,bRam2011e7e6 / 0x3c);
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c,(uint)bRam2011e7e6 % 0x3c);
      FUN_0c12a8bc(auStack_50,0x40,uVar1,(uint)bRam2011e7e6 % 0x3c);
      FUN_0c12a8bc(0x2011e8c4,0x80,0x2cb446b0,auStack_90,auStack_50);
    }
  }
  else {
    func_0x0c4c8980(0x2011e844,0,0x80);
    uVar2 = (uint)bRam2011e7e8;
    if (uVar2 < 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c);
      FUN_0c12a8bc(0x2011e844,0x80,uVar1,bRam2011e7e8);
    }
    else if (uVar2 == 0x3c) {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,1);
      FUN_0c12a8bc(0x2011e844,0x80,uVar1,1);
    }
    else {
      uVar1 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar2 / 0x3c,uVar2 * -0x77777777);
      FUN_0c12a8bc(auStack_90,0x40,uVar1,bRam2011e7e8 / 0x3c);
      uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c,(uint)bRam2011e7e8 % 0x3c);
      FUN_0c12a8bc(auStack_50,0x40,uVar1,(uint)bRam2011e7e8 % 0x3c);
      FUN_0c12a8bc(0x2011e844,0x80,0x2cb446b0,auStack_90,auStack_50);
    }
  }
  return;
}


