// FUN_0c01ec3c @ 0xc01ec3c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c01ec3c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,int param_15,uint param_16,int *param_17,uint param_18,
                 int param_19,undefined4 *param_20,int param_21,undefined4 param_22,
                 undefined4 param_23,uint param_24)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  byte *pbVar42;
  byte *pbVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  short *psVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  short *psVar62;
  short *psVar63;
  uint uVar64;
  int iVar65;
  short *psVar66;
  int iStack_6f4;
  int iStack_6f0;
  int iStack_6e4;
  uint uStack_6e0;
  int iStack_6d8;
  int iStack_6d4;
  int *piStack_6c8;
  uint uStack_6c0;
  int iStack_6b4;
  int *piStack_6b0;
  uint uStack_6ac;
  int iStack_698;
  int iStack_5e0;
  uint uStack_5dc;
  int iStack_5d8;
  int iStack_5d4;
  int iStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  int *piStack_5c4;
  int iStack_5c0;
  int iStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  int iStack_5b0;
  undefined4 uStack_5ac;
  uint uStack_5a8;
  int iStack_5a4;
  uint uStack_5a0;
  int iStack_59c;
  int iStack_598;
  int iStack_594;
  int iStack_590;
  int iStack_58c;
  int *piStack_588;
  int iStack_584;
  int iStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  int iStack_574;
  undefined4 uStack_570;
  uint uStack_56c;
  int iStack_568;
  uint uStack_564;
  int iStack_560;
  int iStack_55c;
  int iStack_558;
  int iStack_554;
  int iStack_550;
  int *piStack_54c;
  int iStack_548;
  int iStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  uint uStack_530;
  undefined1 auStack_52c [1280];
  
  iVar24 = *(int *)(param_2 + 0x18);
  if (param_6 == 0) {
    iStack_6d8 = 1;
LAB_0c01ec76:
    uStack_6c0 = (uint)(param_1 == 0);
    iStack_698 = 0;
  }
  else {
    if (((param_1 == 0) || (param_12 != 0)) || (param_21 < 8)) {
      iStack_6d8 = 2;
      goto LAB_0c01ec76;
    }
    iStack_698 = 1;
    iStack_6d8 = 2;
    uStack_6c0 = 1;
  }
  if (param_10 == 0) {
    uStack_6e0 = 1;
    uStack_5a8 = 0;
  }
  else {
    uStack_6e0 = 1 << (param_18 & 0xff);
    uStack_5a8 = (uint)(1 < (int)uStack_6e0);
  }
  iVar25 = *(int *)(param_2 + 8) + 0x7fffffff;
  iVar59 = (int)*(short *)(iVar24 + iVar25 * 2);
  iVar12 = (int)*(short *)(iVar24 + param_3 * 2) << (param_18 & 0xff);
  iVar56 = iVar59 << (param_18 & 0xff);
  iVar53 = iVar56 - iVar12;
  iVar60 = param_24 + (param_24 & 1);
  param_24 = param_24 + (param_24 & 1) + iStack_6d8 * iVar53 * 2;
  iVar53 = iVar60 + iVar53 * 2;
  iVar13 = param_3 * 2;
  psVar54 = (short *)(iVar24 + param_3 * 2);
  if ((param_1 == 0) || (uStack_6c0 == 0)) {
    uVar55 = param_24 & 1;
    iStack_6f4 = param_5 + iVar56 * 2;
    iVar25 = 0;
  }
  else {
    iVar25 = *(short *)(iVar25 * 2 + iVar24 + 2) - iVar59 << (param_18 & 0xff);
    uVar55 = (param_24 & 1) + iVar25 * 2;
    iStack_6f4 = param_24 + (param_24 & 1);
    iVar25 = iVar25 << 1;
  }
  param_24 = param_24 + uVar55;
  uVar55 = (param_24 & 1) + iVar25 + param_24;
  iVar37 = param_24 + (param_24 & 1);
  uVar38 = (uVar55 & 1) + iVar25 + uVar55;
  iVar56 = uVar55 + (uVar55 & 1);
  uVar55 = (uVar38 & 1) + iVar25 + uVar38;
  iVar39 = uVar38 + (uVar38 & 1);
  uVar38 = (uVar55 & 1) + iVar25 + uVar55;
  iVar59 = uVar55 + (uVar55 & 1);
  iVar14 = uVar38 + (uVar38 & 1);
  iVar25 = uVar38 + iVar25 + (uVar38 & 1);
  uStack_5b4 = param_22;
  uStack_5ac = param_23;
  iStack_5bc = param_8;
  piStack_5c4 = param_17;
  iStack_5d0 = param_13;
  uStack_5b8 = *param_20;
  iStack_5cc = param_11;
  uStack_5dc = uStack_6c0;
  iStack_5b0 = 0;
  if (param_3 < param_4) {
    bVar1 = true;
    iVar40 = param_4 + -1;
    uVar55 = (1 << (uStack_6e0 & 0xff)) - 1;
    iVar57 = param_3;
    iStack_5e0 = param_1;
    iStack_5d8 = param_2;
    if (param_3 < param_13) {
      iVar65 = param_13;
      if (param_4 <= param_13) {
        iVar65 = param_4;
      }
      iStack_6f0 = 0;
      iVar6 = param_3 * iStack_6d8 + iStack_6d8;
      piStack_6c8 = (int *)(param_9 + (param_3 + 0x3fffffff) * 4);
      piStack_6b0 = (int *)(param_14 + (param_3 + 0x3fffffff) * 4);
      bVar1 = true;
      iStack_6b4 = param_7 + iVar6;
      psVar62 = psVar54;
      do {
        piStack_6c8 = piStack_6c8 + 1;
        iVar41 = (int)*psVar62 << (param_18 & 0xff);
        iVar61 = iVar41 * 2;
        if (param_6 == 0) {
          iStack_6e4 = param_6;
        }
        else {
          iStack_6e4 = param_6 + iVar61;
        }
        iVar41 = ((int)psVar62[1] << (param_18 & 0xff)) - iVar41;
        iStack_5d4 = iVar57;
        iVar7 = miwear_bluetooth(param_17);
        if (iVar57 != param_3) {
          param_16 = param_16 - iVar7;
        }
        iVar26 = param_15 - iVar7;
        iStack_5c0 = iVar26 + -1;
        if (iVar57 < param_19) {
          uVar38 = param_19 - iVar57;
          if (2 < (int)uVar38) {
            uVar38 = 3;
          }
          if ((int)param_16 < 0) {
            iVar27 = (int)((ulonglong)(-param_16 >> (0x1fU - LZCOUNT(-uVar38 & uVar38) & 0xff)) *
                           (ulonglong)
                           *(uint *)((uVar38 >> (0x20U - LZCOUNT(-uVar38 & uVar38) & 0xff)) * 4 +
                                    0x3c0288f8) >> 0x20);
            if (uVar38 <= -param_16 - iVar27 * uVar38) {
              iVar27 = iVar27 + 1;
            }
            iVar27 = -iVar27;
          }
          else {
            iVar27 = (int)((ulonglong)(param_16 >> (0x1fU - LZCOUNT(-uVar38 & uVar38) & 0xff)) *
                           (ulonglong)
                           *(uint *)((uVar38 >> (0x20U - LZCOUNT(-uVar38 & uVar38) & 0xff)) * 4 +
                                    0x3c0288f8) >> 0x20);
            if (uVar38 <= param_16 - iVar27 * uVar38) {
              iVar27 = iVar27 + 1;
            }
          }
          if (iVar27 + *piStack_6c8 <= iVar26) {
            iVar26 = iVar27 + *piStack_6c8;
          }
          iStack_6d4 = UnsignedSaturate(iVar26,0xe);
          UnsignedDoesSaturate(iVar26,0xe);
        }
        else {
          iStack_6d4 = 0;
        }
        iVar26 = iStack_6f0;
        if (((uStack_6c0 != 0) &&
            ((int)*psVar54 << (param_18 & 0xff) <= ((int)*psVar62 << (param_18 & 0xff)) - iVar41))
           && ((iVar26 = iVar57, !bVar1 && (iVar26 = iStack_6f0, iStack_6f0 == 0)))) {
          iVar26 = iVar57;
        }
        iStack_6f0 = iVar26;
        piStack_6b0 = piStack_6b0 + 1;
        iStack_5c8 = *piStack_6b0;
        if (iVar57 < *(int *)(param_2 + 0xc)) {
          iVar61 = iVar61 + param_5;
        }
        else {
          if (param_6 != 0) {
            iStack_6e4 = iVar60;
          }
          iStack_6f4 = 0;
          iVar61 = iVar60;
        }
        if ((iVar57 == iVar40) && (iStack_698 == 0)) {
          iStack_6f4 = 0;
        }
        iVar26 = iStack_6d4 >> 1;
        iVar27 = iStack_698;
        if ((iStack_6f0 == 0) || (((param_11 == 3 && ((int)uStack_6e0 < 2)) && (-1 < iStack_5c8))))
        {
          uVar38 = uVar55;
          if (param_12 == 0) {
            if (iStack_6e4 != 0) {
              if (iStack_698 == 0) goto joined_r0x0c01f4ea;
              uStack_6ac = 0xffffffff;
              goto LAB_0c01f5fa;
            }
          }
          else {
            if (iVar57 != param_13) {
              if (iVar57 != iVar40) {
                uVar4 = FUN_0c01e174(&iStack_5e0,iVar61,iVar41,iVar26,uStack_6e0,0,param_18,
                                     iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,
                                     0x7fff,iStack_6f4,uVar55,iVar25);
                iVar61 = 0;
                goto LAB_0c01f366;
              }
              uVar4 = FUN_0c01e174(&iStack_5e0,iVar61,iVar41,iVar26,uStack_6e0,0,param_18,0,0x7fff,
                                   iStack_6f4,uVar55,iVar25);
              iVar61 = 0;
              iVar27 = 0;
              goto LAB_0c01ef36;
            }
            uStack_6ac = 0xffffffff;
joined_r0x0c01fa4e:
            if ((uStack_6c0 != 0) && (0 < ((int)*psVar62 << (param_18 & 0xff)) - iVar12)) {
              iVar26 = 0;
              psVar11 = (short *)(iVar60 + -2);
              psVar66 = (short *)(iVar53 + -2);
              do {
                psVar11 = psVar11 + 1;
                psVar66 = psVar66 + 1;
                iVar26 = iVar26 + 1;
                *psVar11 = (short)((int)*psVar11 + (int)*psVar66 >> 1);
              } while (iVar26 < ((int)*psVar62 << (param_18 & 0xff)) - iVar12);
            }
            if (iStack_6e4 != 0) {
LAB_0c01f5cc:
              if (iStack_698 == 0) {
                if (uStack_6ac != 0xffffffff) {
                  iVar27 = iVar60 + uStack_6ac * 2;
                }
joined_r0x0c01f4ea:
                if (iVar57 == iVar40) {
                  iVar26 = 0;
                }
                else {
                  iVar26 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
                }
                iStack_5b0 = iStack_698;
                uVar4 = FUN_0c01e744(&iStack_5e0,iVar61,iStack_6e4,iVar41,iStack_6d4,uStack_6e0,
                                     iVar27,param_18,iVar26,iStack_6f4,uVar38,iVar25);
                param_12 = 0;
                uVar5 = uVar4;
                goto LAB_0c01ef5c;
              }
LAB_0c01f5fa:
              iVar27 = *(int *)(param_8 + (*(int *)(param_2 + 8) + iVar57) * 4);
              iVar29 = *(int *)(param_8 + iVar57 * 4);
              iVar26 = iVar29;
              if (iVar27 <= iVar29) {
                iVar26 = iVar27;
              }
              iVar27 = iVar27 + iVar26 / 3;
              iVar29 = iVar29 + iVar26 / 3;
              iVar26 = iVar29;
              if (iVar29 < iVar27) {
                iVar26 = iVar27;
              }
              uVar28 = 0x11 - LZCOUNT(iVar26 + 1);
              if ((int)uVar28 < 1) {
                sVar2 = (short)(iVar29 << (-uVar28 & 0xff));
                sVar3 = (short)(iVar27 << (-uVar28 & 0xff));
              }
              else {
                sVar2 = (short)(iVar29 >> (uVar28 & 0xff));
                sVar3 = (short)(iVar27 >> (uVar28 & 0xff));
              }
              iVar15 = *param_17;
              iVar16 = param_17[1];
              iVar44 = iVar41 * 2;
              iVar17 = param_17[6];
              iVar26 = *param_17;
              iVar18 = param_17[1];
              iVar30 = param_17[2];
              iVar45 = param_17[3];
              iVar27 = param_17[4];
              iVar19 = param_17[5];
              iVar31 = param_17[6];
              iVar46 = param_17[7];
              iVar29 = param_17[8];
              iVar20 = param_17[9];
              iVar32 = param_17[10];
              iVar47 = param_17[0xb];
              iStack_5a4 = iStack_5e0;
              uStack_5a0 = uStack_5dc;
              iStack_59c = iStack_5d8;
              iStack_598 = iStack_5d4;
              iStack_594 = iStack_5d0;
              iStack_590 = iStack_5cc;
              piStack_588 = piStack_5c4;
              iStack_580 = iStack_5bc;
              uStack_57c = uStack_5b8;
              uStack_578 = uStack_5b4;
              iStack_574 = iStack_5b0;
              uStack_570 = uStack_5ac;
              uStack_56c = uStack_5a8;
              iStack_58c = iStack_5c8;
              iStack_584 = iStack_5c0;
              func_0x0c034bec(iVar37,iVar61,iVar41 * 2);
              func_0x0c034bec(iVar56,iStack_6e4,iVar41 * 2);
              iStack_5b0 = -1;
              if (uStack_6ac == 0xffffffff) {
                iVar48 = 0;
              }
              else {
                iVar48 = iVar60 + uStack_6ac * 2;
              }
              if (iVar57 == iVar40) {
                iVar49 = 0;
              }
              else {
                iVar49 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
              }
              uVar5 = FUN_0c01e744(&iStack_5e0,iVar61,iStack_6e4,iVar41,iStack_6d4,uStack_6e0,iVar48
                                   ,param_18,iVar49,iStack_6f4,uVar38,iVar25);
              iVar49 = 0;
              if (iVar41 < 1) {
                iVar33 = 0;
              }
              else {
                psVar11 = (short *)(iVar37 + -2);
                psVar66 = (short *)(iVar61 + -2);
                psVar63 = psVar11 + iVar41;
                do {
                  psVar11 = psVar11 + 1;
                  psVar66 = psVar66 + 1;
                  iVar49 = (int)*psVar11 * (int)*psVar66 + iVar49;
                } while (psVar11 != psVar63);
                iVar33 = (int)((ulonglong)((longlong)iVar49 * (longlong)sVar2) >> 0x10);
                iVar49 = 0;
                psVar11 = (short *)(iVar56 + -2);
                psVar66 = (short *)(iStack_6e4 + -2);
                psVar63 = psVar11 + iVar41;
                do {
                  psVar11 = psVar11 + 1;
                  psVar66 = psVar66 + 1;
                  iVar49 = (int)*psVar11 * (int)*psVar66 + iVar49;
                } while (psVar11 != psVar63);
              }
              iVar8 = *param_17;
              iVar21 = param_17[1];
              iVar34 = param_17[2];
              iVar50 = param_17[3];
              iVar9 = param_17[4];
              iVar22 = param_17[5];
              iVar35 = param_17[6];
              iVar51 = param_17[7];
              iVar10 = param_17[8];
              iVar23 = param_17[9];
              iVar36 = param_17[10];
              iVar52 = param_17[0xb];
              iStack_568 = iStack_5e0;
              uStack_564 = uStack_5dc;
              iStack_560 = iStack_5d8;
              iStack_55c = iStack_5d4;
              iStack_558 = iStack_5d0;
              iStack_554 = iStack_5cc;
              iStack_550 = iStack_5c8;
              piStack_54c = piStack_5c4;
              iStack_548 = iStack_5c0;
              iStack_544 = iStack_5bc;
              uStack_540 = uStack_5b8;
              uStack_53c = uStack_5b4;
              iStack_538 = iStack_5b0;
              uStack_534 = uStack_5ac;
              uStack_530 = uStack_5a8;
              func_0x0c034bec(iVar39,iVar61,iVar44);
              func_0x0c034bec(iVar59,iStack_6e4,iVar44);
              if (iVar57 != iVar40) {
                func_0x0c034bec(iVar14,iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,
                                iVar44);
              }
              iVar15 = iVar15 + iVar17;
              iVar16 = iVar16 - iVar17;
              func_0x0c034bec(auStack_52c,iVar15,iVar16);
              *param_17 = iVar26;
              param_17[1] = iVar18;
              param_17[2] = iVar30;
              param_17[3] = iVar45;
              param_17[4] = iVar27;
              param_17[5] = iVar19;
              param_17[6] = iVar31;
              param_17[7] = iVar46;
              param_17[8] = iVar29;
              param_17[9] = iVar20;
              param_17[10] = iVar32;
              param_17[0xb] = iVar47;
              iStack_5e0 = iStack_5a4;
              uStack_5dc = uStack_5a0;
              iStack_5d8 = iStack_59c;
              iStack_5d4 = iStack_598;
              iStack_5d0 = iStack_594;
              iStack_5cc = iStack_590;
              iStack_5c8 = iStack_58c;
              piStack_5c4 = piStack_588;
              iStack_5c0 = iStack_584;
              iStack_5bc = iStack_580;
              uStack_5b8 = uStack_57c;
              uStack_5b4 = uStack_578;
              iStack_5b0 = iStack_574;
              uStack_5ac = uStack_570;
              uStack_5a8 = uStack_56c;
              func_0x0c034bec(iVar61,iVar37,iVar44);
              func_0x0c034bec(iStack_6e4,iVar56,iVar44);
              if (iVar57 == param_3 + 1) {
                iVar29 = *(int *)(param_2 + 0x18);
                iVar27 = (int)*(short *)(iVar29 + iVar13 + 2);
                iVar26 = iVar27 - *(short *)(iVar29 + iVar13) << (param_18 & 0xff);
                iVar27 = *(short *)(iVar29 + iVar13 + 4) - iVar27 << (param_18 & 0xff);
                func_0x0c034bec(iVar60 + iVar26 * 2,iVar60 + (iVar26 * 2 - iVar27) * 2,
                                (iVar27 - iVar26) * 2);
              }
              iStack_5b0 = 1;
              if (iVar57 == iVar40) {
                iVar26 = 0;
              }
              else {
                iVar26 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
              }
              uVar4 = FUN_0c01e744(&iStack_5e0,iVar61,iStack_6e4,iVar41,iStack_6d4,uStack_6e0,iVar48
                                   ,param_18,iVar26,iStack_6f4,uVar38,iVar25);
              iVar26 = 0;
              if (iVar41 < 1) {
                iVar27 = 0;
              }
              else {
                psVar11 = (short *)(iVar37 + -2);
                psVar66 = (short *)(iVar61 + -2);
                psVar63 = psVar11 + iVar41;
                do {
                  psVar11 = psVar11 + 1;
                  psVar66 = psVar66 + 1;
                  iVar26 = (int)*psVar11 * (int)*psVar66 + iVar26;
                } while (psVar11 != psVar63);
                iVar27 = (int)((ulonglong)((longlong)iVar26 * (longlong)sVar2) >> 0x10);
                iVar26 = 0;
                psVar11 = (short *)(iVar56 + -2);
                psVar66 = (short *)(iStack_6e4 + -2);
                psVar63 = psVar11 + iVar41;
                do {
                  psVar11 = psVar11 + 1;
                  psVar66 = psVar66 + 1;
                  iVar26 = (int)*psVar11 * (int)*psVar66 + iVar26;
                } while (psVar11 != psVar63);
              }
              if (iVar27 * 2 + (int)((ulonglong)((longlong)iVar26 * (longlong)sVar3) >> 0x10) * 2 <=
                  iVar33 * 2 + (int)((ulonglong)((longlong)iVar49 * (longlong)sVar3) >> 0x10) * 2) {
                *param_17 = iVar8;
                param_17[1] = iVar21;
                param_17[2] = iVar34;
                param_17[3] = iVar50;
                param_17[4] = iVar9;
                param_17[5] = iVar22;
                param_17[6] = iVar35;
                param_17[7] = iVar51;
                param_17[8] = iVar10;
                param_17[9] = iVar23;
                param_17[10] = iVar36;
                param_17[0xb] = iVar52;
                iStack_5e0 = iStack_568;
                uStack_5dc = uStack_564;
                iStack_5d8 = iStack_560;
                iStack_5d4 = iStack_55c;
                iStack_5d0 = iStack_558;
                iStack_5cc = iStack_554;
                iStack_5c8 = iStack_550;
                piStack_5c4 = piStack_54c;
                iStack_5c0 = iStack_548;
                iStack_5bc = iStack_544;
                uStack_5b8 = uStack_540;
                uStack_5b4 = uStack_53c;
                iStack_5b0 = iStack_538;
                uStack_5ac = uStack_534;
                uStack_5a8 = uStack_530;
                func_0x0c034bec(iVar61,iVar39,iVar44);
                func_0x0c034bec(iStack_6e4,iVar59,iVar44);
                if (iVar57 != iVar40) {
                  func_0x0c034bec(iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,
                                  iVar14,iVar44);
                }
                func_0x0c034bec(iVar15,auStack_52c,iVar16);
                uVar4 = uVar5;
              }
              param_12 = 0;
              uVar5 = uVar4;
              goto LAB_0c01ef5c;
            }
            if (uStack_6ac != 0xffffffff) goto LAB_0c01fa60;
          }
joined_r0x0c01fbf4:
          if (iVar57 == iVar40) {
            iVar26 = 0;
          }
          else {
            iVar26 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
          }
          uVar4 = FUN_0c01e174(&iStack_5e0,iVar61,iVar41,iStack_6d4,uStack_6e0,iStack_6e4,param_18,
                               iVar26,0x7fff,iStack_6f4,uVar38,iVar25);
          param_12 = 0;
          uVar5 = uVar4;
        }
        else {
          uStack_6ac = (((int)*(short *)(iVar24 + iStack_6f0 * 2) << (param_18 & 0xff)) - iVar12) -
                       iVar41;
          uStack_6ac = uStack_6ac & ~((int)uStack_6ac >> 0x1f);
          psVar11 = (short *)(iVar24 + iStack_6f0 * 2);
          iVar29 = iStack_6f0;
          do {
            iVar16 = iVar29;
            psVar11 = psVar11 + -1;
            iVar29 = iVar16 + -1;
          } while ((int)(iVar12 + uStack_6ac) < (int)*psVar11 << (param_18 & 0xff));
          psVar11 = (short *)(iStack_6f0 * 2 + -2 + iVar24);
          iVar17 = iStack_6f0 + -1;
          do {
            iVar18 = iVar17;
            psVar11 = psVar11 + 1;
            iVar17 = iVar18 + 1;
          } while ((int)*psVar11 << (param_18 & 0xff) < (int)(iVar12 + uStack_6ac + iVar41));
          if (iStack_6d8 == 1) {
            uVar38 = 0;
            uVar28 = 0;
            pbVar42 = (byte *)(iVar29 + param_7);
            do {
              pbVar43 = pbVar42 + 1;
              uVar28 = uVar28 | *pbVar42;
              uVar38 = uVar38 | *pbVar42;
              pbVar42 = pbVar43;
            } while ((int)(pbVar43 + ~param_7) < iVar18);
          }
          else {
            uVar38 = 0;
            iVar16 = param_7 + iVar16 * 2;
            uVar28 = 0;
            do {
              uVar28 = uVar28 | *(byte *)(iVar16 + -2);
              uVar38 = uVar38 | *(byte *)(iVar16 + -1);
              iVar16 = iVar16 + 2;
              bVar1 = iVar29 < iVar18;
              iVar29 = iVar29 + 1;
            } while (bVar1);
          }
          if (param_12 == 0) {
            uVar38 = uVar38 | uVar28;
            if (iStack_6e4 != 0) goto LAB_0c01f5cc;
LAB_0c01fa60:
            iStack_6e4 = iVar60 + uStack_6ac * 2;
            goto joined_r0x0c01fbf4;
          }
          if (iVar57 == param_13) {
            uVar38 = uVar38 | uVar28;
            goto joined_r0x0c01fa4e;
          }
          iVar27 = iVar60 + uStack_6ac * 2;
          if (iVar57 == iVar40) {
            uVar4 = FUN_0c01e174(&iStack_5e0,iVar61,iVar41,iVar26,uStack_6e0,iVar27,param_18,0,
                                 0x7fff,iStack_6f4,uVar28,iVar25);
            iVar61 = uStack_6ac * 2 + iVar53;
            iVar27 = 0;
          }
          else {
            uVar4 = FUN_0c01e174(&iStack_5e0,iVar61,iVar41,iVar26,uStack_6e0,iVar27,param_18,
                                 iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,0x7fff
                                 ,iStack_6f4,uVar28,iVar25);
            iVar61 = uStack_6ac * 2 + iVar53;
LAB_0c01f366:
            iVar27 = iVar53 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
          }
LAB_0c01ef36:
          uVar5 = FUN_0c01e174(&iStack_5e0,iStack_6e4,iVar41,iVar26,uStack_6e0,iVar61,param_18,
                               iVar27,0x7fff,iStack_6f4,uVar38,iVar25);
        }
LAB_0c01ef5c:
        uStack_5a8 = 0;
        *(undefined1 *)((iStack_6b4 - iVar6) + iStack_6d8 * param_3) = uVar4;
        *(undefined1 *)(iStack_6b4 + -1) = uVar5;
        iStack_6b4 = iStack_6d8 + iStack_6b4;
        iVar57 = iVar57 + 1;
        bVar1 = iStack_6d4 != iVar41 * 8 &&
                iStack_6d4 + iVar41 * -8 < 0 == SBORROW4(iStack_6d4,iVar41 * 8);
        param_16 = param_16 + iVar7 + *piStack_6c8;
        psVar62 = psVar62 + 1;
      } while (iVar57 < iVar65);
      if (param_4 <= iVar57) goto LAB_0c01f934;
    }
    else {
      iStack_6f0 = 0;
    }
    piStack_6c8 = (int *)(param_9 + (iVar57 + 0x3fffffff) * 4);
    piStack_6b0 = (int *)(param_14 + (iVar57 + 0x3fffffff) * 4);
    iVar13 = iVar57 * iStack_6d8 + iStack_6d8;
    iStack_6b4 = param_7 + iVar13;
    uVar38 = iVar57;
    psVar62 = (short *)(iVar24 + iVar57 * 2);
    do {
      uStack_6ac = uVar38 + 1;
      piStack_6c8 = piStack_6c8 + 1;
      iVar56 = (int)*psVar62 << (param_18 & 0xff);
      iVar59 = iVar56 * 2;
      if (param_6 == 0) {
        iStack_6e4 = param_6;
      }
      else {
        iStack_6e4 = param_6 + iVar59;
      }
      iVar56 = ((int)psVar62[1] << (param_18 & 0xff)) - iVar56;
      iStack_5d4 = uVar38;
      iVar14 = miwear_bluetooth(param_17);
      if (param_3 != uVar38) {
        param_16 = param_16 - iVar14;
      }
      iVar37 = param_15 - iVar14;
      iStack_5c0 = iVar37 + -1;
      if ((int)uVar38 < param_19) {
        uVar28 = param_19 - uVar38;
        if (2 < (int)uVar28) {
          uVar28 = 3;
        }
        iVar39 = LZCOUNT(-uVar28 & uVar28);
        if ((int)param_16 < 0) {
          iVar39 = (int)((ulonglong)(-param_16 >> (0x1fU - iVar39 & 0xff)) *
                         (ulonglong)*(uint *)((uVar28 >> (0x20U - iVar39 & 0xff)) * 4 + 0x3c0288f8)
                        >> 0x20);
          if (uVar28 <= -param_16 - uVar28 * iVar39) {
            iVar39 = iVar39 + 1;
          }
          iVar39 = -iVar39;
        }
        else {
          iVar39 = (int)((ulonglong)(param_16 >> (0x1fU - iVar39 & 0xff)) *
                         (ulonglong)*(uint *)((uVar28 >> (0x20U - iVar39 & 0xff)) * 4 + 0x3c0288f8)
                        >> 0x20);
          if (uVar28 <= param_16 - uVar28 * iVar39) {
            iVar39 = iVar39 + 1;
          }
        }
        if (iVar39 + *piStack_6c8 <= iVar37) {
          iVar37 = iVar39 + *piStack_6c8;
        }
        iStack_6d4 = UnsignedSaturate(iVar37,0xe);
        UnsignedDoesSaturate(iVar37,0xe);
      }
      else {
        iStack_6d4 = 0;
      }
      iVar37 = iStack_6f0;
      if (((uStack_6c0 != 0) &&
          ((int)*psVar54 << (param_18 & 0xff) <= ((int)*psVar62 << (param_18 & 0xff)) - iVar56)) &&
         ((iVar37 = uVar38, !bVar1 && (iVar37 = iStack_6f0, iStack_6f0 == 0)))) {
        iVar37 = uVar38;
      }
      iStack_6f0 = iVar37;
      piStack_6b0 = piStack_6b0 + 1;
      iStack_5c8 = *piStack_6b0;
      if ((int)uVar38 < *(int *)(param_2 + 0xc)) {
        iVar59 = param_5 + iVar59;
      }
      else {
        iStack_6f4 = 0;
        iVar59 = iVar60;
        if (param_6 != 0) {
          iStack_6e4 = iVar60;
        }
      }
      if ((iVar40 == uVar38) && (iStack_698 == 0)) {
        iStack_6f4 = 0;
      }
      iVar37 = iStack_6d4 >> 1;
      if ((iStack_6f0 == 0) || (((param_11 == 3 && ((int)uStack_6e0 < 2)) && (-1 < iStack_5c8)))) {
        uVar28 = uVar55;
        if (param_12 == 0) {
          if (iStack_6e4 != 0) {
            iStack_5b0 = param_12;
            goto LAB_0c01f488;
          }
        }
        else {
          if (param_13 != uVar38) {
            uVar58 = uVar55;
            if (iVar40 != uVar38) {
              uVar4 = FUN_0c01e174(&iStack_5e0,iVar59,iVar56,iVar37,uStack_6e0,0,param_18,
                                   iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,
                                   0x7fff,iStack_6f4,uVar55,iVar25);
              iVar59 = 0;
              goto LAB_0c01f464;
            }
            uVar4 = FUN_0c01e174(&iStack_5e0,iVar59,iVar56,iVar37,uStack_6e0,0,param_18,0,0x7fff,
                                 iStack_6f4,uVar55,iVar25);
            iVar59 = 0;
            iVar39 = 0;
            goto LAB_0c01f112;
          }
          uVar64 = 0xffffffff;
joined_r0x0c01f9dc:
          if ((uStack_6c0 != 0) && (0 < ((int)*psVar62 << (param_18 & 0xff)) - iVar12)) {
            iVar37 = 0;
            psVar11 = (short *)(iVar60 + -2);
            psVar66 = (short *)(iVar53 + -2);
            do {
              psVar11 = psVar11 + 1;
              psVar66 = psVar66 + 1;
              iVar37 = iVar37 + 1;
              *psVar11 = (short)((int)*psVar11 + (int)*psVar66 >> 1);
            } while (iVar37 < ((int)*psVar62 << (param_18 & 0xff)) - iVar12);
          }
          if (iStack_6e4 != 0) {
            iStack_5b0 = 0;
            if (uVar64 != 0xffffffff) goto LAB_0c01f5ae;
LAB_0c01f488:
            iVar37 = iStack_5b0;
            if (iVar40 != uVar38) goto LAB_0c01f490;
LAB_0c01f5bc:
            iVar39 = 0;
            goto LAB_0c01f4a0;
          }
          if (uVar64 != 0xffffffff) goto LAB_0c01f9ee;
        }
joined_r0x0c01fc02:
        if (iVar40 == uVar38) {
          iVar37 = 0;
        }
        else {
          iVar37 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
        }
        uVar4 = FUN_0c01e174(&iStack_5e0,iVar59,iVar56,iStack_6d4,uStack_6e0,iStack_6e4,param_18,
                             iVar37,0x7fff,iStack_6f4,uVar28,iVar25);
        param_12 = 0;
        uVar5 = uVar4;
      }
      else {
        uVar64 = (((int)*(short *)(iVar24 + iStack_6f0 * 2) << (param_18 & 0xff)) - iVar12) - iVar56
        ;
        uVar64 = uVar64 & ~((int)uVar64 >> 0x1f);
        psVar11 = (short *)(iVar24 + iStack_6f0 * 2);
        iVar39 = iStack_6f0;
        do {
          iVar65 = iVar39;
          psVar11 = psVar11 + -1;
          iVar39 = iVar65 + -1;
        } while ((int)(iVar12 + uVar64) < (int)*psVar11 << (param_18 & 0xff));
        psVar11 = (short *)(iStack_6f0 * 2 + -2 + iVar24);
        iVar6 = iStack_6f0 + -1;
        do {
          iVar61 = iVar6;
          psVar11 = psVar11 + 1;
          iVar6 = iVar61 + 1;
        } while ((int)*psVar11 << (param_18 & 0xff) < (int)(iVar12 + uVar64 + iVar56));
        if (iStack_6d8 == 1) {
          uVar58 = 0;
          uVar28 = 0;
          pbVar42 = (byte *)(iVar39 + param_7);
          do {
            pbVar43 = pbVar42 + 1;
            uVar28 = uVar28 | *pbVar42;
            uVar58 = uVar58 | *pbVar42;
            pbVar42 = pbVar43;
          } while ((int)(pbVar43 + ~param_7) < iVar61);
        }
        else {
          uVar58 = 0;
          iVar65 = param_7 + iVar65 * 2;
          uVar28 = 0;
          do {
            uVar28 = uVar28 | *(byte *)(iVar65 + -2);
            uVar58 = uVar58 | *(byte *)(iVar65 + -1);
            iVar65 = iVar65 + 2;
            bVar1 = iVar39 < iVar61;
            iVar39 = iVar39 + 1;
          } while (bVar1);
        }
        if (param_12 == 0) {
          uVar28 = uVar28 | uVar58;
          if (iStack_6e4 == 0) {
LAB_0c01f9ee:
            iStack_6e4 = iVar60 + uVar64 * 2;
            goto joined_r0x0c01fc02;
          }
          iStack_5b0 = param_12;
LAB_0c01f5ae:
          iVar37 = iVar60 + uVar64 * 2;
          if (iVar40 == uVar38) goto LAB_0c01f5bc;
LAB_0c01f490:
          iVar39 = iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
LAB_0c01f4a0:
          uVar4 = FUN_0c01e744(&iStack_5e0,iVar59,iStack_6e4,iVar56,iStack_6d4,uStack_6e0,iVar37,
                               param_18,iVar39,iStack_6f4,uVar28,iVar25);
          param_12 = 0;
          uVar5 = uVar4;
        }
        else {
          if (param_13 == uVar38) {
            uVar28 = uVar28 | uVar58;
            goto joined_r0x0c01f9dc;
          }
          iVar39 = iVar60 + uVar64 * 2;
          if (iVar40 == uVar38) {
            uVar4 = FUN_0c01e174(&iStack_5e0,iVar59,iVar56,iVar37,uStack_6e0,iVar39,param_18,0,
                                 0x7fff,iStack_6f4,uVar28,iVar25);
            iVar39 = 0;
            iVar59 = iVar53 + uVar64 * 2;
          }
          else {
            uVar4 = FUN_0c01e174(&iStack_5e0,iVar59,iVar56,iVar37,uStack_6e0,iVar39,param_18,
                                 iVar60 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2,0x7fff
                                 ,iStack_6f4,uVar28,iVar25);
            iVar59 = iVar53 + uVar64 * 2;
LAB_0c01f464:
            iVar39 = iVar53 + (((int)*psVar62 << (param_18 & 0xff)) - iVar12) * 2;
          }
LAB_0c01f112:
          uVar5 = FUN_0c01e174(&iStack_5e0,iStack_6e4,iVar56,iVar37,uStack_6e0,iVar59,param_18,
                               iVar39,0x7fff,iStack_6f4,uVar58,iVar25);
        }
      }
      uStack_5a8 = 0;
      *(undefined1 *)((iStack_6b4 - iVar13) + iStack_6d8 * iVar57) = uVar4;
      *(undefined1 *)(iStack_6b4 + -1) = uVar5;
      iStack_6b4 = iStack_6d8 + iStack_6b4;
      bVar1 = iStack_6d4 != iVar56 * 8 &&
              iStack_6d4 + iVar56 * -8 < 0 == SBORROW4(iStack_6d4,iVar56 * 8);
      param_16 = param_16 + iVar14 + *piStack_6c8;
      uVar38 = uStack_6ac;
      psVar62 = psVar62 + 1;
    } while ((int)uStack_6ac < param_4);
  }
LAB_0c01f934:
  *param_20 = uStack_5b8;
  return;
}


