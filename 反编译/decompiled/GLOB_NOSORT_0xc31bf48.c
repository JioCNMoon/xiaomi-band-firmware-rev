/* GLOB_NOSORT @ 0xc31bf48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GLOB_NOSORT(void)

{
  float *pfVar1;
  int iVar2;
  int unaff_r4;
  float fVar3;
  float fVar4;
  float fVar5;
  
  func_0x0c130d74(3,_DAT_0c31bf8c);
  fVar4 = (float)(longlong)unaff_r4;
  iVar2 = 0;
  pfVar1 = pfRam0c31bf74;
  do {
    fVar5 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    if (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
      fVar3 = fRam0c31bf84;
      if (iVar2 != 0) {
        fVar3 = (fVar4 - fVar5) / (pfRam0c31bf74[iVar2 + -1] - fVar5);
      }
      fVar5 = ((float)(longlong)(iVar2 + -0x28) - fVar3) - 1.0;
      goto code_r0x0c31bf0a;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa6);
  fVar5 = fRam0c31bf94;
  if (-1 < (int)((uint)(fVar4 < fRam0c31bf90) << 0x1f)) {
    fVar5 = fRam0c31bf98;
  }
code_r0x0c31bf0a:
  func_0x0c1269d0(uRam0c31bf70);
  if (*pcRam0c31bf78 != '\0') {
    fVar5 = (float)(longlong)*piRam0c31bf7c;
  }
  *(float *)(iRam0c31bf80 + 4) = fVar5;
  return fVar5;
}

