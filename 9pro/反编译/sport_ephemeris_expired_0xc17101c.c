// sport_ephemeris_expired @ 0xc17101c  (thumb)

int * sport_ephemeris_expired(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  
  if ((param_4 == -8) ||
     (((param_4 == -1 && (*(short *)((int)param_3 + 6) == 7)) &&
      (piVar1 = param_3 + 0xb, param_3 = (int *)param_3[10], *piVar1 == -8)))) {
    *param_3 = *param_3 + 1;
  }
  else {
    param_3 = (int *)func_0x0c14d222(param_1,0x2c661d66);
  }
  return param_3;
}


