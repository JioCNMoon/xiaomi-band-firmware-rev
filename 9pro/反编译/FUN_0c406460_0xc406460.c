//  @ 0xc406460  (thumb)

void FUN_0c406460(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  
  fVar1 = *(float *)(param_4 + 0x2c);
  if (fVar1 < 0.0 == NAN(fVar1)) {
    *(float *)(param_1 + 0x48) = fVar1;
  }
  func_0x0c486028(fVar1);
  func_0x0c486028();
  func_0x0c18b3e0(1,0x2c678170,0x2c75e3d2);
  return;
}


