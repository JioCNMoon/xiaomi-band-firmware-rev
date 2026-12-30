// FUN_0c2af770 @ 0xc2af770  (thumb)

void FUN_0c2af770(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c06b0e8(6,0x2c6d3b44,0x2c6d2b51,0x2c6d5084);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 10;
  bg_img_opa(0x30001,1,0);
  FUN_0c3ddc68(&uStack_2c);
  uVar4 = *puRam200ba298;
  uVar3 = FUN_0c0645e0(0x2c63baf5);
  miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar4,uVar3,0,0,0);
  uVar3 = FUN_0c1deba0(*puRam200ba298);
  FUN_0c1bafe2(uVar3,2,0,0x80);
  puVar1 = puRam200ba298;
  uVar4 = FUN_0c3beedc(*puRam200ba298);
  puVar1[0xc] = uVar4;
  FUN_0c1bafe2(puRam200ba298[0xc],2,0,0xe1);
  uVar5 = puRam200ba298[0xc];
  uVar4 = FUN_0c2f3b20(0x200ba284);
  FUN_0c3c8384(uVar5,uVar4,0x2c7af0ac,uRam200cf43c);
  uVar4 = FUN_0c1debbc(*puRam200ba298);
  FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
  FUN_0c1bafe2(uVar4,2,0,299);
  if (uRam200cf43c < 0x1a) {
    FUN_0c1c303a(uVar4,0xff00dcc7,0);
    uVar5 = FUN_0c0645e0(0x2c6d2b8f);
    vibrate_custom_timer_cb(uVar4,uVar5);
    uVar4 = 0x2c63bb0b;
  }
  else if (uRam200cf43c < 0x33) {
    FUN_0c1c303a(uVar4,0xffb0f314,0);
    uVar5 = FUN_0c0645e0(0x2c6d2bd5);
    vibrate_custom_timer_cb(uVar4,uVar5);
    uVar4 = 0x2c63bb37;
  }
  else if (uRam200cf43c < 0x51) {
    FUN_0c1c303a(uVar4,0xffffbb00,0);
    uVar5 = FUN_0c0645e0(0x2c6d2c19);
    vibrate_custom_timer_cb(uVar4,uVar5);
    uVar4 = 0x2c63bb62;
  }
  else {
    FUN_0c1c303a(uVar4,0xffff8a05,0);
    uVar5 = FUN_0c0645e0(0x2c6d2c65);
    vibrate_custom_timer_cb(uVar4,uVar5);
    uVar4 = 0x2c63bb91;
  }
  ingore_call_or_msg(uVar3,uVar4);
  uVar4 = *puRam200ba298;
  uVar3 = FUN_0c0645e0(0x2c63bbbe);
  puVar1 = puRam200ba298;
  uVar3 = FUN_0c2a4fc4(uVar4,uVar3,&UNK_0c32b1d9,0);
  puVar2 = puRam200ba298;
  puVar1[0xd] = uVar3;
  FUN_0c1baf58(puVar2[0xd],0x144,0x50);
  FUN_0c1bafe2(puRam200ba298[0xd],5,0,0xfffffffc);
  FUN_0c2af71c(1,uRam200cf43c);
  return;
}


