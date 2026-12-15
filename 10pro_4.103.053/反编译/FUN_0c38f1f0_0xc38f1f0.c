// FUN_0c38f1f0 @ 0xc38f1f0  (thumb)

undefined4 FUN_0c38f1f0(int param_1,int param_2)

{
  float fVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    fVar1 = *(float *)(param_2 + 4) * 256.0;
    func_0x0c597708(*(int *)(param_1 + 4),(uint)(0.0 < fVar1) * (int)fVar1 & 0xffff);
    return 0;
  }
  return 0x16;
}


