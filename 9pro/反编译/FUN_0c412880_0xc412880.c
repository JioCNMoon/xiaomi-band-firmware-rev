// FUN_0c412880 @ 0xc412880  (thumb)

undefined4 FUN_0c412880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  float fVar1;
  float fVar2;
  undefined8 unaff_d8;
  float fVar3;
  float unaff_s18;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000010 = param_3;
  uStack00000014 = param_4;
  FUN_0c486028();
  city_list_create(2);
  fVar1 = *(float *)(unaff_r4 + 0x724);
  fVar2 = (float)unaff_d8;
  if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (((fVar1 != fVar3 && fVar1 < fVar3 == (NAN(fVar1) || NAN(fVar3))) &&
        (fVar1 != unaff_s18 && fVar1 < unaff_s18 == (NAN(fVar1) || NAN(unaff_s18)))) &&
       ((int)((uint)(fVar2 + fVar3 + unaff_s18 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
      city_list_create(2);
      return 1;
    }
  }
  city_list_create(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


