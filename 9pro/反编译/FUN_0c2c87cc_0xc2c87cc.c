// FUN_0c2c87cc @ 0xc2c87cc  (thumb)

void FUN_0c2c87cc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1debbc();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dc96f);
  }
  else {
    FUN_0c1b913a(iVar1,0x118);
    FUN_0c4291b4(iVar1);
    FUN_0c1c308a(iVar1,2,0);
    uVar2 = FUN_0c0645e0(0x2c6dacab);
    vibrate_custom_timer_cb(iVar1,uVar2);
    FUN_0c1bafe2(iVar1,2,0,0x12d);
    FUN_0c1c303a(iVar1,0xffaaaaaa,0);
  }
  return;
}


