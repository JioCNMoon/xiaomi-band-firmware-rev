// FUN_0c835a10 @ 0xc835a10  (thumb)

void FUN_0c835a10(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)func_0x0c597408();
  if (pcVar1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb30a0,0x2ccb1358,0x2cded8c0);
  }
  else if (*pcVar1 == '\x01') {
    FUN_0ca4ef40(6,0,0x2ccb30c4,0x2ccb1358,0x2cded8c0,*(undefined4 *)(pcVar1 + 4));
    if (iRam20115bb0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c835aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20115bb0 + 0x128))(iRam20115bb0,pcVar1[0xc]);
      return;
    }
  }
  else if (*pcVar1 == '\x02') {
    FUN_0ca4ef40(6,0,0x2ccb30f0,0x2ccb1358,0x2cded8c0,*(undefined4 *)(pcVar1 + 4));
    if (iRam20115bac != 0) {
      (**(code **)(iRam20115bac + 300))(iRam20115bac,*(undefined4 *)(pcVar1 + 0x10));
    }
    if (iRam20115bc4 != 0) {
      (*pcRam200eadf8)(*(undefined4 *)(iRam20115bc4 + 0x14));
    }
    if (cRam20115be0 != -1) {
                    /* WARNING: Could not recover jumptable at 0x0c835a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200eadf8)(*(undefined4 *)(iRam20115bd4 + 0x14));
      return;
    }
  }
  return;
}


