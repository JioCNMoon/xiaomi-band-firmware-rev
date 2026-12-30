// FUN_0c2c15b6 @ 0xc2c15b6  (thumb)

undefined4 FUN_0c2c15b6(undefined4 param_1,undefined4 param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  ushort *puVar6;
  ushort *puVar7;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar8;
  uint unaff_r8;
  int iVar9;
  uint unaff_r9;
  char *pcVar10;
  uint unaff_r10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  char in_ZR;
  
  uVar12 = 100000;
  if (in_ZR == '\0') {
    uVar12 = param_1;
  }
  *(undefined4 *)(unaff_r6 + 0x2f4) = uVar12;
  *(ushort *)(unaff_r6 + 0x33e) = param_3 | 1;
  switch(param_4) {
  case 0:
    if (*(byte *)(unaff_r6 + 0x17c) < 9) {
      unaff_r4 = 1 << (uint)*(byte *)(unaff_r6 + 0x17c);
      if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
        if (*(short *)(unaff_r6 + 0x174) == 0) {
          unaff_r9 = 0x100;
          unaff_r7[4] = 0;
        }
        else {
          unaff_r9 = (uint)*(ushort *)(unaff_r6 + 0x1e8);
          if ((unaff_r8 & 1) != 0) goto LAB_0c2c1a5e;
          iVar5 = 0xffff;
          if (unaff_r7[5] != 2) {
            iVar5 = 0xff;
          }
          unaff_r7[4] = iVar5;
        }
        goto LAB_0c2c183e;
      }
LAB_0c2c1cea:
      FUN_0c2be4d4();
    }
    else if (0xff < *(uint *)(unaff_r7[8] + 0x18)) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        FUN_0c2c0ad8();
      } while (iVar5 != 0x100);
      if (*(short *)(unaff_r6 + 0x174) == 0) {
LAB_0c2c1508:
        unaff_r10 = 0x100;
        unaff_r9 = 0;
        unaff_r4 = 0x100;
        goto LAB_0c2c1186;
      }
      if ((((unaff_r8 & 1) == 0) && (unaff_r7[7] == unaff_r7[9])) && (unaff_r7[9] == unaff_r7[6])) {
        iVar5 = unaff_r7[5];
        goto joined_r0x0c2c180a;
      }
      FUN_0c2bfe30();
      unaff_r10 = 0xfe;
      unaff_r9 = 2;
      unaff_r4 = 0x100;
LAB_0c2c18ca:
      if (*(short *)(unaff_r6 + 0x174) == 0) goto LAB_0c2c1186;
      iVar5 = 1;
LAB_0c2c18d8:
      if (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x17b) << 0x1d)) {
        FUN_0c2c2d08(unaff_r6);
      }
LAB_0c2c18e2:
      if (iVar5 == 1) goto LAB_0c2c1186;
      goto LAB_0c2c1190;
    }
    FUN_0c2be4d4();
LAB_0c2c1cfa:
    *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
    goto LAB_0c2c129a;
  default:
    FUN_0c2be4d4();
LAB_0c2c1a5e:
    unaff_r7[4] = 0;
LAB_0c2c183e:
    uVar11 = 0;
    do {
      while (unaff_r9 == uVar11) {
        uVar11 = unaff_r9 + 1;
        FUN_0c2bfe30();
        if (unaff_r4 == uVar11) goto LAB_0c2c127e;
      }
      uVar11 = uVar11 + 1;
      FUN_0c2c0ad8();
    } while (unaff_r4 != uVar11);
