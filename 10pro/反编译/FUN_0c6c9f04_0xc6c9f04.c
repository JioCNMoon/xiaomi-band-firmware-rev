// FUN_0c6c9f04 @ 0xc6c9f04  (thumb)

int FUN_0c6c9f04(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_2 < 2) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = (float)(longlong)(int)param_2;
  }
  fVar2 = (float)(longlong)param_1 / fVar2;
  if (fVar2 < 0.8) {
    return 1;
  }
  if (fVar2 < 0.8 != NAN(fVar2)) {
    return 4;
  }
  if (fVar2 <= 1.0) {
    return 2;
  }
  iVar1 = (uint)(fVar2 < 1.5) << 0x1f;
  if (iVar1 < 0) {
    param_1 = 3;
  }
  if (-1 < iVar1) {
    param_1 = 4;
  }
  return param_1;
}


