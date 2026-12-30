// FUN_0c4340d0 @ 0xc4340d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4340d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = _FUN_0c43419c;
  FUN_0c1bbaba(*_FUN_0c43419c,1);
  FUN_0c1bba44(uRam200cc158,1);
  FUN_0c1bba44(uRam200cc128,1);
  if (puVar1[1] == 0) {
    uVar4 = *puVar1;
    uVar2 = FUN_0c0645e0(0x2c76dded);
    uVar2 = FUN_0c4340b0(uVar4,uVar2,1,0);
    puVar1[1] = uVar2;
  }
  if (puVar1[2] == 0) {
    uVar2 = FUN_0c1f0478(*puVar1);
    puVar1[2] = uVar2;
  }
  watch_sport_swim_outdoor(puVar1[2],*puVar1,2,0,0xb5);
  iVar3 = (int)*(short *)(puVar1[2] + 0x2c);
  if (iVar3 != 0) {
    FUN_0c1def2c(puVar1[2],0x3c00 / iVar3 & 0xffff);
  }
  FUN_0c1efff6(puVar1[2]);
  if (puVar1[3] == 0) {
    uVar2 = FUN_0c1debbc(*puVar1);
    puVar1[3] = uVar2;
  }
  osMessageQueueNew(puVar1[3]);
  FUN_0c1baf58(puVar1[3],0x27d1);
  FUN_0c1c308a(puVar1[3],2,0);
  uVar4 = puVar1[3];
  uVar2 = FUN_0c0645e0(0x2c6b8643);
  vibrate_custom_timer_cb(uVar4,uVar2);
  get_connect_state(puVar1[3],0);
  watch_sport_swim_outdoor(puVar1[3],puVar1[2],0xe,0,10);
  return;
}


