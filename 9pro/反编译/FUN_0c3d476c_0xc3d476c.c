//  @ 0xc3d476c  (thumb)

void FUN_0c3d476c(void)

{
  float fVar1;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar2;
  
  if (in_ZR != '\0') {
    uVar2 = func_0x0c486004(uRam200d6c28);
    func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar1 = (float)func_0x0c4866c8();
    fVar1 = (fVar1 - (float)(longlong)(int)fVar1) * 256.0;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar1) * (int)fVar1;
    FUN_0c3d469c();
    func_0x0c3d2d40();
  }
  return;
}


