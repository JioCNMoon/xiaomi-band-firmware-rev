// FUN_0c2dc664 @ 0xc2dc664  (thumb)

uint FUN_0c2dc664(float param_1,float param_2,uint param_3)

{
  int iVar1;
  
  if (NAN(param_1)) {
    param_3 = (uint)NAN(param_2);
  }
  else if (NAN(param_2)) {
    param_3 = 0;
  }
  else {
    iVar1 = (uint)(ABS(param_1 - param_2) < 0.0001) << 0x1f;
    if (iVar1 < 0) {
      param_3 = 1;
    }
    if (-1 < iVar1) {
      param_3 = 0;
    }
  }
  return param_3;
}


