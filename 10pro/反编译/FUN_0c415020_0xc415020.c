// FUN_0c415020 @ 0xc415020  (thumb)

void FUN_0c415020(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_0c130d20(6,0x2cb8e614,0x2cb8dd08,0x2cd1c068);
  FUN_0c9dabbc(uRam2010dd60,uRam2010dd64,uRam2010dd68);
  if (cRam200cf0c1 == '\0') {
    return;
  }
  cRam200cf0c1 = 0;
  func_0x0c4c8720(uRam2010ddc8,0,0);
  func_0x0c4c8a30(uRam2010ddc8);
  uRam2010ddcc = 0;
  if (uRam2010de2c == 0) {
    uRam2010de28 = uRam2010de2c;
    FUN_0c9d9860(0x130001);
    return;
  }
  uVar2 = (uint)bRam200ceedd;
  if (uVar2 == 0) {
    if (cRam200cee75 == '\0') {
      FUN_0c130d20(3,0x2cb8e62c,0x2cb8dd08,0x2cd1c050);
    }
    else {
      uRam2010de30 = uRam2010de30 & 0xfffffff7;
      uVar3 = uRam2010de30 | uRam2010de2c & 0xfffffffb;
      uRam2010de2c = uRam2010de2c & 0xfffffffb;
      if (uVar3 == 0xb) {
        uRam2010de28 = uVar3;
        uRam2010de2c = uVar2;
        uRam2010de30 = uVar2;
        iVar1 = FUN_0c9d9928(0x130001);
        goto joined_r0x0c415102;
      }
    }
  }
  else {
    uVar2 = (uRam2010de2c | uRam2010de30) & 0xfffffff7;
    uRam2010de30 = uRam2010de30 & 0xfffffff7;
    uRam2010de2c = uRam2010de2c & 0xfffffff7;
    if (uVar2 == 7) {
      uRam2010de2c = 0;
      uRam2010de30 = 0;
      uRam2010de28 = uVar2;
      iVar1 = FUN_0c9d9928(0x130001);
      goto joined_r0x0c415102;
    }
  }
  uVar2 = uRam2010de2c & 1;
  if (uVar2 == 0) {
    if ((int)(uRam2010de2c << 0x1e) < 0) {
      uVar2 = 2;
      uVar3 = uVar2;
    }
    else if ((int)(uRam2010de2c << 0x1d) < 0) {
      uVar2 = 4;
      uVar3 = uVar2;
    }
    else {
      if (-1 < (int)(uRam2010de2c << 0x1c)) {
        return;
      }
      uVar2 = 8;
      uVar3 = uVar2;
    }
  }
  else {
    uVar3 = 1;
  }
  uRam2010de2c = ~uVar3 & uRam2010de2c;
  uRam2010de28 = uVar2;
  iVar1 = FUN_0c9d9928(0x130001);
joined_r0x0c415102:
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb8dd1c,0x2cb8dd08,0x2cd1c0dc);
  }
  else {
    FUN_0c9d9c70(0x130001,10);
  }
  FUN_0c130d20(6,0x2cb8e5bc,0x2cb8dd08,0x2cd1c0a8,uRam2010de28 & 0xff);
  if (iRam2010ddc0 != 0) {
    FUN_0c9aea0c(iRam2010ddc0,30000);
  }
  FUN_0c414d2c();
  uRam2010ddbc = 0;
  func_0x0c4c8930(0x2010ddd0);
  uRam2010ddd0 = uRam2010ddcc;
  puRam2010ddd4 = &UNK_0c4d3db9;
  puRam2010dde0 = &UNK_0c4d49e5;
  uRam2010de00 = 0x1a4;
  func_0x0c4c7ce0(0x2010ddd0);
  FUN_0c130d20(6,0x2cb8e5e8,0x2cb8dd08,0x2cd1c094);
  cRam2010de34 = cRam2010de34 + '\x01';
  return;
}


