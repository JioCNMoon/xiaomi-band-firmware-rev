// FUN_0c2befac @ 0xc2befac  (thumb)

void FUN_0c2befac(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) == 0x6041) {
      FUN_0c1c2f3a(param_2,0xff222224);
    }
    else {
      FUN_0c1c2f3a(param_2,0xff33e5b0);
      set_time_label(param_2,0xff26d6c0,0);
      FUN_0c1c2f6a(param_2,1,0);
    }
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0);
    iVar1 = FUN_0c1debbc(param_2);
    if (iVar1 == 0) {
      uVar7 = 0x2c6d7f07;
    }
    else {
      FUN_0c2eee14(iVar1,0x200cdb20,0xff,0);
      FUN_0c1bafe2(iVar1,1,0x10,6);
      iVar2 = FUN_0c1debbc(param_2);
      if (iVar2 == 0) {
        uVar7 = 0x2c6d7f17;
      }
      else {
        FUN_0c2eee14(iVar2,0x200ca510,0xff,0);
        uVar7 = FUN_0c0645e0(0x2c6d7f1c);
        vibrate_custom_timer_cb(iVar2,uVar7);
        watch_sport_swim_outdoor(iVar2,iVar1,0x13,2,0xc);
        iVar3 = FUN_0c1debbc(param_2);
        if (iVar3 == 0) {
          uVar7 = 0x2c69ff2f;
        }
        else {
          FUN_0c2eee14(iVar3,0x200c9ca4,0xcc,0);
          uVar7 = FUN_0c0645e0(0x2c6cfbad);
          vibrate_custom_timer_cb(iVar3,uVar7);
          FUN_0c1bafe2(iVar3,3,0xfffffff0,0x14);
          iVar3 = FUN_0c1debbc(param_2);
          if (iVar3 == 0) {
            uVar7 = 0x2c6d7f2b;
          }
          else {
            FUN_0c2eee14(iVar3,0x200ca520,0x99,0);
            uVar7 = FUN_0c0645e0(0x2c6d7b80);
            vibrate_custom_timer_cb(iVar3,uVar7);
            FUN_0c1bafe2(iVar3,1,0x11,0x85);
            iVar3 = FUN_0c3c8430(param_2);
            if (iVar3 == 0) {
              uVar7 = 0x2c65cac2;
            }
            else {
              FUN_0c1baf58(iVar3,0x11c,0x2e);
              FUN_0c434d78(iVar3);
              FUN_0c1c2f4a(iVar3,0x4c,0);
              uVar7 = FUN_0c1deba0(param_2);
              FUN_0c1baf42(uVar7,0x10,0xb2);
              if (*(int *)(param_1 + 4) == 0x6041) {
                FUN_0c1c2f3a(iVar3,0xff383838,0);
                uVar5 = 0xff2dd8c3;
              }
              else {
                FUN_0c1c2f3a(iVar3,0xffffffff,0);
                uVar5 = 0xffffffff;
              }
              FUN_0c1c2f3a(iVar3,uVar5,0x20000);
              FUN_0c1c309a(iVar3,5,0);
              FUN_0c1c309a(iVar3,2,0x20000);
              FUN_0c1dbc78(iVar3,0,0x78);
              FUN_0c1bafe2(iVar3,2,0,0xb2);
              FUN_0c1bbaba(iVar3,2);
              iVar4 = FUN_0c1deba0(param_2);
              if (iVar4 == 0) {
                uVar7 = 0x2c7a2240;
              }
              else {
                if (*(int *)(param_1 + 4) == 0x6041) {
                  ingore_call_or_msg(iVar4,0x2c6d7f3a);
                  uVar5 = 0x2c6d7f5c;
                }
                else {
                  ingore_call_or_msg(iVar4,0x2c6d7f8e);
                  uVar5 = 0x2c6d7fb6;
                }
                ingore_call_or_msg(uVar7,uVar5);
                FUN_0c1bafe2(iVar4,1,0xf4,0xae);
                iVar4 = FUN_0c1debbc(param_2);
                if (iVar4 == 0) {
                  uVar7 = 0x2c67cea1;
                }
                else {
                  FUN_0c2eee14(iVar4,0x200c9ca4,0xcc,0);
                  vibrate_custom_timer_cb(iVar4,0x2c6797c4);
                  FUN_0c1bafe2(iVar4,1,0x10,0xee);
                  iVar4 = FUN_0c1debbc(param_2);
                  if (iVar4 != 0) {
                    FUN_0c2eee14(iVar4,0x200c9ca4,0xcc,0);
                    vibrate_custom_timer_cb(iVar4,0x2c6547ab);
                    FUN_0c1bafe2(iVar4,1,0xed);
                    goto LAB_0c2bf21c;
                  }
                  uVar7 = 0x2c6d7fe8;
                }
              }
            }
          }
        }
      }
    }
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d981f,uVar7);
  }
  else {
    iVar1 = FUN_0c1c073c(param_2,0,iVar1);
    iVar2 = FUN_0c1c073c(param_2,1);
    iVar3 = FUN_0c1c073c(param_2,4);
LAB_0c2bf21c:
    check_support_language(iVar1,0x2c7af0ac,uRam200cfe80);
    watch_sport_swim_outdoor(iVar2,iVar1,0x13,2,0xe);
    uVar6 = uRam200cfe80 & 0xffff;
    if (0x77 < uVar6) {
      uVar6 = 0x78;
    }
    FUN_0c1dbc38(iVar3,uVar6,0);
  }
  return;
}


