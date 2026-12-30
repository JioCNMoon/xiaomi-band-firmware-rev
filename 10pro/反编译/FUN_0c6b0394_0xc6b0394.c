// FUN_0c6b0394 @ 0xc6b0394  (thumb)

undefined4 FUN_0c6b0394(float param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  if (-1 < (int)((uint)(*(float *)(param_2 + 0x234) < *(float *)(param_2 + 0x238)) << 0x1f)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x1e0) == 5 && *(int *)(param_2 + 0x1e4) == 0) {
    *(undefined2 *)(param_2 + 0x124) = 1;
    *(float *)(param_2 + 0x108) = param_1;
    *(undefined1 *)(param_2 + 99) = 2;
  }
  *(float *)(param_2 + 0x114) = *(float *)(param_2 + 0x10c) - param_1;
  fVar3 = *(float *)(param_2 + 0x108) - param_1;
  *(float *)(param_2 + 0x110) = fVar3;
  if ((int)((uint)(fVar3 < (float)(longlong)-param_3) << 0x1f) < 0) {
    if ((*(char *)(param_2 + 0x125) == '\x01') &&
       (*(float *)(param_2 + 0x15c) < 30.0 == NAN(*(float *)(param_2 + 0x15c)))) {
      cVar1 = *(char *)(param_2 + 0x126) + '\x01';
      *(char *)(param_2 + 0x126) = cVar1;
      *(char *)(param_2 + 0x5d) = cVar1;
      *(undefined1 *)(param_2 + 99) = 2;
      FUN_0c6afe70(param_2);
      FUN_0c6b0234(param_2);
    }
    *(float *)(param_2 + 0x108) = param_1;
    *(undefined4 *)(param_2 + 0x118) = 1;
    *(undefined2 *)(param_2 + 0x124) = 1;
    *(float *)(param_2 + 0x10c) = param_1;
    uVar2 = 2;
  }
  else {
    fVar4 = (float)(longlong)param_3;
    if (fVar3 == fVar4 || fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) goto LAB_0c6b045a;
    *(undefined4 *)(param_2 + 0x118) = 0xffffffff;
    *(float *)(param_2 + 0x108) = param_1;
    *(undefined2 *)(param_2 + 0x124) = 0x100;
    uVar2 = 1;
  }
  *(undefined1 *)(param_2 + 99) = uVar2;
LAB_0c6b045a:
  fVar3 = *(float *)(param_2 + 0x114);
  if (fVar3 == 6.0 || fVar3 < 6.0 != NAN(fVar3)) {
    if ((int)((uint)(fVar3 < -6.0) << 0x1f) < 0) {
      *(float *)(param_2 + 0x10c) = param_1;
    }
  }
  else {
    *(float *)(param_2 + 0x10c) = param_1;
    *(char *)(param_2 + 0x5d) = *(char *)(param_2 + 0x126) + '\x01';
  }
  return 0;
}


