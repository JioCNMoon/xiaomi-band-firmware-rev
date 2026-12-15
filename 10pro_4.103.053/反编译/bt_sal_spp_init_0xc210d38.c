// bt_sal_spp_init @ 0xc210d38  (thumb)

int bt_sal_spp_init(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cbe1774,0x708,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = FUN_0ca57fd4(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = euv_pipe_listen_callback_2();
    param_1[1] = param_1[1] + iVar2;
    return iVar1;
  }
  return 0;
}


