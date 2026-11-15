// add_miss_notification @ 0xc3f4b9e  (thumb)

void add_miss_notification
               (float param_1,undefined4 param_2,undefined4 param_3,float param_4,undefined4 param_5
               ,float param_6,float param_7)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  float in_s8;
  float in_s9;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s14;
  float fVar5;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar6;
  float fVar7;
  undefined8 unaff_d10;
  float fVar8;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  float fVar9;
  float unaff_s26;
  
  fVar9 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar6 = unaff_s18 + in_s8 * in_s15;
  fVar5 = (float)unaff_d8;
  fVar8 = (float)unaff_d11;
  fVar7 = (float)unaff_d10;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  fVar1 = (float)func_0x0c487eb0(param_1 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar2 = (float)unaff_r4[6];
  fVar3 = (float)unaff_r4[0xc] +
          fVar7 * ((float)unaff_d12 + param_6 * fVar8 + -in_s9 * fVar9 +
                  -((float)((ulonglong)unaff_d8 >> 0x20) / fVar1) * fVar2);
  fVar4 = (float)unaff_r4[0xb] +
          ((float)((ulonglong)unaff_d11 >> 0x20) + -param_4 * fVar8 + -in_s9 * unaff_s26 +
          -(in_s14 / fVar1) * fVar2) * fVar7;
  fVar5 = (float)unaff_r4[0xd] +
          fVar7 * ((float)((ulonglong)unaff_d10 >> 0x20) + param_6 * fVar9 + in_s9 * fVar8 +
                  -(fVar5 / fVar1) * fVar2);
  fVar1 = (float)unaff_r4[0xe] +
          fVar7 * (param_4 * fVar9 + param_6 * unaff_s26 + -param_7 * fVar8 +
                  -(fVar6 / fVar1) * fVar2);
  unaff_r4[0xb] = (int)fVar4;
  unaff_r4[0xc] = (int)fVar3;
  unaff_r4[0xd] = (int)fVar5;
  unaff_r4[0xe] = (int)fVar1;
  fVar1 = (float)func_0x0c487eb0(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1);
  fVar3 = (float)unaff_r4[0xb];
  fVar4 = (float)unaff_r4[0xc];
  fVar5 = (float)unaff_r4[0xd];
  fVar2 = (float)unaff_r4[0xe];
  unaff_r4[0xb] = (int)(fVar3 / fVar1);
  unaff_r4[0xc] = (int)(fVar4 / fVar1);
  unaff_r4[0xd] = (int)(fVar5 / fVar1);
  unaff_r4[0xe] = (int)(fVar2 / fVar1);
  if (*unaff_r4 != 0) {
    return;
  }
  unaff_r4[7] = (int)(fVar3 / fVar1);
  unaff_r4[8] = (int)(fVar4 / fVar1);
  unaff_r4[9] = (int)(fVar5 / fVar1);
  unaff_r4[10] = (int)(fVar2 / fVar1);
  *unaff_r4 = 1;
  return;
}


