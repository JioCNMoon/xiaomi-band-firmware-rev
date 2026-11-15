// FUN_0c31be40 @ 0xc31be40  (FUN_0c3a2658)

float FUN_0c31be40(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  func_0x0c12693c(0x200ca8ac);
  FUN_unresolved(5);
  iVar1 = func_0x0c31bb54(5);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5f7c4,iVar1);
    FUN_unresolved(5);
    func_0x0c130d20(3,0x2cb5f814);
  }
  else {
    FUN_unresolved(5);
  }
  fVar3 = (float)(longlong)iVar1;
  pfVar2 = (float *)0x2cd05490;
  iVar1 = 0;
  do {
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    if (fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
      if (iVar1 == 0) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = (fVar3 - fVar4) / (*(float *)(iVar1 * 4 + 0x2cd0548c) - fVar4);
      }
      fVar4 = ((float)(longlong)(iVar1 + -0x28) - fVar3) - 1.0;
      goto LAB_0c31beb6;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xa6);
  fVar4 = 125.0;
  if (-1 < (int)((uint)(fVar3 < 7.21) << 0x1f)) {
    fVar4 = -667.0;
  }
LAB_0c31beb6:
  func_0x0c12697c(0x200ca8ac);
  if (cRam20124a21 != '\0') {
    fVar4 = (float)(longlong)iRam200de710;
  }
  fRam20105150 = fVar4;
  return fVar4;
}


