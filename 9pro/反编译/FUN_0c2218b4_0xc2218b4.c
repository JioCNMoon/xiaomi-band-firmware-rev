// FUN_0c2218b4 @ 0xc2218b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2218b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (((*(byte *)(param_1 + 2) & 0x7f) == 7) || ((*(byte *)(param_1 + 2) & 0x7f) == 4)) {
    uVar4 = *param_1;
    uVar5 = param_1[3];
    iVar1 = FUN_0c1d7f7a(0x200a35e0);
    if (iVar1 < 8) {
      if (*piRam200cadd8 == 0) {
        FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e711,0x2c69c86b);
      }
      else {
        iVar1 = FUN_0c21acd4(uVar5);
        if (iVar1 == 0) {
          uVar2 = FUN_0c1d7e94(0x200a35e0);
          func_0x0c4349f0(uVar2,uVar5,8);
          iVar6 = piRam200cadd8[2];
          uVar5 = FUN_0c21a5f4(iVar6,uVar5);
          FUN_0c1c0ed0(uVar5,0xfffffffe);
          iVar3 = interconnect_state_clear(iVar6);
          sVar7 = 0;
          for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
            uVar5 = FUN_0c1c073c(iVar6,iVar1);
            FUN_0c1baf42(uVar5,0x10,(int)sVar7);
            sVar7 = sVar7 + 0xd1;
          }
          if (((piRam200cadd8[3] != 0) && (iVar1 = FUN_0c1c073c(piRam200cadd8[3],0), iVar1 != 0)) &&
             (iVar3 = FUN_0c1d7f7a(0x200a35e0), 7 < iVar3)) {
            ingore_call_or_msg(iVar1,0x2c69a9fd);
          }
        }
      }
      FUN_0c1bbaba(uVar4,2);
      uVar5 = FUN_0c0645e0(0x2c69c87c);
      FUN_0c3bdb78(uVar4,uVar5);
      FUN_0c3bdb30(uVar4,0xff666666);
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x100002;
      FUN_0c3ca7b4(auStack_4c);
    }
    else if ((*_FUN_0c221a8c == 0) || (iRam200cb4c8 == 0)) {
      FUN_0c06b0e8(3,0x2c69c887,0x2c6ea7f5,0x2c69dfee);
    }
    else {
      uVar4 = FUN_0c1f1d6c();
      uVar5 = FUN_0c1debbc();
      FUN_0c1b913a(uVar5,0x172);
      FUN_0c1c308a(uVar5,2,0);
      FUN_0c2eee14(uVar5,0x200c90a8,0xff,0);
      FUN_0c1bafe2(uVar5,2,0,0xb4);
      get_connect_state(uVar5,0);
      uVar2 = FUN_0c0645e0(0x2c699ba5);
      vibrate_custom_timer_cb(uVar5,uVar2);
      uVar4 = lv_led(uVar4);
      FUN_0c1baf58(uVar4,0xf0,0x60);
      uVar5 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c3bdb54(uVar4,uVar5);
      FUN_0c3bdaba(uVar4,0xff222222);
      uVar5 = FUN_0c0645e0(0x2c69c89f);
      FUN_0c3bdb78(uVar4,uVar5);
      FUN_0c1bafe2(uVar4,2,0,0x15b);
      close_sync_timer(uVar4,&UNK_0c29eb79,7,0);
    }
  }
  return;
}


