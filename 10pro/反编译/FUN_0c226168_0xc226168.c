// FUN_0c226168 @ 0xc226168  (thumb)

int FUN_0c226168(int *param_1)

{
  int iVar1;
  
  param_1[4] = 1;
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


