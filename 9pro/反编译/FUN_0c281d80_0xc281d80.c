// FUN_0c281d80 @ 0xc281d80  (thumb)

void FUN_0c281d80(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  
  if (in_r3 == 0) {
    FUN_0c1bbaba(uRam200ce6a0,1);
    uVar1 = uRam200ce6a0;
    uVar2 = FUN_0c0645e0(0x2c6c0a05);
    vibrate_custom_timer_cb(uVar1,uVar2);
  }
  return;
}


