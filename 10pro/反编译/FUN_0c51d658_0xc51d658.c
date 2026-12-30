// FUN_0c51d658 @ 0xc51d658  (thumb)

void FUN_0c51d658(undefined4 param_1,undefined4 param_2,char *param_3)

{
  if (param_3 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbc5a30,0x2cbc57d0,0x2cd2d76c);
    return;
  }
  uRam200d87f0 = 5;
  if (*param_3 == 'e') {
    if ((cRam200d87f9 != '\0') && (iRam20118454 != 0)) {
      share_bt_state();
    }
    if (cRam200d87f8 == 'e') {
LAB_0c51d6a0:
      FUN_0c9d9860(0x220003);
      return;
    }
  }
  else if (cRam200d87f8 == *param_3) {
    if (cRam200d87f8 == 'f') goto LAB_0c51d6a0;
    FUN_0c130d20(3,0x2cbc5a58,0x2cbc57d0,0x2cd2d76c);
  }
  return;
}


