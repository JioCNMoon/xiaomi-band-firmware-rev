// FUN_0c38f1b8 @ 0xc38f1b8  (thumb)

undefined4 FUN_0c38f1b8(int param_1,int param_2)

{
  float fVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    fVar1 = *(float *)(param_2 + 4) * 255.0;
    func_0x0c596790(*(int *)(param_1 + 4),(uint)(0.0 < fVar1) * (int)fVar1 & 0xff,0);
    return 0;
  }
  return 0x16;
}


