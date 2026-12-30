// FUN_0c43b1dc @ 0xc43b1dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43b1dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r8;
  undefined8 uVar4;
  
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c76f502);
  watch_sport_swim_outdoor(uVar1);
  uVar1 = FUN_0c1deba0();
  if (unaff_r8 == 100) {
    uVar2 = 0x2c76f552;
  }
  else {
    uVar2 = 0x2c76f581;
  }
  ingore_call_or_msg(uVar1,uVar2);
  watch_sport_swim_outdoor(uVar1);
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6a00db);
  watch_sport_swim_outdoor(uVar1);
  if (unaff_r8 < 0x32) {
    uVar4 = FUN_0c486004();
    uVar2 = 0x70a3d70a;
    uVar3 = 0x3ff70a3d;
LAB_0c43b288:
    FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
    FUN_0c486638();
    watch_sport_swim_outdoor(uVar1);
  }
  else {
    if (unaff_r8 != 0x32) {
      if (unaff_r8 < 100) {
        uVar4 = FUN_0c486004();
        uVar2 = 0xd70a3d71;
        uVar3 = 0x400170a3;
        goto LAB_0c43b288;
      }
      if (unaff_r8 != 100) goto LAB_0c43ad9e;
    }
    watch_sport_swim_outdoor(uVar1);
  }
  FUN_0c1dbc38();
LAB_0c43ad9e:
  FUN_0c0645e0(_FUN_0c43b368);
  uVar1 = FUN_0c22735c();
  close_sync_timer();
  watch_sport_swim_outdoor(uVar1);
  return;
}


