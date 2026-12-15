// FUN_0c340ac8 @ 0xc340ac8  (thumb)

int FUN_0c340ac8(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + param_2 * 4 + 0x98);
  if (fVar1 != NAN) {
    if ((fVar1 == NAN) || (fVar1 == NAN)) {
      return 0;
    }
    if (!NAN(fVar1)) {
      return ((uint)fVar1 & 0xbfffffff) + 0x20000000;
    }
  }
  return 0x7fc00000;
}


