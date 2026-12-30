// FUN_0c22b288 @ 0xc22b288  (thumb)

void FUN_0c22b288(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c06b0e8(6,0x2c69fef6,0x2c6b1b91,0x2c6a0c8a);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c6b1b91,0x2c6a0c8a);
  }
  else {
    FUN_0c1c2cf2(param_1);
    FUN_0c1f0074(param_1,0);
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c69ae4d);
    FUN_0c1bafe2(uVar2,2,0,0x46);
    FUN_0c1baf58(uVar2,0x27d1);
    iVar3 = FUN_0c1debbc(uVar1);
    FUN_0c2eee14(iVar3,0x200c90c0,0x99,0);
    get_connect_state(iVar3,0);
    FUN_0c1b913a(iVar3,0x130);
    uVar4 = FUN_0c0645e0(0x2c69aebb);
    vibrate_custom_timer_cb(iVar3,uVar4);
    FUN_0c1c308a(iVar3,2,0);
    watch_sport_swim_outdoor(iVar3,uVar2,0xe,0,0x10);
    FUN_0c1bc880(iVar3);
    iVar5 = (*(ushort *)(iVar3 + 0x1a) + 1) - (uint)*(ushort *)(iVar3 + 0x16);
    FUN_0c1bafe2(uVar2,2,0,
                 (int)(short)(0x90 - (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1)));
    watch_sport_swim_outdoor(iVar3,uVar2,0xe,0,0x10);
    uVar2 = FUN_0c0645e0(0x2c69fee6);
    uVar1 = FUN_0c22735c(uVar1,uVar2);
    close_sync_timer(uVar1,&UNK_0c2a6f3d,4,0);
    FUN_0c1bafe2(uVar1,5,0,0xfffffff8);
  }
  return;
}


