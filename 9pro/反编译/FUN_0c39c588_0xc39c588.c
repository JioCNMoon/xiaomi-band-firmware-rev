// FUN_0c39c588 @ 0xc39c588  (thumb)

undefined4 FUN_0c39c588(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar2 = miwear_media_session_player_control(0x200d5f90,&uStack_14);
  if (iVar2 == 0) {
    uVar3 = reminder_stop_life_countdown(param_1,uStack_14);
  }
  else {
    pcVar4 = *(code **)(iVar2 + 0xc);
    bVar5 = (*(uint *)(iVar2 + 0x10) & 1) != 0;
    iVar1 = (int)*(uint *)(iVar2 + 0x10) >> 1;
    if (bVar5) {
      iVar2 = *(int *)(param_1 + iVar1);
    }
    if (bVar5) {
      pcVar4 = *(code **)(pcVar4 + iVar2);
    }
    (*pcVar4)(iVar1 + param_1,param_3);
    uVar3 = 0;
  }
  return uVar3;
}


