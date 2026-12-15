// FUN_0cadf588 @ 0xcadf588  (thumb)

int FUN_0cadf588(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = 1;
  while( true ) {
    if (param_2 <= iVar2) {
      return -1;
    }
    pfVar1 = param_1 + 1;
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    if (((int)((uint)(*pfVar1 < fVar3) << 0x1f) < 0) &&
       (fVar3 = fVar3 - *pfVar1, fVar3 != 5.0 && fVar3 < 5.0 == NAN(fVar3))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


