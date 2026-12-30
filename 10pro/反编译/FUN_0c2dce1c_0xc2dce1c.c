// FUN_0c2dce1c @ 0xc2dce1c  (thumb)

undefined4 FUN_0c2dce1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + param_2 * 4);
  if ((((fVar1 == NAN) || (fVar1 == NAN)) || (fVar1 == NAN)) || (!NAN(fVar1))) {
    param_4 = *(undefined4 *)(param_1 + param_2 * 4);
  }
  else {
    fVar1 = *(float *)(param_1 + param_3 * 4);
    if (((fVar1 == NAN) || (fVar1 == NAN)) || ((fVar1 == NAN || (!NAN(fVar1))))) {
      param_4 = *(undefined4 *)(param_1 + param_3 * 4);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x18);
      if (((fVar1 == NAN) || (fVar1 == NAN)) || ((fVar1 == NAN || (!NAN(fVar1))))) {
        param_4 = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x20);
        if ((((fVar1 == NAN) || (fVar1 == NAN)) || (fVar1 == NAN)) || (!NAN(fVar1))) {
          param_4 = *(undefined4 *)(param_1 + 0x20);
        }
      }
    }
  }
  return param_4;
}


