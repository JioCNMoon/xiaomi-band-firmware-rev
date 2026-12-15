// FUN_0c8d2ba4 @ 0xc8d2ba4  (thumb)

int FUN_0c8d2ba4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6b28,0x2cc66bd0,0x2cdfff40);
  }
  else {
    iVar1 = FUN_0c8d1fcc();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cccc144,0x2cc66bd0,0x2cdfff40);
    }
    else {
      iVar2 = FUN_0c8d2120();
      if (iVar2 != 0) {
        FUN_0c8d207c(iVar1);
        return iVar2;
      }
      FUN_0c8d207c(iVar1);
      FUN_0ca4ef40(3,0,0x2cccc244,0x2cc66bd0,0x2cdfff40);
    }
  }
  return 0;
}


