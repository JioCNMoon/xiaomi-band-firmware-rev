// FUN_0c28401c @ 0xc28401c  (thumb)

void FUN_0c28401c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200ce170 != 0) {
    FUN_0c1c2cf2();
  }
  iVar1 = iRam200ce170;
  uRam200ce6b0 = 0;
  uRam200ce6b8 = 0;
  uRam200ce6ac = 0;
  uRam200ce6b4 = 0;
  uRam200ce6a8 = 0;
  FUN_0c06b0e8(6,0x2c6c1991,0x2c6c197c,0x2c6c3476);
  FUN_0c1f0074(iVar1,0,0);
  FUN_0c3be6bc(iVar1,1);
  uRam200ce6e4 = FUN_0c1deba0(iVar1);
  ingore_call_or_msg(uRam200ce6e4,0x2c6c19c2);
  FUN_0c1bafe2(uRam200ce6e4,2,0,0x1d);
  iVar2 = FUN_0c1debbc(iVar1);
  iRam200ce6e0 = iVar2;
  uVar3 = FUN_0c0645e0(0x2c6c19ed);
  vibrate_custom_timer_cb(iVar2,uVar3);
  FUN_0c2eee14(iRam200ce6e0,0x200ba28c,0xff,0);
  FUN_0c1b913a(iRam200ce6e0,0x130);
  get_connect_state(iRam200ce6e0,0);
  FUN_0c1bc880(iRam200ce6e0);
  iVar2 = (int)(short)((*(short *)(iRam200ce6e0 + 0x1a) + 1) - *(short *)(iRam200ce6e0 + 0x16));
  FUN_0c06b0e8(6,0x2c6c1a1c,0x2c6c1a08,0x2c6c3476,iVar2);
  FUN_0c1c308a(iRam200ce6e0,2,0);
  watch_sport_swim_outdoor(iRam200ce6e0,uRam200ce6e4,0xe,0,0x10);
  uVar3 = lv_led(iVar1);
  uRam200ce6dc = uVar3;
  uVar4 = FUN_0c0645e0(0x2c6bd2b7);
  FUN_0c240174(uVar3,0xffffffff,0xffffffa4,uVar4,&UNK_0c304279);
  uVar3 = lv_led(iVar1);
  uRam200ce6d8 = uVar3;
  uVar4 = FUN_0c0645e0(0x2c6c1a34);
  FUN_0c240174(uVar3,0xffffffff,0xfffffffc,uVar4,&UNK_0c304279);
  if (0x93 < iVar2) {
    watch_sport_swim_outdoor(uRam200ce6dc,iRam200ce6e0,0xe,0,0x10);
    watch_sport_swim_outdoor(uRam200ce6d8,uRam200ce6dc,0xe,0,8);
  }
  uRam200a9e08 = 0x66;
  uRam200a9df8 = FUN_0c28b810(&UNK_0c304201,5,0x2c6c33bb);
  return;
}


