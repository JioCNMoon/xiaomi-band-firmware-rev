// FUN_0c67a724 @ 0xc67a724  (thumb)

void FUN_0c67a724(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cc1b7b8,0x2cd52794,param_4,param_4);
  if (iRam20128d20 != 0) {
    aod_alarm_cb();
  }
  iRam20128d20 = 0;
  if (iRam20128d1c != 0) {
    aod_alarm_cb();
  }
  iRam20128d1c = 0;
  if (iRam20128d14 != 0) {
    aod_alarm_cb();
  }
  iRam20128d14 = 0;
  if (iRam20128d18 != 0) {
    aod_alarm_cb();
  }
  iRam20128d18 = 0;
  if (iRam20128d24 != 0) {
    aod_alarm_cb();
  }
  iRam20128d24 = 0;
  if (cRam20128d64 != '\0') {
    evt_sendconfirm(0x20128d2c);
    Bd_BB(0x20128d2c);
    evt_sendconfirm(0x20128d38);
    Bd_BB(0x20128d38);
    FUN_0c1450b4(uRam20128d10);
  }
  uRam20128d0d = 0;
  uRam20128d62 = 0;
  cRam20128d64 = 0;
  uRam20128d28 = 0;
  uRam20128d60 = 0;
  if (puRam20128d48 != (undefined4 *)0x0) {
    *puRam20128d48 = &UNK_0c736941;
    FUN_0c65de44();
  }
  puRam20128d08 = &UNK_0c7363c5;
  FUN_0c65db3c(0x20128d08,1,0);
  uRam20128d0c = 0;
  if (param_1 == 0) {
    FUN_0c31ae44(0x2cbede74,0);
  }
  FUN_0c31af80(0x2cbede8c,0);
  FUN_0c31ad64(0x2cbef934,0);
  FUN_0c31ad64(0x2cbef954,0);
  FUN_0c31ad64(0x2cbef974,0);
  FUN_0c31ad64(0x2cbef990,0);
  uRam20128d44 = 0;
  return;
}


