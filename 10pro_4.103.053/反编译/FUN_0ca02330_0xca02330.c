// FUN_0ca02330 @ 0xca02330  (thumb)

int FUN_0ca02330(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_r4;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  byte *unaff_r10;
  int iVar26;
  int iVar27;
  undefined4 in_pc;
  undefined4 in_cr4;
  undefined8 uVar28;
  byte *pbStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  byte *pbStack_f0;
  undefined1 auStack_e8 [152];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar23 = (uint)*param_2;
  uVar15 = uStack_f4;
  if (uVar23 == 0) {
LAB_0ca02632:
    uStack_f4 = uVar15;
    iVar12 = FUN_0ca3dfe4(0x2ccf834c,0x901,0);
    coprocessor_moveto2(0xe,0xc,unaff_r4,in_pc,in_cr4);
    *(short *)(*(int *)(iVar12 * 2) + 0x1a) = (short)unaff_r4;
    param_2 = unaff_r10;
LAB_0ca0264c:
    if ((iVar12 != -2) && (iVar12 < 0)) {
      return iVar12;
    }
    bVar11 = pbStack_fc[2];
    bVar1 = *pbStack_fc;
    bVar2 = pbStack_fc[6];
    bVar3 = pbStack_fc[1];
    bVar4 = pbStack_fc[8];
    bVar5 = pbStack_fc[3];
    bVar8 = pbStack_fc[4];
    bVar9 = pbStack_fc[5];
    bVar10 = pbStack_fc[7];
    bVar6 = pbStack_fc[9];
    bVar7 = pbStack_fc[10];
    iVar12 = FUN_0ca03f2c(param_1,iVar12,*(undefined4 *)(param_2 + 0xb0),
                          *(undefined4 *)(param_2 + 0xb4));
    if (iVar12 < 0) {
      return iVar12;
    }
    iVar12 = (uint)bVar3 + ((uint)bVar1 << 7 | (uint)(bVar1 >> 1));
    iVar12 = (uint)bVar11 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar5 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar8 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar9 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar2 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar10 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar4 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    iVar12 = (uint)bVar6 + ((uint)(iVar12 * 0x1000000) >> 0x19 | iVar12 * 0x80 & 0xffU);
    pbVar20 = (byte *)(uStack_f8 - 1 & 0xff);
    pbStack_f0 = (byte *)(uStack_f8 | 0x40);
    do {
      pbVar22 = pbVar20;
      iVar19 = *(int *)(param_1 + 0x70);
      uStack_f8 = (*(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
      uVar23 = iVar19 + uStack_f8;
      uVar16 = (int)pbVar22 * 0xd & 0xff;
      iVar17 = uVar23 + 1;
      if (((int)pbStack_f0 << 0x19 < 0) && (uStack_f4 != 0)) {
        iVar24 = iVar17;
        do {
          iVar26 = iVar24 + 2;
          FUN_0ca03d60(iVar24,0xffff);
          iVar24 = iVar26;
        } while (iVar26 != uVar23 + 0xb);
        iVar26 = uVar23 + 0xe;
        iVar24 = iVar26;
        do {
          iVar27 = iVar24 + 2;
          FUN_0ca03d60(iVar24,0xffff);
          iVar24 = iVar27;
        } while (iVar27 != uVar23 + 0x1a);
        iVar24 = uVar23 + 0x1c;
        FUN_0ca03d60(iVar24,0xffff);
        FUN_0ca03d60(uVar23 + 0x1e,0xffff);
        uVar15 = uStack_f4;
        if (4 < uStack_f4) {
          uVar15 = 5;
        }
        pbVar20 = param_2 + uVar16;
        do {
          pbVar18 = pbVar20 + 1;
          FUN_0ca03d60(iVar17,*pbVar20);
          iVar17 = iVar17 + 2;
          pbVar20 = pbVar18;
        } while (param_2 + uVar16 + uVar15 != pbVar18);
        uVar14 = uStack_f4 - uVar15 & 0xff;
        if (uVar14 != 0) {
          uVar13 = uVar14;
          if (5 < uVar14) {
            uVar13 = 6;
          }
          uVar15 = uStack_f4;
          pbVar20 = param_2 + uVar16 + 5;
          do {
            pbVar18 = pbVar20 + 1;
            FUN_0ca03d60(iVar26,*pbVar20);
            iVar26 = iVar26 + 2;
            pbVar20 = pbVar18;
          } while (pbVar18 != param_2 + uVar16 + 5 + uVar13);
          pbVar25 = (byte *)(uVar14 - uVar13 & 0xff);
          if (pbVar25 != (byte *)0x0) {
            pbVar20 = param_2 + uVar16 + 0xb;
            if (pbVar25 < (byte *)0x3) {
              pbVar18 = pbVar20 + (int)pbVar25;
            }
            else {
              pbVar18 = pbVar20 + 2;
            }
            do {
              pbVar21 = pbVar20 + 1;
              FUN_0ca03d60(iVar24,*pbVar20);
              iVar24 = iVar24 + 2;
              pbVar20 = pbVar21;
            } while (pbVar21 != pbVar18);
            if ((byte *)0x2 < pbVar25) goto code_r0x0ca02902;
          }
        }
        uStack_f4 = 0;
      }
      else {
        pbVar20 = param_2 + uVar16;
        do {
          pbVar18 = pbVar20 + 1;
          FUN_0ca03d60(iVar17,*pbVar20);
          iVar17 = iVar17 + 2;
          pbVar20 = pbVar18;
        } while (pbVar18 != param_2 + uVar16 + 5);
        pbVar20 = param_2 + uVar16 + 5;
        iVar17 = uVar23 + 0xe;
        do {
          iVar24 = iVar17 + 2;
          FUN_0ca03d60(iVar17,*pbVar20);
          pbVar20 = pbVar20 + 1;
          iVar17 = iVar24;
        } while (iVar24 != uVar23 + 0x1a);
        FUN_0ca03d60(uVar23 + 0x1c,param_2[uVar16 + 0xb]);
        FUN_0ca03d60(uVar23 + 0x1e,param_2[uVar16 + 0xc]);
      }
      *(char *)(iVar19 + uStack_f8) = (char)pbStack_f0;
      *(undefined2 *)(uVar23 + 0xb) = 0xf;
      *(byte *)(uVar23 + 0xd) =
           bVar7 + ((byte)((uint)(iVar12 * 0x1000000) >> 0x19) | (char)iVar12 * -0x80);
      *(undefined2 *)(uVar23 + 0x1a) = 0;
      *(undefined1 *)(param_1 + 0x69) = 1;
      uVar28 = FUN_0ca044d8(param_1,param_2 + 0xa0);
      if ((int)uVar28 != 0) {
        return -2;
      }
      iVar19 = FUN_0ca03f2c(param_1,(int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(param_2 + 0xb0)
                            ,*(undefined4 *)(param_2 + 0xb4));
      if (iVar19 < 0) {
        return iVar19;
      }
      pbVar20 = (byte *)((uint)(pbVar22 + -1) & 0xff);
      pbStack_f0 = pbVar22;
      if ((byte *)((uint)(pbVar22 + -1) & 0xff) == (byte *)0xff) {
        return 0;
      }
    } while( true );
  }
  pbVar22 = param_2 + 1;
  iVar12 = func_0x0cbbb1f8(pbVar22);
  uStack_f8 = (uint)((int)((ulonglong)(iVar12 + 1U) * 0x4ec4ec4f >> 0x20) << 0x16) >> 0x18;
  uVar15 = uStack_f8 * 0xf3 + iVar12 + 1U & 0xff;
  if (uVar15 == 0) {
    uStack_f4 = 0;
    unaff_r10 = param_2;
    uVar15 = 0;
    if (0x13 < uStack_f8 - 1) goto LAB_0ca02632;
  }
  else {
    uStack_f8 = uStack_f8 + 1 & 0xff;
    uStack_f4 = uVar15 + 1 & 0xff;
  }
  pbVar18 = (byte *)0x0;
  pbVar20 = param_2;
  uVar15 = uVar23;
  do {
    pbVar25 = pbVar20;
    if (uVar15 == 0x2e) {
      pbVar18 = pbVar25;
    }
    uVar15 = (uint)pbVar25[1];
    pbVar20 = pbVar25 + 1;
  } while (uVar15 != 0);
  pbVar25 = pbVar25 + (1 - (int)param_2);
  uVar15 = 0x20202020;
  if (pbVar18 == (byte *)0x0) goto LAB_0ca0290e;
  iVar12 = (int)pbVar18 - (int)param_2;
  pbStack_fc = param_2 + 0x61;
  param_2[0x65] = 0x20;
  param_2[0x66] = 0x20;
  param_2[0x67] = 0x20;
  param_2[0x68] = 0x20;
  pbVar25 = pbVar25 + (-1 - iVar12);
  param_2[0x61] = 0x20;
  param_2[0x62] = 0x20;
  param_2[99] = 0x20;
  param_2[100] = 0x20;
  param_2[0x68] = 0x20;
  param_2[0x69] = 0x20;
  param_2[0x6a] = 0x20;
  param_2[0x6b] = 0x20;
  if (iVar12 < 1) {
    if (pbVar25 != (byte *)0x0) {
      uVar23 = (uint)pbVar18[1];
      if (uVar23 == 0) goto LAB_0ca024ce;
      pbVar22 = pbVar18 + 2;
      goto LAB_0ca02920;
    }
    FUN_0ca3dfe4(0x2ccf834c,0x2e9,0);
    return -2;
  }
  iVar19 = 6;
  pbVar22 = param_2 + 1;
  uVar15 = uVar23;
  uVar23 = 0;
  do {
    if (uVar15 == 0) {
      if (iVar19 == 6) goto LAB_0ca024ce;
      goto LAB_0ca02428;
    }
    if (uVar15 < 0x3e) {
      if ((0x1f < uVar15) && ((int)((0x28005801U >> (uVar15 - 0x20 & 0xff)) << 0x1f) < 0)) {
LAB_0ca023f8:
        uVar15 = 0x5f;
      }
    }
    else if (((uVar15 == 0x5d) || (uVar15 == 0x7c)) || (uVar15 == 0x5b)) goto LAB_0ca023f8;
    bVar11 = FUN_0ca3e1cc(uVar15);
    param_2[uVar23 + 0x61] = bVar11;
    uVar16 = uVar23 + 1;
    if (iVar19 == 6) {
      iVar12 = iVar12 + -1;
      if ((iVar12 < 1) || (uVar16 == 6)) {
        (param_2 + uVar23 + 0x62)[0] = 0x7e;
        (param_2 + uVar23 + 0x62)[1] = 0x31;
        if ((int)pbVar25 < 1) goto LAB_0ca02428;
        uVar16 = 8;
        iVar19 = 0xb;
        pbVar22 = pbVar18 + 1;
      }
    }
    else {
      pbVar25 = pbVar25 + -1;
      if ((int)pbVar25 < 1) goto LAB_0ca02428;
      if (uVar16 == 0xb) goto LAB_0ca02428;
    }
    uVar15 = (uint)*pbVar22;
    pbVar22 = pbVar22 + 1;
    uVar23 = uVar16;
  } while( true );
code_r0x0ca02902:
  FUN_0ca3dfe4(0x2ccf834c,0x967,0);
  uStack_f4 = uVar16;
LAB_0ca0290e:
  pbStack_fc = param_2 + 0x61;
  *(uint *)(param_2 + 0x65) = uVar15;
  *(uint *)(param_2 + 0x61) = uVar15;
  *(uint *)(param_2 + 0x68) = uVar15;
LAB_0ca02920:
  if (uVar23 < 0x3e) {
    if ((0x1f < uVar23) && ((int)((0x28005801U >> (uVar23 - 0x20 & 0xff)) << 0x1f) < 0)) {
LAB_0ca02940:
      uVar23 = 0x5f;
    }
  }
  else if (((uVar23 == 0x5d) || (uVar23 == 0x7c)) || (uVar23 == 0x5b)) goto LAB_0ca02940;
  bVar11 = FUN_0ca3e1cc(uVar23);
  param_2[0x61] = bVar11;
  if (pbVar25 == (byte *)0x1) {
    iVar12 = 1;
    iVar19 = 0;
  }
  else {
    bVar11 = *pbVar22;
    if (bVar11 == 0) {
      uVar23 = 1;
LAB_0ca024ce:
      (param_2 + uVar23 + 0x61)[0] = 0x7e;
      (param_2 + uVar23 + 0x61)[1] = 0x31;
      goto LAB_0ca02428;
    }
    if (bVar11 < 0x3e) {
      if ((0x1f < bVar11) && ((int)((0x28005801U >> (uint)(byte)(bVar11 - 0x20)) << 0x1f) < 0)) {
LAB_0ca02972:
        bVar11 = 0x5f;
      }
    }
    else if (((bVar11 == 0x5d) || (bVar11 == 0x7c)) || (bVar11 == 0x5b)) goto LAB_0ca02972;
    bVar11 = FUN_0ca3e1cc(bVar11);
    param_2[0x62] = bVar11;
    if (pbVar25 == (byte *)0x2) {
      iVar12 = 2;
      iVar19 = 1;
    }
    else {
      bVar11 = pbVar22[1];
      if (bVar11 == 0) {
        uVar23 = 2;
        goto LAB_0ca024ce;
      }
      if (bVar11 < 0x3e) {
        if ((0x1f < bVar11) && ((int)((0x28005801U >> (uint)(byte)(bVar11 - 0x20)) << 0x1f) < 0)) {
LAB_0ca029a4:
          bVar11 = 0x5f;
        }
      }
      else if (((bVar11 == 0x5d) || (bVar11 == 0x7c)) || (bVar11 == 0x5b)) goto LAB_0ca029a4;
      bVar11 = FUN_0ca3e1cc(bVar11);
      param_2[99] = bVar11;
      if (pbVar25 == (byte *)0x3) {
        iVar12 = 3;
        iVar19 = 2;
      }
      else {
        bVar11 = pbVar22[2];
        if (bVar11 == 0) {
          uVar23 = 3;
          goto LAB_0ca024ce;
        }
        if (bVar11 < 0x3e) {
          if ((0x1f < bVar11) && ((int)((0x28005801U >> (uint)(byte)(bVar11 - 0x20)) << 0x1f) < 0))
          {
LAB_0ca029d6:
            bVar11 = 0x5f;
          }
        }
        else if (((bVar11 == 0x5d) || (bVar11 == 0x7c)) || (bVar11 == 0x5b)) goto LAB_0ca029d6;
        bVar11 = FUN_0ca3e1cc(bVar11);
        param_2[100] = bVar11;
        if (pbVar25 == (byte *)0x4) {
          iVar12 = 4;
          iVar19 = 3;
        }
        else {
          bVar11 = pbVar22[3];
          if (bVar11 == 0) {
            uVar23 = 4;
            goto LAB_0ca024ce;
          }
          if (bVar11 < 0x3e) {
            if ((0x1f < bVar11) && ((int)((0x28005801U >> (uint)(byte)(bVar11 - 0x20)) << 0x1f) < 0)
               ) {
LAB_0ca02a08:
              bVar11 = 0x5f;
            }
          }
          else if (((bVar11 == 0x5d) || (bVar11 == 0x7c)) || (bVar11 == 0x5b)) goto LAB_0ca02a08;
          bVar11 = FUN_0ca3e1cc(bVar11);
          param_2[0x65] = bVar11;
          if (pbVar25 == (byte *)0x5) {
            iVar19 = 4;
            iVar12 = 5;
          }
          else {
            bVar11 = pbVar22[4];
            if (bVar11 == 0) {
              uVar23 = 5;
              goto LAB_0ca024ce;
            }
            if (bVar11 < 0x3e) {
              if ((0x1f < bVar11) &&
                 ((int)((0x28005801U >> (uint)(byte)(bVar11 - 0x20)) << 0x1f) < 0)) {
LAB_0ca02a34:
                bVar11 = 0x5f;
              }
            }
            else if (((bVar11 == 0x5d) || (bVar11 == 0x7c)) || (bVar11 == 0x5b)) goto LAB_0ca02a34;
            bVar11 = FUN_0ca3e1cc(bVar11);
            iVar12 = 6;
            iVar19 = 5;
            param_2[0x66] = bVar11;
          }
        }
      }
    }
  }
  param_2[iVar12 + 0x61] = 0x7e;
  param_2[iVar19 + 99] = 0x31;
LAB_0ca02428:
  *(uint *)(param_2 + 0xb8) = (uint)(*(ushort *)(param_2 + 0x72) >> 5);
  *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_2 + 0x8c);
  iVar12 = FUN_0ca03e3c(param_1);
  *(uint *)(param_2 + 0xb8) =
       (*(uint *)(param_1 + 0x18) >> 5 | *(int *)(param_1 + 0x1c) << 0x1b) *
       (*(int *)(param_2 + 0xb0) - iVar12) + *(int *)(param_2 + 0xb8);
  if (param_2[0x62] == 0x7e) {
    iVar19 = 1;
  }
  else {
    if (param_2[99] == 0x7e) goto LAB_0ca02a8a;
    if (param_2[100] == 0x7e) {
      iVar19 = 3;
    }
    else if (param_2[0x65] == 0x7e) {
      iVar19 = 4;
    }
    else if (param_2[0x66] == 0x7e) {
      iVar19 = 5;
    }
    else {
      if (param_2[0x67] != 0x7e) {
        return -0x16;
      }
      iVar19 = 6;
    }
  }
  while (param_2[iVar19 + 0x62] != 0x31) {
    FUN_0ca3dfe4(0x2ccf834c,0x3d5,0);
LAB_0ca02a8a:
    iVar19 = 2;
  }
  iVar24 = iVar19 + -1;
  iVar26 = iVar19 + -2;
  iVar17 = iVar19;
LAB_0ca02520:
  while( true ) {
    func_0x0cbbb388(auStack_e8,param_2,0xc0);
    uStack_30 = 0;
    uStack_48 = uStack_40;
    uStack_44 = uStack_3c;
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    iVar12 = FUN_0ca02298(param_1,auStack_e8);
    if (iVar12 != 0) break;
    if (iVar19 + 1 == iVar17) goto LAB_0ca02606;
    if (0x38 < param_2[iVar19 + 0x62]) {
      param_2[iVar19 + 0x62] = 0x30;
      if (iVar17 == iVar19) goto LAB_0ca02600;
      pbVar22 = param_2 + iVar19;
      bVar11 = pbVar22[0x61];
      if (0x38 < bVar11) goto code_r0x0ca02574;
      goto LAB_0ca025f8;
    }
    param_2[iVar19 + 0x62] = param_2[iVar19 + 0x62] + 1;
  }
  goto LAB_0ca0264c;
code_r0x0ca02574:
  pbVar22[0x61] = 0x30;
  if (iVar24 == 0) goto LAB_0ca02520;
  if (iVar17 == iVar24) {
LAB_0ca02600:
    if (iVar17 == 1) {
      return -0x1c;
    }
LAB_0ca02606:
    (param_2 + iVar17 + 0x60)[0] = 0x7e;
    (param_2 + iVar17 + 0x60)[1] = 0x31;
    iVar17 = iVar17 + -1;
    goto LAB_0ca02520;
  }
  pbVar22 = param_2 + iVar24;
  bVar11 = pbVar22[0x61];
  if (0x38 < bVar11) {
    pbVar22[0x61] = 0x30;
    if (iVar26 == 0) goto LAB_0ca02520;
    if (iVar17 == iVar26) goto LAB_0ca02600;
    pbVar22 = param_2 + iVar26;
    bVar11 = pbVar22[0x61];
    if (0x38 < bVar11) {
      iVar12 = iVar19 + -3;
      pbVar22[0x61] = 0x30;
      if (iVar12 == 0) goto LAB_0ca02520;
      if (iVar17 == iVar12) goto LAB_0ca02600;
      pbVar22 = param_2 + iVar12;
      bVar11 = pbVar22[0x61];
      if (0x38 < bVar11) {
        pbVar22[0x61] = 0x30;
        iVar12 = iVar19 + -4;
        if (iVar12 == 0) goto LAB_0ca02520;
        if (iVar17 == iVar12) goto LAB_0ca02600;
        pbVar22 = param_2 + iVar12;
        bVar11 = pbVar22[0x61];
        if (0x38 < bVar11) {
          pbVar22[0x61] = 0x30;
          if (iVar19 == 5) goto LAB_0ca02520;
          if (iVar17 == 1) {
            return -0x1c;
          }
          bVar11 = param_2[0x62];
          if (0x38 < bVar11) {
            param_2[0x62] = 0x30;
            goto LAB_0ca02520;
          }
          pbVar22 = param_2 + 1;
        }
      }
    }
  }
LAB_0ca025f8:
  pbVar22[0x61] = bVar11 + 1;
  goto LAB_0ca02520;
}


