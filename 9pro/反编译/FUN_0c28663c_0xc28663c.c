//  @ 0xc28663c  (thumb)

void FUN_0c28663c(int *param_1)

{
  float fVar1;
  
  if (*param_1 == 0xc0001) {
    if (iRam200ce144 != 0) {
      func_0x0c1d8698();
      iRam200ce144 = 0;
    }
    fVar1 = (float)func_0x0c2ac80c();
    iRam200ce758 = (uint)(0.0 < fVar1) * (int)fVar1;
    func_0x0c06b0e8(6,0x2c6c21de,0x2c6c1c1d,0x2c6c3f0d,iRam200ce758);
    FUN_0c28609c();
  }
  return;
}


