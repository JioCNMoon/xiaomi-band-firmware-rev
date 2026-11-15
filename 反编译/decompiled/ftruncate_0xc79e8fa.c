/* ftruncate @ 0xc79e8fa */

undefined4 ftruncate(undefined4 param_1,int param_2)

{
  float in_s14;
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) * in_s14;
  func_0x0c4c820c(*(undefined1 *)(param_2 + 8),(uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
  return 0;
}

