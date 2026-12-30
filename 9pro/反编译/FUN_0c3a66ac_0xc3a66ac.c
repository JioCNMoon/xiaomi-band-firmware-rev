// FUN_0c3a66ac @ 0xc3a66ac  (thumb)

int FUN_0c3a66ac(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = miwear_media_session_player_control(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))
                      (*(int **)(param_1 + 0x1c),*param_3,param_4,iVar1 + 0xc);
    if (iVar2 != 0) {
      (**(code **)(iVar1 + 0xc))(param_1,param_4);
      iVar2 = 0;
    }
  }
  return iVar2;
}


