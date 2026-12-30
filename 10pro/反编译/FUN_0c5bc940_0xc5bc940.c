// FUN_0c5bc940 @ 0xc5bc940  (thumb)

void FUN_0c5bc940(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r5;
  int unaff_r7;
  uint uStack00000000;
  
  uStack00000000 = param_2;
  FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124);
  if (*unaff_r5 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r5[1] != 0) {
    aod_alarm_cb();
  }
  if (unaff_r5[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  FUN_0c5b15ac();
  FUN_0c67cc08(0);
  if (*(int *)(unaff_r7 + 8) == 0) {
    FUN_0c31a910(0x2cbef894);
  }
  else {
    uVar2 = (uint)*(byte *)(unaff_r7 + 0x13);
    uStack00000000 = uVar2;
    FUN_0c130d20(4,0x2cbef878,0x2cbe9948,0x2cd40124);
    uVar1 = FUN_0c31afe0(0x2cbef894,0);
    if (uVar2 == uVar1) {
      FUN_0c130d20(4,0x2cbef8ac,0x2cbe9948,0x2cd40124);
    }
    else {
      FUN_0c67ccd4(uVar2);
    }
  }
  if (cRam20120136 != '\0') {
    cRam20120136 = '\0';
    FUN_0c981584(0x2bffef,0);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd40124);
  return;
}


