// FUN_0c435844 @ 0xc435844  (thumb)

void FUN_0c435844(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r10;
  
  if ((param_4 < 7) || (*(int *)(unaff_r7 + 0x30) != 0)) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0x22;
  }
  FUN_0c1bafe2(param_1,1,0x54,uVar1);
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0xc9,0x30);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar1 = FUN_0c0645e0(*(undefined4 *)(unaff_r10 * 4 + 0x2c7700ac));
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x28),1,0);
  FUN_0c2eee14(*(undefined4 *)(unaff_r4 + 0x28),0x200c90a8,0xff,0);
  return;
}


