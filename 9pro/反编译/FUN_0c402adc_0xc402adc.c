//  @ 0xc402adc  (thumb)

byte FUN_0c402adc(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar9;
  
  iVar4 = func_0x0c4865d0();
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar4 == 0) {
    iVar4 = func_0x0c4865d0();
    if ((iVar4 == 0) && (iVar4 = func_0x0c4865d0(), iVar4 == 0)) {
      if (-1 < (int)((uint)(fVar6 < 5.0) << 0x1f)) {
        bVar1 = 0x48;
        goto LAB_0c402b12;
      }
      uVar5 = func_0x0c486028(-(fVar6 * 60.197) + fVar6 * 10.694 * fVar6 + 104.62);
      uVar9 = func_0x0c48d444(uVar5);
    }
    else {
      uVar9 = func_0x0c485d68();
    }
    bVar1 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  else {
    bVar1 = 0;
  }
LAB_0c402b12:
  fVar8 = (float)unaff_d8;
  if (fVar8 == 1.5 || fVar8 < 1.5 != NAN(fVar8)) {
    if (fVar8 == 0.5 || fVar8 < 0.5 != NAN(fVar8)) {
      bVar2 = 0;
    }
    else {
      uVar5 = func_0x0c486028((fVar8 - 0.5) * unaff_s18);
      uVar9 = func_0x0c48d444(uVar5);
      bVar2 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    }
  }
  else {
    uVar5 = func_0x0c486028((fVar8 * 9.6 + fVar8 * 2.412 * fVar8) - 9.5);
    uVar9 = func_0x0c48d444(uVar5);
    bVar2 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (0x5f < bVar2) {
      bVar2 = 0x60;
    }
  }
  fVar7 = fVar8 / fVar6;
  if (fVar7 != 0.75 && fVar7 < 0.75 == NAN(fVar7)) {
    if ((0.5 < fVar6) || (0.5 < fVar8)) {
      if ((bVar1 < bVar2) && ((fVar8 <= 4.0 && (fVar8 < 1.6 == NAN(fVar8))))) {
        uVar5 = func_0x0c486028(fVar6 * 7.0 + 0.5);
        uVar9 = func_0x0c48d444(uVar5);
        func_0x0c48632c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
        fVar6 = (float)func_0x0c4866c8();
        uVar5 = func_0x0c486028((fVar6 * 2.412 * fVar6 + fVar6 * 9.6) - 9.5);
        uVar9 = func_0x0c48d444(uVar5);
        bVar3 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        if (bVar1 < bVar3) {
          bVar2 = (bVar1 + 1 + bVar2) - bVar3;
        }
      }
    }
    else {
      bVar1 = 0;
    }
    if (bVar1 < bVar2) {
      bVar1 = bVar2;
    }
  }
  return bVar1;
}


