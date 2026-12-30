// FUN_0c2b53c8 @ 0xc2b53c8  (thumb)

void FUN_0c2b53c8(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  int iVar10;
  short *unaff_r9;
  int *unaff_r10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_r12;
  int iVar14;
  int in_lr;
  int iVar15;
  int iVar16;
  
  while( true ) {
    param_4 = param_4 * param_2;
    param_3 = param_3 * unaff_r10[0x18] * unaff_r4;
    unaff_r7[3] = (unaff_r5 + in_r12) * 0x1d17;
    iVar3 = (unaff_r5 + param_4) * 0xf7a;
    unaff_r7[5] = ((unaff_r5 - in_r12) - param_4) * 0x2731;
    iVar2 = unaff_r8 + unaff_r7[4];
    iVar4 = iVar2 + (unaff_r6 + in_lr) * -0x2a87 + unaff_r6 * 0x22ab;
    unaff_r7[4] = unaff_r8 + unaff_r7[4] * -2;
    iVar10 = iVar2 + (unaff_r6 + in_lr) * 0x2a87 + in_lr * -0x7dc;
    iVar2 = iVar2 + unaff_r6 * -0x22ab + in_lr * 0x7dc;
    iVar15 = (unaff_r7[3] + iVar3) - param_3;
    iVar3 = param_3 + (in_r12 - param_4) * 0x2c91 + iVar3;
    iVar12 = param_3 + (in_r12 - param_4) * -0x2c91 + unaff_r7[3];
    iVar14 = unaff_r7[4] + (unaff_r6 - in_lr) * 0x16a1;
    param_1[0x20] = unaff_r7[4] + (unaff_r6 - in_lr) * -0x2d42 >> 0xb;
    iVar5 = unaff_r7[5];
    *param_1 = iVar10 + iVar15 >> 0xb;
    param_1[0x40] = iVar10 - iVar15 >> 0xb;
    param_1[8] = iVar14 + iVar5 >> 0xb;
    param_1[0x38] = iVar14 - iVar5 >> 0xb;
    param_1[0x30] = iVar4 - iVar12 >> 0xb;
    param_1[0x18] = iVar2 + iVar3 >> 0xb;
    param_1[0x10] = iVar4 + iVar12 >> 0xb;
    param_1[0x28] = iVar2 - iVar3 >> 0xb;
    param_1 = param_1 + 1;
    if (unaff_r9 == (short *)unaff_r7[2]) break;
    unaff_r8 = unaff_r10[1] * (int)unaff_r9[1] * 0x2000 + 0x400;
    unaff_r6 = unaff_r10[0x11] * (int)unaff_r9[0x11];
    in_lr = unaff_r10[0x21] * (int)unaff_r9[0x21];
    sVar1 = unaff_r9[0x29];
    iVar2 = unaff_r10[9];
    unaff_r7[4] = unaff_r10[0x31] * (int)unaff_r9[0x31] * 0x16a1;
    param_2 = (int)unaff_r9[0x39];
    unaff_r5 = iVar2 * unaff_r9[9];
    unaff_r4 = (int)unaff_r9[0x19];
    in_r12 = unaff_r10[0x29] * (int)sVar1;
    param_4 = unaff_r10[0x39];
    param_3 = -0x2731;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  iVar2 = *unaff_r7;
  unaff_r7[5] = unaff_r7[1] + -4;
  piVar7 = unaff_r7 + 0xe;
  unaff_r7[1] = unaff_r7[1] + 0x20;
  do {
    iVar4 = piVar7[-2];
    iVar16 = piVar7[-1];
    iVar15 = piVar7[-3];
    iVar5 = piVar7[-7];
    iVar10 = piVar7[-4];
    iVar3 = piVar7[-6];
    unaff_r7[4] = piVar7[-5] * -0x2731;
    iVar11 = (iVar5 + iVar15) * 0x1d17;
    iVar14 = (iVar5 + iVar16) * 0xf7a;
    iVar9 = (iVar5 - iVar15) - iVar16;
    iVar5 = iVar4 * 0x16a1 + (piVar7[-8] + 0x10) * 0x2000;
    iVar6 = (piVar7[-8] + 0x10) * 0x2000 + iVar4 * -0x2d42;
    unaff_r7[3] = iVar5 + (iVar3 + iVar10) * -0x2a87 + iVar3 * 0x22ab;
    iVar13 = iVar5 + (iVar3 + iVar10) * 0x2a87 + iVar10 * -0x7dc;
    iVar4 = (iVar11 + iVar14) - unaff_r7[4];
    iVar12 = iVar5 + iVar3 * -0x22ab + iVar10 * 0x7dc;
    unaff_r7[2] = iVar14;
    iVar8 = unaff_r7[5];
    iVar14 = unaff_r7[0x58];
    iVar5 = *(int *)(iVar8 + 4);
    piVar7 = piVar7 + 8;
    *(undefined1 *)(iVar5 + iVar14) =
         *(undefined1 *)(iVar2 + ((uint)((iVar13 + iVar4) * 0x10) >> 0x16));
    iVar5 = iVar5 + iVar14;
    *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(iVar2 + ((uint)((iVar13 - iVar4) * 0x10) >> 0x16));
    iVar14 = iVar6 + (iVar3 - iVar10) * 0x16a1;
    *(undefined1 *)(iVar5 + 1) =
         *(undefined1 *)(iVar2 + ((uint)((iVar14 + iVar9 * 0x2731) * 0x10) >> 0x16));
    iVar4 = unaff_r7[4];
    *(undefined1 *)(iVar5 + 7) =
         *(undefined1 *)(iVar2 + ((uint)((iVar14 + iVar9 * -0x2731) * 0x10) >> 0x16));
    unaff_r7[5] = iVar8 + 4;
    iVar11 = iVar4 + (iVar15 - iVar16) * -0x2c91 + iVar11;
    iVar14 = iVar4 + (iVar15 - iVar16) * 0x2c91 + unaff_r7[2];
    iVar4 = unaff_r7[3];
    *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(iVar2 + ((uint)((iVar4 + iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar2 + ((uint)((iVar4 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(iVar2 + ((uint)((iVar12 + iVar14) * 0x10) >> 0x16))
    ;
    iVar4 = unaff_r7[5];
    *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar2 + ((uint)((iVar12 - iVar14) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 4) =
         *(undefined1 *)(iVar2 + ((uint)((iVar6 + (iVar3 - iVar10) * -0x2d42) * 0x10) >> 0x16));
  } while (iVar4 != unaff_r7[1]);
  return;
}


