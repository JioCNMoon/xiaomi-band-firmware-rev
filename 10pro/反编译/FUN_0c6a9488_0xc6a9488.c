// FUN_0c6a9488 @ 0xc6a9488  (thumb)

float FUN_0c6a9488(short *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 == (short *)0x0) {
    return 0.7;
  }
  sVar3 = *param_1;
  cVar2 = (char)param_1[10];
  fVar4 = (float)((uint)(sVar3 == 4) * 0x3eb851ec + (uint)(sVar3 != 4) * 0x3ef0a3d7);
  if (*(float *)(param_1 + 4) == 0.0) {
    if (cVar2 == '\0') {
      fVar5 = 175.0;
    }
    else if (cVar2 == '\x01') {
      fVar5 = 165.0;
    }
    else {
      fVar5 = 170.0;
    }
    return fVar4 * fVar5;
  }
  if (cVar2 == '\0') {
    fVar4 = (float)((uint)(sVar3 == 4) * 0x3eae147b + (uint)(sVar3 != 4) * 0x3ee66666);
  }
  fVar4 = *(float *)(param_1 + 4) * fVar4;
  if (-1 < (int)((uint)(fVar4 < 30.0) << 0x1f)) {
    bVar1 = fVar4 < 180.0 == NAN(fVar4);
    return (float)((uint)(fVar4 != 180.0 && bVar1) * 0x43340000 +
                  (uint)(fVar4 == 180.0 || !bVar1) * (int)fVar4);
  }
  return 30.0;
}


