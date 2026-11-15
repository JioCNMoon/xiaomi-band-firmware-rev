//  @ 0xc062dd0  (thumb)

float FUN_0c062dd0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  func_0x0c069dfc(0x20097bb0);
  FUN_0c062c38(2);
  iVar1 = rfFieldStatusCb(2);
  activationStatusCb(2);
  if (iVar1 < 0) {
    func_0x0c06b0e8(1,0x2c5e28e9);
  }
  fVar2 = (float)FUN_0c05c854(iVar1);
  if ((fVar2 == 14.0 || fVar2 < 14.0 != NAN(fVar2)) || (24.0 < fVar2)) {
    if ((fVar2 == 24.0 || fVar2 < 24.0 != NAN(fVar2)) || (44.0 < fVar2)) {
      if (fVar2 == 44.0 || fVar2 < 44.0 != NAN(fVar2)) goto LAB_0c062e2c;
      fVar3 = 2.0;
    }
    else {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.5;
  }
  fVar2 = fVar2 - fVar3;
LAB_0c062e2c:
  func_0x0c069e8c(0x20097bb0);
  fRam200b5bb0 = fVar2;
  return fVar2;
}


