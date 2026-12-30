// FUN_0c2bf2e8 @ 0xc2bf2e8  (thumb)

void FUN_0c2bf2e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c1c2f3a(param_2,0xff000000,0);
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0,0);
    FUN_0c1c309a(param_2,0,0);
    iVar1 = FUN_0c1deba0(param_2);
    if (iVar1 == 0) {
      uVar6 = 0x2c6d7ff0;
    }
    else {
      ingore_call_or_msg(iVar1,0x2c6d7ff9);
      FUN_0c1bafe2(iVar1,2,0,0x42);
      iVar1 = FUN_0c1debbc(param_2);
      if (iVar1 == 0) {
        uVar6 = 0x2c6d8027;
      }
      else {
        uVar6 = FUN_0c2f3b20(0x200c9088);
        FUN_0c1c305a(iVar1,uVar6,0);
        FUN_0c1bafe2(iVar1,2,0,0xb6);
        iVar2 = FUN_0c1debbc(param_2);
        if (iVar2 == 0) {
          uVar6 = 0x2c6d7f07;
        }
        else {
          FUN_0c2eee14(iVar2,0x200c9cac,0x99,0);
          uVar6 = FUN_0c0645e0(0x2c6d835d);
          vibrate_custom_timer_cb(iVar2,uVar6);
          FUN_0c1bafe2(iVar2,2,0,0xfa);
          iVar2 = FUN_0c3c8430(param_2);
          if (iVar2 == 0) {
            uVar6 = 0x2c65cac2;
          }
          else {
            FUN_0c1baf58(iVar2,0x130,0x20);
            FUN_0c434d78(iVar2);
            FUN_0c1c2f4a(iVar2,0x19,0);
            FUN_0c1c2f3a(iVar2,0xffffffff,0);
            FUN_0c1c309a(iVar2,5,0);
            FUN_0c1c2f3a(iVar2,0xff24d6c0,0x20000);
            FUN_0c1c309a(iVar2,2,0x20000);
            FUN_0c1dbc78(iVar2,0,0x78);
            FUN_0c1bafe2(iVar2,2,0,0x135);
            FUN_0c1bbaba(iVar2,2);
            iVar3 = FUN_0c1deba0(param_2);
            if (iVar3 == 0) {
              uVar6 = 0x2c7a2240;
            }
            else {
              ingore_call_or_msg(iVar3,0x2c6d7f3a);
              FUN_0c1bafe2(iVar3,1,0x106,0x12a);
              iVar3 = FUN_0c1debbc(param_2);
              if (iVar3 == 0) {
                uVar6 = 0x2c67cea1;
              }
              else {
                uVar6 = FUN_0c2f3b20(0x200c9cac);
                FUN_0c1c305a(iVar3,uVar6,0);
                FUN_0c1c303a(iVar3,0xff797979,0);
                vibrate_custom_timer_cb(iVar3,0x2c6797c4);
                FUN_0c1bafe2(iVar3,1,0x10,0x15d);
                iVar3 = FUN_0c1debbc(param_2);
                if (iVar3 == 0) {
                  uVar6 = 0x2c6d7fe8;
                }
                else {
                  uVar6 = FUN_0c2f3b20(0x200c9cac);
                  FUN_0c1c305a(iVar3,uVar6,0);
                  FUN_0c1c303a(iVar3,0xff31dac4,0);
                  vibrate_custom_timer_cb(iVar3,0x2c6547ab);
                  FUN_0c1bafe2(iVar3,1,0x100,0x15d);
                  iVar3 = FUN_0c1debbc(param_2);
                  if (iVar3 != 0) {
                    FUN_0c2eee14(iVar3,0x200c9cac,0x99,0);
                    FUN_0c1bafe2(iVar3,2,0,0x1a4);
                    uVar6 = FUN_0c1deba0(param_2);
                    ingore_call_or_msg(uVar6,0x2c6d803f);
                    FUN_0c1baf42(uVar6,0x10,0x135);
                    goto LAB_0c2bf512;
                  }
                  uVar6 = 0x2c6d8033;
                }
              }
            }
          }
        }
      }
    }
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d9709,uVar6);
  }
  else {
    iVar1 = FUN_0c1c073c(param_2,1);
    uVar6 = FUN_0c1c073c(param_2,2);
    iVar2 = FUN_0c1c073c(param_2,3);
    iVar3 = FUN_0c1c073c(param_2,7);
    uVar4 = FUN_0c0645e0(0x2c6d835d);
    vibrate_custom_timer_cb(uVar6,uVar4);
LAB_0c2bf512:
    check_support_language(iVar1,0x2c7af0ac,uRam200cfe80);
    uVar5 = uRam200cfe80 & 0xffff;
    if (0x77 < uVar5) {
      uVar5 = 0x78;
    }
    FUN_0c1dbc38(iVar2,uVar5,0);
    uVar6 = FUN_0c0645e0(0x2c6eaeeb);
    uVar4 = FUN_0c0645e0(0x2c6d7c02);
    check_support_language(iVar3,uVar6,uVar4,uRam200cfe7c);
  }
  return;
}


