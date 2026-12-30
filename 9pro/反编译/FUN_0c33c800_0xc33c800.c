// FUN_0c33c800 @ 0xc33c800  (thumb)

void FUN_0c33c800(void)

{
  int iVar1;
  
  if (pcRam200d5430 == (code *)0x0) {
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 != 0) {
      FUN_0c06b0e8(4,0x2c6f9858,0x2c6fd032);
    }
  }
  else if (cRam200d55a4 == '\0') {
    cRam200d55a4 = '\x01';
    uRam200d5484 = 2;
    (*pcRam200d5430)(3);
  }
  return;
}


