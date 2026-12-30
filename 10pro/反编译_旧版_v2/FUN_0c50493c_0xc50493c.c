// FUN_0c50493c @ 0xc50493c  (FUN_0c3a2658)

float FUN_0c50493c(void)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = fRam201174d4;
  iVar1 = func_0x0c3fe560();
  if (iVar1 != 2) {
    if (fRam201174d4 != 0.0 && fRam201174d4 < 0.0 == NAN(fRam201174d4)) {
      uVar3 = func_0x0c67ddd8((int)(fRam201174d4 * 10.0));
      func_0x0c67e100((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40240000);
      fVar2 = (float)func_0x0c67e49c();
    }
  }
  return fVar2;
}


