// FUN_0c6d7628 @ 0xc6d7628  (thumb)

int FUN_0c6d7628(float param_1,float param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  float fVar2;
  
  if ((int)((uint)(param_1 < 1e-05) << 0x1f) < 0) {
    if (param_1 != -1e-05 && param_1 < -1e-05 == NAN(param_1)) goto LAB_0c6d7674;
    if (-1 < (int)((uint)(param_2 < 1e-05) << 0x1f)) goto LAB_0c6d7654;
    if (param_2 != -1e-05 && param_2 < -1e-05 == NAN(param_2)) goto LAB_0c6d7674;
  }
  else if ((int)((uint)(param_2 < 1e-05) << 0x1f) < 0) {
    if (param_2 != -1e-05 && param_2 < -1e-05 == NAN(param_2)) goto LAB_0c6d7674;
LAB_0c6d7654:
    fVar2 = param_1 + param_2;
    if (((int)((uint)(fVar2 < 1e-05) << 0x1f) < 0) &&
       (fVar2 != -1e-05 && fVar2 < -1e-05 == NAN(fVar2))) {
LAB_0c6d7674:
      *param_6 = param_3;
      *param_7 = param_4;
      return (int)((float)(longlong)param_4 * 0.5 + (float)(longlong)param_3 * 0.5);
    }
  }
  if (param_3 < 0xf42401) {
    if (((param_4 < 0xf42401) || (13999999 < param_3)) || (*param_6 < 1)) goto LAB_0c6d76da;
    iVar1 = param_3 - *param_6;
  }
  else {
    if ((13999999 < param_4) || (*param_7 < 1)) {
LAB_0c6d76da:
      *param_6 = param_3;
      *param_7 = param_4;
      goto LAB_0c6d76de;
    }
    iVar1 = param_4 - *param_7;
  }
  *param_6 = param_3;
  *param_7 = param_4;
  if (0 < iVar1 + param_5) {
    return iVar1 + param_5;
  }
LAB_0c6d76de:
  return (int)((float)(longlong)param_4 * (param_1 / (param_1 + param_2)) +
              (float)(longlong)param_3 * (param_2 / (param_1 + param_2)));
}


