// FUN_0c70d2d4 @ 0xc70d2d4  (thumb)

short FUN_0c70d2d4(undefined4 *param_1,short *param_2,int param_3)

{
  short sVar1;
  
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[3] = param_3;
  param_1[2] = 0;
  param_3 = param_3 + (uint)*(ushort *)((int)param_2 + 3);
  param_1[4] = param_3;
  param_1[5] = param_3 + *(short *)((int)param_2 + 5);
  sVar1 = *param_2;
  if (sVar1 != 0) {
    sVar1 = 1;
  }
  return sVar1;
}


