// FUN_0c2da9e8 @ 0xc2da9e8  (thumb)

uint FUN_0c2da9e8(int param_1)

{
  int iVar1;
  
  iVar1 = 0x7fff;
  if (-1 < param_1) {
    iVar1 = 0x8000;
  }
  return param_1 + iVar1 & 0xffff0000;
}


