// FUN_0c202f60 @ 0xc202f60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c202f60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c693178,0x2c63be27,0x2c6947d4);
  FUN_0c3cca88(uRam200ca54c);
  FUN_0c3dcaec(0x2c6931f6);
  uVar1 = FUN_0c1ffbf8(uRam200ca774);
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,_FUN_0c203038);
  FUN_0c1bafe2(uVar2,2,0,0x55);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  FUN_0c1bafe2(uVar2,2,0,0xb9);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c693191);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar2 = FUN_0c0645e0(0x2c6931a5);
  uVar2 = FUN_0c20295c(uVar1,2,0xff07c160,uVar2);
  FUN_0c1bafe2(uVar2,2,0,0x134);
  close_sync_timer(uVar2,&UNK_0c27fc4d,7,0);
  uVar2 = FUN_0c0645e0(0x2c693165);
  uVar1 = FUN_0c20295c(uVar1,2,0xff1a1a1a,uVar2);
  close_sync_timer(uVar1,&UNK_0c285e89,7,0);
  return;
}


