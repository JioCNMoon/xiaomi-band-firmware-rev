// FUN_0c27a078 @ 0xc27a078  (thumb)

void FUN_0c27a078(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam200cdea8 != 0) {
    FUN_0c1c2784();
    iRam200cdea8 = 0;
  }
  iRam200cdea8 = FUN_0c3be6a0(uRam200cdec8);
  FUN_0c1bbaba(iRam200cdea8,1);
  uVar1 = FUN_0c1bf09c(iRam200cdea8);
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  FUN_0c1c2f3a(uVar1,0xff000000,0);
  FUN_0c1c2f4a(uVar1,0xff,0);
  uVar2 = FUN_0c1f0478(uVar1);
  FUN_0c1bafe2(uVar2,2,0,0x82);
  FUN_0c1f041c(uVar2);
  if (iRam200cdfc0 == 0) {
    iRam200cdfc0 = FUN_0c3cce60(0xe0000006,0x2c6a9b56);
  }
  FUN_0c3ce890(iRam200cdfc0);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  FUN_0c1b913a(uVar1,0x16e);
  uVar2 = FUN_0c0645e0(0x2c6a9b65);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xd0);
  if (iRam200cded4 == 0) {
    iRam200cded4 = FUN_0c1da288(0xc2f9fa9,1000);
  }
  return;
}


