// FUN_0c2493b0 @ 0xc2493b0  (thumb)

void FUN_0c2493b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined *puStack_48;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  func_0x0c4349c0(auStack_4c,0,0x14);
  uStack_54 = 0x520000;
  uStack_50 = 0x2c6ac505;
  puStack_48 = &UNK_0c373b3d;
  FUN_0c46aa64(&uStack_54);
  (*(code *)*puRam200a1d40)(param_1,0);
  uRam200cc894 = param_2;
  iRam200cc8a8 = FUN_0c3be6a0(param_2);
  uRam200cc89c = FUN_0c3be6a0(param_2);
  if (iRam200cc8a8 != 0) {
    FUN_0c1c2784();
    iRam200cc8a8 = FUN_0c3be6a0(uRam200cc894);
  }
  FUN_0c1bba44(uRam200cc89c,1);
  FUN_0c1bbaba(iRam200cc8a8,1);
  uVar2 = FUN_0c1f1d6c(iRam200cc8a8,0x200a4f54);
  func_0x0c4349c0(auStack_34,0);
  puStack_38 = &UNK_0c2c92fd;
  puStack_24 = &UNK_0c2cb19d;
  uVar3 = FUN_0c0645e0(0x2c6ac52a);
  wrist_wear_status_init(uVar2,5,0,uVar3,0,&puStack_38,2);
  if (iRam200cc8a0 == 0) {
    iRam200cc8a0 = FUN_0c1f0478(uRam200cc89c);
  }
  watch_sport_swim_outdoor(iRam200cc8a0,uRam200cc89c,2,0,0xb5);
  if (*(short *)(iRam200cc8a0 + 0x2c) != 0) {
    FUN_0c1def2c(iRam200cc8a0,0x3c00 / (int)*(short *)(iRam200cc8a0 + 0x2c) & 0xffff);
  }
  FUN_0c1efff6(iRam200cc8a0);
  if (iRam200cc8a4 == 0) {
    iRam200cc8a4 = FUN_0c1debbc(uRam200cc89c);
  }
  osMessageQueueNew(iRam200cc8a4);
  FUN_0c1baf58(iRam200cc8a4,0x130,0x27d1);
  FUN_0c1c308a(iRam200cc8a4,2,0);
  iVar1 = iRam200cc8a4;
  uVar2 = FUN_0c0645e0(0x2c6ac547);
  vibrate_custom_timer_cb(iVar1,uVar2);
  FUN_0c2eee14(iRam200cc8a4,0x200c9c9c,0xe5,0);
  FUN_0c1c303a(iRam200cc8a4,0xffaaaaaa,0);
  get_connect_state(iRam200cc8a4,0);
  watch_sport_swim_outdoor(iRam200cc8a4,iRam200cc8a0,0xe,0,10);
  uRam200cc8ac = FUN_0c1bf09c(uRam200cc894);
  FUN_0c2f3a00();
  FUN_0c1bba44(uRam200cc8ac,1);
  return;
}


