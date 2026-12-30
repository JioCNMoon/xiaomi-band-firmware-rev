// FUN_0c6e69e4 @ 0xc6e69e4  (thumb)

int FUN_0c6e69e4(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  pfVar2 = (float *)(param_1 + 4);
  iVar1 = 0;
  do {
    fVar3 = pfVar2[-1];
    if (fVar3 < 0.0 == NAN(fVar3)) {
      if ((int)((uint)(*pfVar2 < 0.0) << 0x1f) < 0) {
LAB_0c6e6a08:
        iVar1 = iVar1 + 1;
      }
    }
    else if ((fVar3 < 0.0) && (*pfVar2 < 0.0 == NAN(*pfVar2))) goto LAB_0c6e6a08;
    pfVar2 = pfVar2 + 1;
    if (pfVar2 == (float *)(param_1 + 400)) {
      return iVar1;
    }
  } while( true );
}


