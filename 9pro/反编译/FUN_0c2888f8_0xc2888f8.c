// FUN_0c2888f8 @ 0xc2888f8  (thumb)

void FUN_0c2888f8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  uint unaff_r6;
  
  iVar3 = unaff_r4 + 0x18a;
  FUN_0c1c309a(unaff_r6 >> 0x10);
  FUN_0c1baf58(iVar3,0x144,0x50);
  FUN_0c1bafe2(iVar3,5,0,0xfffffffc);
  FUN_0c434f20(iVar3);
  FUN_0c1c2f3a(iVar3,0xff222222,0);
  close_sync_timer(iVar3,&UNK_0c301f0d,7,0);
  uVar1 = FUN_0c1debbc(iVar3);
  FUN_0c1efff6();
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c6c0ef5);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uRam200ce158 = 1;
  return;
}


