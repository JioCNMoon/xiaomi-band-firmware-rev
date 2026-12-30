// FUN_0c273d7c @ 0xc273d7c  (thumb)

void FUN_0c273d7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int aiStack_44 [10];
  
  uVar7 = 0;
  piVar8 = aiStack_44 + 6;
  aiStack_44[6] = uRam2c6bc464;
  aiStack_44[7] = uRam2c6bc468;
  aiStack_44[8] = iRam2c6bc46c;
  aiStack_44[3] = 0;
  aiStack_44[4] = 0;
  aiStack_44[1] = 0;
  aiStack_44[2] = 0;
  aiStack_44[5] = 0;
  aiStack_44[0] = 0;
  uVar1 = FUN_0c1f08c0(param_2);
  piVar9 = piVar8;
  do {
    iVar2 = FUN_0c27b46c(uVar7 & 0xff);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 8);
    }
    uVar7 = uVar7 + 1;
    *piVar9 = iVar2;
    piVar9 = piVar9 + 1;
  } while (uVar7 != 3);
  if ((aiStack_44[8] == 8) && (*(int *)(iRam200c8b48 + 0x28) == 0)) {
    aiStack_44[8] = 3;
  }
  FUN_0c06b0e8(6,0x2c6ba2ad,0x2c6ba217,0x2c6bcd08,aiStack_44[6],aiStack_44[7],aiStack_44[8]);
  iVar2 = interconnect_state_clear(uVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar3,0x2c6ba2d5);
    FUN_0c1bafe2(uVar3,9,0,0);
    uVar3 = FUN_0c1debbc(uVar1);
    FUN_0c1b913a(uVar3,0x122);
    FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    get_connect_state(uVar3,1);
    iVar2 = FUN_0c1ba7f6(uVar3,0);
    FUN_0c1b916c(uVar3,(int)*(short *)(iVar2 + 8));
    uVar4 = FUN_0c0645e0(0x2c6ba2fe);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1bafe2(uVar3,1,0x14);
    iVar2 = 0;
    piVar9 = aiStack_44 + 3;
    do {
      iVar6 = *piVar8;
      iVar5 = FUN_0c271318(uVar1,0);
      *piVar9 = iVar5;
      iVar6 = FUN_0c271534(uVar1,0,iVar6);
      iVar5 = aiStack_44[3];
      aiStack_44[iVar2] = iVar6;
      iVar2 = iVar2 + 1;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar2 != 3);
    FUN_0c1bafe2(aiStack_44[3],1,0x16,0x45);
    watch_sport_swim_outdoor(aiStack_44[0],iVar5,0xe,0,10);
    iVar2 = aiStack_44[4];
    FUN_0c1bafe2(aiStack_44[4],2,0,0x45);
    watch_sport_swim_outdoor(aiStack_44[1],iVar2,0xe,0,10);
    iVar2 = aiStack_44[5];
    FUN_0c1bafe2(aiStack_44[5],3,0xffffffea,0x45);
    watch_sport_swim_outdoor(aiStack_44[2],iVar2,0xe,0,10);
  }
  else {
    uVar3 = FUN_0c1c073c(uVar1,1);
    uVar4 = FUN_0c0645e0(0x2c6ba2fe);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1bafe2(uVar3,1,0x14);
    iVar2 = 2;
    do {
      uVar3 = FUN_0c1c073c(uVar1,iVar2);
      uVar4 = FUN_0c1c073c(uVar1,iVar2 + 1);
      iVar5 = *piVar8;
      iVar2 = iVar2 + 2;
      FUN_0c271318(uVar1,uVar3);
      FUN_0c271534(uVar1,uVar4,iVar5);
      piVar8 = piVar8 + 1;
    } while (iVar2 != 8);
  }
  FUN_0c1f0008(uVar1);
  return;
}


