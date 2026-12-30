// FUN_0c2b4720 @ 0xc2b4720  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b4720(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar13;
  int *unaff_r9;
  int iVar14;
  int unaff_r10;
  int iVar15;
  short *unaff_r11;
  int in_r12;
  int iVar16;
  int in_lr;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x1c) = unaff_r6;
    iVar9 = unaff_r5 * 0x2000 + 0x400;
    iVar3 = (param_1 + *(int *)(unaff_r7 + 0x1c)) * -0x2c1f;
    iVar4 = param_4 * (unaff_r10 + param_3) + iVar9;
    unaff_r9[0x15] = (in_lr - (unaff_r10 + param_3)) * 0x2d41 + iVar9 >> 0xb;
    iVar5 = param_3 * -0x27d + iVar4 + *(int *)(unaff_r7 + 0x18);
    iVar4 = unaff_r10 * -0x4f0f + iVar4 + *(int *)(unaff_r7 + 0x14);
    iVar16 = in_r12 + iVar3;
    iVar6 = _FUN_0c2b4920 * in_lr + *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x14) + iVar9;
    iVar9 = unaff_r4 - *(int *)(unaff_r7 + 0x1c);
    iVar10 = (unaff_r4 + *(int *)(unaff_r7 + 0x1c)) * 0x1def;
    unaff_r9[0x1c] = iVar4 - iVar16 >> 0xb;
    iVar3 = iVar10 + iVar9 * 0x573 + iVar3;
    iVar9 = iVar10 + iVar9 * -0x573 + *(int *)(unaff_r7 + 0x10);
    unaff_r9[0x2a] = iVar5 - iVar9 >> 0xb;
    unaff_r9[0x23] = iVar6 - iVar3 >> 0xb;
    psVar7 = *(short **)(unaff_r7 + 0xc);
    unaff_r9[0xe] = iVar4 + iVar16 >> 0xb;
    *unaff_r9 = iVar5 + iVar9 >> 0xb;
    unaff_r9[7] = iVar6 + iVar3 >> 0xb;
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r11 == psVar7) break;
    unaff_r5 = unaff_r8[1] * (int)unaff_r11[1];
    unaff_r10 = unaff_r8[0x11] * (int)unaff_r11[0x11];
    in_lr = unaff_r8[0x21] * (int)unaff_r11[0x21];
    param_3 = unaff_r8[0x31] * (int)unaff_r11[0x31];
    unaff_r4 = unaff_r8[9] * (int)unaff_r11[9];
    param_1 = unaff_r8[0x29] * (int)unaff_r11[0x29];
    unaff_r6 = unaff_r8[0x19] * (int)unaff_r11[0x19];
    *(int *)(unaff_r7 + 0x18) = (in_lr - param_3) * 0x1c37;
    *(int *)(unaff_r7 + 0x14) = (unaff_r10 - in_lr) * 0xa12;
    iVar3 = (unaff_r4 + param_1) * 0x13a3;
    in_r12 = param_1 * 0x3bde + iVar3;
    *(int *)(unaff_r7 + 0x10) = iVar3;
    param_4 = 0x28c6;
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  iVar4 = *(int *)(unaff_r7 + 8);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 4) + -4;
  iVar3 = unaff_r7 + 0x40;
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 4) + 0x18;
  do {
    iVar16 = *(int *)(iVar3 + -0x14);
    iVar9 = *(int *)(iVar3 + -4);
    iVar13 = *(int *)(iVar3 + -0xc);
    iVar15 = *(int *)(iVar3 + -0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x18) = (iVar16 + iVar9) * 0x28c6 + iVar15 * 0x2000;
    iVar11 = *(int *)(iVar3 + -0x18);
    iVar8 = *(int *)(iVar3 + -0x10);
    *(uint *)(unaff_r7 + 0x10) =
         (uint)(((iVar13 - (iVar16 + iVar9)) * 0x2d41 + iVar15 * 0x2000) * 0x10) >> 0x16;
    iVar6 = (iVar11 + iVar8) * 0x1def;
    iVar5 = *(int *)(iVar3 + -8);
    iVar3 = iVar3 + 0x1c;
    iVar12 = (iVar11 + iVar5) * 0x13a3;
    iVar10 = (iVar8 + iVar5) * -0x2c1f;
    iVar14 = (iVar13 - iVar9) * 0x1c37;
    *(int *)(unaff_r7 + 0x14) = iVar5 * 0x3bde + iVar12 + iVar10;
    iVar9 = iVar9 * -0x27d + *(int *)(unaff_r7 + 0x18) + iVar14;
    iVar5 = (iVar16 - iVar13) * 0xa12;
    iVar16 = iVar16 * -0x4f0f + *(int *)(unaff_r7 + 0x18) + iVar5;
    iVar12 = iVar6 + (iVar11 - iVar8) * -0x573 + iVar12;
    iVar10 = iVar6 + (iVar11 - iVar8) * 0x573 + iVar10;
    iVar8 = _FUN_0c2b4920 * iVar13 + iVar14 + iVar5 + iVar15 * 0x2000;
    iVar6 = *(int *)(unaff_r7 + 0x110);
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x1c) + 4);
    iVar5 = *piVar1;
    *(undefined1 *)(iVar5 + iVar6) =
         *(undefined1 *)(iVar4 + ((uint)((iVar9 + iVar12) * 0x10) >> 0x16));
    iVar5 = iVar5 + iVar6;
    *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar4 + ((uint)((iVar9 - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar4 + ((uint)((iVar8 + iVar10) * 0x10) >> 0x16));
    iVar9 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar4 + ((uint)((iVar8 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(iVar4 + ((uint)((iVar16 + iVar9) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(iVar4 + ((uint)((iVar16 - iVar9) * 0x10) >> 0x16));
    uVar2 = *(undefined1 *)(iVar4 + iVar6);
    *(int **)(unaff_r7 + 0x1c) = piVar1;
    *(undefined1 *)(iVar5 + 3) = uVar2;
  } while (piVar1 != *(int **)(unaff_r7 + 0xc));
  return;
}


