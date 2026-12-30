// FUN_0c0d7614 @ 0xc0d7614  (thumb)

void FUN_0c0d7614(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r5;
  int iVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  short *unaff_r9;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r11;
  int iVar12;
  int in_r12;
  int iVar13;
  int iVar14;
  int *in_lr;
  int iVar15;
  
  while( true ) {
    iVar13 = in_lr[0x38] * in_r12;
    unaff_r7[4] = unaff_r4 * 0x2a50;
    iVar4 = (param_2 + unaff_r7[0xd]) * 0x253e;
    iVar8 = (param_2 + iVar13) * 0x1e02;
    unaff_r7[3] = param_2 + iVar13;
    unaff_r7[2] = unaff_r5 * param_2 + unaff_r7[4] + iVar4 + iVar8;
    iVar3 = (param_4 + unaff_r7[0xd]) * -0xad5;
    unaff_r7[4] = param_4 * 0x1acb + iVar3 + unaff_r7[4];
    iVar5 = (param_4 + iVar13) * -0x253e;
    iVar7 = unaff_r7[4] + iVar5;
    iVar9 = (unaff_r7[0xd] + iVar13) * -0x1508;
    iVar3 = unaff_r7[0xd] * -0x324f + iVar3 + iVar4 + iVar9;
    iVar9 = iVar9 + iVar13 * 0x4694 + iVar5 + iVar8;
    iVar4 = (unaff_r7[0xd] - param_4) * 0x1e02;
    unaff_r7[4] = param_4 * -0xeea + param_2 * 0xa33 + unaff_r7[3] * 0xad5 + iVar4;
    iVar5 = unaff_r7[2];
    iVar4 = iVar13 * -0x37c1 + unaff_r7[0xd] * 0xc4e + iVar4 + unaff_r7[3] * 0xad5;
    *(int *)(param_3 + -4) = unaff_r7[10] + iVar5 >> 0xb;
    *(int *)(param_3 + 0x17c) = unaff_r7[10] - iVar5 >> 0xb;
    *(int *)(param_3 + 0x1c) = unaff_r7[8] + iVar7 >> 0xb;
    *(int *)(param_3 + 0x15c) = unaff_r7[8] - iVar7 >> 0xb;
    *(int *)(param_3 + 0x3c) = unaff_r7[9] + iVar3 >> 0xb;
    *(int *)(param_3 + 0x13c) = unaff_r7[9] - iVar3 >> 0xb;
    *(int *)(param_3 + 0x5c) = unaff_r7[6] + iVar9 >> 0xb;
    *(int *)(param_3 + 0x11c) = unaff_r7[6] - iVar9 >> 0xb;
    iVar3 = unaff_r7[4];
    *(int *)(param_3 + 0x7c) = unaff_r7[5] + iVar3 >> 0xb;
    *(int *)(param_3 + 0xfc) = unaff_r7[5] - iVar3 >> 0xb;
    iVar3 = unaff_r7[0xb];
    *(int *)(param_3 + 0x9c) = unaff_r7[7] + iVar4 >> 0xb;
    *(int *)(param_3 + 0xdc) = unaff_r7[7] - iVar4 >> 0xb;
    *(int *)(param_3 + 0xbc) = (unaff_r7[0xc] - unaff_r11) * 0x2d41 + iVar3 >> 0xb;
    if ((short *)*unaff_r7 == unaff_r9) break;
    sVar1 = unaff_r9[0x31];
    unaff_r7[0xb] = in_lr[1] * (int)unaff_r9[1] * 0x2000 + 0x400;
    unaff_r11 = in_lr[0x11] * (int)unaff_r9[0x11];
    sVar2 = unaff_r9[0x29];
    in_r12 = (int)unaff_r9[0x39];
    iVar4 = in_lr[0x21] * (int)unaff_r9[0x21] + in_lr[0x31] * (int)sVar1;
    unaff_r7[0xc] = in_lr[0x21] * (int)unaff_r9[0x21] - in_lr[0x31] * (int)sVar1;
    iVar5 = unaff_r7[0xc];
    iVar3 = iVar5 * 0x319 + unaff_r7[0xb];
    unaff_r7[10] = unaff_r11 * 0x2bf1 + iVar4 * 0x24f9 + iVar3;
    unaff_r7[9] = unaff_r11 * 0x100c + iVar4 * -0x24f9 + iVar3;
    iVar3 = iVar5 * 0xc7c + iVar3;
    unaff_r7[8] = unaff_r11 * 0x21e0 + iVar4 * -0xa20 + iVar3;
    param_3 = param_3 + 4;
    unaff_r7[7] = unaff_r11 * -0x2812 + iVar4 * 0xa20 + iVar3;
    unaff_r5 = -0x40a5;
    iVar3 = iVar5 * 0x1dfe - unaff_r7[0xb];
    unaff_r7[6] = (unaff_r11 * -0x574 + iVar4 * -0xdf2) - iVar3;
    unaff_r7[5] = (unaff_r11 * -0x19b5 + iVar4 * 0xdf2) - iVar3;
    param_2 = in_lr[9] * (int)unaff_r9[9];
    param_4 = in_lr[0x19] * (int)unaff_r9[0x19];
    unaff_r4 = param_2 + param_4;
    unaff_r7[0xd] = (int)sVar2 * in_lr[0x29];
    unaff_r9 = unaff_r9 + 1;
    in_lr = in_lr + 1;
  }
  unaff_r7[0xb] = unaff_r7[1] + -4;
  unaff_r7[1] = unaff_r7[1] + 0x30;
  piVar6 = unaff_r7 + 0xe;
  do {
    iVar3 = piVar6[4];
    iVar7 = *(int *)(unaff_r7[0xb] + 4);
    iVar4 = piVar6[6];
    unaff_r7[0xb] = (int *)(unaff_r7[0xb] + 4);
    unaff_r7[2] = iVar7;
    iVar7 = iVar7 + unaff_r7[0x80];
    iVar15 = piVar6[2];
    unaff_r7[10] = *piVar6 + 0x10;
    iVar5 = iVar3 + iVar4;
    unaff_r7[0xc] = iVar3 - iVar4;
    iVar3 = unaff_r7[0xc] * 0x319 + unaff_r7[10] * 0x2000;
    unaff_r7[9] = iVar15 * 0x2bf1 + iVar5 * 0x24f9 + iVar3;
    unaff_r7[8] = iVar15 * 0x100c + iVar5 * -0x24f9 + iVar3;
    iVar3 = unaff_r7[0xc] * 0xc7c + iVar3;
    unaff_r7[7] = iVar15 * 0x21e0 + iVar5 * -0xa20 + iVar3;
    iVar14 = piVar6[5];
    unaff_r7[6] = iVar15 * -0x2812 + iVar5 * 0xa20 + iVar3;
    iVar3 = unaff_r7[0xc] * 0x1dfe + unaff_r7[10] * -0x2000;
    unaff_r7[5] = (iVar15 * -0x574 + iVar5 * -0xdf2) - iVar3;
    unaff_r7[4] = (iVar15 * -0x19b5 + iVar5 * 0xdf2) - iVar3;
    iVar5 = piVar6[1];
    iVar13 = (iVar5 + piVar6[3]) * 0x2a50;
    iVar8 = (iVar5 + iVar14) * 0x253e;
    iVar3 = piVar6[7];
    unaff_r7[0xd] = piVar6[3];
    iVar10 = (iVar5 + iVar3) * 0x1e02;
    unaff_r7[3] = iVar5 * -0x40a5 + iVar13 + iVar8 + iVar10;
    iVar4 = (unaff_r7[0xd] + iVar14) * -0xad5;
    iVar9 = (unaff_r7[0xd] + piVar6[7]) * -0x253e;
    iVar13 = unaff_r7[0xd] * 0x1acb + iVar4 + iVar13 + iVar9;
    iVar11 = (iVar14 + piVar6[7]) * -0x1508;
    iVar12 = iVar14 * -0x324f + iVar4 + iVar8 + iVar11;
    iVar11 = iVar11 + piVar6[7] * 0x4694 + iVar9 + iVar10;
    iVar8 = (iVar5 + iVar3) * 0xad5;
    iVar4 = (iVar14 - unaff_r7[0xd]) * 0x1e02;
    iVar3 = unaff_r7[0xd] * -0xeea + iVar5 * 0xa33 + iVar8 + iVar4;
    iVar8 = piVar6[7] * -0x37c1 + iVar14 * 0xc4e + iVar4 + iVar8;
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x80]) =
         *(undefined1 *)(unaff_r8 + ((uint)((unaff_r7[9] + unaff_r7[3]) * 0x10) >> 0x16));
    iVar4 = unaff_r7[7];
    *(undefined1 *)(iVar7 + 0xc) =
         *(undefined1 *)(unaff_r8 + ((uint)((unaff_r7[9] - unaff_r7[3]) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 1) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 + iVar13) * 0x10) >> 0x16));
    iVar5 = unaff_r7[8];
    *(undefined1 *)(iVar7 + 0xb) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 - iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 2) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar5 + iVar12) * 0x10) >> 0x16));
    iVar4 = unaff_r7[5];
    *(undefined1 *)(iVar7 + 10) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar5 - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 3) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 + iVar11) * 0x10) >> 0x16));
    iVar5 = unaff_r7[4];
    *(undefined1 *)(iVar7 + 9) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 4) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar5 + iVar3) * 0x10) >> 0x16));
    iVar4 = unaff_r7[6];
    *(undefined1 *)(iVar7 + 8) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar5 - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 5) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 7) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar4 - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 6) =
         *(undefined1 *)
          (unaff_r8 +
          ((uint)(((unaff_r7[0xc] - iVar15) * 0x2d41 + unaff_r7[10] * 0x2000) * 0x10) >> 0x16));
    piVar6 = piVar6 + 8;
  } while (unaff_r7[1] != unaff_r7[0xb]);
  return;
}


