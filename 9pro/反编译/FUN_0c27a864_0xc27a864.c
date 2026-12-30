// FUN_0c27a864 @ 0xc27a864  (thumb)

void FUN_0c27a864(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = FUN_0c279774(param_1,*param_2);
  FUN_0c1c2f4a(uVar2,0);
  FUN_0c1c2efa(uVar2,4,0);
  iVar6 = *(int *)(param_2 + 4);
  iVar7 = *(int *)(iVar6 + 0x48);
  cVar1 = *(char *)(iVar6 + 8);
  uVar3 = FUN_0c1deba0(uVar2);
  FUN_0c1bafe2(uVar3,2,0,0x16);
  ingore_call_or_msg(uVar3,0x2c6bbd93);
  uVar3 = FUN_0c1debbc(uVar2);
  FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1baf58(uVar3,0x128,0x27d1);
  uVar4 = FUN_0c0645e0(0x2c6bbd7d);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1bafe2(uVar3,2,0,0x8a);
  uVar4 = FUN_0c268ed0(uVar2);
  FUN_0c1baf58(uVar4,0x13c,0x50);
  FUN_0c3bdaba(uVar4,0xff212121);
  uVar5 = FUN_0c0645e0(0x2c6bbdc0);
  FUN_0c3bdb78(uVar4,uVar5);
  watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x1a);
  close_sync_timer(uVar4,&UNK_0c2f9769,7,0);
  iVar7 = FUN_0c27a840(*(undefined4 *)(iVar7 + 8));
  if (iVar7 == 0) {
    return;
  }
  if (cVar1 != '\x04') {
    if (cRam200ba440 == '\0') {
      return;
    }
    if (fRam200ba43c == 0.0 || fRam200ba43c < 0.0 != NAN(fRam200ba43c)) {
      return;
    }
  }
  uVar2 = FUN_0c268ed0(uVar2);
  FUN_0c1baf58(uVar2,0x13c,0x50);
  FUN_0c3bdaba(uVar2,0xff212121);
  uVar3 = FUN_0c0645e0(0x2c6bd347);
  FUN_0c3bdb78(uVar2,uVar3);
  close_sync_timer(uVar2,&UNK_0c2f9719,7,iVar6);
  watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,8);
  return;
}


