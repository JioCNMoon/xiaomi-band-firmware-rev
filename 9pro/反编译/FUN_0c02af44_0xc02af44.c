// FUN_0c02af44 @ 0xc02af44  (thumb)

void FUN_0c02af44(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  longlong lVar1;
  short sVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined4 uVar11;
  int *piVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined2 uVar19;
  short sVar20;
  short sVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  uint uVar31;
  undefined4 uVar32;
  int iVar33;
  int iVar34;
  short sVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined2 *puVar39;
  int *piVar40;
  int iStack_a4;
  int iStack_9c;
  uint uStack_94;
  short sStack_84;
  int iStack_70;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short asStack_34 [8];
  
  iVar14 = *(int *)(param_1 + 0x90c);
  if (iVar14 != *(int *)(param_1 + 0x109c)) {
    *(undefined4 *)(param_1 + 0x10a0) = 2;
    *(undefined4 *)(param_1 + 0x10a4) = 0x14;
    *(undefined4 *)(param_1 + 0x1094) = 0x10000;
    *(undefined4 *)(param_1 + 0x1098) = 0x10000;
    *(int *)(param_1 + 0x109c) = iVar14;
    *(int *)(param_1 + 0x104c) = *(int *)(param_1 + 0x918) << 7;
  }
  if (param_4 != 0) {
    iVar14 = param_6 + (-param_6 & 3U);
    uVar22 = (-param_6 & 3U) + (*(int *)(param_1 + 0x918) + *(int *)(param_1 + 0x920)) * 4 + param_6
    ;
    iStack_50 = *(int *)(param_1 + 0x1094) >> 6;
    iVar7 = *(int *)(param_1 + 0x1098) >> 6;
    uStack_4c = iVar7;
    uVar31 = uVar22 + (uVar22 & 1) + *(int *)(param_1 + 0x920) * 2;
    iVar8 = uVar22 + (uVar22 & 1);
    iVar28 = param_1 + 0x105a;
    if (*(int *)(param_1 + 0x948) != 0) {
      func_0x0c034bd4(iVar28,0,0x20);
    }
    iVar33 = *(int *)(param_1 + 0x91c);
    iVar15 = iVar33 * 2;
    iVar34 = iVar33 * (*(int *)(param_1 + 0x914) + -2);
    iVar23 = uVar31 + (uVar31 & 1);
    puVar39 = (undefined2 *)(iVar15 + -2 + iVar23);
    piVar40 = &iStack_50;
    iVar37 = iVar23;
    do {
      if (0 < iVar33) {
        iVar9 = *piVar40;
        puVar3 = (undefined2 *)(iVar37 + -2);
        piVar4 = (int *)(param_1 + 4 + iVar34 * 4);
        do {
          while( true ) {
            iVar16 = *piVar4;
            if ((int)(((uint)((longlong)iVar16 * (longlong)iVar9) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar16 * (longlong)iVar9) >> 0x20) * 0x10000) <
                0x800000) break;
            puVar3 = puVar3 + 1;
            *puVar3 = 0x7fff;
            piVar4 = piVar4 + 1;
            if (puVar39 == puVar3) goto LAB_0c02b056;
          }
          iVar38 = ((uint)((longlong)iVar16 * (longlong)iVar9) >> 0x10) +
                   (int)((ulonglong)((longlong)iVar16 * (longlong)iVar9) >> 0x20) * 0x10000;
          if (iVar38 + 0x800000 < 0 == SCARRY4(iVar38,0x800000)) {
            uVar19 = (undefined2)
                     (((uint)((longlong)iVar16 * (longlong)iVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar16 * (longlong)iVar9) >> 0x20) * 0x10000 >> 8)
            ;
          }
          else {
            uVar19 = 0x8000;
          }
          puVar3 = puVar3 + 1;
          *puVar3 = uVar19;
          piVar4 = piVar4 + 1;
        } while (puVar39 != puVar3);
      }
LAB_0c02b056:
      piVar40 = piVar40 + 1;
      iVar37 = iVar37 + iVar15;
      puVar39 = puVar39 + iVar33;
      iVar34 = iVar34 + iVar33;
    } while (&uStack_48 != piVar40);
    FUN_0c02fe90(&iStack_58,&uStack_60,iVar23,iVar33);
    FUN_0c02fe90(&iStack_54,&uStack_5c,iVar23 + iVar15,iVar33);
    iStack_a4 = (int)*(short *)(param_1 + 0x1084);
    iVar37 = *(int *)(param_1 + 0x10a0);
    if (iStack_58 >> (uStack_5c & 0xff) < iStack_54 >> (uStack_60 & 0xff)) {
      iVar37 = iVar37 + -1;
    }
    uVar22 = *(int *)(param_1 + 0x10a4) * iVar37 - 0x80;
    iVar37 = *(int *)(param_1 + 0x1040);
    if (0 < iVar37) {
      iVar37 = 1;
    }
    if (*(int *)(param_1 + 0x1044) == 2) {
      iVar15 = 0x3c02aec8;
    }
    else {
      iVar15 = 0x3c02aec4;
    }
    sStack_84 = *(short *)(iVar15 + iVar37 * 2);
    sVar21 = *(short *)(iVar37 * 2 + 0x3c02aec0);
    FUN_0c02c9b4(iVar28,*(undefined4 *)(param_1 + 0x924),0xfd71);
    iVar37 = *(int *)(param_1 + 0x924);
    func_0x0c034bec(&uStack_48,iVar28,iVar37 << 1);
    if (*(int *)(param_1 + 0x1040) == 0) {
      if (*(int *)(param_1 + 0x1044) == 2) {
        sVar2 = ((((0x4000 - *(short *)(param_1 + 0x1050)) - *(short *)(param_1 + 0x1052)) -
                 *(short *)(param_1 + 0x1054)) - *(short *)(param_1 + 0x1056)) -
                *(short *)(param_1 + 0x1058);
        if (sVar2 < 0xccd) {
          sVar2 = 0xccd;
        }
        iStack_a4 = (int)sVar2 * (int)*(short *)(param_1 + 0x1090) * 4 >> 0x10;
      }
      else {
        iVar28 = sha512WithRSAEncryption(iVar28,iVar37);
        if (0x7ffffff < iVar28) {
          iVar28 = 0x8000000;
        }
        if (iVar28 < 0x400000) {
          iVar28 = 0x400000;
        }
        iStack_a4 = 0x4000;
        sStack_84 = (short)((int)((ulonglong)((longlong)(iVar28 << 3) * (longlong)sStack_84) >> 0x10
                                 ) >> 0xe);
        iVar37 = *(int *)(param_1 + 0x924);
      }
    }
    iVar34 = *(int *)(param_1 + 0x920);
    iStack_70 = (*(int *)(param_1 + 0x104c) >> 7) + 1 >> 1;
    iVar23 = iVar34 - iStack_70;
    uStack_94 = *(uint *)(param_1 + 0x1080);
    iVar33 = (iVar23 - iVar37) + -2;
    sensor_prox(iVar33 * 2 + iVar8,iVar33 * 2 + 0x544 + param_1,&uStack_48,iVar34 - iVar33,iVar37,
                param_5);
    uVar24 = *(uint *)(param_1 + 0x1098);
    iVar9 = LZCOUNT((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f));
    uVar31 = iVar9 - 1;
    iVar15 = uVar24 << (uVar31 & 0xff);
    iVar37 = 0x1fffffff / (iVar15 >> 0x10);
    iVar28 = -uVar31;
    uVar31 = iVar28 + 0xf;
    lVar1 = (longlong)((int)((ulonglong)((longlong)iVar15 * (longlong)(short)iVar37) >> 0x10) * -8)
            * (longlong)iVar37;
    iVar37 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + iVar37 * 0x10000 + ((uint)lVar1 >> 0x10);
    if ((int)uVar31 < 1) {
      uVar31 = iVar9 - 0x10;
      iVar15 = -0x80000000 >> (uVar31 & 0xff);
      iVar28 = 0x7fffffff >> (uVar31 & 0xff);
      if (iVar28 < iVar15) {
        iVar9 = iVar15;
        if ((iVar37 <= iVar15) && (iVar9 = iVar37, iVar37 < iVar28)) {
          iVar9 = iVar28;
        }
      }
      else {
        iVar9 = iVar28;
        if ((iVar37 <= iVar28) && (iVar9 = iVar37, iVar37 < iVar15)) {
          iVar9 = iVar15;
        }
      }
      iVar37 = iVar9 << (uVar31 & 0xff);
      if (0x3ffffffe < iVar37) {
        iVar37 = 0x3fffffff;
      }
    }
    else {
      if (0x1f < (int)uVar31) {
        iVar37 = 0;
      }
      if (uVar31 == 0x1f || iVar28 + -0x10 < 0 != SBORROW4(uVar31,0x1f)) {
        iVar37 = iVar37 >> (uVar31 & 0xff);
      }
    }
    iVar33 = iVar33 + *(int *)(param_1 + 0x924);
    iVar28 = *(int *)(param_1 + 0x920);
    if (iVar33 < iVar28) {
      psVar10 = (short *)(iVar8 + (iVar33 + 0x7fffffff) * 2);
      puVar17 = (undefined4 *)(iVar14 + (iVar33 + 0x3fffffff) * 4);
      do {
        psVar10 = psVar10 + 1;
        puVar17 = puVar17 + 1;
        *puVar17 = (int)((ulonglong)((longlong)iVar37 * (longlong)*psVar10) >> 0x10);
        iVar28 = *(int *)(param_1 + 0x920);
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar28);
    }
    iVar8 = *(int *)(param_1 + 0x914);
    if (0 < iVar8) {
      iVar28 = (int)*(short *)(param_1 + 0x1050);
      iVar37 = (int)*(short *)(param_1 + 0x1054);
      iVar9 = (int)*(short *)(param_1 + 0x1058);
      iStack_9c = 0;
      iVar15 = (int)*(short *)(param_1 + 0x1052);
      iVar33 = (int)*(short *)(param_1 + 0x1056);
      while( true ) {
        sVar35 = (short)iVar9;
        sVar20 = (short)iVar33;
        sVar6 = (short)iVar37;
        sVar13 = (short)iVar15;
        sVar2 = (short)iVar28;
        iVar16 = *(int *)(param_1 + 0x91c);
        if (0 < iVar16) {
          iVar38 = 0;
          piVar40 = (int *)(iVar14 + (iVar34 + 0x3fffffff) * 4);
          iVar8 = iVar34 + 1;
          piVar4 = (int *)(iVar14 + (iVar23 + 2) * 4 + -4);
          while( true ) {
            uStack_94 = uStack_94 * 0xbb38435 + 0x3619636b;
            piVar40 = piVar40 + 1;
            *piVar40 = (int)((uint6)((int6)*(int *)(param_1 + ((uVar22 & ~((int)uVar22 >> 0x1f)) + 1
                                                              ) * 4 + (uStack_94 >> 0x19) * 4) *
                                     (int6)(short)iStack_a4 +
                                    (int6)(int)((uint6)((int6)piVar4[-3] * (int6)(short)iVar9 +
                                                       (int6)(int)((uint6)((int6)piVar4[-2] *
                                                                           (int6)(short)iVar33 +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar4[-1] * (int6)(short)iVar37 +
                                                  (int6)(int)((uint6)((int6)*piVar4 *
                                                                      (int6)(short)iVar15 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar4[1] * (int6)(short)iVar28 + 0x20000) >> 0x10
                                                  ) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                            >> 0x10) << 2;
            iVar34 = iVar8 + iVar38;
            iVar38 = iVar38 + 1;
            if (*(int *)(param_1 + 0x91c) <= iVar38) break;
            iVar28 = (int)*(short *)(param_1 + 0x1050);
            iVar15 = (int)*(short *)(param_1 + 0x1052);
            iVar37 = (int)*(short *)(param_1 + 0x1054);
            iVar33 = (int)*(short *)(param_1 + 0x1056);
            iVar9 = (int)*(short *)(param_1 + 0x1058);
            piVar4 = piVar4 + 1;
          }
          iVar8 = *(int *)(param_1 + 0x914);
          sVar2 = *(short *)(param_1 + 0x1050);
          sVar13 = *(short *)(param_1 + 0x1052);
          sVar6 = *(short *)(param_1 + 0x1054);
          sVar20 = *(short *)(param_1 + 0x1056);
          sVar35 = *(short *)(param_1 + 0x1058);
        }
        iVar29 = (int)sVar21 * (int)sVar2 * 2;
        iVar28 = iVar29 >> 0x10;
        iVar38 = (int)sVar21 * (int)sVar13 * 2;
        iVar15 = iVar38 >> 0x10;
        iVar23 = (int)sVar21 * (int)sVar6 * 2;
        iVar37 = iVar23 >> 0x10;
        iVar25 = (int)sVar21 * (int)sVar20 * 2;
        iVar33 = iVar25 >> 0x10;
        iVar36 = (int)sVar21 * (int)sVar35 * 2;
        iVar9 = iVar36 >> 0x10;
        *(short *)(param_1 + 0x1050) = (short)((uint)iVar29 >> 0x10);
        *(short *)(param_1 + 0x1052) = (short)((uint)iVar38 >> 0x10);
        *(short *)(param_1 + 0x1054) = (short)((uint)iVar23 >> 0x10);
        *(short *)(param_1 + 0x1056) = (short)((uint)iVar25 >> 0x10);
        *(short *)(param_1 + 0x1058) = (short)((uint)iVar36 >> 0x10);
        if (*(char *)(param_1 + 0xacd) != '\0') {
          iStack_a4 = (int)(short)iStack_a4 * (int)sStack_84 * 2 >> 0x10;
        }
        sVar2 = (short)*(undefined4 *)(param_1 + 0x90c);
        iVar38 = sVar2 * 0x1200;
        iVar23 = (int)((uint6)((int6)*(int *)(param_1 + 0x104c) * 0x28f +
                              (int6)*(int *)(param_1 + 0x104c) * 0x10000) >> 0x10);
        if (iVar23 + sVar2 * -0x1200 < 0 == SBORROW4(iVar23,iVar38)) {
          iVar23 = iVar38;
        }
        iStack_9c = iStack_9c + 1;
        *(int *)(param_1 + 0x104c) = iVar23;
        iStack_70 = (iVar23 >> 7) + 1 >> 1;
        if (iVar8 <= iStack_9c) goto LAB_0c02b57a;
        if (iVar16 < 1) break;
        iVar23 = iVar34 - iStack_70;
      }
      iVar34 = sVar2 * 0x1200;
      do {
        iVar23 = (int)((uint6)((int6)iVar23 * 0x28f + (int6)iVar23 * 0x10000) >> 0x10);
        if (iVar23 + sVar2 * -0x1200 < 0 == SBORROW4(iVar23,iVar34)) {
          iVar23 = iVar34;
        }
        iStack_9c = iStack_9c + 1;
        iVar16 = (int)sVar21 * (int)(short)iVar28 * 2;
        iVar28 = iVar16 >> 0x10;
        iVar38 = (int)sVar21 * (int)(short)iVar15 * 2;
        iVar15 = iVar38 >> 0x10;
        iVar36 = (int)sVar21 * (int)(short)iVar37 * 2;
        iVar37 = iVar36 >> 0x10;
        iVar25 = (int)sVar21 * (int)(short)iVar33 * 2;
        iVar33 = iVar25 >> 0x10;
        iVar29 = (int)sVar21 * (int)(short)iVar9 * 2;
        iVar9 = iVar29 >> 0x10;
        if (*(char *)(param_1 + 0xacd) != '\0') {
          iStack_a4 = (int)(short)iStack_a4 * (int)sStack_84 * 2 >> 0x10;
        }
        iStack_70 = (iVar23 >> 7) + 1 >> 1;
      } while (iStack_9c < iVar8);
      *(short *)(param_1 + 0x1050) = (short)((uint)iVar16 >> 0x10);
      *(short *)(param_1 + 0x1052) = (short)((uint)iVar38 >> 0x10);
      *(short *)(param_1 + 0x1054) = (short)((uint)iVar36 >> 0x10);
      *(short *)(param_1 + 0x1056) = (short)((uint)iVar25 >> 0x10);
      *(short *)(param_1 + 0x1058) = (short)((uint)iVar29 >> 0x10);
      *(int *)(param_1 + 0x104c) = iVar23;
LAB_0c02b57a:
      iVar28 = *(int *)(param_1 + 0x920);
    }
    puVar18 = (undefined4 *)(iVar14 + (iVar28 + 0x3ffffff0) * 4);
    puVar26 = (undefined4 *)(param_1 + 0x504);
    puVar17 = puVar18;
    puVar27 = puVar26;
    do {
      uVar32 = *puVar27;
      uVar30 = puVar27[1];
      uVar5 = puVar27[2];
      uVar11 = puVar27[3];
      puVar27 = puVar27 + 4;
      *puVar17 = uVar32;
      puVar17[1] = uVar30;
      puVar17[2] = uVar5;
      puVar17[3] = uVar11;
      puVar17 = puVar17 + 4;
    } while (puVar27 != (undefined4 *)(param_1 + 0x544));
    iVar14 = *(int *)(param_1 + 0x918);
    if (0 < iVar14) {
      iVar8 = 0x10;
      puVar39 = (undefined2 *)(param_3 + -2);
      piVar40 = puVar18 + 5;
      do {
        iVar28 = *(int *)(param_1 + 0x924);
        piVar4 = piVar40 + 1;
        iVar14 = (int)((uint6)((int6)*piVar4 * (int6)sStack_36 +
                              (int6)(int)((uint6)((int6)piVar40[2] * (int6)sStack_38 +
                                                 (int6)(int)((uint6)((int6)piVar40[3] *
                                                                     (int6)sStack_3a +
                                                                    (int6)(int)((uint6)((int6)
                                                  piVar40[4] * (int6)sStack_3c +
                                                  (int6)(int)((uint6)((int6)piVar40[5] *
                                                                      (int6)sStack_3e +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar40[6] * (int6)sStack_40 +
                                                  (int6)(int)((uint6)((int6)piVar40[7] *
                                                                      (int6)sStack_42 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar40[8] * (int6)sStack_44 +
                                                  (int6)(int)((uint6)((int6)piVar40[9] *
                                                                      (int6)uStack_48._2_2_ +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar40[10] * (int6)(short)uStack_48 +
                                                  (int6)(iVar28 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                              0x10000) >> 0x10);
        if (10 < iVar28) {
          psVar10 = &sStack_36;
          piVar12 = piVar4;
          do {
            psVar10 = psVar10 + 1;
            piVar12 = piVar12 + -1;
            iVar14 = (int)((uint6)((int6)*piVar12 * (int6)*psVar10 + (int6)iVar14 * 0x10000) >> 0x10
                          );
          } while ((short *)((int)&uStack_4c + iVar28 * 2 + 2) != psVar10);
        }
        if (iVar14 < 0x8000000) {
          if (iVar14 < -0x8000000) {
            iVar14 = -0x80000000;
          }
          else {
            iVar14 = iVar14 << 4;
          }
        }
        else {
          iVar14 = 0x7ffffff0;
        }
        iVar14 = SignedSaturate(piVar40[0xb] + iVar14,0x20);
        SignedDoesSaturate(iVar14,0x20);
        piVar40[0xb] = iVar14;
        if (((((int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) * 0x10000) >> 7)
              + 1 < 0x10000) &&
            (iVar28 = (int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) * 0x10000)
                      >> 7, iVar28 + 0x10001 < 0 == SCARRY4(iVar28 + 1,0x10000))) &&
           (0xffff < ((int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) * 0x10000)
                     >> 7) + 1)) {
LAB_0c02b6e4:
          uVar19 = 0x7fff;
        }
        else if (((((int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) * 0x10000)
                   >> 7) + 1 < 0x10000) &&
                 (iVar28 = (int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) *
                                0x10000) >> 7, iVar28 + 0x10001 < 0 == SCARRY4(iVar28 + 1,0x10000)))
                && (iVar28 = (int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) *
                                  0x10000) >> 7, iVar28 + 0x10001 < 0 != SCARRY4(iVar28 + 1,0x10000)
                   )) {
LAB_0c02b784:
          uVar19 = 0x8000;
        }
        else {
          if (0xffff < ((int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                             (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) *
                             0x10000) >> 7) + 1) goto LAB_0c02b6e4;
          iVar28 = (int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) * 0x10000) >>
                   7;
          if (iVar28 + 0x10001 < 0 != SCARRY4(iVar28 + 1,0x10000)) goto LAB_0c02b784;
          uVar19 = (undefined2)
                   ((uint)((((int)(((uint)((longlong)iVar14 * (longlong)iVar7) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar14 * (longlong)iVar7) >> 0x20) *
                                  0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        puVar39 = puVar39 + 1;
        *puVar39 = uVar19;
        iVar14 = *(int *)(param_1 + 0x918);
        iVar28 = iVar8 + -0xf;
        iVar8 = iVar8 + 1;
        piVar40 = piVar4;
      } while (iVar28 < iVar14);
    }
    puVar18 = puVar18 + iVar14;
    puVar17 = puVar18 + 0x10;
    do {
      uVar32 = *puVar18;
      uVar30 = puVar18[1];
      uVar5 = puVar18[2];
      uVar11 = puVar18[3];
      puVar18 = puVar18 + 4;
      *puVar26 = uVar32;
      puVar26[1] = uVar30;
      puVar26[2] = uVar5;
      puVar26[3] = uVar11;
      puVar26 = puVar26 + 4;
    } while (puVar18 != puVar17);
    *(uint *)(param_1 + 0x1080) = uStack_94;
    *(undefined2 *)(param_1 + 0x1084) = (undefined2)iStack_a4;
    param_2[1] = iStack_70;
    param_2[2] = iStack_70;
    *param_2 = iStack_70;
    param_2[3] = iStack_70;
    *(int *)(param_1 + 0x1040) = *(int *)(param_1 + 0x1040) + 1;
    return;
  }
  *(int *)(param_1 + 0x1044) = (int)*(char *)(param_1 + 0xacd);
  if (*(char *)(param_1 + 0xacd) == 2) {
    iVar7 = *(int *)(param_1 + 0x914);
    iVar14 = param_2[iVar7 + -1];
    if (iVar14 < 1) {
      *(undefined4 *)(param_1 + 0x1050) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined2 *)(param_1 + 0x1058) = 0;
      sVar21 = 0x3400;
    }
    else {
      iVar37 = (int)param_2 + iVar7 * 10;
      uVar22 = 0;
      iVar8 = *(int *)(param_1 + 0x91c);
      iVar28 = iVar7;
      while (iVar28 = iVar28 + -1, iVar28 != -1) {
        uVar31 = (int)*(short *)(iVar37 + 0x58) + (int)*(short *)(iVar37 + 0x56) +
                 (int)*(short *)(iVar37 + 0x5a) + (int)*(short *)(iVar37 + 0x5c) +
                 (int)*(short *)(iVar37 + 0x5e);
        if ((int)uVar22 < (int)uVar31) {
          iVar14 = (short)iVar28 * 5 + 0x30;
          uVar5 = *(undefined4 *)((int)param_2 + iVar14 * 2 + 4);
          *(undefined4 *)(param_1 + 0x1050) = *(undefined4 *)((int)param_2 + iVar14 * 2);
          *(undefined4 *)(param_1 + 0x1054) = uVar5;
          *(undefined2 *)(param_1 + 0x1058) = *(undefined2 *)((int)param_2 + iVar14 * 2 + 8);
          *(int *)(param_1 + 0x104c) = param_2[iVar28] << 8;
          iVar14 = param_2[iVar7 + -1];
          uVar22 = uVar31;
        }
        if (iVar14 <= iVar8) break;
        iVar8 = iVar8 + *(int *)(param_1 + 0x91c);
        iVar37 = iVar37 + -10;
      }
      *(undefined4 *)(param_1 + 0x1050) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined2 *)(param_1 + 0x1058) = 0;
      *(short *)(param_1 + 0x1054) = (short)uVar22;
      if (0x2ccc < (int)uVar22) {
        if (0x3ccd < (int)uVar22) {
          sVar21 = (short)(0xf334000 / uVar22);
          *(undefined2 *)(param_1 + 0x1050) = 0;
          *(short *)(param_1 + 0x1054) = (short)((int)(short)uVar22 * (int)sVar21 >> 0xe);
          *(short *)(param_1 + 0x1052) =
               (short)((int)*(short *)(param_1 + 0x1052) * (int)sVar21 >> 0xe);
          *(short *)(param_1 + 0x1056) =
               (short)((int)*(short *)(param_1 + 0x1056) * (int)sVar21 >> 0xe);
          *(short *)(param_1 + 0x1058) =
               (short)((int)*(short *)(param_1 + 0x1058) * (int)sVar21 >> 0xe);
        }
        goto LAB_0c02b4ae;
      }
      if ((int)uVar22 < 1) {
        uVar22 = 1;
      }
      sVar21 = (short)(0xb33400 / uVar22);
    }
    *(short *)(param_1 + 0x1050) = (short)((int)*(short *)(param_1 + 0x1050) * (int)sVar21 >> 10);
    *(short *)(param_1 + 0x1052) = (short)((int)*(short *)(param_1 + 0x1052) * (int)sVar21 >> 10);
    *(short *)(param_1 + 0x1054) = (short)((int)*(short *)(param_1 + 0x1054) * (int)sVar21 >> 10);
    *(short *)(param_1 + 0x1056) = (short)((int)*(short *)(param_1 + 0x1056) * (int)sVar21 >> 10);
    *(short *)(param_1 + 0x1058) = (short)((int)*(short *)(param_1 + 0x1058) * (int)sVar21 >> 10);
  }
  else {
    *(int *)(param_1 + 0x104c) = (short)iVar14 * 0x1200;
    *(undefined4 *)(param_1 + 0x1050) = 0;
    *(undefined4 *)(param_1 + 0x1054) = 0;
    *(undefined2 *)(param_1 + 0x1058) = 0;
  }
LAB_0c02b4ae:
  func_0x0c034bec(param_1 + 0x105a,param_2 + 0x10,*(int *)(param_1 + 0x924) << 1);
  *(short *)(param_1 + 0x1090) = (short)param_2[0x22];
  iVar7 = *(int *)(param_1 + 0x914);
  iVar14 = param_2[iVar7 + 3];
  *(int *)(param_1 + 0x1094) = param_2[iVar7 + 2];
  *(int *)(param_1 + 0x1098) = iVar14;
  *(int *)(param_1 + 0x10a0) = iVar7;
  *(undefined4 *)(param_1 + 0x10a4) = *(undefined4 *)(param_1 + 0x91c);
  return;
}


