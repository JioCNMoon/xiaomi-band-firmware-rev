// FUN_0cadde00 @ 0xcadde00  (thumb)

int FUN_0cadde00(float *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar4 = param_1 + 1;
  fVar5 = param_1[1] - *param_1;
  iVar3 = 0;
  do {
    bVar1 = fVar5 < 0.0;
    bVar2 = NAN(fVar5);
    fVar5 = pfVar4[1] - *pfVar4;
    pfVar4 = pfVar4 + 1;
    if (bVar1 == bVar2) {
      if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
LAB_0cadde3e:
        iVar3 = iVar3 + 1;
      }
    }
    else if ((bVar1) && (fVar5 < 0.0 == NAN(fVar5))) goto LAB_0cadde3e;
    if (param_1 + 99 == pfVar4) {
      return iVar3;
    }
  } while( true );
}


