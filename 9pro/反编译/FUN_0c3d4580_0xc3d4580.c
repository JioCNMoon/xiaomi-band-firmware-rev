// FUN_0c3d4580 @ 0xc3d4580  (thumb)

void FUN_0c3d4580(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  int unaff_r7;
  float fVar1;
  
  if ((param_3 != param_2) && (param_3 != 0x2828)) {
    if (param_3 != 0x2808) {
      return;
    }
    fVar1 = (*param_4 - (float)(longlong)(int)*param_4) * 256.0;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar1) * (int)fVar1;
  }
  FUN_0c3d4528();
  func_0x0c3d2d40();
  return;
}


