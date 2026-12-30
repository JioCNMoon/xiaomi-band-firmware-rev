// FUN_0c412804 @ 0xc412804  (thumb)

undefined4 FUN_0c412804(float param_1)

{
  int unaff_r4;
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_stack_00000024;
  
  fVar1 = (float)FUN_0c487eb0();
  param_1 = param_1 * fVar1;
  fVar1 = (float)FUN_0c3f0dec(unaff_r4 + 0x274,in_stack_00000024);
  fVar2 = (float)FUN_0c487eb0();
  fVar1 = fVar1 * fVar2;
  fVar2 = (float)FUN_0c3f0dec(unaff_r4 + 0x4cc,in_stack_00000024);
  fVar3 = (float)FUN_0c487eb0((float)in_stack_00000024 / (float)(in_stack_00000024 - 1));
  fVar2 = fVar2 * fVar3;
  FUN_0c486028(fVar2);
  FUN_0c486028(fVar1);
  FUN_0c486028(param_1);
  city_list_create(2);
  fVar3 = *(float *)(unaff_r4 + 0x724);
  if ((((fVar3 != param_1 && fVar3 < param_1 == (NAN(fVar3) || NAN(param_1))) &&
       (fVar3 != fVar1 && fVar3 < fVar1 == (NAN(fVar3) || NAN(fVar1)))) &&
      (fVar3 != fVar2 && fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2)))) &&
     ((int)((uint)(param_1 + fVar1 + fVar2 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
    city_list_create(2);
    return 1;
  }
  city_list_create(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


