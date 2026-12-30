// FUN_0c237648 @ 0xc237648  (thumb)

void FUN_0c237648(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  if (param_1 == 0) {
    uVar4 = 0x2c79bcac;
LAB_0c23765a:
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8613,uVar4);
    return;
  }
  if (param_3 == 0) {
    uVar4 = 0x2c6d12c4;
    goto LAB_0c23765a;
  }
  FUN_0c1c2cf2();
  FUN_0c1bbaba(param_1,0x10);
  FUN_0c1c2f3a(param_1,0xff222222,0);
  FUN_0c1baf58(param_1,0x148,0x27d1);
  if (2 < param_2) {
    uVar4 = 0x2c6a4f6c;
    goto LAB_0c23765a;
  }
  iVar2 = FUN_0c1f02b4(param_1);
  FUN_0c1bbaba(iVar2,0x10);
  FUN_0c1baf58(iVar2,0x148,0x27d1);
  FUN_0c1c2f3a(iVar2,0xff222222,0);
  *(undefined1 *)(iVar2 + 0x71) = 0;
  FUN_0c434002(iVar2,0xc);
  iVar3 = *(int *)(param_2 * 0x1c + param_3 + 0x2c);
  if (iVar3 != 0) {
    close_sync_timer(iVar2,iVar3,7,param_2);
  }
  iVar3 = param_2 * 0x1c + param_3;
  if (*(uint *)(iVar3 + 0x24) == 1) {
    system_network_init(iVar2,0,0x2c6ba5dc,0x2c6ba5dc,0,*(undefined1 *)(iVar3 + 0x1c),1);
    iVar5 = *(int *)(iVar2 + 0x60);
    iVar3 = *(int *)(iVar2 + 0x54);
    uVar4 = FUN_0c0645e0(0x2c6a4f72);
    vibrate_custom_timer_cb(iVar3,uVar4);
    if (iVar5 == 0) {
      FUN_0c06b0e8(6,0x2c6a4f85,0x2c6a5183,0x2c6a8613);
    }
    else {
      close_sync_timer(iVar5,&UNK_0c2b2409,0x1d,param_2);
      FUN_0c1bbaba(iVar5,4);
      if ((iRam200cbafc == 0) || (*(char *)(*(int *)(iRam200cbafc + 0x68) + 0x38) != '\x01')) {
        FUN_0c1bef78(iVar5,1);
      }
      else {
        start_sport_cb(iVar5);
        uVar4 = FUN_0c0645e0(0x2c6a4f74);
        vibrate_custom_timer_cb(iVar3,uVar4);
      }
    }
    FUN_0c1baf58(iVar3,0xd8,0x27d1);
    iVar5 = *(int *)(iVar2 + 0x50);
    uVar4 = FUN_0c0645e0(0x2c6a4f14);
    vibrate_custom_timer_cb(iVar5,uVar4);
    FUN_0c1baf58(iVar5,0xd8,0x27d1);
    watch_sport_swim_outdoor(iVar3,iVar5,0xe,0,2);
    FUN_0c1bc880(iVar5);
    FUN_0c1bc880(iVar3);
    sVar1 = (*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16);
    if (0xc0 < sVar1) {
      FUN_0c1b916c(iVar5,0xc0);
    }
    iVar5 = (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16));
    if (0x4a < iVar5) {
      FUN_0c1b916c(iVar3,0x4a);
    }
    if (0x30 < sVar1) goto LAB_0c23784c;
LAB_0c2378d8:
    if (0x25 < iVar5) goto LAB_0c23784c;
  }
  else {
    system_network_init(iVar2,0,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0,
                        *(undefined1 *)(iVar3 + 0x1c),*(uint *)(iVar3 + 0x24) & 0xff);
    if (*(int *)(iVar2 + 0x50) != 0) {
      FUN_0c2eee14(*(int *)(iVar2 + 0x50),0x200c90a8,0xff,0);
    }
    iVar3 = *(int *)(iVar2 + 0x54);
    if (iVar3 != 0) {
      uVar4 = FUN_0c2f3b20(0x200ca520);
      param_3 = param_2 * 0x1c + param_3;
      FUN_0c1c305a(iVar3,uVar4,0);
      get_connect_state(iVar3,1);
      FUN_0c1baf58(iVar3,(int)*(short *)(param_3 + 0x28),0x27d1);
      if (*(int *)(param_3 + 0x24) != 1) {
        uStack_60 = 0;
        func_0x0c4349c0(auStack_5c,0,0x3c);
        FUN_0c068350(&uStack_60,0x40,0x2c64bb12,*(undefined4 *)(param_3 + 0x18));
        iVar5 = FUN_0c43a9d4(&uStack_60,(int)*(short *)(param_3 + 0x28));
        FUN_0c06b0e8(6,0x2c6a4fa4,0x2c6a5183,0x2c6a8613,&uStack_60,iVar5,
                     *(undefined4 *)(param_3 + 0x28));
        if (0x25 < iVar5) {
          FUN_0c1b916c(iVar3,0x4a);
          goto LAB_0c2378d8;
        }
      }
    }
  }
  FUN_0c1baf58(param_1,0x148,0x70);
  FUN_0c1baf58(iVar2,0x148,0x70);
LAB_0c23784c:
  FUN_0c1bafe2(iVar2,9,0);
  return;
}


