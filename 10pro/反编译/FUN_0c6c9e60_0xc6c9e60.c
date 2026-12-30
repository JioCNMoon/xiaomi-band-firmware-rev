// FUN_0c6c9e60 @ 0xc6c9e60  (thumb)

uint FUN_0c6c9e60(int param_1)

{
  float *pfVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  pfVar1 = (float *)0x2cd61ef8;
  puVar2 = (ushort *)(param_1 + 0x46);
  do {
    puVar2 = puVar2 + -1;
    fVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = fVar4 + (float)*puVar2 * fVar3;
  } while ((ushort *)(param_1 + 0x38) != puVar2);
  return (uint)(0.0 < fVar4 + 0.5) * (int)(fVar4 + 0.5) & 0xffff;
}


