// FUN_0c4663c8 @ 0xc4663c8  (thumb)

void FUN_0c4663c8(float param_1,char *param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  int unaff_r4;
  char *unaff_r5;
  undefined4 uVar2;
  char in_ZR;
  bool bVar3;
  undefined4 uVar4;
  float in_s4;
  float in_s6;
  float in_s7;
  float fVar5;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar6;
  float fVar7;
  float in_s14;
  float fVar8;
  
  while( true ) {
    in_s11 = in_s11 + in_s6 * in_s7;
    in_s9 = in_s9 + in_s14;
    if (in_ZR != '\0') break;
    uVar2 = *param_5;
    unaff_r5 = unaff_r5 + 1;
    cVar1 = *unaff_r5;
    fVar8 = (float)param_5[0xe];
    fVar5 = (float)param_5[0x15];
    uVar4 = param_5[7];
    *param_4 = uVar2;
    bVar3 = cVar1 == '\x01';
    param_4[7] = uVar4;
    if (bVar3) {
      uVar4 = param_5[0x1e];
    }
    param_4[0xe] = fVar8;
    param_4[0x15] = fVar5;
    param_2 = param_2 + 1;
    *param_2 = cVar1;
    if (bVar3) {
      param_4[0x1e] = uVar4;
    }
    if (!bVar3) {
      param_4[0x1e] = uVar2;
    }
    if (bVar3) {
      fVar8 = (float)param_5[0x2c];
    }
    fVar6 = (float)param_4[0x1e];
    if (bVar3) {
      uVar4 = param_5[0x25];
    }
    if (!bVar3) {
      param_4[0x25] = uVar4;
    }
    if (bVar3) {
      param_4[0x25] = uVar4;
    }
    param_4[0x2c] = fVar8;
    in_s6 = (float)param_4[0x25];
    bVar3 = (char)param_3 != 6;
    in_s10 = in_s10 + fVar8;
    fVar7 = fVar8 + in_s6 * in_s7;
    if (bVar3) {
      fVar8 = *(float *)(unaff_r4 + 0xf0);
    }
    in_s14 = fVar6 / in_s4 + fVar7;
    if (bVar3) {
      fVar8 = fVar8 + fVar5;
    }
    param_3 = (int)(char)param_3 + 1;
    if (bVar3) {
      *(float *)(unaff_r4 + 0xf0) = fVar8;
      param_1 = param_1 + in_s14;
    }
    in_ZR = (param_3 & 0xff) == 7;
    in_s13 = in_s13 + fVar5;
    in_s12 = in_s12 + fVar6 / in_s4;
    param_4 = param_4 + 1;
    param_5 = param_5 + 1;
  }
  *(float *)(unaff_r4 + 0xe0) = in_s9;
  *(float *)(unaff_r4 + 0xec) = in_s10;
  *(float *)(unaff_r4 + 0xe8) = in_s11;
  *(float *)(unaff_r4 + 0xe4) = in_s12;
  *(float *)(unaff_r4 + 0xf4) = in_s13;
  uVar4 = FUN_0c401fe8(param_1);
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar4;
  return;
}


