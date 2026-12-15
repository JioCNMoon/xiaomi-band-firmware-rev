// FUN_0c38f04e @ 0xc38f04e  (thumb)

float FUN_0c38f04e(int param_1)

{
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar1;
  float in_s13;
  float in_s14;
  float fVar2;
  float in_s15;
  float fVar3;
  undefined8 unaff_d8;
  float fVar4;
  undefined8 unaff_d9;
  
  do {
    fVar3 = (float)unaff_d8;
    fVar4 = (float)((ulonglong)unaff_d8 >> 0x20) + in_s13 * in_s14;
    fVar2 = in_s15;
    while( true ) {
      fVar1 = (float)unaff_d9 - fVar4;
      if (fVar3 != in_s14 && fVar3 < in_s14 == (NAN(fVar3) || NAN(in_s14))) break;
      fVar1 = fVar2 + fVar3 * (-(fVar2 * in_s10) + in_s9 * fVar1);
      fVar4 = fVar4 + fVar3 * (fVar1 + fVar2) * in_s11;
      fVar3 = fVar3 - fVar3;
      fVar2 = fVar1;
      if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
        fVar2 = (float)((ulonglong)unaff_d9 >> 0x20);
        *(float *)(param_1 + 0x54) = fVar1;
        if ((fVar2 < 0.0 == NAN(fVar2)) &&
           ((int)((uint)(*(float *)(param_1 + 0x4c) < 0.0) << 0x1f) < 0)) {
          FUN_0ca9f204();
        }
        return fVar4;
      }
    }
    in_s15 = fVar2 + (-(fVar2 * in_s10) + in_s9 * fVar1) * in_s14;
    in_s13 = (in_s15 + fVar2) * in_s11;
    unaff_d8 = CONCAT44(fVar4,fVar3 - in_s14);
  } while( true );
}


