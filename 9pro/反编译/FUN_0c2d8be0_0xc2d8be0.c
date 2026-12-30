// FUN_0c2d8be0 @ 0xc2d8be0  (thumb)

void FUN_0c2d8be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c1c2cf2(iRam200d06ac);
  FUN_0c1bba44(iRam200d06ac,0x10);
  iVar1 = iRam200d06ac;
  FUN_0c1bc880(iRam200d06ac);
  uVar2 = FUN_0c1bf09c(iVar1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar2,(int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14)),
               (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16)));
  FUN_0c1bbaba(uVar2,0x10);
  FUN_0c1bbaba(uVar2,0x200);
  uVar3 = FUN_0c1deba0(uVar2);
  FUN_0c1bafe2(uVar3,2,0,0x52);
  uVar2 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar2,0x130);
  close_audio_opus(uVar2);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar2,uVar4,0);
  get_connect_state(uVar2,0);
  FUN_0c1c308a(uVar2,2,0);
  if (param_1 == 0xb) {
    ingore_call_or_msg(uVar3,0x2c6e2ee9);
    uVar3 = FUN_0c0645e0(0x2c6e2f07);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1bafe2(uVar2,2,0,0xd0);
    uVar2 = 1;
  }
  else if (param_1 == 10) {
    ingore_call_or_msg(uVar3,0x2c6e2f10);
    uVar3 = FUN_0c0645e0(0x2c6e2f2e);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1c304a(uVar2,0x99,0);
    FUN_0c1bafe2(uVar2,2,0,0xd0);
    uVar2 = 3;
  }
  else if (param_1 == 0xf) {
    uVar3 = FUN_0c0645e0(0x2c6e2f3c);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1bafe2(uVar2,2,0,0xa0);
    uVar2 = 4;
  }
  else {
    if (param_1 != 0x10) goto LAB_0c2d8cb6;
    ingore_call_or_msg(uVar3,0x2c6e2f4d);
    FUN_0c1bafe2(uVar3,2,0,0x3c);
    vibrate_custom_timer_cb(uVar2,0x2c6e2f6b);
    FUN_0c1c304a(uVar2,0x99,0);
    FUN_0c1bafe2(uVar2,2,0,0xb0);
    uVar2 = 2;
  }
  FUN_0c2d7fb8(2,uVar2);
LAB_0c2d8cb6:
  FUN_0c2d85e8(iRam200d06ac);
  return;
}


