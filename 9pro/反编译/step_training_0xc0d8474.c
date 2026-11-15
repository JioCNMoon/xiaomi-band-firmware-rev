// step_training @ 0xc0d8474  (thumb)

void step_training(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int unaff_r6;
  int iVar11;
  int unaff_r7;
  short *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int in_lr;
  int iVar16;
  int iVar17;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x10) = param_4 * param_2 + unaff_r4;
    *(int *)(unaff_r7 + 0xc) =
         param_2 * -0x3abe + in_r12 + *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x14);
    iVar10 = (param_3 + unaff_r5) * 0x470;
    iVar5 = (unaff_r5 - param_3) * 0x2d09;
    iVar9 = *(int *)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x18) = param_3 * 0x3f1a + iVar5 + *(int *)(unaff_r7 + 0x14);
    iVar6 = (param_3 + param_1) * -0x1555;
    iVar11 = unaff_r6 + param_3 * 0x24d + iVar10 + iVar6;
    iVar7 = (param_3 + param_1) * -0x27e9;
    iVar8 = iVar7 + *(int *)(unaff_r7 + 0x18);
    iVar12 = (unaff_r5 + param_1) * -0x2b4e;
    iVar4 = (param_1 - unaff_r5) * 0xd23;
    iVar10 = unaff_r5 * -0x2406 + iVar10 + unaff_r9 + iVar12;
    **(int **)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x10) >> 0xb;
    iVar12 = param_1 * 0x2218 + iVar6 + in_lr + iVar12;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0) =
         *(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x10) >> 0xb;
    iVar6 = param_1 * 0x6485 + iVar7 + in_r12 + iVar4;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x20) = *(int *)(unaff_r7 + 0x2c) + iVar11 >> 0xb;
    iVar4 = iVar4 + unaff_r5 * -0x1886 + iVar5 + iVar9;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c0) = *(int *)(unaff_r7 + 0x2c) - iVar11 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x40) = *(int *)(unaff_r7 + 0x28) + iVar10 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1a0) = *(int *)(unaff_r7 + 0x28) - iVar10 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x60) = *(int *)(unaff_r7 + 0x20) + iVar12 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x180) = *(int *)(unaff_r7 + 0x20) - iVar12 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x80) = *(int *)(unaff_r7 + 0x1c) + iVar6 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x160) = *(int *)(unaff_r7 + 0x1c) - iVar6 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xa0) = *(int *)(unaff_r7 + 0x24) + iVar4 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x140) = *(int *)(unaff_r7 + 0x24) - iVar4 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xc0) = *(int *)(unaff_r7 + 0x38) + iVar8 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x120) = *(int *)(unaff_r7 + 0x38) - iVar8 >> 0xb;
    *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xe0) =
         *(int *)(unaff_r7 + 0x30) + *(int *)(unaff_r7 + 0xc) >> 0xb;
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    *(int *)(iVar4 + 0x100) = *(int *)(unaff_r7 + 0x30) - *(int *)(unaff_r7 + 0xc) >> 0xb;
    *(int *)(unaff_r7 + 0x3c) = iVar4 + 4;
    if (*(short **)(unaff_r7 + 4) == unaff_r8) break;
    iVar4 = (int)unaff_r8[0x21] * unaff_r10[0x21];
    iVar6 = unaff_r10[1] * (int)unaff_r8[1] * 0x2000 + 0x400;
    iVar9 = iVar6 + iVar4 * 0x29cf;
    iVar7 = iVar6 + iVar4 * -0x29cf;
    sVar2 = unaff_r8[0x11];
    iVar12 = iVar6 + iVar4 * -0x1151;
    iVar5 = unaff_r10[0x11];
    *(int *)(unaff_r7 + 0x38) = iVar6 + iVar4 * 0x1151;
    iVar5 = iVar5 * sVar2;
    iVar8 = unaff_r10[0x31] * (int)unaff_r8[0x31];
    iVar4 = (iVar5 - iVar8) * 0x8d4;
    iVar6 = (iVar5 - iVar8) * 0x2c63;
    iVar11 = iVar8 * 0x5203 + iVar6;
    iVar10 = iVar5 * 0x1ccd + iVar4;
    iVar6 = iVar5 * -0x133e + iVar6;
    iVar4 = iVar8 * -0x1050 + iVar4;
    *(int *)(unaff_r7 + 0x34) = iVar9 + iVar11;
    *(int *)(unaff_r7 + 0x30) = iVar9 - iVar11;
    sVar2 = unaff_r8[0x29];
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x38) + iVar10;
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) - iVar10;
    *(int *)(unaff_r7 + 0x28) = iVar12 + iVar6;
    param_2 = unaff_r10[9];
    sVar3 = unaff_r8[9];
    *(int *)(unaff_r7 + 0x24) = iVar12 - iVar6;
    param_2 = param_2 * sVar3;
    *(int *)(unaff_r7 + 0x20) = iVar7 + iVar4;
    param_1 = unaff_r10[0x39];
    param_3 = unaff_r10[0x19] * (int)unaff_r8[0x19];
    unaff_r5 = unaff_r10[0x29] * (int)sVar2;
    sVar2 = unaff_r8[0x39];
    *(int *)(unaff_r7 + 0x1c) = iVar7 - iVar4;
    param_1 = param_1 * sVar2;
    unaff_r6 = (param_2 + param_3) * 0x2b4e;
    in_lr = (param_2 + param_1) * 0x22fc;
    in_r12 = (param_2 - param_1) * 0x1cb6;
    unaff_r9 = (param_2 + unaff_r5) * 0x27e9;
    *(int *)(unaff_r7 + 0x18) = (param_2 + unaff_r5) * 0x1555;
    param_4 = -0x492a;
    *(int *)(unaff_r7 + 0x14) = (param_2 - param_3) * 0xd23;
    unaff_r4 = unaff_r6 + unaff_r9 + in_lr;
    unaff_r8 = unaff_r8 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 8) + -4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 8) + 0x3c;
  *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 0x40;
  do {
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    iVar12 = *piVar1;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x10);
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = iVar12;
    iVar12 = iVar12 + *(int *)(unaff_r7 + 0x268);
    iVar5 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar9 = iVar4 * 0x29cf + iVar5 * 0x2000;
    iVar16 = iVar4 * 0x1151 + iVar5 * 0x2000;
    iVar6 = iVar5 * 0x2000 + iVar4 * -0x29cf;
    iVar5 = iVar5 * 0x2000 + iVar4 * -0x1151;
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 8);
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x18);
    iVar4 = (iVar11 - iVar10) * 0x8d4;
    iVar7 = (iVar11 - iVar10) * 0x2c63;
    iVar13 = iVar10 * 0x5203 + iVar7;
    iVar8 = iVar11 * 0x1ccd + iVar4;
    iVar7 = iVar11 * -0x133e + iVar7;
    iVar4 = iVar10 * -0x1050 + iVar4;
    *(int *)(unaff_r7 + 0x34) = iVar9 + iVar13;
    *(int *)(unaff_r7 + 0x30) = iVar9 - iVar13;
    *(int *)(unaff_r7 + 0x2c) = iVar16 + iVar8;
    *(int *)(unaff_r7 + 0x28) = iVar16 - iVar8;
    *(int *)(unaff_r7 + 0x20) = iVar5 - iVar7;
    *(int *)(unaff_r7 + 0x1c) = iVar6 + iVar4;
    *(int *)(unaff_r7 + 0x18) = iVar6 - iVar4;
    iVar8 = *(int *)(unaff_r7 + 0x3c);
    iVar17 = *(int *)(iVar8 + 0x14);
    iVar4 = *(int *)(iVar8 + 4);
    iVar6 = *(int *)(iVar8 + 0xc);
    iVar8 = *(int *)(iVar8 + 0x1c);
    iVar16 = (iVar4 + iVar8) * 0x22fc;
    iVar11 = (iVar4 + iVar6) * 0x2b4e;
    iVar13 = (iVar4 - iVar8) * 0x1cb6;
    *(int *)(unaff_r7 + 0x24) = iVar5 + iVar7;
    iVar7 = (iVar4 + iVar17) * 0x27e9;
    iVar14 = (iVar4 + iVar17) * 0x1555;
    *(int *)(unaff_r7 + 0x14) = (iVar4 - iVar6) * 0xd23;
    *(int *)(unaff_r7 + 0x10) = iVar4 * -0x492a + iVar11 + iVar7 + iVar16;
    *(int *)(unaff_r7 + 0xc) = iVar4 * -0x3abe + iVar13 + iVar14 + *(int *)(unaff_r7 + 0x14);
    iVar4 = (iVar6 + iVar17) * 0x470;
    iVar9 = (iVar17 - iVar6) * 0x2d09;
    iVar10 = (iVar6 + iVar8) * -0x1555;
    iVar11 = iVar6 * 0x24d + iVar4 + iVar11 + iVar10;
    iVar5 = (iVar6 + iVar8) * -0x27e9;
    iVar15 = iVar6 * 0x3f1a + iVar9 + *(int *)(unaff_r7 + 0x14) + iVar5;
    iVar6 = (iVar17 + iVar8) * -0x2b4e;
    iVar4 = iVar17 * -0x2406 + iVar4 + iVar7 + iVar6;
    iVar6 = iVar8 * 0x2218 + iVar10 + iVar16 + iVar6;
    iVar7 = (iVar8 - iVar17) * 0xd23;
    iVar10 = iVar8 * 0x6485 + iVar5 + iVar13 + iVar7;
    iVar7 = iVar7 + iVar17 * -0x1886 + iVar9 + iVar14;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x268)) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar12 + 0xf) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 1) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 + iVar11) * 0x10) >> 0x16));
    iVar8 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar12 + 0xe) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 2) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar8 + iVar4) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(iVar12 + 0xd) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar8 - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 3) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 + iVar6) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar12 + 0xc) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 4) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 + iVar10) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar12 + 0xb) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 5) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 + iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 10) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 - iVar7) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar12 + 6) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 9) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 7) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 8) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar4) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
  } while (*(int *)(unaff_r7 + 4) != *(int *)(unaff_r7 + 0x38));
  return;
}


