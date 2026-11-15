// FUN_0c31bcfc @ 0xc31bcfc  (FUN_0c3a2658)

float FUN_0c31bcfc(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  func_0x0c12693c(0x200ca8bc);
  FUN_unresolved(2);
  iVar1 = func_0x0c31bb54(2);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5f7c4,iVar1);
    FUN_unresolved(2);
    func_0x0c130d20(3,0x2cb5f7e8);
  }
  else {
    FUN_unresolved(2);
  }
  fVar3 = (float)(longlong)iVar1;
  pfVar2 = (float *)0x2cd05490;
  iVar1 = 0;
  do {
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    if (fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      if (iVar1 == 0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (fVar3 - fVar4) / (*(float *)(iVar1 * 4 + 0x2cd0548c) - fVar4);
      }
      fVar4 = (float)(longlong)(iVar1 + -0x28) - fVar4;
      if (fVar4 != 14.0 && fVar4 < 14.0 == NAN(fVar4)) {
        if (24.0 < fVar4) {
          if (44.0 < fVar4) {
            fVar3 = 2.0;
          }
          else {
            fVar3 = 1.0;
          }
          fVar4 = fVar4 - fVar3;
        }
        else {
          fVar4 = fVar4 - 0.5;
        }
      }
      goto LAB_0c31bd8e;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xa6);
  fVar4 = 124.0;
  if (-1 < (int)((uint)(fVar3 < 7.21) << 0x1f)) {
    fVar4 = -666.0;
  }
LAB_0c31bd8e:
  func_0x0c12697c(0x200ca8bc);
  if (cRam20124a20 != '\0') {
    fVar4 = (float)(longlong)iRam200de70c;
  }
  fRam2010514c = fVar4;
  return fVar4;
}


