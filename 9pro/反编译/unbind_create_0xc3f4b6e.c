// unbind_create @ 0xc3f4b6e  (thumb)

void unbind_create(void)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  float in_s3;
  float in_s5;
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float fVar2;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar3;
  float in_s15;
  float fVar4;
  undefined8 unaff_d8;
  float fVar5;
  float fVar6;
  float unaff_s20;
  float unaff_s22;
  undefined8 unaff_d12;
  float fVar7;
  float unaff_s26;
  
  fVar5 = (float)((ulonglong)unaff_d8 >> 0x20) + -in_s13 * in_s10;
  fVar3 = -(in_s15 * in_s14) + in_s8 * in_s12;
  fVar4 = -(in_s13 * (float)unaff_d8) + in_s12 * in_s7 + -in_s11 * in_s15;
  fVar7 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar6 = in_s14 * in_s12 + in_s8 * in_s15;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  fVar1 = (float)func_0x0c487eb0(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4 + fVar6 * fVar6);
  fVar2 = (float)unaff_r4[6];
  fVar5 = (float)unaff_r4[0xc] +
          unaff_s20 *
          (in_s6 * unaff_s26 + in_s5 * unaff_s22 + -in_s9 * fVar7 + -(fVar5 / fVar1) * fVar2);
  fVar3 = (float)unaff_r4[0xb] +
          (-(fVar7 * in_s6) + -in_s3 * unaff_s22 + -in_s9 * unaff_s26 + -(fVar3 / fVar1) * fVar2) *
          unaff_s20;
  fVar4 = (float)unaff_r4[0xd] +
          unaff_s20 *
          (-(unaff_s26 * in_s3) + in_s5 * fVar7 + in_s9 * unaff_s22 + -(fVar4 / fVar1) * fVar2);
  fVar1 = (float)unaff_r4[0xe] +
          unaff_s20 *
          (in_s3 * fVar7 + in_s5 * unaff_s26 + -in_s6 * unaff_s22 + -(fVar6 / fVar1) * fVar2);
  unaff_r4[0xb] = (int)fVar3;
  unaff_r4[0xc] = (int)fVar5;
  unaff_r4[0xd] = (int)fVar4;
  unaff_r4[0xe] = (int)fVar1;
  fVar1 = (float)func_0x0c487eb0(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar5 = (float)unaff_r4[0xb];
  fVar3 = (float)unaff_r4[0xc];
  fVar4 = (float)unaff_r4[0xd];
  fVar2 = (float)unaff_r4[0xe];
  unaff_r4[0xb] = (int)(fVar5 / fVar1);
  unaff_r4[0xc] = (int)(fVar3 / fVar1);
  unaff_r4[0xd] = (int)(fVar4 / fVar1);
  unaff_r4[0xe] = (int)(fVar2 / fVar1);
  if (*unaff_r4 != 0) {
    return;
  }
  unaff_r4[7] = (int)(fVar5 / fVar1);
  unaff_r4[8] = (int)(fVar3 / fVar1);
  unaff_r4[9] = (int)(fVar4 / fVar1);
  unaff_r4[10] = (int)(fVar2 / fVar1);
  *unaff_r4 = 1;
  return;
}


