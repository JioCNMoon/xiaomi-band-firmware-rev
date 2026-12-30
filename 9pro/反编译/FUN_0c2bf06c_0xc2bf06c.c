// FUN_0c2bf06c @ 0xc2bf06c  (thumb)

void FUN_0c2bf06c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r9;
  undefined4 uStack00000000;
  
  uStack00000000 = 0xc;
  watch_sport_swim_outdoor();
  iVar1 = FUN_0c1debbc();
  if (iVar1 == 0) {
    uStack00000000 = 0x2c69ff2f;
  }
  else {
    FUN_0c2eee14(iVar1,0x200c9ca4,0xcc,0);
    uVar2 = FUN_0c0645e0(0x2c6cfbad);
    vibrate_custom_timer_cb(iVar1,uVar2);
    FUN_0c1bafe2(iVar1,3,0xfffffff0,0x14);
    iVar1 = FUN_0c1debbc();
    if (iVar1 == 0) {
      uStack00000000 = 0x2c6d7f2b;
    }
    else {
      FUN_0c2eee14(iVar1,0x200ca520,0x99,0);
      uVar2 = FUN_0c0645e0(0x2c6d7b80);
      vibrate_custom_timer_cb(iVar1,uVar2);
      FUN_0c1bafe2(iVar1,1,0x11,0x85);
      iVar1 = FUN_0c3c8430();
      if (iVar1 == 0) {
        uStack00000000 = 0x2c65cac2;
      }
      else {
        FUN_0c1baf58(iVar1,0x11c,0x2e);
        FUN_0c434d78(iVar1);
        FUN_0c1c2f4a(iVar1,0x4c,0);
        uVar2 = FUN_0c1deba0();
        FUN_0c1baf42(uVar2,0x10,0xb2);
        if (*(int *)(unaff_r9 + 4) == 0x6041) {
          FUN_0c1c2f3a(iVar1,0xff383838,0);
          uVar4 = 0xff2dd8c3;
        }
        else {
          FUN_0c1c2f3a(iVar1,0xffffffff,0);
          uVar4 = 0xffffffff;
        }
        FUN_0c1c2f3a(iVar1,uVar4,0x20000);
        FUN_0c1c309a(iVar1,5,0);
        FUN_0c1c309a(iVar1,2,0x20000);
        FUN_0c1dbc78(iVar1,0,0x78);
        FUN_0c1bafe2(iVar1,2,0,0xb2);
        FUN_0c1bbaba(iVar1,2);
        iVar3 = FUN_0c1deba0();
        if (iVar3 == 0) {
          uStack00000000 = 0x2c7a2240;
        }
        else {
          if (*(int *)(unaff_r9 + 4) == 0x6041) {
            ingore_call_or_msg(iVar3,0x2c6d7f3a);
            uVar4 = 0x2c6d7f5c;
          }
          else {
            ingore_call_or_msg(iVar3,0x2c6d7f8e);
            uVar4 = 0x2c6d7fb6;
          }
          ingore_call_or_msg(uVar2,uVar4);
          FUN_0c1bafe2(iVar3,1,0xf4,0xae);
          iVar3 = FUN_0c1debbc();
          if (iVar3 == 0) {
            uStack00000000 = 0x2c67cea1;
          }
          else {
            FUN_0c2eee14(iVar3,0x200c9ca4,0xcc,0);
            vibrate_custom_timer_cb(iVar3,0x2c6797c4);
            FUN_0c1bafe2(iVar3,1,0x10,0xee);
            iVar3 = FUN_0c1debbc();
            if (iVar3 != 0) {
              FUN_0c2eee14(iVar3,0x200c9ca4,0xcc,0);
              vibrate_custom_timer_cb(iVar3,0x2c6547ab);
              FUN_0c1bafe2(iVar3,1,0xed);
              check_support_language();
              uStack00000000 = 0xe;
              watch_sport_swim_outdoor();
              uVar5 = uRam200cfe80 & 0xffff;
              if (0x77 < uVar5) {
                uVar5 = 0x78;
              }
              FUN_0c1dbc38(iVar1,uVar5,0);
              return;
            }
            uStack00000000 = 0x2c6d7fe8;
          }
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d981f);
  return;
}


