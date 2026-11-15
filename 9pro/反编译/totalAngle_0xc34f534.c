// totalAngle @ 0xc34f534  (thumb)

int totalAngle(int *param_1)

{
  if (*(short *)((int)param_1 + 0xe) != 4) {
    param_1 = (int *)func_0x0c064b8a(0x2c7071bf,0x5e4,0);
  }
  return param_1[2] + *param_1 * 0x10;
}


