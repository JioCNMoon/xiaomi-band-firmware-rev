// FUN_0c59b804 @ 0xc59b804  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59b804(undefined4 *param_1,int param_2)

{
  aod_alarm_cb(*param_1);
  aod_alarm_cb(param_1);
  if (param_2 != 0) {
    FUN_0c130d20(6,_FUN_0c59b8b4,0x2cbe3f14,0x2cd3d48c);
    return;
  }
  if (cRam2011f04c != '\0') {
    uRam2011f064 = 4;
    if (iRam2011f050 != 0) {
      func_0x0c4c9490(uRam2011f054,0x2cbe4770);
      func_0x0c4c91b0(uRam2011f060,1);
    }
    FUN_0c130d20(6,0x2cbe4788,0x2cbe3f14,0x2cd3d48c);
    return;
  }
  uRam2011f064 = 5;
  if (iRam2011f050 != 0) {
    func_0x0c4c9490(uRam2011f054,0x2cbe47a0);
    func_0x0c4c91b0(uRam2011f060,1);
  }
  FUN_0c31ae44(0x2cbe4634,1);
  FUN_0c130d20(6,0x2cbe47b0,0x2cbe3f14,0x2cd3d48c);
  (*pcRam200eb6f0)(0);
  return;
}


