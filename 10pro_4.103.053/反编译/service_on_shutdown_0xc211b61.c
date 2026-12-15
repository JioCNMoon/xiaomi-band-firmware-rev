// service_on_shutdown @ 0xc211b61  (thumb)

int service_on_shutdown(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if ((param_3 != 0) && ((uint)(param_1[1] + param_3) <= (uint)param_1[2])) {
      iVar1 = func_0x0ca57fd4(param_3);
      if (iVar1 == 0) {
        return 0;
      }
      *param_1 = *param_1 + 1;
      iVar2 = func_0x0ca57f44();
      param_1[1] = param_1[1] + iVar2;
      return iVar1;
    }
  }
  else {
    iVar1 = func_0x0ca57f44(param_2);
    if (param_3 == 0) {
      *param_1 = *param_1 + -1;
      param_1[1] = param_1[1] - iVar1;
      func_0x0ca57f88(param_2);
    }
    else if ((uint)((param_1[1] + param_3) - iVar1) <= (uint)param_1[2]) {
      iVar2 = func_0x0ca58028(param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = func_0x0ca57f44();
      param_1[1] = (param_1[1] - iVar1) + iVar3;
      return iVar2;
    }
  }
  return 0;
}


