// osSemaphoreCreate @ 0xc43c028  (thumb)

void osSemaphoreCreate(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int unaff_r7;
  
  FUN_0c1bafe2();
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 4) = 0x100;
  iVar1 = miwear_sar_fsm_recv_start_cb(unaff_r7 + 8,unaff_r7 + 4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c1debbc();
    FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
    FUN_0c1b913a(uVar2,0x144);
    uVar3 = FUN_0c0645e0(0x2c76f687);
    check_support_language(uVar2,0x2c64bb12,uVar3);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1bafe2(uVar2,2,0,0x192);
    get_connect_state(uVar2,3);
    uVar2 = FUN_0c1bf09c();
    FUN_0c1bbaba(uVar2,0x10);
    uVar3 = async_cb();
    FUN_0c1c2f3a(uVar2,uVar3,0);
    FUN_0c1c2f4a(uVar2,0xff,0);
    FUN_0c1c2faa(uVar2,0,0);
    FUN_0c1c309a(uVar2,0x10,0);
    FUN_0c1baf58(uVar2,0x10e);
    FUN_0c1bafe2(uVar2,2,0,0x68);
    uVar3 = async_cb();
    uVar4 = FUN_0c1c13a8();
    uVar2 = FUN_0c1c9738(uVar2,0xf0,uVar4,uVar3);
    FUN_0c435086(uVar2,0xff);
    FUN_0c1bafe2(uVar2,9,0,0);
    FUN_0c1ca570(uVar2,unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c1c2f9a(uVar2,uVar3,0);
    FUN_0c1c2faa(uVar2,0,0);
  }
  else {
    FUN_0c06b0e8(3,0x2c76f653,0x2c68a8b2,0x2c76fbe0);
  }
  return;
}


