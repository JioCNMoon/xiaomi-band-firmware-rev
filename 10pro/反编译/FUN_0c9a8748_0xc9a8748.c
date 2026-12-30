// FUN_0c9a8748 @ 0xc9a8748  (thumb)

void FUN_0c9a8748(void)

{
  char *unaff_r4;
  int iVar1;
  undefined4 uStack00000004;
  
  uStack00000004 = 0x2cca7b90;
  if (*unaff_r4 == '\x01') {
    uStack00000004 = 0x2ccaba60;
  }
  FUN_0c130d20(6,0x2ccaba84,0x2ccab8d0,0x2cdbaa60);
  if (unaff_r4 == pcRam2013eb94) {
    iVar1 = 0;
  }
  else if (unaff_r4 == pcRam2013ebbc) {
    iVar1 = 1;
  }
  else if (unaff_r4 == pcRam2013ebe4) {
    iVar1 = 2;
  }
  else if (unaff_r4 == pcRam2013ec0c) {
    iVar1 = 3;
  }
  else if (unaff_r4 == pcRam2013ec34) {
    iVar1 = 4;
  }
  else if (unaff_r4 == pcRam2013ec5c) {
    iVar1 = 5;
  }
  else if (unaff_r4 == pcRam2013ec84) {
    iVar1 = 6;
  }
  else if (unaff_r4 == pcRam2013ecac) {
    iVar1 = 7;
  }
  else if (unaff_r4 == pcRam2013ecd4) {
    iVar1 = 8;
  }
  else {
    if (unaff_r4 != pcRam2013ecfc) {
      FUN_0c130d20(3,0x2ccab964,0x2ccab8d0,0x2cdbaa60);
      return;
    }
    iVar1 = 9;
  }
  xfer_id(*unaff_r4);
  aod_alarm_cb();
  if (*(int *)(iVar1 * 0x28 + 0x2013eb98) != 0) {
    aod_alarm_cb();
  }
  *(undefined4 *)(iVar1 * 0x28 + 0x2013eba0) = 0;
  *(undefined4 *)(iVar1 * 0x28 + 0x2013ebb4) = 0;
  *(undefined4 *)(iVar1 * 0x28 + 0x2013eb94) = 0;
  *(undefined4 *)(iVar1 * 0x28 + 0x2013eb98) = 0;
  return;
}


