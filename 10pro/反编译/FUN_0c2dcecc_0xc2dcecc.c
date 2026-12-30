// FUN_0c2dcecc @ 0xc2dcecc  (thumb)

undefined4 FUN_0c2dcecc(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + param_2 * 4);
  if ((((fVar1 == NAN) || (fVar1 == NAN)) || (fVar1 == NAN)) || (!NAN(fVar1))) {
    param_3 = *(undefined4 *)(param_1 + param_2 * 4);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x1c);
    if (((fVar1 == NAN) || (fVar1 == NAN)) || ((fVar1 == NAN || (!NAN(fVar1))))) {
      param_3 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x20);
      if (((fVar1 == NAN) || (fVar1 == NAN)) || ((fVar1 == NAN || (!NAN(fVar1))))) {
        param_3 = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return param_3;
}


