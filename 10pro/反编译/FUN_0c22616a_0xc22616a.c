// FUN_0c22616a @ 0xc22616a  (thumb)

int FUN_0c22616a(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[4] = param_2;
  if ((int *)param_1[2] == param_1 + 2) {
    if (*param_1 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0c2dbf18();
      if (iVar1 == 0) {
        aod_alarm_cb(param_1);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


