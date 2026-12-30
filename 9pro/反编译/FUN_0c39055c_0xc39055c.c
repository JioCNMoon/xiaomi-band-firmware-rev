// FUN_0c39055c @ 0xc39055c  (thumb)

undefined4 FUN_0c39055c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x248);
  if (*(int *)(param_1 + 0x240) == 0) {
    iVar3 = iVar4 + 0x24;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x240) + 8;
  }
  uStack_1c = param_2;
  iVar1 = miwear_media_session_player_control(0x200d5e3c,&uStack_1c);
  if (iVar1 == 0) {
    uVar2 = FUN_0c386008(param_1,param_2);
  }
  else {
    (**(code **)(iVar1 + 0x10))(iVar4,iVar3,param_3);
    uVar2 = 0;
  }
  return uVar2;
}


