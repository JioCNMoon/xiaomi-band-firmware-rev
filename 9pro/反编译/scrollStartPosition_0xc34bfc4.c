// scrollStartPosition @ 0xc34bfc4  (thumb)

void scrollStartPosition(int param_1,uint param_2)

{
  float *pfVar1;
  float fVar2;
  
  *(short *)(param_1 + 0x14) = (short)param_2;
  if ((param_2 & 0xfffffffd) == 9) {
    fVar2 = 0.00390625;
  }
  else {
    fVar2 = (float)((uint)(param_2 == 8) * 0x3dcccccd + (uint)(param_2 != 8) * 0x3b03126f);
  }
  pfVar1 = (float *)func_0x0c4916d8(0x10);
  *pfVar1 = fVar2 * 0.75;
  pfVar1[3] = 16.666666;
  pfVar1[1] = fVar2 * 0.75 * 16.666666;
  pfVar1[2] = 3.4028235e+38;
  *(float **)(param_1 + 0x44) = pfVar1;
  return;
}


