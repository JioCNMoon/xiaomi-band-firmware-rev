// FUN_0c4127e6 @ 0xc4127e6  (thumb)

undefined4 FUN_0c4127e6(void)

{
  uint uVar1;
  int unaff_r4;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  city_list_create(2);
  uVar1 = *(uint *)(unaff_r4 + 0x18);
  fVar2 = (float)FUN_0c3f0dec(unaff_r4 + 0x1c);
  fVar3 = (float)FUN_0c487eb0();
  fVar2 = fVar2 * fVar3;
  fVar3 = (float)FUN_0c3f0dec(unaff_r4 + 0x274,uVar1);
  fVar4 = (float)FUN_0c487eb0();
  fVar3 = fVar3 * fVar4;
  fVar4 = (float)FUN_0c3f0dec(unaff_r4 + 0x4cc,uVar1);
  fVar5 = (float)FUN_0c487eb0((float)uVar1 / (float)(uVar1 - 1));
  fVar4 = fVar4 * fVar5;
  FUN_0c486028(fVar4);
  FUN_0c486028(fVar3);
  FUN_0c486028(fVar2);
  city_list_create(2);
  fVar5 = *(float *)(unaff_r4 + 0x724);
  if ((((fVar5 != fVar2 && fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) &&
       (fVar5 != fVar3 && fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3)))) &&
      (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4)))) &&
     ((int)((uint)(fVar2 + fVar3 + fVar4 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
    city_list_create(2);
    return 1;
  }
  city_list_create(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


