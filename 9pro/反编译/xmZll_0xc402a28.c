// xmZll @ 0xc402a28  (thumb)

int xmZll(uint param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)(longlong)(int)param_1;
  if (param_1 < 0x13) {
    fVar2 = fVar2 / 10.0;
    fVar3 = 1.0;
  }
  else if (param_1 < 0x19) {
    fVar2 = fVar2 / 10.0;
    fVar3 = 1.1;
  }
  else {
    fVar2 = fVar2 * 0.0004 * fVar2 + fVar2 * -6e-06 * fVar2 * fVar2 + fVar2 * 0.0355;
    fVar3 = 2.5007;
  }
  fVar2 = fVar2 + fVar3;
  bVar1 = fVar2 < 72.0 == NAN(fVar2);
  return (uint)bVar1 * 0x40a00000 + (uint)!bVar1 * (int)fVar2;
}


