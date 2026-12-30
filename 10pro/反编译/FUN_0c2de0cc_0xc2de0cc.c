// FUN_0c2de0cc @ 0xc2de0cc  (thumb)

int * FUN_0c2de0cc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  bool bVar7;
  
  iVar3 = iRam2ccfe474;
  fVar5 = *(float *)(param_2 + 0x28);
  if (fVar5 == NAN) {
    cVar4 = '\x01';
    iVar2 = 0;
    goto LAB_0c2de106;
  }
  if (fVar5 == NAN) {
    iVar2 = iRam2ccfe470;
    cVar4 = (char)iRam2ccfe474;
  }
  else {
    if (fVar5 == NAN) {
      cVar4 = '\x02';
      iVar2 = 0;
      goto LAB_0c2de106;
    }
    iVar2 = iRam2ccfe478;
    cVar4 = cRam2ccfe47c;
    if (!NAN(fVar5)) {
      bVar7 = ((uint)fVar5 & 0x40000000) == 0;
      uVar1 = (uint)fVar5 & 0xbfffffff;
      if (bVar7) {
        fVar5 = 1.4013e-45;
      }
      cVar4 = SUB41(fVar5,0);
      if (!bVar7) {
        cVar4 = '\x02';
      }
      iVar2 = uVar1 + 0x20000000;
      goto LAB_0c2de106;
    }
  }
  if ((cVar4 == '\x03') || (cVar4 == '\0')) {
    fVar5 = *(float *)(param_2 + 0x1c);
    if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
      piVar6 = (int *)0x2ccfe480;
      if (*(char *)(param_2 + 4) < '\0') {
        piVar6 = (int *)0x2ccfe470;
      }
      iVar3 = piVar6[1];
      *param_1 = *piVar6;
      param_1[1] = iVar3;
      return param_1;
    }
    *param_1 = iRam2ccfe470;
    param_1[1] = iVar3;
    return param_1;
  }
LAB_0c2de106:
  *param_1 = iVar2;
  *(char *)(param_1 + 1) = cVar4;
  return param_1;
}


