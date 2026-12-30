// FUN_0c5ba4ec @ 0xc5ba4ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ba4ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  uint uStack00000004;
  
  uStack00000004 = param_4;
  FUN_0c130d20(param_1,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
  if (2 < *(int *)(unaff_r4 + 0x34)) {
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x3c);
    FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
    if (3 < *(int *)(unaff_r4 + 0x34)) {
      uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x3e);
      FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
      if (4 < *(int *)(unaff_r4 + 0x34)) {
        uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x40);
        FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
        if (5 < *(int *)(unaff_r4 + 0x34)) {
          uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x42);
          FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
          if (6 < *(int *)(unaff_r4 + 0x34)) {
            iVar1 = 6;
            iVar2 = unaff_r4;
            do {
              uStack00000004 = (uint)*(byte *)(iVar2 + 0x44);
              FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
              iVar1 = iVar1 + 1;
              iVar2 = iVar2 + 2;
            } while (iVar1 < *(int *)(unaff_r4 + 0x34));
          }
        }
      }
    }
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
  iVar2 = FUN_0c31ae94(0x2cbede74,0);
  FUN_0c130d20(4,0x2cbd8574,FUN_0c5ba350,0x2cd3fd20);
  if (iVar2 != 0) {
    FUN_0c130d20(4,0x2cbeebec,0x2cbe9948,0x2cd3fd94);
    miwear_lyra_channel_send(0,0);
  }
  FUN_0c130d20(4,0x2cb8e950,FUN_0c5ba350,_FUN_0c5ba350);
  return;
}


