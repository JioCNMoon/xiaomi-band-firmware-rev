// FUN_0c283454 @ 0xc283454  (thumb)

void FUN_0c283454(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  if (iRam200ce154 != 0) {
    FUN_0c1d8698();
    iRam200ce154 = 0;
  }
  uVar1 = uRam200ce6a0;
  uVar2 = FUN_0c0645e0(0x2c6c0a05);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c06b0e8(6,0x2c6c11ff,0x2c624167,0x2c6c35a9,in_r3);
  return;
}


