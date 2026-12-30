// FUN_0c47ad10 @ 0xc47ad10  (thumb)

void FUN_0c47ad10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c79bdcd);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x115);
  pcVar3 = *(code **)(iRam200a1de8 + 0x24);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x24);
  (*pcVar3)(0x1d);
  FUN_0c473de8();
  return;
}


