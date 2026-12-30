// FUN_0c1288d8 @ 0xc1288d8  (thumb)

int FUN_0c1288d8(int param_1)

{
  int *piVar1;
  int unaff_r4;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb29ba4,0xc3,0);
  }
  else {
    FUN_0c12804c();
    unaff_r4 = FUN_0c1280f8(param_1);
    if (((-1 < unaff_r4) && (unaff_r4 = FUN_0c128854(param_1), -1 < unaff_r4)) &&
       (unaff_r4 = FUN_0c128090(param_1), -1 < unaff_r4)) {
      FUN_0c12805c();
      return unaff_r4;
    }
  }
  FUN_0c12805c();
  piVar1 = (int *)FUN_0c1245bc();
  *piVar1 = -unaff_r4;
  return -1;
}


