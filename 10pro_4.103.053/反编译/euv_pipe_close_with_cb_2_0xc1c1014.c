// euv_pipe_close_with_cb_2 @ 0xc1c1014  (thumb)

int euv_pipe_close_with_cb_2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if ((param_3 != 0) && ((uint)(param_1[1] + param_3) <= (uint)param_1[2])) {
      iVar1 = FUN_0ca57fd4(param_3);
      FUN_0c1c0db4(param_1,0x2cbbed34,param_3,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      *param_1 = *param_1 + 1;
      iVar2 = euv_pipe_listen_callback_2(iVar1);
      param_1[1] = param_1[1] + 8 + iVar2;
      return iVar1;
    }
  }
  else {
    iVar1 = euv_pipe_listen_callback_2(param_2);
    if (param_3 == 0) {
      FUN_0c1c0db4(param_1,0x2cbbed54,0,param_2);
      *param_1 = *param_1 + -1;
      param_1[1] = (param_1[1] + -8) - iVar1;
      FUN_0ca57f88(param_2);
    }
    else if ((uint)((param_1[1] + param_3) - iVar1) <= (uint)param_1[2]) {
      FUN_0c1c0db4(param_1,0x2cbbed60,param_3,param_2);
      iVar2 = norflash_calib_magic_word_valid_3(param_2,param_3);
      FUN_0c1c0db4(param_1,0x2cbbed6c,iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = euv_pipe_listen_callback_2(iVar2);
      param_1[1] = (param_1[1] - iVar1) + iVar3;
      return iVar2;
    }
  }
  return 0;
}


