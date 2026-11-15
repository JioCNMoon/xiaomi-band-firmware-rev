//  @ 0xc4127e6  (thumb)

undefined4 FUN_0c4127e6(void)

{
  uint uVar1;
  int unaff_r4;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  func_0x0c18b3e0(2);
  uVar1 = *(uint *)(unaff_r4 + 0x18);
  fVar2 = (float)func_0x0c3f0dec(unaff_r4 + 0x1c);
  fVar3 = (float)func_0x0c487eb0();
  fVar2 = fVar2 * fVar3;
  fVar3 = (float)func_0x0c3f0dec(unaff_r4 + 0x274,uVar1);
  fVar4 = (float)func_0x0c487eb0();
  fVar3 = fVar3 * fVar4;
  fVar4 = (float)func_0x0c3f0dec(unaff_r4 + 0x4cc,uVar1);
  fVar5 = (float)func_0x0c487eb0((float)uVar1 / (float)(uVar1 - 1));
  fVar4 = fVar4 * fVar5;
  func_0x0c486028(fVar4);
  func_0x0c486028(fVar3);
  func_0x0c486028(fVar2);
  func_0x0c18b3e0(2);
  fVar5 = *(float *)(unaff_r4 + 0x724);
  if ((((fVar5 != fVar2 && fVar5 < fVar2 == (NAN(fVar5) || NAN(fVar2))) &&
       (fVar5 != fVar3 && fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3)))) &&
      (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4)))) &&
     ((int)((uint)(fVar2 + fVar3 + fVar4 < *(float *)(unaff_r4 + 0x728)) << 0x1f) < 0)) {
    func_0x0c18b3e0(2);
    return 1;
  }
  func_0x0c18b3e0(2,0x2c764a78,0x2c764a80,0x49);
  return 0;
}


