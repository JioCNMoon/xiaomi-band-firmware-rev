// FUN_0c67b1b4 @ 0xc67b1b4  (thumb)

void FUN_0c67b1b4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c65dfe0();
  if (iVar1 == 0) {
    if (iRam20128d48 != 0) {
      FUN_0c65de70();
      aod_alarm_cb(iRam20128d48);
      iRam20128d48 = 0;
    }
    iVar1 = FUN_0c31ae94(0x2cbede74,0);
    if (iVar1 == 1) {
      FUN_0c67a724(0);
    }
    FUN_0c31ae44(0x2cbaa154,0);
    uRam20128b30 = 0;
    uRam20128d65 = 0;
  }
  return;
}


