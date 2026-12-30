// FUN_0c27d63c @ 0xc27d63c  (thumb)

uint FUN_0c27d63c(int param_1)

{
  int iVar1;
  
  iVar1 = 0x7fff;
  if (-1 < param_1) {
    iVar1 = 0x8000;
  }
  return param_1 + iVar1 & 0xffff0000;
}


