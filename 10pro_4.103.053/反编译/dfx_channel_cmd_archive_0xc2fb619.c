// dfx_channel_cmd_archive @ 0xc2fb619  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dfx_channel_cmd_archive(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c597140(param_2,_DAT_0c2fb664);
  if (iVar1 != 0) {
    return 0xc;
  }
  if (param_4 == 0) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = func_0x0ca48520(param_3,0,10);
  }
  if ((iVar1 == 0x23) || (iVar1 == 0x28)) {
    *(int *)(param_1 + 0x40) = iVar1;
    return 0;
  }
  return 7;
}


