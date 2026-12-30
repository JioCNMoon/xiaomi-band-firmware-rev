// FUN_0c2c8414 @ 0xc2c8414  (thumb)

void FUN_0c2c8414(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_3 + 0x24);
  if (iVar7 - 2U < 8) {
    FUN_0c06b0e8(6,0x2c6dabcb,0x2c6dab2f,0x2c6dcc47,iVar7);
    FUN_0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c6dcc47);
  }
  else if (iVar7 - 0xbU < 0x31) {
    FUN_0c06b0e8(6,0x2c6dabea,0x2c6dab2f,0x2c6dcc47,iVar7);
    uVar1 = FUN_0c1debbc(param_2);
    FUN_0c2eee14(uVar1,0x200ce694,0xff,0);
    FUN_0c1baf58(uVar1,0x130,0x5f);
    check_support_language
              (uVar1,0x2c6dac0c,*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c));
    FUN_0c1c308a(uVar1,2,0);
    uVar2 = FUN_0c1debbc(param_2);
    FUN_0c4336dc();
    FUN_0c1baf58(uVar2,0x130,0x30);
    uVar3 = FUN_0c0645e0(0x2c6dac12);
    uVar4 = *(undefined4 *)(param_3 + 0x10);
    uVar6 = *(undefined4 *)(param_3 + 0x14);
    check_support_language(uVar2,0x2c6dac1e,uVar3);
    FUN_0c1c308a(uVar2,2,0);
    iVar7 = FUN_0c1debbc(param_2);
    FUN_0c2eee14(iVar7,0x200c9098,0xff,0,uVar4,uVar6);
    FUN_0c1baf58(iVar7,0x130,0x20);
    uVar3 = FUN_0c0645e0(0x2c6dac26);
    vibrate_custom_timer_cb(iVar7,uVar3);
    FUN_0c1c308a(iVar7,2,0);
    FUN_0c1bafe2(iVar7,2,0,0x169);
    FUN_0c1c303a(iVar7,0xffffa900,0);
    uVar3 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar3,0x2c6da22c);
    iVar5 = FUN_0c4865bc(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),0,
                         0x40240000);
    if (iVar5 == 0) {
      FUN_0c1bafe2(uVar1,2,0,0xea);
      FUN_0c1bafe2(uVar2,2,0,0x149);
      FUN_0c1bafe2(uVar3,2,0,0x5a);
      FUN_0c1bba44(iVar7,1);
    }
    else {
      FUN_0c1bafe2(uVar1,2,0,0xda);
      FUN_0c1bafe2(uVar2,2,0,0x139);
      FUN_0c1bafe2(uVar3,2,0,0x4a);
      if (*(int *)(iVar7 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar7,1);
      }
    }
  }
  else if (iVar7 - 0x3dU < 0x27) {
    FUN_0c06b0e8(6,0x2c6dac3a,0x2c6dab2f,0x2c6dcc47,iVar7);
    FUN_0c2c4f88(param_2);
    uVar1 = FUN_0c1debbc(param_2);
    uVar2 = FUN_0c0645e0(0x2c6dac5b);
    check_support_language(uVar1,0x2c64bb12,uVar2);
    close_audio_opus(uVar1);
    FUN_0c1baf58(uVar1,0x130,0x30);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1bafe2(uVar1,2,0,0x124);
  }
  FUN_0c06b0e8(6,0x2c6a2084,0x2c6dab2f,0x2c6dcd2f);
  return;
}


