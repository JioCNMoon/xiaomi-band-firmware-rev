// FUN_0c6bdaa0 @ 0xc6bdaa0  (thumb)

int FUN_0c6bdaa0(void)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  
  fVar2 = ((in_s15 * -26.60454) / in_s12 +
          in_s14 + in_s10 * 0.0061701457 + in_s15 * 0.20536742 + in_s11 * 0.0043556197) *
          (float)((ulonglong)unaff_d8 >> 0x20);
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    iVar3 = 0;
  }
  else {
    bVar1 = fVar2 < in_s13 == (NAN(fVar2) || NAN(in_s13));
    iVar3 = (uint)(fVar2 != in_s13 && bVar1) * 0x40a00000 +
            (uint)(fVar2 == in_s13 || !bVar1) * (int)fVar2;
  }
  return iVar3;
}


