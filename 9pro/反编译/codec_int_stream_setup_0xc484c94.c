// codec_int_stream_setup @ 0xc484c94  (thumb)

void codec_int_stream_setup(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (*param_3 * iVar3 * param_4 < 0) {
    iVar1 = FUN_0c484a36(param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = FUN_0c484bf0(param_1,param_3,param_2);
      if (iVar1 != 0) {
        return;
      }
      iVar3 = -iVar3;
    }
    else {
      iVar2 = FUN_0c484bf0(param_1,param_2,param_3);
      if (iVar2 != 0) {
        return;
      }
      if (iVar1 == 0) {
        iVar3 = 1;
      }
    }
  }
  else {
    iVar1 = FUN_0c484b50();
    if (iVar1 != 0) {
      return;
    }
  }
  *param_1 = iVar3;
  return;
}


