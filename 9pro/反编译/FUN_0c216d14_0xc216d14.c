// FUN_0c216d14 @ 0xc216d14  (thumb)

void FUN_0c216d14(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  
  uVar1 = FUN_0c1deba0();
  iVar2 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(iVar2,0x200c90a8,0xff,0);
  FUN_0c1c308a(iVar2,2,0);
  FUN_0c1b913a(iVar2,0x120);
  iVar3 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(iVar3,0x200c90c0,0xff,0);
  FUN_0c1c308a(iVar3,2,0);
  FUN_0c1b913a(iVar3,0x120);
  switch(uRam200cadf0) {
  case 0:
    ingore_call_or_msg(uVar1,0x2c699a90);
    uVar4 = FUN_0c0645e0(0x2c699ab6);
    uVar5 = FUN_0c0645e0(0x2c6978c8);
    check_support_language(iVar2,uVar4,uVar5);
    uStack_2c = FUN_0c0645e0(0x2c699acb);
    uVar4 = 0x2c6978c8;
    break;
  case 1:
    ingore_call_or_msg(uVar1,0x2c699ae9);
    uVar4 = FUN_0c0645e0(0x2c699ab6);
    uVar5 = FUN_0c0645e0(0x2c697845);
    check_support_language(iVar2,uVar4,uVar5);
    uStack_2c = FUN_0c0645e0(0x2c699acb);
    uVar4 = 0x2c697845;
    break;
  case 2:
    ingore_call_or_msg(uVar1,0x2c699b11);
    uVar4 = FUN_0c0645e0(0x2c699ab6);
    uVar5 = FUN_0c0645e0(0x2c697889);
    check_support_language(iVar2,uVar4,uVar5);
    uStack_2c = FUN_0c0645e0(0x2c699acb);
    uVar4 = 0x2c697889;
    break;
  case 3:
    ingore_call_or_msg(uVar1,0x2c699b38);
    uVar4 = FUN_0c0645e0(0x2c699ab6);
    uVar5 = FUN_0c0645e0(0x2c697795);
    check_support_language(iVar2,uVar4,uVar5);
    uStack_2c = FUN_0c0645e0(0x2c699acb);
    uVar4 = 0x2c697795;
    break;
  default:
    goto LAB_0c216db8;
  }
  uVar4 = FUN_0c0645e0(uVar4);
  check_support_language(iVar3,uStack_2c,uVar4);
LAB_0c216db8:
  uVar4 = lv_led(param_1);
  uVar5 = lv_led(param_1);
  uVar6 = FUN_0c0645e0(0x2c6ac591);
  FUN_0c433a80(uVar4,0xff222222,0xffffffa4,uVar6,&UNK_0c298185,uRam200cadf0);
  uVar6 = FUN_0c0645e0(0x2c699b5b);
  FUN_0c433a80(uVar5,0xff222222,0xfffffffc,uVar6,&UNK_0c2969e9,0);
  FUN_0c1bc880(param_1);
  FUN_0c1bafe2(uVar1,2,0,0x14);
  FUN_0c1bafe2(iVar2,2,0,0x84);
  watch_sport_swim_outdoor(iVar3,iVar2,0xe,0,8);
  if (0xbe < (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16)) +
             (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
    watch_sport_swim_outdoor(uVar4,iVar3,0xe,0,0x18);
    watch_sport_swim_outdoor(uVar5,uVar4,0xe,0,8);
  }
  return;
}


