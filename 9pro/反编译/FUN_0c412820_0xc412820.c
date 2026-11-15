// FUN_0c412820 @ 0xc412820  (thumb)

undefined4 FUN_0c412820(void)

{
  int unaff_r4;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float unaff_s16;
  undefined8 unaff_d9;
  undefined4 in_stack_00000024;
  
  fVar1 = (float)func_0x0c487eb0();
  fVar1 = unaff_s16 * fVar1;
  fVar2 = (float)func_0x0c3f0dec(unaff_r4 + 0x274,in_stack_00000024);
  fVar3 = (float)func_0x0c487eb0();
  fVar2 = fVar2 * fVar3;
  fVar3 = (float)func_0x0c3f0dec(unaff_r4 + 0x4cc,in_stack_00000024);
  fVar4 = (float)func_0x0c487eb0((int)((ulonglong)unaff_d9 >> 0x20));
  fVar3 = fVar3 * fVar4;
  func_0x0c486028(fVar3);
  func_0x0c486028(fVar2);
  func_0x0c486028(fVar1);
  func_0x0c18b3e0(2);
  fVar4 = *(float *)(unaff_r4 + 0x724);
  if ((((fVar4 != fVar1 && fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) &&
       (fVar4 != fVar2 && fVar4 < fVar2 == (NAN(fVar4) || NAN(fVar2)))) &&
      (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3)))) &&
     ((int)((uint)(fVar1 + fVar2 + fVar3 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
    func_0x0c18b3e0(2);
    return 1;
  }
  func_0x0c18b3e0(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


