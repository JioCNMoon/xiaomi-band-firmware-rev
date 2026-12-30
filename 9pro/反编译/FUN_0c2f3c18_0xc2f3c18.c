// FUN_0c2f3c18 @ 0xc2f3c18  (thumb)

void FUN_0c2f3c18(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    uVar1 = FUN_0c1bf09c();
    FUN_0c1ba638();
    FUN_0c1bbaba(uVar1,2);
    FUN_0c1baf58(uVar1,0xf0,0x27d1);
    FUN_0c1c309a(uVar1,0x24,0);
    FUN_0c1c2f4a(uVar1,0xf2,0);
    FUN_0c1c2f3a(uVar1,0xff333333,0);
    FUN_0c1c2faa(uVar1,1,0);
    FUN_0c1c2f9a(uVar1,0xff444444,0);
    FUN_0c1bafe2(uVar1,2,0,0x2c);
    ru_RU(uVar1,0x44,0xff000000,0);
    ru_RU(uVar1,0x45,0x19,0);
    ru_RU(uVar1,0x41,0,0);
    ru_RU(uVar1,0x42,0x32,0);
    ru_RU(uVar1,0x43,0,0);
    uVar1 = FUN_0c1debbc(uVar1);
    FUN_0c1baf58(uVar1,0xd0,0x27d1);
    FUN_0c434002(uVar1,10);
    FUN_0c2eee14(uVar1,0x200ca520,0xff,0);
    get_connect_state(uVar1,0);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1efff6(uVar1);
    vibrate_custom_timer_cb(uVar1,uVar2);
  }
  return;
}


