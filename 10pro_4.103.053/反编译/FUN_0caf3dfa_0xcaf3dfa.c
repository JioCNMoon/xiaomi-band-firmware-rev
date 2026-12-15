// FUN_0caf3dfa @ 0xcaf3dfa  (thumb)

void FUN_0caf3dfa(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  byte bVar2;
  float fVar3;
  float *pfStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = param_4;
  uStack00000010 = 0x3fb50481;
  pfStack00000000 = (float *)&stack0x0000000c;
  bVar2 = 0;
  fVar3 = 1.0;
  pfVar1 = pfStack00000000;
  do {
    bVar2 = bVar2 + 1;
    *pfVar1 = *pfVar1 * fVar3;
    pfVar1 = pfVar1 + 1;
    fVar3 = fVar3 * param_1;
  } while (bVar2 < 3);
  uStack00000008 = uStack00000014;
  FUN_0caf3ae2(param_2,0,&stack0x00000008);
  return;
}


