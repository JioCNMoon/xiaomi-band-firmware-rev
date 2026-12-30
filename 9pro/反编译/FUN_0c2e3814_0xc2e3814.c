// FUN_0c2e3814 @ 0xc2e3814  (thumb)

void FUN_0c2e3814(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c06b0e8(6,0x2c69ad8d,0x2c6e6c59,0x2c6e84c7);
  iVar1 = FUN_0c1deba0(param_1);
  if (iVar1 == 0) {
    uVar4 = 0x2c6c6823;
  }
  else {
    ingore_call_or_msg(iVar1,0x2c6e6ccf);
    FUN_0c1bafe2(iVar1,2,0,0x50);
    *(int *)(iRam200d0bc0 + 0x10) = iVar1;
    iVar2 = FUN_0c1debbc(param_1);
    if (iVar2 == 0) {
      uVar4 = 0x2c6e6cf5;
    }
    else {
      FUN_0c2eee14(iVar2,0x200cd974,0xff,0);
      uVar4 = FUN_0c0645e0(0x2c6e6d00);
      vibrate_custom_timer_cb(iVar2,uVar4);
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c471dd4(&uStack_28);
      iVar3 = func_0x0c434c78(&uStack_28,0x2c6e6d16);
      if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(&uStack_28,0x2c6e6d1c), iVar3 == 0)) {
        FUN_0c1baf58(iVar2,0x130,0x27d1);
        get_connect_state(iVar2,3);
      }
      watch_sport_swim_outdoor(iVar2,iVar1,0xe,0,0x10);
      *(int *)(iRam200d0bc0 + 0x18) = iVar2;
      iVar1 = FUN_0c1debbc(param_1);
      if (iVar1 == 0) {
        uVar4 = 0x2c6e6d22;
      }
      else {
        FUN_0c1b913a(iVar1,0x27d1);
        FUN_0c1c308a(iVar1,2,0);
        FUN_0c2eee14(iVar1,0x200ba28c,0x99,0);
        uVar4 = FUN_0c0645e0(0x2c6e6d31);
        vibrate_custom_timer_cb(iVar1,uVar4);
        watch_sport_swim_outdoor(iVar1,iVar2,0xe,0,8);
        FUN_0c1bba44(iVar1,2);
        close_sync_timer(iVar1,&UNK_0c35f54d,7,0);
        *(int *)(iRam200d0bc0 + 0x1c) = iVar1;
        iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d1c);
        if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d46), iVar2 == 0)) {
          FUN_0c1b913a(iVar1,0x130);
          get_connect_state(iVar1,0);
        }
        iVar2 = FUN_0c1deba0(param_1);
        if (iVar2 == 0) {
          uVar4 = 0x2c6e6d4c;
        }
        else {
          ingore_call_or_msg(iVar2,0x2c6e6d56);
          watch_sport_swim_outdoor(iVar2,iVar1,0x14,5,0xfffffffe);
          *(int *)(iRam200d0bc0 + 0x14) = iVar2;
          iVar1 = FUN_0c2e37bc(param_1,0x2c697ac2);
          if (iVar1 != 0) {
            FUN_0c1bafe2(iVar1,5,0,0xfffffffc);
            close_sync_timer(iVar1,&UNK_0c3650a9,7,0);
            *(int *)(iRam200d0bc0 + 0x20) = iVar1;
            return;
          }
          uVar4 = 0x2c6e6d81;
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e84c7,uVar4);
  return;
}


