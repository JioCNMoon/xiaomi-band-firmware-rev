// FUN_0c63dadc @ 0xc63dadc  (thumb)

undefined4 FUN_0c63dadc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  FUN_0c130d20(6,0x2cc0f064,param_3,param_4,param_4);
  iVar1 = FUN_0c135784(0x2cc0f078,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc0f090,0x2cc0f078);
  }
  else {
    iVar1 = FUN_0c135784(0x2cb60edc,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1105e8(0x2cc0f078,0x1c0);
    }
    else {
      iVar1 = FUN_0c1105e8(0x2cb60edc,0x1c0);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cc0f0ac,0x2cb60edc,iVar1,param_4);
        goto LAB_0c63dafc;
      }
      iVar1 = FUN_0c1105e8(0x2cc0f078,0x1c0);
    }
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cc0f0d0,0x2cc0f078);
    }
    else {
      FUN_0c130d20(3,0x2cc0f0ac,0x2cc0f078,iVar1);
    }
  }
LAB_0c63dafc:
  puVar2 = (undefined1 *)screen_init(0x5c);
  iVar1 = FUN_0c31adb0(0x2cd492e4,puVar2,0);
  if (iVar1 < 0) {
    uRam200def30 = 0;
    aod_alarm_cb(puVar2);
    return 0;
  }
  uRam200def30 = *puVar2;
  FUN_0c130d20(6,0x2cc0f0f0);
  aod_alarm_cb(puVar2);
  return 0;
}


