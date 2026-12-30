// FUN_0c6a7364 @ 0xc6a7364  (thumb)

undefined4 FUN_0c6a7364(int param_1,int *param_2)

{
  float fVar1;
  
  if (param_1 != 0) {
    fVar1 = *(float *)(param_1 + 0x34);
    *param_2 = (uint)(fVar1 < 1.0 == NAN(fVar1)) * (int)fVar1;
    return 0;
  }
  return 1;
}


