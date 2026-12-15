// FUN_0c108ab0 @ 0xc108ab0  (thumb)

float FUN_0c108ab0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float extraout_s11;
  float extraout_s11_00;
  float extraout_s12;
  float fVar4;
  
  fVar4 = param_1;
  if (param_1 < 0.0 != NAN(param_1)) {
    fVar4 = -param_1;
  }
  fVar1 = param_2;
  if (param_2 < 0.0 != NAN(param_2)) {
    fVar1 = -param_2;
  }
  if (fVar4 == fVar1 || fVar4 < fVar1 != (NAN(fVar4) || NAN(fVar1))) {
    fVar2 = 1.5707964;
    if ((fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) && ((int)((uint)(fVar1 < param_3) << 0x1f) < 0))
    {
      uVar3 = FUN_0c1089d8(fVar4 / param_3);
      param_2 = (float)((ulonglong)uVar3 >> 0x20);
      fVar2 = extraout_s12 - (float)uVar3;
      param_1 = extraout_s11_00;
    }
  }
  else if ((fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) ||
          (-1 < (int)((uint)(fVar4 < param_3) << 0x1f))) {
    fVar2 = 0.0;
  }
  else {
    uVar3 = FUN_0c1089d8(fVar1 / param_3);
    param_2 = (float)((ulonglong)uVar3 >> 0x20);
    fVar2 = (float)uVar3;
    param_1 = extraout_s11;
  }
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    fVar2 = 3.1415927 - fVar2;
  }
  if ((int)((uint)(param_2 < 0.0) << 0x1f) < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}


