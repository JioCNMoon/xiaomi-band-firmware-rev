// data_manager_destroy @ 0xc38fd38  (thumb)

undefined4 data_manager_destroy(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 auStack_24 [2];
  
  iVar1 = (**(code **)(*param_1 + 0xcc))();
  uVar2 = (uint)*(byte *)(param_4 + 8);
  if (iVar1 == 0) {
    if (uVar2 == 0) {
      return 4;
    }
    pcVar3 = *(code **)(*param_1 + 200);
  }
  else {
    if ((int)(uVar2 << 0x1e) < 0) {
      (**(code **)(*param_1 + 200))(param_1,2);
    }
    if (((int)((uint)*(byte *)(param_4 + 8) << 0x1b) < 0) &&
       (iVar1 = renderer_set_recolor(param_1), iVar1 == 0)) {
      (**(code **)(*param_1 + 200))(param_1,0x10);
    }
    if ((int)((uint)*(byte *)(param_4 + 8) << 0x1c) < 0) {
      auStack_24[0] = param_2;
      iVar1 = miwear_media_session_player_control(0x200d5e28,auStack_24);
      if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0xc))(param_1 + 0x39,param_3), iVar1 == 0))
      {
        (**(code **)(*param_1 + 200))(param_1,8);
        return 0;
      }
    }
    if ((int)((uint)*(byte *)(param_4 + 8) << 0x1d) < 0) {
      (**(code **)(*param_1 + 200))(param_1,4);
    }
    if (-1 < (int)((uint)*(byte *)(param_4 + 8) << 0x1a)) {
      return 4;
    }
    uVar2 = 0x20;
    pcVar3 = *(code **)(*param_1 + 200);
  }
  (*pcVar3)(param_1,uVar2);
  return 4;
}


