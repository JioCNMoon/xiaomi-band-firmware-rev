// FUN_0c2b42d8 @ 0xc2b42d8  (thumb)

void FUN_0c2b42d8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int iVar12;
  int iVar13;
  int iVar14;
  int *unaff_r7;
  int unaff_r8;
  int iVar15;
  undefined4 uVar16;
  int unaff_r9;
  int iVar17;
  int iVar18;
  int *unaff_r10;
  int *piVar19;
  int iVar20;
  int *unaff_r11;
  int *piVar21;
  int in_r12;
  int iVar22;
  int iVar23;
  int iVar24;
  short *in_lr;
  
  do {
    param_3 = param_3 * unaff_r5;
    iVar15 = unaff_r11[0x17] * unaff_r8;
    iVar22 = unaff_r11[7] * in_r12;
    iVar10 = unaff_r11[0xf];
    iVar13 = (unaff_r9 + iVar15 + param_3 + iVar22) * 0x25a1;
    iVar11 = (unaff_r9 + iVar15) * -0x3ec5 + iVar13;
    iVar13 = (param_3 + iVar22) * -0xc7c + iVar13;
    iVar12 = (iVar10 * param_2 + unaff_r11[0x2f] * param_4) * 0x1151;
    unaff_r7[4] = unaff_r11[0x2f] * param_4 * -0x3b21 + iVar12;
    iVar12 = iVar10 * param_2 * 0x187e + iVar12;
    iVar10 = (param_3 + iVar15) * -0x5203;
    unaff_r7[7] = (unaff_r9 + iVar22) * -0x1ccd;
    unaff_r7[5] = unaff_r11[0x1f] * unaff_r7[5];
    iVar17 = unaff_r9 * 0x98e + unaff_r7[7] + iVar11;
    iVar15 = iVar15 * 0x6254 + iVar11 + iVar10;
    iVar11 = param_3 * 0x41b3 + iVar10 + iVar13;
    iVar10 = iVar22 * 0x300b + unaff_r7[7] + iVar13;
    iVar22 = unaff_r7[5] + unaff_r7[6];
    iVar13 = unaff_r7[6] - unaff_r7[5];
    iVar23 = iVar12 + iVar22 * 0x2000;
    iVar12 = iVar22 * 0x2000 - iVar12;
    iVar22 = unaff_r7[4] + iVar13 * 0x2000;
    iVar13 = iVar13 * 0x2000 - unaff_r7[4];
    unaff_r10[0x37] = (iVar23 - iVar10) + 0x400 >> 0xb;
    unaff_r10[7] = iVar22 + iVar15 + 0x400 >> 0xb;
    unaff_r10[0x27] = (iVar13 - iVar11) + 0x400 >> 0xb;
    unaff_r10[-1] = iVar23 + iVar10 + 0x400 >> 0xb;
    unaff_r10[0x2f] = (iVar22 - iVar15) + 0x400 >> 0xb;
    unaff_r10[0xf] = iVar13 + iVar11 + 0x400 >> 0xb;
    unaff_r10[0x17] = iVar12 + iVar17 + 0x400 >> 0xb;
    unaff_r10[0x1f] = (iVar12 - iVar17) + 0x400 >> 0xb;
    piVar19 = unaff_r10;
    piVar21 = unaff_r11;
    while( true ) {
      if ((int *)unaff_r7[3] == piVar21) {
        piVar19 = unaff_r7 + 0x10;
        unaff_r7[7] = unaff_r7[1] + -4;
        iVar10 = unaff_r7[2];
        *unaff_r7 = unaff_r7[1] + 0x1c;
        do {
          iVar13 = piVar19[-5];
          iVar17 = piVar19[-4];
          iVar11 = piVar19[-7];
          iVar15 = *(int *)(unaff_r7[7] + 4);
          iVar18 = piVar19[-2];
          unaff_r7[7] = unaff_r7[7] + 4;
          iVar12 = piVar19[-6];
          iVar24 = piVar19[-3];
          unaff_r7[1] = iVar17;
          iVar23 = piVar19[-1];
          unaff_r7[6] = iVar12 + iVar18;
          unaff_r7[2] = iVar12;
          iVar22 = piVar19[-8];
          iVar20 = iVar15 + unaff_r7[0x52];
          unaff_r7[4] = iVar15;
          unaff_r7[3] = iVar13 + iVar23;
          unaff_r7[5] = iVar22;
          if ((((((iVar11 == 0 && iVar12 == 0) && iVar13 == 0) && iVar17 == 0) && iVar24 == 0) &&
              iVar18 == 0) && iVar23 == 0) {
            uVar1 = *(undefined1 *)(iVar10 + ((uint)((iVar22 + 0x10) * 0x20000) >> 0x16));
            uVar16 = CONCAT13(uVar1,CONCAT12(uVar1,CONCAT11(uVar1,uVar1)));
            *(undefined4 *)(unaff_r7[4] + unaff_r7[0x52]) = uVar16;
            *(undefined4 *)(iVar20 + 4) = uVar16;
          }
          else {
            iVar15 = (iVar13 + iVar23 + iVar11 + iVar24) * 0x25a1;
            iVar12 = unaff_r7[6];
            unaff_r7[6] = (iVar11 + iVar23) * -0x1ccd;
            iVar14 = (iVar11 + iVar24) * -0xc7c + iVar15;
            iVar15 = unaff_r7[3] * -0x3ec5 + iVar15;
            unaff_r7[3] = unaff_r7[2] * 0x187e + iVar12 * 0x1151;
            iVar12 = iVar18 * -0x3b21 + iVar12 * 0x1151;
            iVar11 = iVar11 * 0x300b + unaff_r7[6] + iVar14;
            iVar17 = iVar23 * 0x98e + unaff_r7[6] + iVar15;
            iVar22 = (iVar13 + iVar24) * -0x5203;
            iVar15 = iVar13 * 0x6254 + iVar15 + iVar22;
            iVar22 = iVar24 * 0x41b3 + iVar22 + iVar14;
            iVar23 = unaff_r7[1] + unaff_r7[5];
            iVar13 = unaff_r7[5] - unaff_r7[1];
            iVar18 = unaff_r7[3] + iVar23 * 0x2000;
            iVar23 = iVar23 * 0x2000 - unaff_r7[3];
            *(undefined1 *)(unaff_r7[4] + unaff_r7[0x52]) =
                 *(undefined1 *)(iVar10 + ((uint)((iVar18 + iVar11 + 0x20000) * 0x10) >> 0x16));
            *(undefined1 *)(iVar20 + 7) =
                 *(undefined1 *)(iVar10 + ((uint)(((iVar18 - iVar11) + 0x20000) * 0x10) >> 0x16));
            iVar11 = iVar12 + iVar13 * 0x2000;
            *(undefined1 *)(iVar20 + 1) =
                 *(undefined1 *)(iVar10 + ((uint)((iVar11 + iVar15 + 0x20000) * 0x10) >> 0x16));
            iVar12 = iVar13 * 0x2000 - iVar12;
            *(undefined1 *)(iVar20 + 6) =
                 *(undefined1 *)(iVar10 + ((uint)(((iVar11 - iVar15) + 0x20000) * 0x10) >> 0x16));
            *(undefined1 *)(iVar20 + 2) =
                 *(undefined1 *)(iVar10 + ((uint)((iVar12 + iVar22 + 0x20000) * 0x10) >> 0x16));
            *(undefined1 *)(iVar20 + 5) =
                 *(undefined1 *)(iVar10 + ((uint)(((iVar12 - iVar22) + 0x20000) * 0x10) >> 0x16));
            *(undefined1 *)(iVar20 + 3) =
                 *(undefined1 *)(iVar10 + ((uint)((iVar23 + iVar17 + 0x20000) * 0x10) >> 0x16));
            *(undefined1 *)(iVar20 + 4) =
                 *(undefined1 *)(iVar10 + ((uint)(((iVar23 - iVar17) + 0x20000) * 0x10) >> 0x16));
          }
          piVar19 = piVar19 + 8;
        } while (unaff_r7[7] != *unaff_r7);
        return;
      }
      sVar2 = in_lr[9];
      in_r12 = (int)sVar2;
      sVar3 = in_lr[0x11];
      param_2 = (int)sVar3;
      sVar4 = in_lr[0x19];
      unaff_r8 = (int)sVar4;
      sVar5 = in_lr[0x21];
      sVar6 = in_lr[0x29];
      unaff_r5 = (int)sVar6;
      sVar7 = in_lr[0x39];
      unaff_r11 = piVar21 + 1;
      iVar10 = *piVar21;
      unaff_r7[5] = (int)sVar5;
      sVar8 = in_lr[0x31];
      param_4 = (int)sVar8;
      in_lr = in_lr + 1;
      sVar9 = *in_lr;
      unaff_r10 = piVar19 + 1;
      unaff_r7[6] = iVar10 * sVar9;
      if (sVar7 != 0 ||
          ((((sVar4 != 0 || (sVar2 != 0 || sVar3 != 0)) || sVar5 != 0) || sVar6 != 0) || sVar8 != 0)
         ) break;
      iVar10 = iVar10 * sVar9 * 4;
      *piVar19 = iVar10;
      piVar19[8] = iVar10;
      piVar19[0x10] = iVar10;
      piVar19[0x18] = iVar10;
      piVar19[0x20] = iVar10;
      piVar19[0x28] = iVar10;
      piVar19[0x30] = iVar10;
      piVar19[0x38] = iVar10;
      piVar19 = unaff_r10;
      piVar21 = unaff_r11;
    }
    unaff_r9 = piVar21[0x38] * (int)sVar7;
    param_3 = piVar21[0x28];
  } while( true );
}


