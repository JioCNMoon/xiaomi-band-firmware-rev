// bobby_jump @ 0xc0d6190  (thumb)

void bobby_jump(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r5;
  int iVar8;
  int *unaff_r7;
  int *piVar9;
  int iVar10;
  int iVar11;
  short *in_r12;
  int iVar12;
  int *in_lr;
  int iVar13;
  int iVar14;
  
  while( true ) {
    in_lr[0x14] = param_4;
    psVar4 = (short *)*unaff_r7;
    in_lr[0x22] = param_1;
    in_lr[0x1b] = param_2 >> 0xb;
    if (psVar4 == in_r12) break;
    sVar1 = in_r12[0x11];
    unaff_r7[4] = unaff_r5[1] * (int)in_r12[1] * 0x2000 + 0x400;
    iVar6 = unaff_r5[0x11] * (int)sVar1;
    iVar10 = unaff_r5[0x21] * (int)in_r12[0x21];
    iVar13 = unaff_r5[0x31] * (int)in_r12[0x31];
    iVar3 = (iVar10 - iVar13) * 0x1c37;
    iVar2 = (iVar6 - iVar10) * 0xa12;
    unaff_r7[3] = iVar10 * -0x3aeb + iVar3 + iVar2 + unaff_r7[4];
    unaff_r7[1] = iVar6 + iVar13;
    iVar5 = (iVar6 + iVar13) * 0x28c6 + unaff_r7[4];
    iVar3 = iVar13 * -0x27d + iVar5 + iVar3;
    iVar2 = iVar6 * -0x4f0f + iVar5 + iVar2;
    iVar5 = unaff_r5[9] * (int)in_r12[9];
    iVar8 = unaff_r5[0x19] * (int)in_r12[0x19];
    iVar14 = (iVar5 + iVar8) * 0x1def;
    iVar11 = unaff_r5[0x29] * (int)in_r12[0x29];
    iVar13 = (iVar5 + iVar11) * 0x13a3;
    iVar6 = (iVar8 + iVar11) * -0x2c1f;
    iVar12 = iVar14 + (iVar5 - iVar8) * -0x573 + iVar13;
    iVar8 = (iVar5 - iVar8) * 0x573 + iVar14 + iVar6;
    iVar6 = iVar11 * 0x3bde + iVar13 + iVar6;
    in_lr[0x2a] = iVar3 - iVar12 >> 0xb;
    in_lr[7] = unaff_r7[3] + iVar8 >> 0xb;
    iVar5 = unaff_r7[3];
    *in_lr = iVar3 + iVar12 >> 0xb;
    param_2 = iVar2 - iVar6;
    iVar13 = unaff_r7[1];
    in_lr[0xe] = iVar2 + iVar6 >> 0xb;
    param_1 = iVar5 - iVar8 >> 0xb;
    param_4 = (iVar10 - iVar13) * 0x2d41 + unaff_r7[4] >> 0xb;
    unaff_r5 = unaff_r5 + 1;
    in_r12 = in_r12 + 1;
    in_lr = in_lr + 1;
  }
  piVar9 = (int *)(unaff_r7[2] + -4);
  *unaff_r7 = unaff_r7[2] + 0x18;
  piVar7 = unaff_r7 + 7;
  do {
    piVar9 = piVar9 + 1;
    iVar5 = *piVar9;
    unaff_r7[2] = iVar5;
    unaff_r7[4] = iVar5 + unaff_r7[0x42];
    iVar2 = piVar7[6];
    iVar12 = *piVar7 + 0x10;
    iVar8 = piVar7[2];
    iVar13 = (piVar7[4] - iVar2) * 0x1c37;
    iVar3 = (iVar8 - piVar7[4]) * 0xa12;
    iVar5 = piVar7[4] * -0x3aeb + iVar13 + iVar3 + iVar12 * 0x2000;
    unaff_r7[1] = iVar8 + iVar2;
    iVar6 = (iVar8 + iVar2) * 0x28c6 + iVar12 * 0x2000;
    iVar10 = piVar7[3];
    unaff_r7[3] = iVar8 * -0x4f0f + iVar6 + iVar3;
    iVar3 = piVar7[1];
    iVar13 = iVar2 * -0x27d + iVar6 + iVar13;
    iVar11 = (iVar3 + iVar10) * 0x1def;
    iVar8 = piVar7[5];
    iVar2 = (iVar3 + iVar8) * 0x13a3;
    iVar14 = iVar11 + (iVar3 - iVar10) * -0x573 + iVar2;
    iVar6 = (iVar10 + iVar8) * -0x2c1f;
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x42]) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar13 + iVar14) * 0x10) >> 0x16));
    iVar3 = (iVar3 - iVar10) * 0x573 + iVar11 + iVar6;
    *(undefined1 *)(unaff_r7[4] + 6) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar13 - iVar14) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 1) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar5 + iVar3) * 0x10) >> 0x16));
    iVar6 = iVar8 * 0x3bde + iVar2 + iVar6;
    *(undefined1 *)(unaff_r7[4] + 5) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar5 - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 2) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] + iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 4) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 3) =
         *(undefined1 *)
          (unaff_r7[5] +
          ((uint)(((piVar7[4] - unaff_r7[1]) * 0x2d41 + iVar12 * 0x2000) * 0x10) >> 0x16));
    piVar7 = piVar7 + 7;
  } while ((int *)*unaff_r7 != piVar9);
  return;
}


