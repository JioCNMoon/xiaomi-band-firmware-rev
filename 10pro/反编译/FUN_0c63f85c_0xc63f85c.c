// FUN_0c63f85c @ 0xc63f85c  (thumb)

void FUN_0c63f85c(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (cRam20125740 != '\0') {
    FUN_0c130d20(6,0x2cc0f904);
    return;
  }
  uVar1 = func_0x0c4c7be0();
  uVar2 = 0x2cb45790;
  if (uVar1 == 0) {
    uVar2 = 0x2ccbbbdc;
  }
  FUN_0c130d20(1,0x2cc0f94c,uVar2);
  FUN_0c0e6d24(uRam20125858,4);
  if (bRam20125864 != uVar1) {
    FUN_0c130d20(1,0x2cc0f9b4);
    uRam20125863 = (char)uVar1;
    return;
  }
  FUN_0c130d20(1,0x2cc0f968,uVar2);
  bp_calib_1(uVar1);
  FUN_0c63f080();
  FUN_0c63d450(uVar1 == 0);
  FUN_0c130d20(6,0x2cc0f980);
  if (cRam20125874 == '\0') {
    FUN_0c3449d4(0x201257d9);
  }
  else if (uVar1 == 1) {
    FUN_0c345200(0);
  }
  else if (cRam200cc428 == '\x02') {
    FUN_0c345200((uRam20125868 + 1) * 8 & 0xffff);
  }
  else if (cRam200cc428 == '\x01') {
    FUN_0c345200((uRam20125868 & 0x7fff) << 1);
  }
  uRam20125863 = (char)uVar1;
  FUN_0c63de24(0);
  return;
}


