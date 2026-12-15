// euv_pipe_close_with_cb @ 0xc1c1015  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int euv_pipe_close_with_cb(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if ((param_3 != 0) && ((uint)(param_1[1] + param_3) <= (uint)param_1[2])) {
      iVar1 = func_0x0ca57fd4(param_3);
      func_0x0c1c0db4(param_1,_DAT_0c1c10e0,param_3,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      *param_1 = *param_1 + 1;
      iVar2 = func_0x0ca57f44(iVar1);
      param_1[1] = param_1[1] + 8 + iVar2;
      return iVar1;
    }
  }
  else {
    iVar1 = func_0x0ca57f44(param_2);
    if (param_3 == 0) {
      func_0x0c1c0db4(param_1,_DAT_0c1c10e4,0,param_2);
      *param_1 = *param_1 + -1;
      param_1[1] = (param_1[1] + -8) - iVar1;
      func_0x0ca57f88(param_2);
    }
    else if ((uint)((param_1[1] + param_3) - iVar1) <= (uint)param_1[2]) {
      func_0x0c1c0db4(param_1,_DAT_0c1c10d8,param_3,param_2);
      iVar2 = func_0x0ca58028(param_2,param_3);
      func_0x0c1c0db4(param_1,_DAT_0c1c10dc,iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = func_0x0ca57f44(iVar2);
      param_1[1] = (param_1[1] - iVar1) + iVar3;
      return iVar2;
    }
  }
  return 0;
}


