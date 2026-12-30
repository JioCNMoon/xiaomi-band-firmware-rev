// FUN_0c3f0cc0 @ 0xc3f0cc0  (thumb)

int FUN_0c3f0cc0(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = (float *)(param_1 + 4);
  do {
    fVar2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    if ((int)((uint)(fVar2 < *(float *)(param_1 + param_3 * 4)) << 0x1f) < 0) {
      param_3 = param_4;
    }
    param_4 = param_4 + 1;
  } while (param_2 != param_4);
  return param_3;
}


