// FUN_0c43ff74 @ 0xc43ff74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c43ff74(short *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 == (short *)0x0) {
    return 0x3f333333;
  }
  sVar3 = *param_1;
  cVar2 = (char)param_1[10];
  fVar4 = (float)((uint)(sVar3 == 4) * 0x3eb851ec + (uint)(sVar3 != 4) * 0x3ef0a3d7);
  fVar5 = *(float *)(param_1 + 4);
  if (fVar5 == 0.0) {
    if (cVar2 == '\0') {
      fVar5 = 175.0;
    }
    else if (cVar2 == '\x01') {
      fVar5 = 165.0;
    }
    else {
      fVar5 = 170.0;
    }
  }
  else if (cVar2 == '\0') {
    fVar4 = (float)((uint)(sVar3 == 4) * 0x3eae147b + (uint)(sVar3 != 4) * _FUN_0c440008);
  }
  fVar5 = fVar5 * fVar4;
  if (-1 < (int)((uint)(fVar5 < 30.0) << 0x1f)) {
    bVar1 = fVar5 < 180.0 == NAN(fVar5);
    return (uint)(fVar5 != 180.0 && bVar1) * 0x43340000 +
           (uint)(fVar5 == 180.0 || !bVar1) * (int)fVar5;
  }
  return 0x41f00000;
}


