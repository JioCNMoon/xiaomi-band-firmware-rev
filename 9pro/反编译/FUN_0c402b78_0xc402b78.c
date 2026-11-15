//  @ 0xc402b78  (thumb)

uint FUN_0c402b78(void)

{
  byte bVar1;
  undefined4 uVar2;
  float fVar3;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 in_fpscr;
  undefined8 uVar4;
  float in_s15;
  undefined8 unaff_d8;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  fVar3 = (float)unaff_d8;
  if (((bool)(bVar1 >> 5 & 1) && !(bool)(bVar1 >> 6 & 1)) || (in_s15 < fVar3)) {
    if (((unaff_r4 < unaff_r5) && (fVar3 <= 4.0)) && (fVar3 < 1.6 == NAN(fVar3))) {
      uVar2 = func_0x0c486028(in_s15 + (float)((ulonglong)unaff_d8 >> 0x20) * 7.0);
      uVar4 = func_0x0c48d444(uVar2);
      func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
      fVar3 = (float)func_0x0c4866c8();
      uVar2 = func_0x0c486028((fVar3 * 2.412 * fVar3 + fVar3 * 9.6) - 9.5);
      uVar4 = func_0x0c48d444(uVar2);
      bVar1 = func_0x0c486688((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      if (unaff_r4 < bVar1) {
        unaff_r5 = (unaff_r4 + 1 + unaff_r5) - (uint)bVar1 & 0xff;
      }
    }
  }
  else {
    unaff_r4 = 0;
  }
  if (unaff_r4 < unaff_r5) {
    unaff_r4 = unaff_r5;
  }
  return unaff_r4;
}


