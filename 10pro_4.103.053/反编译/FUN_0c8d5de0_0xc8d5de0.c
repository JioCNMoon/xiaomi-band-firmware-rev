// FUN_0c8d5de0 @ 0xc8d5de0  (thumb)

void FUN_0c8d5de0(undefined4 param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  func_0x0c596e18(0x20117628,0,0x1e0);
  uRam20117628 = param_1;
  uRam20117644 = FUN_0ca284b8(0x2cbd3f9c,0x403);
  uRam201176c8 = 0;
  uRam201176cc = 0;
  uRam201176d8 = 0;
  uRam201176dc = 0;
  uRam201176e8 = 0;
  uRam201176ec = 0;
  uRam20117648 = 0;
  uRam201176e0 = 0;
  FUN_0c2809d0(param_1,0x201176f0);
  FUN_0c2809d0(param_1,0x201177a0);
  uRam20117780 = 0x40800000;
  uRam20117784 = 0x40c00000;
  uRam20117778 = 0x3dcccccd;
  uRam2011777c = 0x3e4ccccd;
  uRam20117750 = 0;
  if (cRam20117788 != '\0') {
    fVar3 = fRam2011778c + 4.0;
    fVar2 = fRam2011778c * 1.1;
    bVar1 = fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3));
    iRam20117790 = (uint)(fVar2 != fVar3 && bVar1) * (int)fVar2 +
                   (uint)(fVar2 == fVar3 || !bVar1) * (int)fVar3;
    fRam20117794 = fRam2011778c - 6.0;
    if ((int)((uint)(fRam2011778c * 0.8 < fRam2011778c - 6.0) << 0x1f) < 0) {
      fRam20117794 = fRam2011778c * 0.8;
    }
    if (fRam20117794 == 0.0 || fRam20117794 < 0.0 != NAN(fRam20117794)) {
      fRam20117794 = 0.0;
    }
  }
  FUN_0ca4ef40(6,0,0x2cccc934,0x2cccd450,0x2ce00074);
  return;
}


