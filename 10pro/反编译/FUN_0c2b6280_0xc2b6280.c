// FUN_0c2b6280 @ 0xc2b6280  (thumb)

void FUN_0c2b6280(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar9;
  int unaff_r9;
  int iVar10;
  int unaff_r10;
  int iVar11;
  int *unaff_r11;
  int iVar12;
  int in_r12;
  int iVar13;
  int iVar14;
  int iVar15;
  int in_lr;
  int iVar16;
  int iVar17;
  
  while( true ) {
    iVar3 = unaff_r11[0x30];
    unaff_r7[2] = unaff_r5;
    iVar6 = unaff_r7[0xb];
    iVar13 = in_r12 * (iVar6 - param_3);
    unaff_r7[5] = unaff_r10 * param_2 + unaff_r4 * iVar6 + iVar13 + unaff_r8;
    sVar2 = *(short *)(unaff_r7[0xc] + 0x20);
    unaff_r7[6] = param_3 * -0xeea + param_1 * in_lr + unaff_r8 + iVar13;
    iVar4 = unaff_r11[0x10] * (int)sVar2;
    unaff_r7[4] = iVar4 * 0x100c;
    unaff_r7[3] = iVar4 * 0x21e0;
    iVar13 = (in_lr + param_3) * 0x2a50;
    iVar11 = (in_lr + iVar6) * 0x253e;
    iVar14 = (param_3 + iVar6) * -0xad5;
    iVar7 = (param_3 + param_2) * -0x253e;
    iVar5 = (unaff_r7[0xb] + param_2) * -0x1508;
    iVar6 = in_lr * -0x40a5 + iVar13 + iVar11 + in_r12 * unaff_r9;
    iVar9 = param_3 * 0x1acb + iVar14 + iVar13 + iVar7;
    unaff_r7[8] = unaff_r7[0xb] * -0x324f + iVar14 + iVar11 + iVar5;
    unaff_r7[7] = param_2 * 0x4694 + iVar7 + in_r12 * unaff_r9 + iVar5;
    iVar7 = unaff_r7[2] - iVar3 * unaff_r6;
    iVar13 = iVar7 * 0x319 + unaff_r7[9];
    iVar11 = iVar3 * unaff_r6 + unaff_r7[2];
    unaff_r7[0xb] = iVar7 * 0xc7c + iVar13;
    iVar16 = iVar4 * 0x2bf1 + iVar11 * 0x24f9 + iVar13;
    iVar5 = iVar7 * 0x1dfe - unaff_r7[9];
    iVar13 = unaff_r7[4] + iVar11 * -0x24f9 + iVar13;
    iVar14 = unaff_r7[3] + iVar11 * -0xa20 + unaff_r7[0xb];
    iVar3 = iVar4 * -0x2812 + iVar11 * 0xa20 + unaff_r7[0xb];
    *(int *)(unaff_r7[10] + 0xc0) = (iVar7 - iVar4) * 0x2d41 + unaff_r7[9] >> 0xb;
    piVar8 = (int *)unaff_r7[10];
    *piVar8 = iVar16 + iVar6 >> 0xb;
    piVar8[0x60] = iVar16 - iVar6 >> 0xb;
    piVar8[8] = iVar14 + iVar9 >> 0xb;
    piVar8[0x58] = iVar14 - iVar9 >> 0xb;
    iVar6 = unaff_r7[8];
    iVar7 = (iVar4 * -0x574 + iVar11 * -0xdf2) - iVar5;
    iVar9 = unaff_r7[7];
    piVar8[0x10] = iVar13 + iVar6 >> 0xb;
    piVar8[0x50] = iVar13 - iVar6 >> 0xb;
    iVar13 = unaff_r7[6];
    iVar5 = (iVar4 * -0x19b5 + iVar11 * 0xdf2) - iVar5;
    piVar8[0x18] = iVar7 + iVar9 >> 0xb;
    piVar8[0x20] = iVar5 + iVar13 >> 0xb;
    iVar6 = unaff_r7[5];
    piVar8[0x40] = iVar5 - iVar13 >> 0xb;
    piVar8[0x28] = iVar3 + iVar6 >> 0xb;
    piVar8[0x38] = iVar3 - iVar6 >> 0xb;
    iVar6 = unaff_r7[0xc];
    iVar13 = unaff_r7[1];
    piVar8[0x48] = iVar7 - iVar9 >> 0xb;
    unaff_r7[10] = (int)(piVar8 + 1);
    if (iVar6 == iVar13) break;
    iVar13 = unaff_r7[0xc];
    sVar2 = *(short *)(iVar13 + 0x12);
    unaff_r7[9] = unaff_r11[1] * (int)*(short *)(iVar13 + 2) * 0x2000 + 0x400;
    in_lr = unaff_r11[9] * (int)sVar2;
    param_3 = unaff_r11[0x19] * (int)*(short *)(iVar13 + 0x32);
    param_1 = 0xa33;
    unaff_r7[0xb] = unaff_r11[0x29] * (int)*(short *)(iVar13 + 0x52);
    in_r12 = 0x1e02;
    sVar2 = *(short *)(iVar13 + 0x42);
    param_2 = unaff_r11[0x39] * (int)*(short *)(iVar13 + 0x72);
    iVar6 = unaff_r11[0x21];
    unaff_r7[0xc] = iVar13 + 2;
    unaff_r5 = iVar6 * sVar2;
    unaff_r6 = (int)*(short *)(iVar13 + 0x62);
    unaff_r4 = 0xc4e;
    unaff_r10 = -0x37c1;
    unaff_r9 = in_lr + param_2;
    unaff_r8 = unaff_r9 * 0xad5;
    unaff_r11 = unaff_r11 + 1;
  }
  unaff_r7[0xc] = *unaff_r7 + -4;
  unaff_r7[2] = *unaff_r7 + 0x30;
  piVar8 = unaff_r7 + 0x16;
  do {
    iVar5 = piVar8[-5];
    iVar3 = piVar8[-7];
    iVar4 = piVar8[-3];
    iVar13 = (iVar3 + iVar5) * 0x2a50;
    iVar6 = piVar8[-4];
    unaff_r7[10] = (iVar3 + iVar4) * 0x253e;
    iVar7 = iVar6 + piVar8[-2];
    iVar6 = iVar6 - piVar8[-2];
    unaff_r7[8] = iVar6 * 0x319;
    unaff_r7[6] = iVar7 * 0xdf2;
    unaff_r7[0xb] = iVar6;
    unaff_r7[5] = iVar6 * 0x1dfe;
    iVar14 = piVar8[-1];
    iVar6 = (iVar3 + iVar14) * 0xad5;
    unaff_r7[4] = iVar6;
    unaff_r7[9] = (iVar3 + iVar14) * 0x1e02;
    unaff_r7[3] = iVar5 * -0xeea + iVar3 * 0xa33 + iVar6;
    iVar16 = piVar8[-6];
    unaff_r7[7] = iVar16 * 0x100c + iVar7 * -0x24f9;
    iVar15 = iVar3 * -0x40a5 + iVar13 + unaff_r7[10] + unaff_r7[9];
    iVar12 = piVar8[-8] + 0x10;
    iVar6 = unaff_r7[8] + iVar12 * 0x2000;
    unaff_r7[8] = iVar16 * 0x2bf1 + iVar7 * 0x24f9 + iVar6;
    iVar9 = unaff_r7[0xb] * 0xc7c + iVar6;
    iVar17 = iVar16 * 0x21e0 + iVar7 * -0xa20 + iVar9;
    unaff_r7[7] = unaff_r7[7] + iVar6;
    unaff_r7[5] = unaff_r7[5] + iVar12 * -0x2000;
    iVar3 = unaff_r7[0xb];
    unaff_r7[0xb] = iVar16 * -0x2812 + iVar7 * 0xa20 + iVar9;
    iVar9 = (iVar5 + iVar4) * -0xad5;
    iVar6 = (iVar5 + iVar14) * -0x253e;
    iVar11 = iVar5 * 0x1acb + iVar9 + iVar13 + iVar6;
    iVar13 = (iVar4 - iVar5) * 0x1e02;
    iVar7 = iVar13 + unaff_r7[3];
    iVar10 = iVar14 * -0x37c1 + iVar4 * 0xc4e + iVar13 + unaff_r7[4];
    iVar5 = (iVar4 + iVar14) * -0x1508;
    iVar13 = unaff_r7[8];
    iVar9 = iVar4 * -0x324f + iVar9 + unaff_r7[10] + iVar5;
    iVar5 = iVar5 + iVar14 * 0x4694 + iVar6 + unaff_r7[9];
    uVar1 = *(undefined1 *)(unaff_r7[0xd] + ((uint)((iVar13 + iVar15) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7[0xc] + 4);
    unaff_r7[0xc] = unaff_r7[0xc] + 4;
    *(undefined1 *)(iVar4 + unaff_r7[0x80]) = uVar1;
    iVar4 = iVar4 + unaff_r7[0x80];
    *(undefined1 *)(iVar4 + 0xc) =
         *(undefined1 *)(unaff_r7[0xd] + ((uint)((iVar13 - iVar15) * 0x10) >> 0x16));
    iVar13 = unaff_r7[0xd];
    *(undefined1 *)(iVar4 + 1) =
         *(undefined1 *)(iVar13 + ((uint)((iVar17 + iVar11) * 0x10) >> 0x16));
    iVar6 = unaff_r7[6];
    *(undefined1 *)(iVar4 + 0xb) =
         *(undefined1 *)(iVar13 + ((uint)((iVar17 - iVar11) * 0x10) >> 0x16));
    iVar13 = unaff_r7[7];
    iVar11 = (iVar16 * -0x574 - iVar6) - unaff_r7[5];
    iVar14 = (iVar16 * -0x19b5 + iVar6) - unaff_r7[5];
    iVar6 = unaff_r7[0xd];
    *(undefined1 *)(iVar4 + 2) = *(undefined1 *)(iVar6 + ((uint)((iVar13 + iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 10) = *(undefined1 *)(iVar6 + ((uint)((iVar13 - iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(iVar6 + ((uint)((iVar11 + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 9) = *(undefined1 *)(iVar6 + ((uint)((iVar11 - iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar6 + ((uint)((iVar14 + iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(iVar6 + ((uint)((iVar14 - iVar7) * 0x10) >> 0x16));
    iVar13 = unaff_r7[0xb];
    *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(iVar6 + ((uint)((iVar13 + iVar10) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 7) = *(undefined1 *)(iVar6 + ((uint)((iVar13 - iVar10) * 0x10) >> 0x16))
    ;
    iVar13 = unaff_r7[0xc];
    *(undefined1 *)(iVar4 + 6) =
         *(undefined1 *)
          (iVar6 + ((uint)(((iVar3 - iVar16) * 0x2d41 + iVar12 * 0x2000) * 0x10) >> 0x16));
    piVar8 = piVar8 + 8;
  } while (iVar13 != unaff_r7[2]);
  return;
}


