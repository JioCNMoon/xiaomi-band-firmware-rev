// sport_audio_play @ 0xc15e4e2  (thumb)

void sport_audio_play(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = FUN_0c14ec14();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    sports_stats_stop(param_1,iVar1,(int)uVar2,iVar1,param_3,param_4,param_6,param_7,uVar3);
  }
  return;
}