LAB_0c2c127e:
    bVar3 = *(byte *)(unaff_r6 + 0x17c);
    if (bVar3 < 8) goto FUN_0c2c15d6;
    goto LAB_0c2c1288;
  case 2:
  case 6:
    unaff_r9 = unaff_r8 & 2;
    if (unaff_r9 != 0) {
      uVar11 = *(uint *)(unaff_r7[8] + 0x18);
      if ((param_4 == 6) || (*(short *)(unaff_r6 + 0x174) != 0)) {
        if ((unaff_r8 & 1) == 0) {
          iVar5 = (unaff_r8 & 3) + 1;
          if (uVar11 < 0xf4) goto LAB_0c2c1ce2;
          unaff_r7[2] = -((int)(unaff_r8 << 0x1d) >> 0x1f) * iVar5 + iVar5;
          unaff_r7[3] = unaff_r6;
          iVar5 = 0;
          do {
            iVar8 = 0;
            unaff_r7[4] = iVar5;
            do {
              iVar5 = 0;
              do {
                iVar5 = iVar5 + 0x33;
                FUN_0c2c0ad8();
              } while (iVar5 != 0x132);
              iVar8 = iVar8 + 0x33;
            } while (iVar8 != 0x132);
            iVar5 = unaff_r7[4] + 0x24;
          } while (iVar5 != 0xd8);
          iVar8 = unaff_r7[2];
          unaff_r6 = unaff_r7[3];
          iVar5 = unaff_r7[5];
          FUN_0c2bfe30();
          if (iVar5 == 2) {
            uVar2 = (uint)(unaff_r7[7] * 0xff) >> 0xf;
            uVar11 = (uint)(unaff_r7[9] * 0xff) >> 0xf;
            uVar4 = (uint)(unaff_r7[6] * 0xff) >> 0xf;
            uVar2 = ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                    (((uint)(unaff_r7[7] * 0x1fe0000) >> 0x11) * (uint)*(byte *)(uVar2 + 0x2ccfd334)
                    >> 0xc)) * 0x10000 >> 0x18;
            uVar11 = ((uint)*(ushort *)(uVar11 * 2 + 0x2ccfd534) +
                     ((uint)*(byte *)(uVar11 + 0x2ccfd334) *
                      ((uint)(unaff_r7[9] * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >> 0x18;
            uVar4 = ((uint)*(ushort *)(uVar4 * 2 + 0x2ccfd534) +
                    ((uint)*(byte *)(uVar4 + 0x2ccfd334) * ((uint)(unaff_r7[6] * 0x1fe0000) >> 0x11)
                    >> 0xc)) * 0x10000 >> 0x18;
          }
          else {
            uVar4 = unaff_r7[9];
            uVar2 = unaff_r7[7];
            uVar11 = uVar4;
          }
          iVar5 = FUN_0c130b48(iVar8 * 0xd8 + *(int *)(unaff_r5 + 0xc),
                               iVar8 * ((uVar4 * 5 + 0x82 >> 8) +
                                        ((uVar11 * 5 + 0x82 >> 8) + (uVar2 * 5 + 0x82 >> 8) * 6) * 6
                                       & 0xff) + *(int *)(unaff_r5 + 0xc),iVar8);
          if (iVar5 == 0) {
            *(short *)((int)unaff_r7 + 0x2e) = (short)unaff_r7[7];
            *(undefined1 *)(unaff_r7 + 0xb) = 0;
            *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[9];
            *(short *)(unaff_r7 + 0xd) = (short)unaff_r7[9];
            *(short *)((int)unaff_r7 + 0x32) = (short)unaff_r7[6];
            FUN_0c2c2a64(unaff_r6,unaff_r7 + 0xb,1,0);
            goto LAB_0c2c1114;
          }
          uVar11 = 0;
          iVar5 = 0xe5;
          unaff_r7[1] = unaff_r6;
          do {
            uVar4 = 0;
            unaff_r7[2] = iVar5;
            unaff_r7[3] = uVar11;
            iVar5 = iVar5 + -9;
            do {
              unaff_r7[4] = uVar4;
              unaff_r7[5] = iVar5;
              iVar5 = iVar5 + -3;
              do {
                iVar5 = iVar5 + 1;
                FUN_0c2c09b4();
                FUN_0c2c09b4();
                FUN_0c2c09b4();
                FUN_0c2bfe30();
                iVar8 = unaff_r7[5];
              } while (iVar5 != iVar8);
              iVar5 = iVar8 + 3;
              uVar4 = unaff_r7[4] << 1 | 0x7f;
            } while (unaff_r7[2] != iVar5);
            uVar11 = unaff_r7[3] << 1 | 0x7f;
            iVar5 = iVar8 + 0xc;
          } while (iVar8 != 0xf4);
          unaff_r6 = unaff_r7[1];
        }
        else {
          if (uVar11 < 0xf4) {
            FUN_0c2be4d4();
LAB_0c2c1ce2:
            FUN_0c2be4d4();
            goto LAB_0c2c1cea;
          }
          iVar5 = 0;
          unaff_r7[7] = unaff_r6;
          do {
            iVar8 = 0;
            unaff_r7[9] = iVar5;
            do {
              iVar5 = 0;
              do {
                iVar5 = iVar5 + 0x33;
                FUN_0c2c0ad8();
              } while (iVar5 != 0x132);
              iVar8 = iVar8 + 0x33;
            } while (iVar8 != 0x132);
            iVar5 = unaff_r7[9] + 0x24;
          } while (iVar5 != 0xd8);
          iVar5 = unaff_r7[7];
          FUN_0c2bfe30();
          unaff_r7[7] = iVar5;
          iVar5 = 0xe5;
          do {
            unaff_r7[9] = iVar5;
            iVar5 = iVar5 + -9;
            do {
              iVar8 = iVar5;
              iVar5 = iVar8 + -3;
              do {
                iVar5 = iVar5 + 1;
                FUN_0c2bfe30();
              } while (iVar5 != iVar8);
              iVar5 = iVar8 + 3;
            } while (iVar8 + 3 != unaff_r7[9]);
            iVar5 = iVar8 + 0xc;
          } while (iVar8 != 0xf4);
          unaff_r6 = unaff_r7[7];
        }
        unaff_r4 = 0xf4;
        unaff_r10 = 0xd8;
        unaff_r9 = 4;
        goto LAB_0c2c18ca;
      }
      if (0xd7 < uVar11) {
        unaff_r7[7] = unaff_r6;
        iVar5 = 0;
        do {
          iVar8 = 0;
          unaff_r7[9] = iVar5;
          do {
            iVar5 = 0;
            do {
              iVar5 = iVar5 + 0x33;
              FUN_0c2c0ad8();
            } while (iVar5 != 0x132);
            iVar8 = iVar8 + 0x33;
          } while (iVar8 != 0x132);
          iVar5 = unaff_r7[9] + 0x24;
        } while (iVar5 != 0xd8);
        unaff_r6 = unaff_r7[7];
LAB_0c2c1114:
        unaff_r10 = 0x100;
        unaff_r9 = 3;
        unaff_r4 = 0xd8;
        goto LAB_0c2c1186;
      }
      goto LAB_0c2c1d22;
    }
    FUN_0c2c2da0();
    uVar12 = extraout_r1;
    if (*(char *)(unaff_r6 + 0x17b) == '\x06') goto LAB_0c2c154a;
    uVar11 = *(uint *)(unaff_r7[8] + 0x18);
    if (*(short *)(unaff_r6 + 0x174) != 0) goto FUN_0c2c154e;
    if (0xff < uVar11) {
LAB_0c2c156c:
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        FUN_0c2c0ad8();
      } while (iVar5 != 0x100);
      if ((*(char *)(unaff_r6 + 0x17b) != '\x06') && (*(short *)(unaff_r6 + 0x174) == 0)) {
        unaff_r4 = 0x100;
        unaff_r10 = 0x100;
        goto LAB_0c2c1186;
      }
      if (unaff_r7[5] == 2) {
        iVar8 = unaff_r7[9];
        uVar11 = (uint)(iVar8 * 0xff) >> 0xf;
        bVar3 = *(byte *)(uVar11 + 0x2ccfd334);
        uVar1 = *(ushort *)(uVar11 * 2 + 0x2ccfd534);
        FUN_0c2bfe30();
        iVar5 = 1;
        unaff_r7[9] = ((uint)uVar1 + ((uint)bVar3 * ((uint)(iVar8 * 0x1fe0000) >> 0x11) >> 0xc)) *
                      0x10000 >> 0x18;
      }
      else {
        iVar5 = 1;
      }
LAB_0c2c1aee:
      unaff_r10 = 0x100;
      unaff_r4 = 0x100;
      uVar12 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
      *(undefined1 *)(unaff_r7 + 0xb) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar12;
      *(undefined4 *)((int)unaff_r7 + 0x32) = uVar12;
      FUN_0c2c2a64();
      if (*(short *)(unaff_r6 + 0x174) != 0) goto LAB_0c2c18d8;
      goto LAB_0c2c18e2;
    }
    do {
      FUN_0c2be4d4();
      uVar12 = extraout_r1_00;
LAB_0c2c154a:
      uVar11 = *(uint *)(unaff_r7[8] + 0x18);
FUN_0c2c154e:
      if ((unaff_r8 & 1) != 0) {
        if (uVar11 < 0x100) {
          FUN_0c2be4d4();
          goto LAB_0c2c1d0a;
        }
        unaff_r4 = FUN_0c2c0f74();
        unaff_r10 = 0xe7;
        unaff_r9 = 1;
        goto LAB_0c2c18ca;
      }
    } while (uVar11 < 0x100);
    iVar5 = *(int *)(unaff_r6 + 0x2f4);
    if ((iVar5 < 100000) &&
       ((iVar5 == 0 ||
        (iVar5 = iVar5 * 0xb + 2, iVar5 = FUN_0c2bd3e8(iVar5 / 5,uVar12,iVar5 * 0x66666667),
        iVar5 == 0)))) goto LAB_0c2c156c;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      FUN_0c2c0ad8();
    } while (iVar5 != 0x100);
    if ((*(char *)(unaff_r6 + 0x17b) == '\x06') || (*(short *)(unaff_r6 + 0x174) != 0)) {
      if (unaff_r7[5] == 1) {
        uVar11 = (uint)*(ushort *)(unaff_r7[9] * 2 + 0x2ccfd934);
      }
      else {
        uVar11 = unaff_r7[9];
      }
      iVar8 = FUN_0c2bd540(uVar11,*(undefined4 *)(unaff_r6 + 0x2f4));
      FUN_0c2bfe30();
      iVar5 = 3;
      unaff_r7[9] = iVar8 * 0xff + 0x807fU >> 0x10;
      goto LAB_0c2c1aee;
    }
    unaff_r4 = 0x100;
    unaff_r10 = 0x100;
LAB_0c2c1190:
    if (8 < *(byte *)(unaff_r6 + 0x17c)) {
      FUN_0c2c2af0(unaff_r6);
    }
    if ((0x100 < unaff_r4) || (*(uint *)(unaff_r7[8] + 0x18) < unaff_r4)) {
      do {
        while( true ) {
          FUN_0c2be4d4(unaff_r6,0x2cb4f700);
FUN_0c2c15d6:
          FUN_0c2cae10(unaff_r6);
          bVar3 = *(byte *)(unaff_r6 + 0x17c);
LAB_0c2c1288:
          if (8 < bVar3) break;
          if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
            *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
            goto LAB_0c2c129a;
          }
        }
        FUN_0c2c2af0(unaff_r6);
      } while (*(uint *)(unaff_r7[8] + 0x18) < unaff_r4);
      goto LAB_0c2c1cfa;
    }
    *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
    switch(unaff_r9) {
    case 1:
      if (unaff_r10 == 0xe7) goto LAB_0c2c14aa;
      break;
    case 2:
      goto code_r0x0c2c14c6;
    case 3:
      if (unaff_r10 == 0x100) goto LAB_0c2c14aa;
      break;
    case 4:
      if (unaff_r10 == 0xd8) goto LAB_0c2c14aa;
      break;
    default:
      goto LAB_0c2c1d3a;
    }
    goto LAB_0c2c14be;
  case 3:
    uVar11 = (uint)*(ushort *)(unaff_r6 + 0x174);
    unaff_r7[4] = *(int *)(unaff_r6 + 0x168);
    if (uVar11 == 0) {
      iVar5 = 0;
      uVar4 = 0;
    }
    else {
      iVar5 = *(int *)(unaff_r6 + 0x1dc);
      if (iVar5 == 0) {
        uVar4 = 0;
        uVar11 = 0;
      }
      else {
        uVar4 = ~unaff_r8 & 1;
      }
    }
    uVar2 = (uint)*(ushort *)(unaff_r6 + 0x16c);
    unaff_r4 = uVar2;
    if (0xff < uVar2) {
      unaff_r4 = 0x100;
    }
    if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
      if (uVar2 != 0) {
        if (uVar4 == 0) {
          if (uVar11 != 0) {
            uVar4 = uVar11;
            if (unaff_r4 <= uVar11) {
              uVar4 = unaff_r4;
            }
            uVar11 = 0;
            do {
              uVar11 = uVar11 + 1;
              FUN_0c2bfe30();
            } while (uVar11 < uVar4);
            if (unaff_r4 <= uVar11) goto LAB_0c2c127e;
          }
          do {
            uVar11 = uVar11 + 1;
            FUN_0c2bfe30();
          } while (uVar11 < unaff_r4);
        }
        else {
          uVar4 = uVar11;
          if (uVar11 != 0) {
            uVar4 = 0;
            if (unaff_r4 <= uVar11) {
              uVar11 = unaff_r4;
            }
            unaff_r7[2] = unaff_r4;
            pcVar10 = (char *)(iVar5 + -1);
            do {
              pcVar10 = pcVar10 + 1;
              if (*pcVar10 == -1) {
                FUN_0c2bfe30();
              }
              else if (*pcVar10 == '\0') {
                FUN_0c2bfe30();
              }
              else {
                iVar5 = FUN_0c2c09b4();
                unaff_r7[5] = iVar5;
                iVar5 = FUN_0c2c09b4();
                unaff_r7[3] = iVar5;
                FUN_0c2c09b4();
                FUN_0c2bfe30();
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar11);
            unaff_r4 = unaff_r7[2];
            if (unaff_r4 <= uVar4) goto LAB_0c2c127e;
          }
          do {
            uVar4 = uVar4 + 1;
            FUN_0c2bfe30();
          } while (uVar4 < unaff_r4);
        }
      }
      goto LAB_0c2c127e;
    }
    break;
  case 4:
    unaff_r9 = unaff_r8 & 1;
    uVar11 = *(uint *)(unaff_r7[8] + 0x18);
    if (unaff_r9 == 0) {
      if (((unaff_r8 & 2) == 0) || ((unaff_r7[7] == unaff_r7[9] && (unaff_r7[7] == unaff_r7[6])))) {
        if (0xff < uVar11) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            FUN_0c2c0ad8();
          } while (iVar5 != 0x100);
          iVar5 = unaff_r7[5];
joined_r0x0c2c180a:
          if (iVar5 == 2) {
            iVar5 = unaff_r7[9];
            uVar11 = (uint)(iVar5 * 0xff) >> 0xf;
            uVar11 = ((uint)*(ushort *)(uVar11 * 2 + 0x2ccfd534) +
                     ((uint)*(byte *)(uVar11 + 0x2ccfd334) * ((uint)(iVar5 * 0x1fe0000) >> 0x11) >>
                     0xc)) * 0x10000 >> 0x18;
            FUN_0c2bfe30(unaff_r5,uVar11,iVar5);
            unaff_r7[9] = uVar11;
          }
          uVar12 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
          *(undefined1 *)(unaff_r7 + 0xb) = 0;
          *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar12;
          *(undefined4 *)((int)unaff_r7 + 0x32) = uVar12;
          FUN_0c2c2a64();
          goto LAB_0c2c1508;
        }
      }
      else {
        if (0xff < uVar11) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            FUN_0c2c0ad8();
          } while (iVar5 != 0xe7);
          if (unaff_r7[5] == 2) {
            FUN_0c2bfe30();
          }
          else {
            iVar5 = unaff_r7[6];
            iVar8 = unaff_r7[7];
            iVar9 = unaff_r7[9];
            FUN_0c2bfe30();
            unaff_r7[7] = (uint)*(ushort *)(iVar8 * 2 + 0x2ccfd934);
            uVar1 = *(ushort *)(iVar5 * 2 + 0x2ccfd934);
            unaff_r7[9] = (uint)*(ushort *)(iVar9 * 2 + 0x2ccfd934);
            unaff_r7[6] = (uint)uVar1;
          }
          *unaff_r7 = unaff_r6;
          iVar8 = 1;
          iVar5 = unaff_r7[7];
          unaff_r7[5] = iVar5 * 0xcc;
          unaff_r7[7] = unaff_r7[9] * 0xcc;
          unaff_r7[1] = iVar5 * -0x33;
          unaff_r7[2] = unaff_r7[9] * -0x33;
          unaff_r7[3] = unaff_r7[6] * -0x33;
          unaff_r7[9] = unaff_r7[6] * 0xcc;
          unaff_r7[4] = unaff_r5;
          do {
            iVar5 = iVar8 * 6 + 0xe2;
            unaff_r7[6] = iVar8;
            puVar6 = (ushort *)0x2ccfd934;
            do {
              puVar7 = puVar6 + 0x33;
              iVar8 = unaff_r7[6] * (uint)*puVar6 * 0x33;
              uVar11 = iVar8 + unaff_r7[5];
              uVar4 = iVar8 + unaff_r7[7];
              uVar2 = uVar4 >> 0xf;
              uVar13 = uVar11 >> 0xf;
              FUN_0c2c0ad8(unaff_r7[4],iVar5,
                           ((uint)*(ushort *)(uVar13 * 2 + 0x2ccfd534) +
                           ((uVar11 & 0x7fff) * (uint)*(byte *)(uVar13 + 0x2ccfd334) >> 0xc)) *
                           0x10000 >> 0x18,
                           ((uint)*(ushort *)(uVar2 * 2 + 0x2ccfd534) +
                           ((uVar4 & 0x7fff) * (uint)*(byte *)(uVar2 + 0x2ccfd334) >> 0xc)) *
                           0x10000 >> 0x18);
              iVar5 = iVar5 + 1;
              puVar6 = puVar7;
            } while (puVar7 != (ushort *)0x2ccfdb98);
            unaff_r7[5] = unaff_r7[5] + unaff_r7[1];
            iVar8 = unaff_r7[6] + 1;
            unaff_r7[7] = unaff_r7[7] + unaff_r7[2];
            unaff_r7[9] = unaff_r7[9] + unaff_r7[3];
          } while (iVar8 != 5);
          unaff_r10 = 0xe7;
          unaff_r9 = 1;
          unaff_r4 = 0x100;
          unaff_r6 = *unaff_r7;
          unaff_r5 = unaff_r7[4];
          goto LAB_0c2c1186;
        }
LAB_0c2c1d0a:
        FUN_0c2be4d4();
      }
      FUN_0c2be4d4();
    }
    else if (0xff < uVar11) {
      unaff_r4 = FUN_0c2c0f74();
      unaff_r10 = 0xe7;
LAB_0c2c1186:
      FUN_0c2c2b50(unaff_r6,0,220000);
      goto LAB_0c2c1190;
    }
    FUN_0c2be4d4();
LAB_0c2c1d22:
    FUN_0c2be4d4();
  }
  FUN_0c2be4d4();
  FUN_0c2be4d4();
LAB_0c2c1d3a:
  if (unaff_r10 == 0x100) {
LAB_0c2c129a:
    unaff_r9 = 0;
  }
  else {
LAB_0c2c14be:
    do {
      FUN_0c2be4d4(unaff_r6,0x2cb4f728);
code_r0x0c2c14c6:
    } while ((unaff_r4 <= unaff_r10) || (unaff_r10 != 0xfe));
  }
LAB_0c2c14aa:
  *(uint *)(unaff_r5 + 0x28) = unaff_r9;
  return 1;
}


