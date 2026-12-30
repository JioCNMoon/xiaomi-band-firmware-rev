// FUN_0c06f524 @ 0xc06f524  (thumb)

int FUN_0c06f524(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x10) {
    param_1 = FUN_0c064b8a(0x2c5e59f1,0x2f,0);
  }
  if (param_1 < 0x400000) {
    iVar1 = 0x1f - LZCOUNT(param_1 >> 4);
  }
  else {
    iVar1 = 0x12;
  }
  return iVar1;
}


