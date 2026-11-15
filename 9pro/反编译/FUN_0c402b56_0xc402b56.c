//  @ 0xc402b56  (thumb)

uint FUN_0c402b56(byte param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint unaff_r4;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 unaff_d8;
  float fVar7;
  
  uVar3 = (uint)param_1;
  if (0x5f < uVar3) {
    uVar3 = 0x60;
  }
  fVar6 = (float)unaff_d8;
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = fVar6 / fVar7;
  if (fVar5 != 0.75 && fVar5 < 0.75 == NAN(fVar5)) {
    if ((0.5 < fVar7) || (0.5 < fVar6)) {
      if (((unaff_r4 < uVar3) && (fVar6 <= 4.0)) && (fVar6 < 1.6 == NAN(fVar6))) {
        uVar2 = func_0x0c486028(fVar7 * 7.0 + 0.5);
        uVar4 = func_0x0c48d444(uVar2);
        func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
        fVar5 = (float)func_0x0c4866c8();
        uVar2 = func_0x0c486028((fVar5 * 2.412 * fVar5 + fVar5 * 9.6) - 9.5);
        uVar4 = func_0x0c48d444(uVar2);
        bVar1 = func_0x0c486688((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        if (unaff_r4 < bVar1) {
          uVar3 = (unaff_r4 + 1 + uVar3) - (uint)bVar1 & 0xff;
        }
      }
    }
    else {
      unaff_r4 = 0;
    }
    if (unaff_r4 < uVar3) {
      unaff_r4 = uVar3;
    }
  }
  return unaff_r4;
}


