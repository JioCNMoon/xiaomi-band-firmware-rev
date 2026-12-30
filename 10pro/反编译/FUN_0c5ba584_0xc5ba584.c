// FUN_0c5ba584 @ 0xc5ba584  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ba584(void)

{
  int in_r3;
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  
  if (6 < in_r3) {
    iVar1 = 6;
    do {
      FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_r4 + 0x34));
  }
  FUN_0c130d20(4,0x2cbeeb98,0x2cbe9948,0x2cd3fd94);
  *(undefined4 *)(unaff_r7 + 0x128) = 0x70d05;
  *(undefined1 *)(unaff_r7 + 0xe0) = 0;
  *(undefined2 *)(unaff_r7 + 0xdc) = 0xd;
  func_0x0c4c8db0(unaff_r7 + 0x130,unaff_r7 + 0xdc,0x4c);
  FUN_0c9e5204(unaff_r7 + 0x128,0);
  if (unaff_r6 != 0) {
    aod_alarm_cb();
  }
  iVar1 = FUN_0c31ae94(0x2cbede74,0);
  FUN_0c130d20(4,0x2cbd8574,FUN_0c5ba350,0x2cd3fd20);
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cbeebec,0x2cbe9948,0x2cd3fd94);
    miwear_lyra_channel_send(0,0);
  }
  FUN_0c130d20(4,0x2cb8e950,FUN_0c5ba350,_FUN_0c5ba350);
  return;
}


