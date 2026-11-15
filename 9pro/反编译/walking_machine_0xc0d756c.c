// walking_machine @ 0xc0d756c  (thumb)

void walking_machine(int param_1,int param_2,int *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  short *unaff_r9;
  int iVar9;
  int iVar10;
  int unaff_r11;
  int iVar11;
  int iVar12;
  int iVar13;
  int *in_lr;
  int iVar14;
  
  while( true ) {
    sVar1 = unaff_r9[0x38];
    iVar3 = param_4 * param_2 + in_lr[0x30] * param_1;
    unaff_r7[0xc] = param_4 * param_2 - in_lr[0x30] * param_1;
    iVar7 = unaff_r7[0xc];
    iVar2 = iVar7 * 0x319 + unaff_r7[0xb];
    unaff_r7[10] = unaff_r11 * 0x2bf1 + iVar3 * unaff_r4 + iVar2;
    unaff_r7[9] = (unaff_r11 * 0x100c - iVar3 * unaff_r4) + iVar2;
    iVar2 = iVar7 * 0xc7c + iVar2;
    unaff_r7[8] = unaff_r11 * 0x21e0 + iVar3 * -0xa20 + iVar2;
    unaff_r7[7] = unaff_r11 * -0x2812 + iVar3 * 0xa20 + iVar2;
    iVar2 = iVar7 * 0x1dfe - unaff_r7[0xb];
    unaff_r7[6] = (unaff_r11 * -0x574 + iVar3 * -0xdf2) - iVar2;
    unaff_r7[5] = (unaff_r11 * -0x19b5 + iVar3 * 0xdf2) - iVar2;
    iVar3 = in_lr[8] * (int)unaff_r9[8];
    iVar7 = in_lr[0x18] * (int)unaff_r9[0x18];
    unaff_r7[0xd] = unaff_r6 * in_lr[0x28];
    iVar12 = in_lr[0x38] * (int)sVar1;
    unaff_r7[4] = (iVar3 + iVar7) * 0x2a50;
    iVar4 = (iVar3 + unaff_r7[0xd]) * 0x253e;
    iVar9 = (iVar3 + iVar12) * 0x1e02;
    unaff_r7[3] = iVar3 + iVar12;
    unaff_r7[2] = iVar3 * -0x40a5 + unaff_r7[4] + iVar4 + iVar9;
    iVar2 = (iVar7 + unaff_r7[0xd]) * -0xad5;
    unaff_r7[4] = iVar7 * 0x1acb + iVar2 + unaff_r7[4];
    iVar5 = (iVar7 + iVar12) * -0x253e;
    iVar8 = unaff_r7[4] + iVar5;
    iVar10 = (unaff_r7[0xd] + iVar12) * -0x1508;
    iVar2 = unaff_r7[0xd] * -0x324f + iVar2 + iVar4 + iVar10;
    iVar10 = iVar10 + iVar12 * 0x4694 + iVar5 + iVar9;
    iVar4 = (unaff_r7[0xd] - iVar7) * 0x1e02;
    unaff_r7[4] = iVar7 * -0xeea + iVar3 * 0xa33 + unaff_r7[3] * 0xad5 + iVar4;
    iVar7 = unaff_r7[2];
    iVar3 = iVar12 * -0x37c1 + unaff_r7[0xd] * 0xc4e + iVar4 + unaff_r7[3] * 0xad5;
    *param_3 = unaff_r7[10] + iVar7 >> 0xb;
    param_3[0x60] = unaff_r7[10] - iVar7 >> 0xb;
    param_3[8] = unaff_r7[8] + iVar8 >> 0xb;
    param_3[0x58] = unaff_r7[8] - iVar8 >> 0xb;
    param_3[0x10] = unaff_r7[9] + iVar2 >> 0xb;
    param_3[0x50] = unaff_r7[9] - iVar2 >> 0xb;
    param_3[0x18] = unaff_r7[6] + iVar10 >> 0xb;
    param_3[0x48] = unaff_r7[6] - iVar10 >> 0xb;
    iVar2 = unaff_r7[4];
    param_3[0x20] = unaff_r7[5] + iVar2 >> 0xb;
    param_3[0x40] = unaff_r7[5] - iVar2 >> 0xb;
    iVar2 = unaff_r7[0xb];
    param_3[0x28] = unaff_r7[7] + iVar3 >> 0xb;
    param_3[0x38] = unaff_r7[7] - iVar3 >> 0xb;
    param_3[0x30] = (unaff_r7[0xc] - unaff_r11) * 0x2d41 + iVar2 >> 0xb;
    if ((short *)*unaff_r7 == unaff_r9) break;
    param_1 = (int)unaff_r9[0x31];
    unaff_r7[0xb] = in_lr[1] * (int)unaff_r9[1] * 0x2000 + 0x400;
    unaff_r4 = 0x24f9;
    unaff_r11 = in_lr[0x11] * (int)unaff_r9[0x11];
    param_4 = in_lr[0x21];
    param_2 = (int)unaff_r9[0x21];
    unaff_r6 = (int)unaff_r9[0x29];
    param_3 = param_3 + 1;
    unaff_r9 = unaff_r9 + 1;
    in_lr = in_lr + 1;
  }
  unaff_r7[0xb] = unaff_r7[1] + -4;
  unaff_r7[1] = unaff_r7[1] + 0x30;
  piVar6 = unaff_r7 + 0xe;
  do {
    iVar2 = piVar6[4];
    iVar4 = *(int *)(unaff_r7[0xb] + 4);
    iVar3 = piVar6[6];
    unaff_r7[0xb] = (int *)(unaff_r7[0xb] + 4);
    unaff_r7[2] = iVar4;
    iVar4 = iVar4 + unaff_r7[0x80];
    iVar14 = piVar6[2];
    unaff_r7[10] = *piVar6 + 0x10;
    iVar7 = iVar2 + iVar3;
    unaff_r7[0xc] = iVar2 - iVar3;
    iVar2 = unaff_r7[0xc] * 0x319 + unaff_r7[10] * 0x2000;
    unaff_r7[9] = iVar14 * 0x2bf1 + iVar7 * 0x24f9 + iVar2;
    unaff_r7[8] = iVar14 * 0x100c + iVar7 * -0x24f9 + iVar2;
    iVar2 = unaff_r7[0xc] * 0xc7c + iVar2;
    unaff_r7[7] = iVar14 * 0x21e0 + iVar7 * -0xa20 + iVar2;
    iVar13 = piVar6[5];
    unaff_r7[6] = iVar14 * -0x2812 + iVar7 * 0xa20 + iVar2;
    iVar2 = unaff_r7[0xc] * 0x1dfe + unaff_r7[10] * -0x2000;
    unaff_r7[5] = (iVar14 * -0x574 + iVar7 * -0xdf2) - iVar2;
    unaff_r7[4] = (iVar14 * -0x19b5 + iVar7 * 0xdf2) - iVar2;
    iVar7 = piVar6[1];
    iVar9 = (iVar7 + piVar6[3]) * 0x2a50;
    iVar5 = (iVar7 + iVar13) * 0x253e;
    iVar2 = piVar6[7];
    unaff_r7[0xd] = piVar6[3];
    iVar10 = (iVar7 + iVar2) * 0x1e02;
    unaff_r7[3] = iVar7 * -0x40a5 + iVar9 + iVar5 + iVar10;
    iVar3 = (unaff_r7[0xd] + iVar13) * -0xad5;
    iVar8 = (unaff_r7[0xd] + piVar6[7]) * -0x253e;
    iVar9 = unaff_r7[0xd] * 0x1acb + iVar3 + iVar9 + iVar8;
    iVar12 = (iVar13 + piVar6[7]) * -0x1508;
    iVar11 = iVar13 * -0x324f + iVar3 + iVar5 + iVar12;
    iVar12 = iVar12 + piVar6[7] * 0x4694 + iVar8 + iVar10;
    iVar5 = (iVar7 + iVar2) * 0xad5;
    iVar3 = (iVar13 - unaff_r7[0xd]) * 0x1e02;
    iVar2 = unaff_r7[0xd] * -0xeea + iVar7 * 0xa33 + iVar5 + iVar3;
    iVar5 = piVar6[7] * -0x37c1 + iVar13 * 0xc4e + iVar3 + iVar5;
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x80]) =
         *(undefined1 *)(unaff_r8 + ((uint)((unaff_r7[9] + unaff_r7[3]) * 0x10) >> 0x16));
    iVar3 = unaff_r7[7];
    *(undefined1 *)(iVar4 + 0xc) =
         *(undefined1 *)(unaff_r8 + ((uint)((unaff_r7[9] - unaff_r7[3]) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 1) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 + iVar9) * 0x10) >> 0x16));
    iVar7 = unaff_r7[8];
    *(undefined1 *)(iVar4 + 0xb) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 2) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar7 + iVar11) * 0x10) >> 0x16));
    iVar3 = unaff_r7[5];
    *(undefined1 *)(iVar4 + 10) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar7 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 3) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 + iVar12) * 0x10) >> 0x16));
    iVar7 = unaff_r7[4];
    *(undefined1 *)(iVar4 + 9) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 4) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar7 + iVar2) * 0x10) >> 0x16));
    iVar3 = unaff_r7[6];
    *(undefined1 *)(iVar4 + 8) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar7 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 5) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 7) =
         *(undefined1 *)(unaff_r8 + ((uint)((iVar3 - iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 6) =
         *(undefined1 *)
          (unaff_r8 +
          ((uint)(((unaff_r7[0xc] - iVar14) * 0x2d41 + unaff_r7[10] * 0x2000) * 0x10) >> 0x16));
    piVar6 = piVar6 + 8;
  } while (unaff_r7[1] != unaff_r7[0xb]);
  return;
}


