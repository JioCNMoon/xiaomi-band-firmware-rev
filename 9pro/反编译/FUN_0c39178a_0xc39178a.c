// FUN_0c39178a @ 0xc39178a  (thumb)

undefined4 FUN_0c39178a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_4;
  iVar1 = miwear_media_session_player_control(param_1 + 0xd8,auStack_14);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c391684(param_1,iVar1 + 0xc,param_2);
  }
  return uVar2;
}


