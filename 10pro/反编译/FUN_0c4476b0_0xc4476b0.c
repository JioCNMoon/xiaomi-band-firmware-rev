// FUN_0c4476b0 @ 0xc4476b0  (thumb)

void FUN_0c4476b0(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb975c0,0x2cb9720c,0x2cd1f0c0,in_r3);
  iVar1 = iRam2010ff2c;
  if (iRam2010ff2c != 0) {
    FUN_0c130d20(6,0x2cb9744c,0x2cb9720c,0x2cd1f0b0,in_r3);
    if (*(short *)(iRam2010ff2c + 8) != 0) {
      iVar2 = 0;
      do {
        aod_alarm_cb(*(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar2 * 0x20 + 8));
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(iRam2010ff2c + 8));
    }
    aod_alarm_cb(*(undefined4 *)(iVar1 + 0xc));
    aod_alarm_cb(iVar1);
    iRam2010ff2c = 0;
  }
  iVar1 = iRam2010ff28;
  if (iRam2010ff28 != 0) {
    FUN_0c130d20(6,0x2cb975dc,0x2cb9720c,0x2cd1f0a4,in_r3);
    aod_alarm_cb(*(undefined4 *)(iVar1 + 0x10));
    aod_alarm_cb(iRam2010ff28);
    iRam2010ff28 = 0;
  }
  if ((int)uRam2010ff40 != 0 || uRam2010ff40._4_4_ != 0) {
    FUN_0c4480e0();
  }
  if (iRam2010ff38 != 0 || iRam2010ff3c != 0) {
    FUN_0c4480e0();
  }
  uRam2010ff40 = 0;
  uRam2010ff20 = 0;
  iRam2010ff28 = 0;
  uRam2010ff14 = 0;
  uRam2010ff30 = 0;
  FUN_0c130d20(6,0x2cb97600,0x2cb9720c,0x2cd1f0c0);
  FUN_0c9e5184(uRam2010ff50);
  FUN_0c9e5184(uRam2010ff54);
  return;
}


