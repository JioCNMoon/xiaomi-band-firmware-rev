/* hVh @ 0xc1481d8 */

void hVh(undefined4 param_1,int *param_2,byte param_3,int param_4)

{
  bool bVar1;
  
  if (*param_2 == 0) {
    *param_2 = param_4;
  }
  else {
    *(int *)param_2[1] = param_4;
  }
  param_2[1] = param_4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_3);
  }
  return;
}

