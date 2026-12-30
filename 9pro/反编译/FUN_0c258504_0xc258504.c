// FUN_0c258504 @ 0xc258504  (thumb)

void FUN_0c258504(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r9;
  
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c2513ac(*unaff_r5);
  watch_sport_swim_outdoor();
  uVar2 = FUN_0c2513ac(*unaff_r5,1,0x2c6ae260);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe);
  uVar1 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae26d);
  uVar1 = FUN_0c2513ac(uVar1);
  FUN_0c2eee14(uVar1,0x200ca520,0x99);
  FUN_0c1c308a(uVar1,2);
  watch_sport_swim_outdoor(uVar1,uVar2,0xd);
  uVar2 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae280);
  uVar2 = FUN_0c2513ac(uVar2);
  FUN_0c2eee14(uVar2,0x200ca520,0x99);
  FUN_0c1c308a(uVar2,2);
  watch_sport_swim_outdoor(uVar2,uVar1,0xd);
  FUN_0c25813c(*unaff_r9);
  return;
}


