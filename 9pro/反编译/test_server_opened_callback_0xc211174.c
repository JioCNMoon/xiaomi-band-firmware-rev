// test_server_opened_callback @ 0xc211174  (thumb)

void test_server_opened_callback(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int in_stack_00000100;
  
  if (in_stack_00000100 == 0) {
    FUN_0c06b0e8(3,0x2c697eda,0x2c697ecc,0x2c6995ab);
  }
  else {
    iVar1 = FUN_0c1f08c0(in_stack_00000100);
    iVar2 = interconnect_state_clear();
    if (iVar2 == 0) {
      uVar3 = FUN_0c1deba0(iVar1);
      uVar4 = FUN_0c1debbc(iVar1);
      uVar5 = FUN_0c1debbc(iVar1);
      uVar6 = FUN_0c20f6e8(iVar1,0x2c697a2d);
      uVar7 = FUN_0c20f6e8(iVar1,0x2c697a53);
      ingore_call_or_msg(uVar3,0x2c697a09);
      FUN_0c1efff6(uVar3);
      close_sync_timer(uVar3,&UNK_0c28ebb5,0x23,0);
      FUN_0c1b913a(uVar4,0xb2);
      get_connect_state(uVar4,3);
      FUN_0c1c308a(uVar4,1,0);
      FUN_0c2eee14(uVar4,0x200c9098,0xff,0);
      FUN_0c1c303a(uVar4,0xff277af7,0);
      uVar3 = FUN_0c0645e0(0x2c69767f);
      vibrate_custom_timer_cb(uVar4,uVar3);
      FUN_0c1bafe2(uVar4,1,0x1c,0x10);
      FUN_0c2eee14(uVar5,0x200cab94,0xff,0);
      check_support_language(uVar5,0x2c698dc6,0,0,0);
      uVar3 = FUN_0c1c13a8();
      FUN_0c1c303a(uVar5,uVar3,0);
      FUN_0c1bafe2(uVar5,2,0,0x2d);
      FUN_0c06b0e8(6,0x2c697ef0,0x2c697ecc,0x2c6995ab);
      FUN_0c1bafe2(uVar6,5,0,0xfffffff1);
      FUN_0c1bafe2(uVar7,4,0x16,0xfffffff1);
      FUN_0c1bba44(uVar7,1);
      close_sync_timer(uVar6,&UNK_0c296865,7,iVar1);
      close_sync_timer(uVar7,&UNK_0c2910fd,7,iVar1);
    }
    if (iRam200cabf8 == 0) {
      iRam200cabf8 = FUN_0c1da288(&UNK_0c296759,10,iVar1);
    }
    *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    if (iVar1 != 0) {
      uVar3 = FUN_0c1c073c(iVar1,1);
      uVar4 = FUN_0c1c073c(iVar1,2);
      uVar5 = FUN_0c1c073c(iVar1,3);
      uVar6 = FUN_0c1c073c(iVar1,4);
      uVar7 = FUN_0c0645e0(0x2c69767f);
      vibrate_custom_timer_cb(uVar3,uVar7);
      FUN_0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
      if (cRam200b9718 == '\0') {
        FUN_0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
        FUN_0c1bba44(uVar6,1);
        FUN_0c1bbaba(uVar5,1);
        FUN_0c3bda96(uVar5,0x2c697a2d);
        FUN_0c1bafe2(uVar5,5,0,0xfffffff1);
        check_support_language(uVar4,0x2c698dc6,0,0,0);
        uVar3 = extraout_r1;
      }
      else {
        FUN_0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
        FUN_0c1bbaba(uVar6,1);
        FUN_0c1bbaba(uVar5,1);
        FUN_0c1bafe2(uVar6,4,0x16,0xfffffff1);
        FUN_0c1bafe2(uVar5,6,0xffffffea,0xfffffff1);
        if (cRam200b9718 == '\x01') {
          FUN_0c3bda96(uVar5,0x2c697a77);
          *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
          FUN_0c1d86bc();
          uVar3 = extraout_r1_00;
        }
        else {
          FUN_0c3bda96(uVar5,0x2c697a2d);
          uVar3 = extraout_r1_01;
        }
      }
      FUN_0c473f98(uVar4,uVar3,uRam200ba070,uRam200ba074,uRam200ba078);
    }
    FUN_0c1f0008(iVar1);
  }
  return;
}


