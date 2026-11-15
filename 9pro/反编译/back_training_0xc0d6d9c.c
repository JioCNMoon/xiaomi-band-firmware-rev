// back_training @ 0xc0d6d9c  (thumb)

void back_training(int param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int unaff_r4;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r6;
  int iVar11;
  int unaff_r7;
  int unaff_r8;
  int iVar12;
  int iVar13;
  short *unaff_r11;
  int in_r12;
  int iVar14;
  int in_lr;
  int iVar15;
  int iVar16;
  
  while( true ) {
    *(int **)(unaff_r7 + 0x28) = param_2;
    iVar4 = (param_1 + unaff_r6) - unaff_r4;
    iVar6 = unaff_r8 * iVar4 + param_4 + 0x400;
    *(int *)(unaff_r7 + 8) = iVar4;
    *(int *)(unaff_r7 + 0x24) = unaff_r4 * -0x3a4c + in_lr + in_r12 + iVar6;
    *(int *)(unaff_r7 + 0x20) = unaff_r6 * 0x43b5 + iVar6 + in_lr;
    *(int *)(unaff_r7 + 0x1c) = param_1 * -0x306f + iVar6 + in_r12;
    sVar2 = unaff_r11[0x18];
    iVar4 = (param_1 + unaff_r6) * -0x24fb + iVar6;
    *(int *)(unaff_r7 + 0x18) = unaff_r6 * -0x193d + iVar4;
    sVar3 = unaff_r11[0x28];
    *(int *)(unaff_r7 + 0x14) = unaff_r4 * 0x3e39 + param_1 * -0x2c83 + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar8 = *(int *)(iVar4 + 0x20) * (int)unaff_r11[8];
    iVar14 = *(int *)(iVar4 + 0x60) * (int)sVar2;
    iVar15 = *(int *)(iVar4 + 0xa0) * (int)sVar3;
    iVar11 = *(int *)(iVar4 + 0xe0) * (int)unaff_r11[0x38];
    iVar10 = (iVar15 + iVar8 + iVar14 + iVar11) * 0xcc0;
    iVar4 = (iVar8 + iVar14) * 0x1c6a;
    iVar5 = (iVar8 + iVar15) * 0x1574;
    iVar13 = (iVar8 + iVar11) * 3000 + iVar10;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar12 = iVar8 * -0x1d8a + iVar4 + iVar5 + iVar13;
    iVar8 = (iVar14 + iVar15) * -0x2537 + iVar10;
    iVar9 = iVar15 * -0x2626 + iVar8 + *(int *)(unaff_r7 + 0x10);
    iVar5 = (iVar14 + iVar11) * -0x398b;
    iVar8 = iVar14 * 0x4258 + iVar8 + iVar4 + iVar5;
    iVar13 = iVar11 * 0x4347 + iVar5 + iVar13;
    iVar4 = *(int *)(unaff_r7 + 0x20);
    iVar10 = iVar11 * -0x35ea + iVar14 * -0x2ef3 + iVar15 * 0x200b + iVar10;
    *param_3 = iVar4 + iVar12 >> 0xb;
    iVar5 = *(int *)(unaff_r7 + 0x24);
    param_3[0x50] = iVar4 - iVar12 >> 0xb;
    param_3[8] = iVar5 + iVar8 >> 0xb;
    param_3[0x48] = iVar5 - iVar8 >> 0xb;
    iVar4 = *(int *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    param_3[0x40] = iVar4 - iVar9 >> 0xb;
    iVar8 = *(int *)(unaff_r7 + 0x14);
    param_3[0x38] = iVar5 - iVar13 >> 0xb;
    param_3[0x20] = iVar8 + iVar10 >> 0xb;
    param_3[0x30] = iVar8 - iVar10 >> 0xb;
    param_3[0x28] = iVar6 + *(int *)(unaff_r7 + 8) * -0x58ad >> 0xb;
    psVar7 = *(short **)(unaff_r7 + 4);
    param_3[0x10] = iVar4 + iVar9 >> 0xb;
    param_3[0x18] = iVar5 + iVar13 >> 0xb;
    if (psVar7 == unaff_r11) break;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    param_2 = (int *)(iVar4 + 4);
    param_1 = *(int *)(iVar4 + 0x44) * (int)unaff_r11[0x11];
    unaff_r8 = 0x2b6c;
    unaff_r4 = *(int *)(iVar4 + 0x84) * (int)unaff_r11[0x21];
    unaff_r6 = *(int *)(iVar4 + 0xc4) * (int)unaff_r11[0x31];
    in_lr = (unaff_r4 - unaff_r6) * 0x517e;
    param_4 = *param_2 * (int)unaff_r11[1] * 0x2000;
    in_r12 = (unaff_r4 - param_1) * 0xdc9;
    param_3 = param_3 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0xc) + -4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0xc) + 0x28;
  *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x30;
  do {
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x24) + 4);
    iVar13 = *piVar1;
    *(int **)(unaff_r7 + 0x24) = piVar1;
    *(int *)(unaff_r7 + 0xc) = iVar13;
    iVar13 = iVar13 + *(int *)(unaff_r7 + 0x1b8);
    iVar5 = **(int **)(unaff_r7 + 0x28);
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar9 = *(int *)(iVar4 + 0x10);
    iVar10 = *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 8);
    iVar12 = (iVar9 - iVar10) * 0x517e;
    iVar6 = iVar4 + iVar10;
    iVar11 = (iVar9 - iVar4) * 0xdc9;
    *(int *)(unaff_r7 + 8) = iVar6 - iVar9;
    iVar8 = (iVar6 - iVar9) * 0x2b6c + (iVar5 + 0x10) * 0x2000;
    *(int *)(unaff_r7 + 0x20) = iVar9 * -0x3a4c + iVar12 + iVar11 + iVar8;
    *(int *)(unaff_r7 + 0x1c) = iVar10 * 0x43b5 + iVar8 + iVar12;
    *(int *)(unaff_r7 + 0x18) = iVar4 * -0x306f + iVar8 + iVar11;
    iVar5 = iVar6 * -0x24fb + iVar8;
    *(int *)(unaff_r7 + 0x14) = iVar10 * -0x193d + iVar5;
    *(int *)(unaff_r7 + 0x10) = iVar9 * 0x3e39 + iVar4 * -0x2c83 + iVar5;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar16 = *(int *)(iVar4 + 0xc);
    iVar5 = *(int *)(iVar4 + 4);
    iVar12 = *(int *)(iVar4 + 0x14);
    iVar15 = *(int *)(iVar4 + 0x1c);
    iVar10 = (iVar12 + iVar5 + iVar16 + iVar15) * 0xcc0;
    iVar4 = (iVar5 + iVar16) * 0x1c6a;
    iVar9 = (iVar5 + iVar12) * 0x1574;
    iVar14 = (iVar5 + iVar15) * 3000 + iVar10;
    iVar11 = iVar5 * -0x1d8a + iVar4 + iVar9 + iVar14;
    iVar6 = (iVar16 + iVar12) * -0x2537 + iVar10;
    iVar9 = iVar12 * -0x2626 + iVar6 + iVar9;
    iVar5 = (iVar16 + iVar15) * -0x398b;
    iVar6 = iVar16 * 0x4258 + iVar6 + iVar4 + iVar5;
    iVar14 = iVar15 * 0x4347 + iVar5 + iVar14;
    iVar10 = iVar15 * -0x35ea + iVar16 * -0x2ef3 + iVar12 * 0x200b + iVar10;
    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x1b8)) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x1c) + iVar11) * 0x10) >> 0x16)
          );
    *(undefined1 *)(iVar13 + 10) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x1c) - iVar11) * 0x10) >> 0x16)
          );
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar13 + 1) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar6) * 0x10) >> 0x16))
    ;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar13 + 9) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar6) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar13 + 2) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar9) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar13 + 8) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar9) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar13 + 3) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar14) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar13 + 7) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar14) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar13 + 4) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar13 + 6) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar10) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar13 + 5) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) +
          ((uint)((iVar8 + *(int *)(unaff_r7 + 8) * -0x58ad) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 0x20;
  } while (*(int *)(unaff_r7 + 4) != iVar4);
  return;
}


