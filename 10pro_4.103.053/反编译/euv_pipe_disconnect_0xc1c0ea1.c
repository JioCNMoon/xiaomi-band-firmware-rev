// euv_pipe_disconnect @ 0xc1c0ea1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int euv_pipe_disconnect(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    func_0x0ca3dfe4(_DAT_0c1c0ef4,0xa9,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = func_0x0ca57fd4(param_2);
    func_0x0c1c0db4(param_1,_DAT_0c1c0ef0,param_2,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = func_0x0ca57f44(iVar1);
    param_1[1] = param_1[1] + 8 + iVar2;
    return iVar1;
  }
  return 0;
}


