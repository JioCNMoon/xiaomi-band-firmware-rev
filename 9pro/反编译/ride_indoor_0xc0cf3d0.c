// ride_indoor @ 0xc0cf3d0  (thumb)

uint ride_indoor(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_38;
  
  FUN_0c0a16cc(0x2c6393c6);
  FUN_0c0a16cc(0x2c6393e0);
  FUN_0c0a16cc(0x2c6393fd);
  FUN_0c0a16cc(0x2c63941e);
  FUN_0c0a16cc(0x2c63943f);
  FUN_0c0a16cc(0x2c639460);
  FUN_0c0a16cc(0x2c639480);
  FUN_0c0a16cc(0x2c63949d);
  FUN_0c0a16cc(0x2c6394ba);
  FUN_0c0a16cc(0x2c6394d7);
  FUN_0c0a16cc(0x2c6394eb);
  FUN_0c0a16cc(0x2c6394ff);
  FUN_0c0a16cc(0x2c639513);
  FUN_0c0a16cc(0x2c639527);
  FUN_0c0a16cc(0x2c63953b);
  FUN_0c0a16cc(0x2c63954f);
  FUN_0c0a16cc(0x2c639563);
  FUN_0c0a16cc(0x2c639577);
  FUN_0c0a16cc(0x2c63958b);
  FUN_0c0a16cc(0x2c63959f);
  FUN_0c0a16cc(0x2c6395b3);
  FUN_0c0a16cc(0x2c6395c7);
  FUN_0c0a16cc(0x2c6395db);
  FUN_0c0a16cc(0x2c6395ef);
  FUN_0c0a16cc(0x2c639603);
  FUN_0c0a16cc(0x2c639617);
  FUN_0c0a16cc(0x2c63962b);
  FUN_0c0a16cc(0x2c63963f);
  FUN_0c0a16cc(0x2c639653);
  FUN_0c0a16cc(0x2c639667);
  FUN_0c0a16cc(0x2c63967b);
  FUN_0c0a16cc(0x2c63968f);
  FUN_0c0a16cc(0x2c6396a3);
  FUN_0c0a16cc(0x2c6396b7);
  FUN_0c0a16cc(0x2c6396cb);
  FUN_0c0a16cc(0x2c6396df);
  FUN_0c0a16cc(0x2c6396f3);
  FUN_0c0a16cc(0x2c639707);
  FUN_0c0a16cc(0x2c639727);
  FUN_0c0a16cc(0x2c639747);
  FUN_0c0a16cc(0x2c639767);
  FUN_0c0a16cc(0x2c639787);
  FUN_0c0a16cc(0x2c6397a7);
  FUN_0c0a16cc(0x2c6397c7);
  FUN_0c0a16cc(0x2c6397e7);
  FUN_0c0a16cc(0x2c639807);
  FUN_0c0a15d8(0x2c7d0bdf);
  FUN_0c0a15d8(0x2c5e441e);
  iVar1 = FUN_0c2ffc74(0x2c5e441e,auStack_50);
  if (iVar1 == 0) {
    uVar3 = iStack_48 * iStack_38;
    if (uVar3 <= param_1 + 0x500000U) {
      FUN_0c0a1894(0x2c63af8d,0x2c63af09);
      FUN_0c0a1894(0x2c5dcb6e,0);
      FUN_0c2ffc74(0x2c5e441e,auStack_50);
      uVar3 = iStack_48 * iStack_38;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c639849,*puVar2,uVar3 >> 10);
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c639827,*puVar2,iVar1);
    uVar3 = 0;
  }
  return uVar3;
}


