// FUN_0c2b5b68 @ 0xc2b5b68  (thumb)

void FUN_0c2b5b68(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  int *unaff_r5;
  int iVar14;
  int iVar15;
  int unaff_r6;
  int iVar16;
  int unaff_r7;
  int unaff_r8;
  int iVar17;
  short *unaff_r9;
  int unaff_r10;
  int iVar18;
  int unaff_r11;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  while( true ) {
    *(int *)(unaff_r11 + 0xfc) = param_4 >> 0xb;
    *(int *)(unaff_r11 + 0x5c) = unaff_r10 + unaff_r6 >> 0xb;
    *(int *)(unaff_r11 + 0xdc) = unaff_r10 - unaff_r6 >> 0xb;
    *(int *)(unaff_r11 + 0x7c) = unaff_r8 + param_3 >> 0xb;
    *(int *)(unaff_r11 + 0xbc) = unaff_r8 - param_3 >> 0xb;
    psVar10 = *(short **)(unaff_r7 + 0xc);
    *(int *)(unaff_r11 + -4) = param_1 >> 0xb;
    *(int *)(unaff_r11 + 0x11c) = unaff_r4 >> 0xb;
    *(int *)(unaff_r11 + 0x3c) = param_2 >> 0xb;
    if (unaff_r9 == psVar10) break;
    sVar7 = unaff_r9[1];
    iVar11 = unaff_r5[1];
    sVar3 = unaff_r9[0x29];
    sVar4 = unaff_r9[0x19];
    *(int *)(unaff_r7 + 0x20) = unaff_r5[9] * (int)unaff_r9[9];
    sVar5 = unaff_r9[0x31];
    iVar9 = unaff_r5[0x19] * (int)sVar4;
    sVar4 = unaff_r9[0x21];
    iVar15 = unaff_r5[0x29] * (int)sVar3;
    sVar3 = unaff_r9[0x39];
    iVar14 = unaff_r5[0x39];
    *(int *)(unaff_r7 + 0x18) = iVar15 * 0x200b;
    sVar6 = unaff_r9[0x11];
    *(int *)(unaff_r7 + 0x2c) = iVar14 * sVar3;
    iVar12 = unaff_r5[0x11] * (int)sVar6;
    iVar14 = *(int *)(unaff_r7 + 0x20) + iVar9;
    iVar16 = unaff_r5[0x31] * (int)sVar5;
    iVar19 = unaff_r5[0x21] * (int)sVar4;
    iVar13 = iVar14 * 0x1c6a;
    *(int *)(unaff_r7 + 0x28) = (iVar14 + iVar15 + *(int *)(unaff_r7 + 0x2c)) * 0xcc0;
    iVar14 = (iVar12 + iVar16) - iVar19;
    iVar22 = iVar14 * 0x2b6c + iVar11 * sVar7 * 0x2000 + 0x400;
    iVar11 = (iVar12 + iVar16) * -0x24fb + iVar22;
    *(int *)(unaff_r11 + 0xa0) = iVar22 + iVar14 * -0x58ad >> 0xb;
    *(int *)(unaff_r7 + 0x1c) = iVar16 * 0x43b5 + iVar22;
    *(int *)(unaff_r7 + 0x10) = iVar9 * -0x2ef3 + *(int *)(unaff_r7 + 0x18);
    iVar14 = (iVar19 - iVar16) * 0x517e;
    *(int *)(unaff_r7 + 0x14) = iVar16 * -0x193d + iVar11;
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x1c) + iVar14;
    iVar16 = (iVar19 - iVar12) * 0xdc9;
    unaff_r10 = iVar16 + iVar12 * -0x306f + iVar22;
    unaff_r8 = iVar11 + iVar19 * 0x3e39 + iVar12 * -0x2c83;
    *(int *)(unaff_r7 + 0x1c) = iVar19 * -0x3a4c + iVar14 + iVar16 + iVar22;
    iVar14 = *(int *)(unaff_r7 + 0x20);
    iVar16 = (iVar14 + iVar15) * 0x1574;
    iVar12 = (iVar9 + iVar15) * -0x2537 + *(int *)(unaff_r7 + 0x28);
    param_4 = iVar15 * -0x2626 + iVar12 + iVar16;
    iVar15 = *(int *)(unaff_r7 + 0x2c);
    iVar11 = (iVar9 + iVar15) * -0x398b;
    iVar12 = iVar9 * 0x4258 + iVar12 + iVar13 + iVar11;
    iVar9 = (iVar14 + iVar15) * 3000 + *(int *)(unaff_r7 + 0x28);
    iVar13 = iVar14 * -0x1d8a + iVar13 + iVar16 + iVar9;
    unaff_r6 = iVar15 * 0x4347 + iVar11 + iVar9;
    param_3 = *(int *)(unaff_r7 + 0x2c) * -0x35ea + *(int *)(unaff_r7 + 0x10) +
              *(int *)(unaff_r7 + 0x28);
    param_1 = *(int *)(unaff_r7 + 0x18) + iVar13;
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r11 + 0x140) = *(int *)(unaff_r7 + 0x18) - iVar13 >> 0xb;
    *(int *)(unaff_r11 + 0x20) = iVar14 + iVar12 >> 0xb;
    unaff_r4 = iVar14 - iVar12;
    param_2 = *(int *)(unaff_r7 + 0x14) + param_4;
    param_4 = *(int *)(unaff_r7 + 0x14) - param_4;
    unaff_r5 = unaff_r5 + 1;
    unaff_r9 = unaff_r9 + 1;
    unaff_r11 = unaff_r11 + 4;
  }
  iVar14 = unaff_r7 + 0x50;
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 8) + -4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 8) + 0x28;
  do {
    iVar19 = *(int *)(iVar14 + -0x1c);
    iVar11 = *(int *)(iVar14 + -0x14);
    uVar8 = *(undefined4 *)(iVar14 + -4);
    iVar16 = *(int *)(iVar14 + -0xc);
    *(int *)(unaff_r7 + 0x28) = iVar11;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
    iVar11 = iVar11 + iVar19;
    *(int *)(unaff_r7 + 0x18) = iVar11 * 0x1c6a;
    *(int *)(unaff_r7 + 8) = iVar16 * 0x200b;
    iVar13 = *(int *)(iVar14 + -0x18);
    *(int *)(unaff_r7 + 0x20) = (iVar11 + iVar16 + *(int *)(unaff_r7 + 0x2c)) * 0xcc0;
    iVar15 = *(int *)(iVar14 + -8);
    iVar22 = *(int *)(iVar14 + -0x10);
    iVar18 = (iVar13 + iVar15) - iVar22;
    iVar12 = iVar18 * 0x2b6c + (*(int *)(iVar14 + -0x20) + 0x10) * 0x2000;
    *(int *)(unaff_r7 + 0x14) = (iVar19 + iVar16) * 0x1574;
    iVar20 = (iVar13 + iVar15) * -0x24fb + iVar12;
    iVar14 = iVar14 + 0x20;
    iVar17 = (iVar19 + *(int *)(unaff_r7 + 0x2c)) * 3000 + *(int *)(unaff_r7 + 0x20);
    iVar9 = (iVar22 - iVar15) * 0x517e;
    iVar11 = iVar15 * 0x43b5 + iVar12 + iVar9;
    *(int *)(unaff_r7 + 0xc) = iVar15 * -0x193d + iVar20;
    iVar19 = iVar19 * -0x1d8a + *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x14) + iVar17;
    iVar15 = (iVar22 - iVar13) * 0xdc9;
    *(int *)(unaff_r7 + 0x10) = iVar22 * -0x3a4c + iVar9 + iVar15 + iVar12;
    iVar15 = iVar13 * -0x306f + iVar12 + iVar15;
    iVar20 = iVar22 * 0x3e39 + iVar13 * -0x2c83 + iVar20;
    iVar9 = (*(int *)(unaff_r7 + 0x28) + iVar16) * -0x2537 + *(int *)(unaff_r7 + 0x20);
    iVar16 = iVar16 * -0x2626 + iVar9 + *(int *)(unaff_r7 + 0x14);
    iVar13 = (*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x2c)) * -0x398b;
    iVar21 = *(int *)(unaff_r7 + 0x28) * 0x4258 + iVar9 + *(int *)(unaff_r7 + 0x18) + iVar13;
    iVar17 = *(int *)(unaff_r7 + 0x2c) * 0x4347 + iVar13 + iVar17;
    uVar2 = *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + ((uint)((iVar11 + iVar19) * 0x10) >> 0x16));
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x1c) + 4);
    iVar22 = *piVar1;
    *(int **)(unaff_r7 + 0x1c) = piVar1;
    iVar9 = *(int *)(unaff_r7 + 0x1b8);
    iVar13 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar22 + iVar9) = uVar2;
    iVar22 = iVar22 + iVar9;
    iVar9 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar22 + 10) =
         *(undefined1 *)(iVar13 + ((uint)((iVar11 - iVar19) * 0x10) >> 0x16));
    *(undefined1 *)(iVar22 + 1) =
         *(undefined1 *)(iVar13 + ((uint)((iVar9 + iVar21) * 0x10) >> 0x16));
    iVar11 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar22 + 9) =
         *(undefined1 *)(iVar13 + ((uint)((iVar9 - iVar21) * 0x10) >> 0x16));
    *(undefined1 *)(iVar22 + 2) =
         *(undefined1 *)(iVar13 + ((uint)((iVar11 + iVar16) * 0x10) >> 0x16));
    iVar9 = *(int *)(unaff_r7 + 8);
    *(undefined1 *)(iVar22 + 8) =
         *(undefined1 *)(iVar13 + ((uint)((iVar11 - iVar16) * 0x10) >> 0x16));
    iVar11 = *(int *)(unaff_r7 + 0x24);
    iVar9 = *(int *)(unaff_r7 + 0x2c) * -0x35ea + *(int *)(unaff_r7 + 0x28) * -0x2ef3 + iVar9 +
            *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar22 + 3) =
         *(undefined1 *)(iVar11 + ((uint)((iVar15 + iVar17) * 0x10) >> 0x16));
    *(undefined1 *)(iVar22 + 7) =
         *(undefined1 *)(iVar11 + ((uint)((iVar15 - iVar17) * 0x10) >> 0x16));
    *(undefined1 *)(iVar22 + 4) =
         *(undefined1 *)(iVar11 + ((uint)((iVar20 + iVar9) * 0x10) >> 0x16));
    iVar13 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(iVar22 + 6) =
         *(undefined1 *)(iVar11 + ((uint)((iVar20 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar22 + 5) =
         *(undefined1 *)(iVar11 + ((uint)((iVar12 + iVar18 * -0x58ad) * 0x10) >> 0x16));
  } while (iVar13 != *(int *)(unaff_r7 + 4));
  return;
}


