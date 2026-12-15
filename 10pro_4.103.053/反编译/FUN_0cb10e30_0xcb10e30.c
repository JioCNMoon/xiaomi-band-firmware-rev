// FUN_0cb10e30 @ 0xcb10e30  (thumb)

int FUN_0cb10e30(float param_1,float param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  float fVar2;
  
  if ((int)((uint)(param_1 < 1e-05) << 0x1f) < 0) {
    if (param_1 != -1e-05 && param_1 < -1e-05 == NAN(param_1)) goto LAB_0cb10e7c;
    if (-1 < (int)((uint)(param_2 < 1e-05) << 0x1f)) goto LAB_0cb10e5c;
    if (param_2 != -1e-05 && param_2 < -1e-05 == NAN(param_2)) goto LAB_0cb10e7c;
  }
  else if ((int)((uint)(param_2 < 1e-05) << 0x1f) < 0) {
    if (param_2 != -1e-05 && param_2 < -1e-05 == NAN(param_2)) goto LAB_0cb10e7c;
LAB_0cb10e5c:
    fVar2 = param_1 + param_2;
    if (((int)((uint)(fVar2 < 1e-05) << 0x1f) < 0) &&
       (fVar2 != -1e-05 && fVar2 < -1e-05 == NAN(fVar2))) {
LAB_0cb10e7c:
      *param_6 = param_3;
      *param_7 = param_4;
      return (int)((float)(longlong)param_4 * 0.5 + (float)(longlong)param_3 * 0.5);
    }
  }
  if (param_3 < 0xf42401) {
    if (((param_4 < 0xf42401) || (13999999 < param_3)) || (*param_6 < 1)) goto LAB_0cb10ee2;
    iVar1 = param_3 - *param_6;
  }
  else {
    if ((13999999 < param_4) || (*param_7 < 1)) {
LAB_0cb10ee2:
      *param_6 = param_3;
      *param_7 = param_4;
      goto LAB_0cb10ee6;
    }
    iVar1 = param_4 - *param_7;
  }
  *param_6 = param_3;
  *param_7 = param_4;
  if (0 < iVar1 + param_5) {
    return iVar1 + param_5;
  }
LAB_0cb10ee6:
  return (int)((float)(longlong)param_4 * (param_1 / (param_1 + param_2)) +
              (float)(longlong)param_3 * (param_2 / (param_1 + param_2)));
}


