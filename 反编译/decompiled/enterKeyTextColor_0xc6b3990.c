/* enterKeyTextColor @ 0xc6b3990 */

undefined4
enterKeyTextColor(float param_1,char *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  char cVar1;
  uint uVar2;
  int unaff_r4;
  char *unaff_r5;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar6;
  float in_s14;
  float in_s15;
  
  uVar2 = (int)param_2 << 4;
  bVar4 = uVar2 == 0;
  while( true ) {
    if (!bVar4) {
      *(float *)(unaff_r4 + 0xf0) = in_s15;
      param_1 = param_1 + in_s14;
    }
    in_s13 = in_s13 + in_s8;
    in_s12 = in_s12 + in_s5;
    in_s11 = in_s11 + in_s6 * in_s7;
    in_s9 = in_s9 + in_s14;
    if ((uVar2 & 0xff) == 7) break;
    uVar3 = *param_5;
    unaff_r5 = unaff_r5 + 1;
    cVar1 = *unaff_r5;
    in_s15 = (float)param_5[0xe];
    in_s8 = (float)param_5[0x15];
    uVar5 = param_5[7];
    *param_4 = uVar3;
    bVar4 = cVar1 == '\x01';
    param_4[7] = uVar5;
    if (bVar4) {
      uVar5 = param_5[0x1e];
    }
    param_4[0xe] = in_s15;
    param_4[0x15] = in_s8;
    param_2 = param_2 + 1;
    *param_2 = cVar1;
    if (bVar4) {
      param_4[0x1e] = uVar5;
    }
    if (!bVar4) {
      param_4[0x1e] = uVar3;
    }
    if (bVar4) {
      in_s15 = (float)param_5[0x2c];
    }
    if (bVar4) {
      uVar5 = param_5[0x25];
    }
    if (!bVar4) {
      param_4[0x25] = uVar5;
    }
    if (bVar4) {
      param_4[0x25] = uVar5;
    }
    param_4[0x2c] = in_s15;
    in_s5 = (float)param_4[0x1e] / in_s4;
    in_s6 = (float)param_4[0x25];
    bVar4 = (char)uVar2 == 6;
    in_s10 = in_s10 + in_s15;
    fVar6 = in_s15 + in_s6 * in_s7;
    if (!bVar4) {
      in_s15 = *(float *)(unaff_r4 + 0xf0);
    }
    in_s14 = fVar6 + in_s5;
    if (!bVar4) {
      in_s15 = in_s15 + in_s8;
    }
    uVar2 = (int)(char)uVar2 + 1;
    param_4 = param_4 + 1;
    param_5 = param_5 + 1;
  }
  *(float *)(unaff_r4 + 0xe0) = in_s9;
  *(float *)(unaff_r4 + 0xec) = in_s10;
  *(float *)(unaff_r4 + 0xe8) = in_s11;
  *(float *)(unaff_r4 + 0xe4) = in_s12;
  *(float *)(unaff_r4 + 0xf4) = in_s13;
  uVar5 = func_0x0c6b3714(param_1);
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar5;
  return 0;
}

