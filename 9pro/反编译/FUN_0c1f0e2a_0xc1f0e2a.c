// FUN_0c1f0e2a @ 0xc1f0e2a  (thumb)

void FUN_0c1f0e2a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  FUN_0c3bdaba(param_1,0xff333333);
  FUN_0c1bafe2();
  close_sync_timer();
  uVar1 = lv_led(*unaff_r6);
  FUN_0c3bda96(uVar1,0x2c689de2);
  FUN_0c1baf58(uVar1,0xa0,0x50);
  FUN_0c3bdaba(uVar1,0xff277af7);
  FUN_0c1bafe2(uVar1,6,0xfffffffa,0xfffffffc);
  if (unaff_r5 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 5;
  }
  close_sync_timer(uVar1,&UNK_0c270ec1,7,uVar2);
  return;
}


