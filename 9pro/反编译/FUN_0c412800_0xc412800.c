// FUN_0c412800 @ 0xc412800  (thumb)

undefined4 FUN_0c412800(void)

{
  int unaff_r4;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_stack_00000024;
  
  fVar1 = (float)FUN_0c3f0dec();
  fVar2 = (float)FUN_0c487eb0();
  fVar1 = fVar1 * fVar2;
  fVar2 = (float)FUN_0c3f0dec(unaff_r4 + 0x274,in_stack_00000024);
  fVar3 = (float)FUN_0c487eb0();
  fVar2 = fVar2 * fVar3;
  fVar3 = (float)FUN_0c3f0dec(unaff_r4 + 0x4cc,in_stack_00000024);
  fVar4 = (float)FUN_0c487eb0((float)in_stack_00000024 / (float)(in_stack_00000024 - 1));
  fVar3 = fVar3 * fVar4;
  FUN_0c486028(fVar3);
  FUN_0c486028(fVar2);
  FUN_0c486028(fVar1);
  city_list_create(2);
  fVar4 = *(float *)(unaff_r4 + 0x724);
  if ((((fVar4 != fVar1 && fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) &&
       (fVar4 != fVar2 && fVar4 < fVar2 == (NAN(fVar4) || NAN(fVar2)))) &&
      (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3)))) &&
     ((int)((uint)(fVar1 + fVar2 + fVar3 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
    city_list_create(2);
    return 1;
  }
  city_list_create(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


