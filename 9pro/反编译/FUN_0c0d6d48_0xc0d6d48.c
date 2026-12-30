// FUN_0c0d6d48 @ 0xc0d6d48  (thumb)

void FUN_0c0d6d48(undefined4 param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  *(int *)(unaff_r7 + 4) = param_3 + 0xe;
  piVar7 = (int *)(unaff_r7 + 0x30);
  psVar13 = (short *)(param_3 + -2);
  do {
    iVar6 = *(int *)(unaff_r7 + 0x28);
    psVar1 = psVar13 + 1;
    sVar3 = *psVar1;
    iVar4 = *(int *)(iVar6 + 4);
    iVar5 = *(int *)(iVar6 + 0x44) * (int)psVar13[0x11];
    iVar10 = *(int *)(iVar6 + 0x84) * (int)psVar13[0x21];
    iVar11 = *(int *)(iVar6 + 0xc4) * (int)psVar13[0x31];
    iVar16 = (iVar10 - iVar11) * 0x517e;
    iVar14 = (iVar10 - iVar5) * 0xdc9;
    *(int **)(unaff_r7 + 0x28) = (int *)(iVar6 + 4);
    iVar6 = (iVar5 + iVar11) - iVar10;
    iVar8 = iVar6 * 0x2b6c + iVar4 * sVar3 * 0x2000 + 0x400;
    *(int *)(unaff_r7 + 8) = iVar6;
    *(int *)(unaff_r7 + 0x24) = iVar10 * -0x3a4c + iVar16 + iVar14 + iVar8;
    *(int *)(unaff_r7 + 0x20) = iVar11 * 0x43b5 + iVar8 + iVar16;
    *(int *)(unaff_r7 + 0x1c) = iVar5 * -0x306f + iVar8 + iVar14;
    sVar3 = psVar13[0x19];
    iVar4 = (iVar5 + iVar11) * -0x24fb + iVar8;
    *(int *)(unaff_r7 + 0x18) = iVar11 * -0x193d + iVar4;
    sVar2 = psVar13[0x29];
    *(int *)(unaff_r7 + 0x14) = iVar10 * 0x3e39 + iVar5 * -0x2c83 + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar10 = *(int *)(iVar4 + 0x20) * (int)psVar13[9];
    iVar15 = *(int *)(iVar4 + 0x60) * (int)sVar3;
    iVar17 = *(int *)(iVar4 + 0xa0) * (int)sVar2;
    iVar16 = *(int *)(iVar4 + 0xe0) * (int)psVar13[0x39];
    iVar14 = (iVar17 + iVar10 + iVar15 + iVar16) * 0xcc0;
    iVar4 = (iVar10 + iVar15) * 0x1c6a;
    iVar5 = (iVar10 + iVar17) * 0x1574;
    iVar6 = (iVar10 + iVar16) * 3000 + iVar14;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar12 = iVar10 * -0x1d8a + iVar4 + iVar5 + iVar6;
    iVar10 = (iVar15 + iVar17) * -0x2537 + iVar14;
    iVar11 = iVar17 * -0x2626 + iVar10 + *(int *)(unaff_r7 + 0x10);
    iVar5 = (iVar15 + iVar16) * -0x398b;
    iVar10 = iVar15 * 0x4258 + iVar10 + iVar4 + iVar5;
    iVar6 = iVar16 * 0x4347 + iVar5 + iVar6;
    iVar4 = *(int *)(unaff_r7 + 0x20);
    iVar14 = iVar16 * -0x35ea + iVar15 * -0x2ef3 + iVar17 * 0x200b + iVar14;
    *piVar7 = iVar4 + iVar12 >> 0xb;
    iVar5 = *(int *)(unaff_r7 + 0x24);
    piVar7[0x50] = iVar4 - iVar12 >> 0xb;
    piVar7[8] = iVar5 + iVar10 >> 0xb;
    piVar7[0x48] = iVar5 - iVar10 >> 0xb;
    iVar4 = *(int *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    piVar7[0x40] = iVar4 - iVar11 >> 0xb;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    piVar7[0x38] = iVar5 - iVar6 >> 0xb;
    piVar7[0x20] = iVar10 + iVar14 >> 0xb;
    piVar7[0x30] = iVar10 - iVar14 >> 0xb;
    piVar7[0x28] = iVar8 + *(int *)(unaff_r7 + 8) * -0x58ad >> 0xb;
    psVar9 = *(short **)(unaff_r7 + 4);
    piVar7[0x10] = iVar4 + iVar11 >> 0xb;
    piVar7[0x18] = iVar5 + iVar6 >> 0xb;
    piVar7 = piVar7 + 1;
    psVar13 = psVar1;
  } while (psVar9 != psVar1);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0xc) + -4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0xc) + 0x28;
  *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x30;
  do {
    piVar7 = (int *)(*(int *)(unaff_r7 + 0x24) + 4);
    iVar6 = *piVar7;
    *(int **)(unaff_r7 + 0x24) = piVar7;
    *(int *)(unaff_r7 + 0xc) = iVar6;
    iVar6 = iVar6 + *(int *)(unaff_r7 + 0x1b8);
    iVar5 = **(int **)(unaff_r7 + 0x28);
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar11 = *(int *)(iVar4 + 0x10);
    iVar14 = *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 8);
    iVar12 = (iVar11 - iVar14) * 0x517e;
    iVar8 = iVar4 + iVar14;
    iVar16 = (iVar11 - iVar4) * 0xdc9;
    *(int *)(unaff_r7 + 8) = iVar8 - iVar11;
    iVar10 = (iVar8 - iVar11) * 0x2b6c + (iVar5 + 0x10) * 0x2000;
    *(int *)(unaff_r7 + 0x20) = iVar11 * -0x3a4c + iVar12 + iVar16 + iVar10;
    *(int *)(unaff_r7 + 0x1c) = iVar14 * 0x43b5 + iVar10 + iVar12;
    *(int *)(unaff_r7 + 0x18) = iVar4 * -0x306f + iVar10 + iVar16;
    iVar5 = iVar8 * -0x24fb + iVar10;
    *(int *)(unaff_r7 + 0x14) = iVar14 * -0x193d + iVar5;
    *(int *)(unaff_r7 + 0x10) = iVar11 * 0x3e39 + iVar4 * -0x2c83 + iVar5;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    iVar18 = *(int *)(iVar4 + 0xc);
    iVar5 = *(int *)(iVar4 + 4);
    iVar12 = *(int *)(iVar4 + 0x14);
    iVar17 = *(int *)(iVar4 + 0x1c);
    iVar14 = (iVar12 + iVar5 + iVar18 + iVar17) * 0xcc0;
    iVar4 = (iVar5 + iVar18) * 0x1c6a;
    iVar11 = (iVar5 + iVar12) * 0x1574;
    iVar15 = (iVar5 + iVar17) * 3000 + iVar14;
    iVar16 = iVar5 * -0x1d8a + iVar4 + iVar11 + iVar15;
    iVar8 = (iVar18 + iVar12) * -0x2537 + iVar14;
    iVar11 = iVar12 * -0x2626 + iVar8 + iVar11;
    iVar5 = (iVar18 + iVar17) * -0x398b;
    iVar8 = iVar18 * 0x4258 + iVar8 + iVar4 + iVar5;
    iVar15 = iVar17 * 0x4347 + iVar5 + iVar15;
    iVar14 = iVar17 * -0x35ea + iVar18 * -0x2ef3 + iVar12 * 0x200b + iVar14;
    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x1b8)) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x1c) + iVar16) * 0x10) >> 0x16)
          );
    *(undefined1 *)(iVar6 + 10) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x1c) - iVar16) * 0x10) >> 0x16)
          );
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar6 + 1) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar8) * 0x10) >> 0x16))
    ;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar6 + 9) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar8) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar6 + 2) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar11) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar6 + 8) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar11) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar6 + 3) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar15) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar6 + 7) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar15) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar6 + 4) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar5 + iVar14) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 6) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + ((uint)((iVar4 - iVar14) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar6 + 5) =
         *(undefined1 *)
          (*(int *)(unaff_r7 + 0x2c) +
          ((uint)((iVar10 + *(int *)(unaff_r7 + 8) * -0x58ad) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 0x20;
  } while (*(int *)(unaff_r7 + 4) != iVar4);
  return;
}


