// FUN_0caddbf4 @ 0xcaddbf4  (thumb)

int FUN_0caddbf4(float *param_1,float *param_2)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  fVar4 = *param_2;
  bVar1 = (byte)(((uint)(fVar3 == fVar4) << 0x1e) >> 0x18);
  cVar2 = -((char)((byte)(((uint)(fVar3 < fVar4) << 0x1f) >> 0x18) | bVar1) >> 7);
  return (uint)(!(bool)(bVar1 >> 6) && (bool)cVar2 == (NAN(fVar3) || NAN(fVar4))) -
         (uint)(cVar2 != '\0');
}


