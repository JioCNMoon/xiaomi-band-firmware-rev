// FUN_0cb5cd78 @ 0xcb5cd78  (thumb)

undefined4 FUN_0cb5cd78(float *param_1,ushort param_2,float *param_3,byte *param_4)

{
  undefined4 uVar1;
  float fVar2;
  uint uStack_c;
  
  if (((param_1 == (float *)0x0) || (param_3 == (float *)0x0)) || (param_4 == (byte *)0x0)) {
    uVar1 = 4;
  }
  else {
    uStack_c = 0;
    while (((int)uStack_c < (int)(uint)param_2 &&
           (*(ushort *)(param_1 + uStack_c * 4 + 3) < (ushort)*param_4))) {
      uStack_c = uStack_c + 1;
    }
    if (uStack_c == 0) {
      *param_3 = *param_1;
    }
    else if (uStack_c == param_2) {
      *param_3 = param_1[(uStack_c + 0xfffffff) * 4];
    }
    else if ((ushort)*param_4 == *(ushort *)(param_1 + uStack_c * 4 + 3)) {
      *param_3 = param_1[uStack_c * 4];
    }
    else {
      *param_3 = ((float)(longlong)
                         (int)((uint)*param_4 -
                              (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3)) /
                 (float)(longlong)
                        (int)((uint)*(ushort *)(param_1 + uStack_c * 4 + 3) -
                             (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3))) *
                 (param_1[uStack_c * 4] - param_1[(uStack_c + 0xfffffff) * 4]) +
                 param_1[(uStack_c + 0xfffffff) * 4];
    }
    uStack_c = 0;
    while (((int)uStack_c < (int)(uint)param_2 &&
           (*(ushort *)(param_1 + uStack_c * 4 + 3) < (ushort)param_4[1]))) {
      uStack_c = uStack_c + 1;
    }
    if (uStack_c == 0) {
      param_3[1] = param_1[1];
    }
    else if (uStack_c == param_2) {
      param_3[1] = param_1[(uStack_c + 0xfffffff) * 4 + 1];
    }
    else if ((ushort)param_4[1] == *(ushort *)(param_1 + uStack_c * 4 + 3)) {
      param_3[1] = param_1[uStack_c * 4 + 1];
    }
    else {
      param_3[1] = ((float)(longlong)
                           (int)((uint)param_4[1] -
                                (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(param_1 + uStack_c * 4 + 3) -
                               (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3))) *
                   (param_1[uStack_c * 4 + 1] - param_1[(uStack_c + 0xfffffff) * 4 + 1]) +
                   param_1[(uStack_c + 0xfffffff) * 4 + 1];
    }
    uStack_c = 0;
    while (((int)uStack_c < (int)(uint)param_2 &&
           (*(ushort *)(param_1 + uStack_c * 4 + 3) < (ushort)param_4[2]))) {
      uStack_c = uStack_c + 1;
    }
    if (uStack_c == 0) {
      param_3[2] = param_1[2];
    }
    else if (uStack_c == param_2) {
      param_3[2] = param_1[(uStack_c + 0xfffffff) * 4 + 2];
    }
    else if ((ushort)param_4[2] == *(ushort *)(param_1 + uStack_c * 4 + 3)) {
      param_3[2] = param_1[uStack_c * 4 + 2];
    }
    else {
      param_3[2] = ((float)(longlong)
                           (int)((uint)param_4[2] -
                                (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(param_1 + uStack_c * 4 + 3) -
                               (uint)*(ushort *)(param_1 + (uStack_c + 0xfffffff) * 4 + 3))) *
                   (param_1[uStack_c * 4 + 2] - param_1[(uStack_c + 0xfffffff) * 4 + 2]) +
                   param_1[(uStack_c + 0xfffffff) * 4 + 2];
    }
    if ((int)((uint)(*param_3 < 0.0) << 0x1f) < 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *param_3;
    }
    *param_3 = fVar2;
    if ((int)((uint)(param_3[1] < 0.0) << 0x1f) < 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = param_3[1];
    }
    param_3[1] = fVar2;
    if ((int)((uint)(param_3[2] < 0.0) << 0x1f) < 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = param_3[2];
    }
    param_3[2] = fVar2;
    uVar1 = 0;
  }
  return uVar1;
}


