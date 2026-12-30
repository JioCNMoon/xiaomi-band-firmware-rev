// FUN_0c413ec8 @ 0xc413ec8  (thumb)

void FUN_0c413ec8(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 in_r3;
  
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    uVar2 = FUN_0c125c38(0x2cb8e140);
    uRam2010dd54 = FUN_0c125c38(0x2cb8e18c);
  }
  else if ((int)(uRam2010de28 << 0x1f) < 0) {
    uVar2 = FUN_0c125c38(0x2cb8e14c);
    uRam2010dd54 = FUN_0c125c38(0x2cb8e15c);
  }
  else if ((int)(uRam2010de28 << 0x1e) < 0) {
    uVar2 = FUN_0c125c38(0x2cb8e170);
    uRam2010dd54 = FUN_0c125c38(0x2cb8e184);
  }
  else if ((int)(uRam2010de28 << 0x1d) < 0) {
    uVar2 = FUN_0c125c38(0x2cb8e19c);
    uRam2010dd54 = FUN_0c125c38(0x2cb8e1ac);
  }
  else if ((uRam2010de28 & 8) == 0) {
    uRam2010dd54 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c125c38(0x2cb8e1c0);
    uRam2010dd54 = FUN_0c125c38(0x2cb8e1d0);
  }
  uVar1 = uRam2010de28;
  uRam2010dd58 = uVar2;
  FUN_0c130d20(6,0x2cb8e1e4,0x2cb8dbc4,0x2cd1c030,in_r3);
  func_0x0c4c9520(0x2010dd60,0,0x58);
  FUN_0c9da790(0x2010dd60,extraout_r1,0x130001,0);
  iRam2010dd50 = iRam2010dd50 + 1;
  FUN_0c9da7a0(0x2010dd60);
  FUN_0c9da7d0(0x2010dd60,uRam2010dd54);
  FUN_0c9da7c0(0x2010dd60,uRam2010dd58);
  uVar2 = FUN_0c125c38(0x2cb8bd60);
  FUN_0c9da7b0(0x2010dd60,uVar2);
  FUN_0c9da7f0(0x2010dd60,0x2cb8e210);
  FUN_0c9da810(0x2010dd60,0);
  FUN_0c9da878(0x2010dd60,&UNK_0c4d48f1);
  FUN_0c9da888(0x2010dd60,&UNK_0c4d3e75);
  FUN_0c9da858(0x2010dd60,uVar1);
  FUN_0c9da898(0x2010dd60);
  uRam2010dd54 = 0;
  uRam2010dd58 = 0;
  uRam2010de28 = 0;
  return;
}


