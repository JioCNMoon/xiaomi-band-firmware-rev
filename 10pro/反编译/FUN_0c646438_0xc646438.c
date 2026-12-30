// FUN_0c646438 @ 0xc646438  (thumb)

void FUN_0c646438(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];
  
  func_0x0c4c8980(auStack_210,0,0xff);
  bRam201264a4 = FUN_0c31afe0(0x2cb87d98,0);
  cRam201264a5 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
  uRam201264c4 = FUN_0c31afe0(0x2cb87a38,0);
  FUN_0c31adb0(0x2cc12a58,auStack_210,0x2cc12b2c);
  xcE(auStack_210,0x2cc12b3c,0x201264a6,0x201264a7,0x201264a8,0x201264a9,0x201264aa,0x201264ab);
  FUN_0c31adb0(0x2cc12a7c,auStack_210,0x2cc12b2c);
  xcE(auStack_210,0x2cc12b3c,0x201264ac,0x201264ad,0x201264ae,0x201264af,0x201264b0,0x201264b1);
  if (bRam201264a4 < 3) {
    uVar2 = *(undefined4 *)((uint)bRam201264a4 * 4 + 0x2cd49ff4);
  }
  else {
    FUN_0c12a8bc(0x20126408,0x40,0x2cc12b64);
    uVar2 = 0x20126408;
  }
  FUN_0c130d20(6,0x2cc12b78,0x2cb9da58,0x2cd4a068,uVar2);
  if ((int)cRam201264a5 + 1U < 3) {
    uVar2 = *(undefined4 *)(((int)cRam201264a5 + 1U) * 4 + 0x2cd49fe8);
  }
  else {
    FUN_0c12a8bc(0x201263c8,0x40,0x2cc12b9c);
    uVar2 = 0x201263c8;
  }
  FUN_0c130d20(6,0x2cc12bac,0x2cb9da58,0x2cd4a068,uVar2);
  FUN_0c130d20(6,0x2cc12bd0,0x2cb9da58,0x2cd4a068,uRam201264c4);
  uVar2 = FUN_0c2e8f98(0x201264a6);
  FUN_0c130d20(6,0x2cc12bf8,0x2cb9da58,0x2cd4a068,uVar2);
  uVar2 = FUN_0c2e8f98(0x201264ac);
  FUN_0c130d20(6,0x2cc12c1c,0x2cb9da58,0x2cd4a068,uVar2);
  if (bRam201264a4 != 0) {
    if (cRam201264a5 == '\x01') {
      FUN_0c649230(2);
    }
    else if (cRam201264a5 == '\0') {
      FUN_0c649230(1);
    }
    FUN_0c64921c(uRam201264c4);
    func_0x0c4c8980(auStack_110,0,0xff);
    FUN_0c31adb0(0x2cb87dd4,auStack_110,0x2cb31d9c);
    FUN_0c649244(auStack_110);
  }
  iVar1 = FUN_0c6488dc();
  if (iVar1 == 0) {
    return;
  }
  if (bRam201264a4 == 1) {
    if (cRam201264a5 != '\x01') {
      FUN_0c130d20(6,0x2cc12c70,0x2cb9da58,0x2cd4a1f0,uVar2);
      FUN_0c64acc0(1);
      goto LAB_0c6465b6;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc12c40,0x2cb9da58,0x2cd4a1f0,uVar2);
    FUN_0c64acc0(2);
LAB_0c6465b6:
    if (bRam201264a4 != 1) {
      if (bRam201264a4 == 2) {
        uVar2 = 0x19;
      }
      else {
        uVar2 = 0x11;
      }
      goto LAB_0c6465c4;
    }
    if (cRam201264a5 != '\x01') {
      return;
    }
  }
  uVar2 = 0x15;
LAB_0c6465c4:
  FUN_0c64ef60();
  FUN_0c64ed94(uVar2);
  return;
}


