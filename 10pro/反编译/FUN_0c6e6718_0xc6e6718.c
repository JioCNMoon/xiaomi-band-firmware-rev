// FUN_0c6e6718 @ 0xc6e6718  (thumb)

float FUN_0c6e6718(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  float fVar3;
  
  sVar1 = 0;
  fVar3 = 0.0;
  while( true ) {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    if (param_2 <= iVar2) break;
    fVar3 = fVar3 + *(float *)(param_1 + iVar2 * 4);
  }
  return fVar3 / (float)(longlong)param_2;
}


