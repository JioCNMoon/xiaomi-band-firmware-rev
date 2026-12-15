// euv_pipe_disconnect_2 @ 0xc1c0ea0  (thumb)

int euv_pipe_disconnect_2(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cbbed08,0xa9,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = FUN_0ca57fd4(param_2);
    FUN_0c1c0db4(param_1,0x2cbbed34,param_2,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = euv_pipe_listen_callback_2(iVar1);
    param_1[1] = param_1[1] + 8 + iVar2;
    return iVar1;
  }
  return 0;
}


