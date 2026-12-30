// FUN_0c549f18 @ 0xc549f18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c549f18(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbd1ab0,0x2cbd229c,0x2cd35c98);
  if (iRam2011ab1c != 0) {
    aod_alarm_cb();
    iRam2011ab1c = 0;
  }
  getEventCallbacks();
  iVar1 = iRam2011a33c;
  uRam2011a3a8 = 0;
  uRam2011a4a4 = 0;
  uRam200da368 = 0xffffffff;
  uRam2011a3a4 = 0;
  *_FUN_0c549ff0 = 0;
  uRam2011a323 = 0;
  if (iVar1 != 0) {
    func_0x0c4c8c08();
    iRam2011a33c = 0;
  }
  if (iRam2011a340 != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c4c8980(0x2011a328,0,0x7c);
  FUN_0c548d60(0);
  FUN_0c549568(0);
  FUN_0c7a063c(&UNK_0c60a335,0);
  if (iRam2011a4a8 != 0) {
    func_0x0c4c8c08();
    iRam2011a4a8 = 0;
  }
  iVar1 = FUN_0c131664(0);
  if ((iRam2011ad48 != 0 || iRam2011ad4c != 0) && (1 < iVar1 - iRam2011ad48)) {
    FUN_0c9e43b4(0x2cbd19c4);
    return;
  }
  return;
}


