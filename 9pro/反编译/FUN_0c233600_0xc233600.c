// FUN_0c233600 @ 0xc233600  (thumb)

void FUN_0c233600(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  vibrate_custom_timer_cb(param_1,unaff_r7 + 0x14);
  uVar1 = FUN_0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar2 = 0x2c6a3511;
  }
  else {
    uVar2 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,1,0xe3,0x91);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2aea5d,7,1);
  FUN_0c1f0008();
  return;
}


