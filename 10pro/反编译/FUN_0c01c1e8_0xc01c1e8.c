// FUN_0c01c1e8 @ 0xc01c1e8  (thumb)

undefined4
FUN_0c01c1e8(float param_1,float param_2,float param_3,int *param_4,undefined4 param_5,uint param_6,
            int param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint uVar11;
  uint extraout_r1_00;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte bVar15;
  char cVar16;
  short sVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  short sVar23;
  uint uVar24;
  short sVar25;
  short *psVar26;
  byte *pbVar27;
  int iVar28;
  bool bVar29;
  int iVar30;
  float extraout_s14;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  short *psStack_58;
  undefined4 uStack_48;
  short sStack_44;
  
  if (param_4 == (int *)0x0) {
    return 2;
  }
  pbVar22 = (byte *)*param_4;
  if (NAN(param_1)) {
    bVar15 = 1;
  }
  else {
    fVar31 = ABS(param_1);
    if (fVar31 == 3.4028235e+38 || fVar31 < 3.4028235e+38 != NAN(fVar31)) {
      bVar15 = 0;
    }
    else {
      bVar15 = 1;
    }
  }
  if (NAN(param_2)) {
LAB_0c01c282:
    uVar33 = func_0x0c029564(param_3);
    uVar34 = func_0x0c029564(param_2);
    uVar35 = func_0x0c029564(param_1);
    func_0x0c0295c4(4,0x200a1abd,0x200a1c9c,(int)cRam2cd5489c,0x200a1abd,param_6 / 1000,uVar35,
                    uVar34,uVar33);
    return 0;
  }
  fVar31 = ABS(param_2);
  if (NAN(param_3)) goto LAB_0c01c282;
  bVar29 = (bool)(bVar15 | (fVar31 != 3.4028235e+38 && fVar31 < 3.4028235e+38 == NAN(fVar31)));
  if (fVar31 != 3.4028235e+38 && fVar31 < 3.4028235e+38 == NAN(fVar31)) {
    bVar29 = true;
  }
  if (bVar29) goto LAB_0c01c282;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    if ((int)((uint)(param_1 < -200.0) << 0x1f) < 0) goto LAB_0c01c282;
  }
  else if (param_1 != 200.0 && param_1 < 200.0 == NAN(param_1)) goto LAB_0c01c282;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    if ((int)((uint)(param_2 < -200.0) << 0x1f) < 0) goto LAB_0c01c282;
  }
  else if (param_2 != 200.0 && param_2 < 200.0 == NAN(param_2)) goto LAB_0c01c282;
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    if ((int)((uint)(param_3 < -200.0) << 0x1f) < 0) goto LAB_0c01c282;
  }
  else if (param_3 != 200.0 && param_3 < 200.0 == NAN(param_3)) goto LAB_0c01c282;
  iVar30 = func_0x0c029504(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  uVar24 = *(uint *)(pbVar22 + 0x80);
  uVar11 = extraout_r1;
  if (uVar24 == 0 && *(int *)(pbVar22 + 0x84) == 0) {
LAB_0c01c35a:
    uVar19 = *(uint *)(pbVar22 + 0x10);
    if (uVar19 < 0x1d4c) {
      func_0x0c029564(param_3);
      func_0x0c029564(param_2);
      func_0x0c029564(param_1);
LAB_0c01c3b0:
      func_0x0c0295c4(2,0x200a1abd,0x200a1cca,(int)cRam2cd5489a,0x200a1abd,uVar24 / 1000,
                      param_6 / 1000,(param_6 - uVar24) / 1000,uVar19);
      uVar11 = extraout_r1_00;
    }
    else if (uVar19 % 0x2ee == 0) {
      func_0x0c029564(param_3);
      func_0x0c029564(param_2);
      func_0x0c029564(param_1);
      goto LAB_0c01c3b0;
    }
    iVar14 = *(int *)(pbVar22 + 0x10) + 1;
    iVar20 = *(int *)(pbVar22 + 0x10) + 2;
    bVar29 = iVar20 == 0;
    if (bVar29) {
      iVar20 = 0;
    }
    if (!bVar29) {
      *(int *)(pbVar22 + 0x10) = iVar14;
    }
    if (bVar29) {
      *(int *)(pbVar22 + 0x10) = iVar20;
    }
  }
  else {
    iVar14 = 5000;
    uVar11 = param_6 - uVar24;
    uVar19 = (param_7 - *(int *)(pbVar22 + 0x84)) - (uint)(param_6 < uVar24);
    iVar20 = uVar19 - (4999 >= uVar11);
    if (uVar19 != 0 || uVar19 < (4999 < uVar11)) goto LAB_0c01c35a;
  }
  iVar14 = func_0x0c0294e4(iVar30,*(undefined4 *)(pbVar22 + 0x88),uVar11,iVar14,iVar20);
  fVar31 = (float)func_0x0c029494((uint)(*(int *)(pbVar22 + 0x74) == 0) * iVar30 +
                                  (uint)(*(int *)(pbVar22 + 0x74) != 0) * iVar14,
                                  *(undefined4 *)(pbVar22 + 0x8c));
  if ((NAN(fVar31)) ||
     (fVar32 = ABS(fVar31), fVar32 != 3.4028235e+38 && fVar32 < 3.4028235e+38 == NAN(fVar32))) {
    func_0x0c029464(*(undefined4 *)(pbVar22 + 0x88));
    func_0x0c029404(*(undefined4 *)(pbVar22 + 0x8c));
    uVar33 = func_0x0c029564(param_3);
    uVar34 = func_0x0c029564(param_2);
    uVar35 = func_0x0c029564(param_1);
    func_0x0c0295c4(4,0x200a1abd,0x200a1d0d,(int)cRam2cd5489c,0x200a1abd,param_6 / 1000,uVar35,
                    uVar34,uVar33);
    fVar31 = 0.0;
  }
  if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
    fVar31 = -fVar31;
  }
  *(float *)(pbVar22 + 100) = *(float *)(pbVar22 + 100) + fVar31;
  *(float *)(pbVar22 + 0x58) = *(float *)(pbVar22 + 0x58) + param_1;
  *(float *)(pbVar22 + 0x5c) = *(float *)(pbVar22 + 0x5c) + param_2;
  *pbVar22 = *pbVar22 + 1;
  iVar30 = *(int *)(pbVar22 + 0x74);
  *(float *)(pbVar22 + 0x60) = *(float *)(pbVar22 + 0x60) + param_3;
  *(uint *)(pbVar22 + 0x74) = iVar30 + 1U;
  *(uint *)(pbVar22 + 0x80) = param_6;
  *(int *)(pbVar22 + 0x84) = param_7;
  if (((iVar30 + 1U) % 30000 == 0) && (*(char *)((int)param_4 + 0x19) != '\0')) {
    iVar14 = param_4[2];
    iVar30 = param_4[5];
    uVar19 = *(uint *)(iVar14 + 0x250);
    uVar11 = *(uint *)(iVar14 + 0x38);
    uVar24 = *(uint *)(iVar14 + 0x40);
    uVar1 = *(undefined1 *)((int)param_4 + 0x17);
    uVar3 = *(undefined1 *)(iVar14 + 3);
    uVar2 = *(undefined2 *)(*(int *)(iVar14 + 0x228) + 2);
    uVar4 = *(undefined1 *)((int)param_4 + 0x1b);
    fVar31 = (float)func_0x0c0294ac(*(undefined4 *)(iVar14 + 0x234),199);
    func_0x0c0295c4(2,0x200a1abd,0x200a1d42,(int)cRam2cd5489a,0x200a1abd,param_6 / 1000,
                    uVar19 / 1000,uVar11 / 1000,uVar24 / 1000,(char)iVar30,uVar4,uVar3,uVar1,uVar2,
                    (int)fVar31);
  }
  if (*pbVar22 < 10) {
    return 0;
  }
  iVar30 = param_4[2];
  if (*(char *)((int)param_4 + 0x19) == '\0') {
    iVar14 = 0;
    iVar20 = 0;
  }
  else {
    iVar20 = *(uint *)(iVar30 + 0x18) + 1;
    iVar14 = *(int *)(iVar30 + 0x1c) + (uint)(0xfffffffe < *(uint *)(iVar30 + 0x18));
  }
  *(int *)(iVar30 + 0x18) = iVar20;
  *(int *)(iVar30 + 0x1c) = iVar14;
  fVar31 = (float)*pbVar22;
  sVar17 = (short)(int)((*(float *)(pbVar22 + 0x58) / fVar31) * 100.0);
  iVar14 = (int)sVar17;
  uVar11 = (uint)((*(float *)(pbVar22 + 0x60) / fVar31) * 100.0);
  sVar5 = (short)(int)((*(float *)(pbVar22 + 0x5c) / fVar31) * 100.0);
  iVar20 = (int)sVar5;
  uStack_48 = CONCAT22(sVar5,sVar17);
  sStack_44 = (short)uVar11;
  iVar30 = (int)sStack_44;
  uVar11 = uVar11 & 0xffff;
  if (((uVar11 - 0x3b7 < 0x3b) || ((uVar11 + 0x3f1 & 0xffff) < 0x3b)) &&
     ((iVar30 - *(short *)(pbVar22 + 0x34)) + 99U < 199)) {
    if (pbVar22[6] != 0xff) {
      bVar15 = pbVar22[6] + 1;
      goto LAB_0c01c5e8;
    }
  }
  else {
    bVar15 = 0;
LAB_0c01c5e8:
    pbVar22[6] = bVar15;
  }
  sVar23 = 0;
  pbVar22[1] = pbVar22[2];
  bVar15 = pbVar22[3];
  sVar25 = 0;
  pbVar22[2] = bVar15;
  iVar6 = (int)(short)(sVar17 - sVar5);
  pbVar7 = pbVar22 + 0x28;
  iVar28 = (int)(short)(sVar17 - sStack_44);
  pbVar27 = pbVar22 + 0x2e;
  pbVar13 = pbVar7;
  psStack_58 = (short *)&uStack_48;
  do {
    iVar12 = (int)*(short *)(pbVar13 + 8) - (int)*psStack_58;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    sVar25 = (short)iVar12 + sVar25;
    pbVar13 = pbVar13 + 2;
    iVar12 = (int)*(short *)pbVar13 - (int)*psStack_58;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    sVar23 = (short)iVar12 + sVar23;
    psStack_58 = psStack_58 + 1;
  } while (pbVar27 != pbVar13);
  if (((sVar25 < 0xf) && (sVar23 < 0xf)) &&
     (sVar17 = *(short *)(pbVar22 + 0x2a) - *(short *)(pbVar22 + 0x2c), (iVar6 - sVar17) + 9U < 0x13
     )) {
    uVar18 = *(short *)(pbVar22 + 0x2a) - *(short *)(pbVar22 + 0x2e);
    uVar11 = (uint)uVar18;
    if (0x12 < (iVar28 - (short)uVar18) + 9U) goto LAB_0c01c7d0;
    *(uint *)(pbVar22 + 0x18) = param_6;
    *(int *)(pbVar22 + 0x1c) = param_7;
    *(int *)(pbVar22 + 0xc) = *(int *)(pbVar22 + 0xc) + 1;
    *(short *)(pbVar22 + 0x20) = sVar17;
    *(ushort *)(pbVar22 + 0x22) = uVar18;
  }
  else {
LAB_0c01c7d0:
    uVar11 = param_6 - *(uint *)(pbVar22 + 0x18);
    uVar24 = (uint)(param_6 < *(uint *)(pbVar22 + 0x18));
    if (param_7 - *(int *)(pbVar22 + 0x1c) != uVar24 ||
        (param_7 - *(int *)(pbVar22 + 0x1c)) - uVar24 < (uint)(4000 < uVar11)) {
      if ((((iVar6 - (uint)*(ushort *)(pbVar22 + 0x20)) + 9 < 0x13) &&
          (uVar11 = (uint)*(ushort *)(pbVar22 + 0x22), (iVar28 - uVar11) + 9 < 0x13)) &&
         ((0 < (int)((uint)*(ushort *)(pbVar22 + 0x20) * iVar6) && (0 < (int)(uVar11 * iVar28))))) {
        iVar6 = *(int *)(pbVar22 + 0xc) + 1;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(pbVar22 + 0xc) = iVar6;
    }
  }
  fVar31 = *(float *)(pbVar22 + 100);
  if (fVar31 == 1.2 || fVar31 < 1.2 != NAN(fVar31)) {
    iVar6 = 0;
    sVar17 = 0;
    psVar26 = (short *)&uStack_48;
    do {
      iVar28 = (int)*(short *)(pbVar7 + 8) - (int)*psVar26;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      sVar17 = (short)iVar28 + sVar17;
      pbVar7 = pbVar7 + 2;
      iVar28 = (int)*(short *)pbVar7 - (int)*psVar26;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      iVar6 = (int)(short)((short)iVar28 + (short)iVar6);
      psVar26 = psVar26 + 1;
    } while (pbVar27 != pbVar7);
    uVar18 = *(ushort *)(pbVar22 + 4);
    if ((sVar17 < 0x19) && (iVar6 < 0x19)) {
      bVar29 = uVar18 != 0xffff;
      if (bVar29) {
        uVar18 = uVar18 + 1;
      }
      if (bVar29) {
        *(ushort *)(pbVar22 + 4) = uVar18;
      }
      pbVar22[3] = 0;
      if (0xf < *(ushort *)(pbVar22 + 4)) {
        if (((*(char *)((int)param_4 + 0x19) == '\x01') && (pbVar22[9] == 0)) &&
           (iVar6 = param_4[2], uVar11 = param_7 - *(int *)(iVar6 + 0x44),
           uVar24 = (uint)(param_6 < *(uint *)(iVar6 + 0x40)),
           uVar11 == uVar24 && (uint)(59999 < param_6 - *(uint *)(iVar6 + 0x40)) <= uVar11 - uVar24)
           ) {
          uVar11 = *(uint *)(pbVar22 + 0x40);
          uVar24 = *(uint *)(pbVar22 + 0x44);
          if (((*(char *)(iVar6 + 4) == '\x02') &&
              (param_7 - uVar24 == (uint)(param_6 < uVar11) &&
               (uint)(9999 < param_6 - uVar11) <= (param_7 - uVar24) - (uint)(param_6 < uVar11))) ||
             (*(uint *)(iVar6 + 0x3c) <= uVar24 &&
              (uint)(uVar11 <= *(uint *)(iVar6 + 0x38)) <= *(uint *)(iVar6 + 0x3c) - uVar24)) {
            sVar17 = 0;
            pbVar13 = pbVar22 + 0x34;
            psVar26 = (short *)&uStack_48;
            do {
              pbVar13 = pbVar13 + 2;
              iVar28 = (int)*(short *)pbVar13 - (int)*psVar26;
              if (iVar28 < 0) {
                iVar28 = -iVar28;
              }
              sVar17 = (short)iVar28 + sVar17;
              psVar26 = psVar26 + 1;
            } while (pbVar22 + 0x3a != pbVar13);
            if (((sVar17 < 300) && (-1 < *(short *)(pbVar22 + 0x4a))) && ((char)param_4[5] == '\0'))
            {
              uVar8 = func_0x0c029344(*(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c),
                                      1000,0);
              uVar10 = func_0x0c029344(uVar11,uVar24,1000,0);
              uVar9 = func_0x0c029344(param_6,param_7,1000,0);
              func_0x0c0295c4(4,0x200a1abd,0x200a1d9f,(int)cRam2cd5489c,0x200a1abd,uVar9,uVar10,
                              uVar8,iVar14,iVar20,iVar30);
              iVar30 = param_4[2];
              *(uint *)(iVar30 + 0x38) = param_6;
              *(int *)(iVar30 + 0x3c) = param_7;
              iVar30 = param_4[2];
              *(uint *)(iVar30 + 0x40) = param_6;
              *(int *)(iVar30 + 0x44) = param_7;
              *(undefined1 *)((int)param_4 + 0x19) = 0;
              *(undefined1 *)((int)param_4 + 0x17) = 0;
              FUN_0c01b7c4(param_4,0x78);
            }
            goto LAB_0c01c88a;
          }
        }
        if (0x18 < *(ushort *)(pbVar22 + 4)) {
          pbVar22[0x4a] = 0;
          pbVar22[0x4b] = 0;
        }
      }
    }
    else {
      if (0x95 < uVar18) {
        FUN_0c01b460(pbVar22,iVar6,param_6,param_7,*(undefined1 *)((int)param_4 + 0x19));
      }
      pbVar22[4] = 0;
      pbVar22[5] = 0;
      pbVar22[3] = 1;
    }
  }
  else {
    if (bVar15 == 0) {
      if (0x95 < *(ushort *)(pbVar22 + 4)) {
        FUN_0c01b460(pbVar22,uVar11,param_6,param_7,*(undefined1 *)((int)param_4 + 0x19));
        fVar31 = extraout_s14;
      }
LAB_0c01c738:
      if (299 < *(short *)(pbVar22 + 0x4c)) {
        *(uint *)(pbVar22 + 0x50) = param_6;
        *(int *)(pbVar22 + 0x54) = param_7;
      }
    }
    else {
      sVar17 = 0;
      do {
        pbVar13 = pbVar7 + 8;
        pbVar7 = pbVar7 + 2;
        iVar30 = (int)*(short *)pbVar13 - (int)*(short *)pbVar7;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        sVar17 = sVar17 + (short)iVar30;
      } while (pbVar7 != pbVar27);
      if (sVar17 < 0x14a) {
        if (*(short *)(pbVar22 + 0x4a) < 0) {
          pbVar22[0x4a] = 0;
          pbVar22[0x4b] = 0;
        }
        sVar17 = *(short *)(pbVar22 + 0x4a) + 1;
        *(short *)(pbVar22 + 0x4a) = sVar17;
        if (*(short *)(pbVar22 + 0x4c) < sVar17) {
          *(short *)(pbVar22 + 0x4c) = sVar17;
        }
        goto LAB_0c01c738;
      }
      if (0 < *(short *)(pbVar22 + 0x4a)) {
        pbVar22[0x4a] = 0;
        pbVar22[0x4b] = 0;
      }
      sVar17 = *(short *)(pbVar22 + 0x4a) + -1;
      *(short *)(pbVar22 + 0x4a) = sVar17;
      if (sVar17 + 4 < 0 == SCARRY4((int)sVar17,4)) {
        if (0 < *(short *)(pbVar22 + 0x4c)) {
          sVar17 = 0;
          pbVar13 = pbVar22 + 0x22;
          do {
            pbVar7 = pbVar13 + 0xe;
            pbVar13 = pbVar13 + 2;
            iVar30 = (int)*(short *)pbVar7 - (int)*(short *)pbVar13;
            if (iVar30 < 0) {
              iVar30 = -iVar30;
            }
            sVar17 = sVar17 + (short)iVar30;
          } while (pbVar22 + 0x28 != pbVar13);
          if (0x5db < sVar17) goto LAB_0c01c836;
        }
        goto LAB_0c01c738;
      }
LAB_0c01c836:
      pbVar22[0x4c] = 0;
      pbVar22[0x4d] = 0;
    }
    pbVar22[4] = 0;
    pbVar22[5] = 0;
    pbVar22[3] = 2;
    if (fVar31 == 2.4 || fVar31 < 2.4 != NAN(fVar31)) {
      if (*(char *)((int)param_4 + 0x19) == '\0') goto LAB_0c01c87a;
    }
    else {
      pbVar22[3] = 3;
      if (bVar15 != 0) {
        *(char *)((int)param_4 + 0x17) = *(char *)((int)param_4 + 0x17) + '\x01';
      }
      if (*(char *)((int)param_4 + 0x17) != '\0') {
        cVar16 = *(char *)((int)param_4 + 0x16);
        bVar29 = cVar16 == '\x01';
        if (bVar29) {
          cVar16 = '\0';
        }
        if (bVar29) {
          *(char *)((int)param_4 + 0x16) = cVar16;
        }
      }
      if (*(char *)((int)param_4 + 0x19) == '\0') {
LAB_0c01c87a:
        fVar31 = *(float *)(pbVar22 + 100);
        if (fVar31 != 2.4 && fVar31 < 2.4 == NAN(fVar31)) {
          iVar30 = param_4[2];
          uVar8 = *(undefined4 *)(pbVar22 + 0x84);
          *(undefined4 *)(iVar30 + 0x38) = *(undefined4 *)(pbVar22 + 0x80);
          *(undefined4 *)(iVar30 + 0x3c) = uVar8;
          *(undefined1 *)(param_4 + 0x12) = 0;
          *(undefined1 *)(param_4[2] + 4) = 2;
        }
      }
      else if ((char)param_4[5] == '\x02') {
        *(undefined1 *)(param_4 + 5) = 0;
      }
    }
  }
LAB_0c01c88a:
  iVar30 = *param_4;
  uVar18 = *(ushort *)(iVar30 + 0x34);
  if ((short)uVar18 < 0) {
    uVar18 = -uVar18;
  }
  if (uVar18 < 200) {
    iVar14 = (int)*(short *)(iVar30 + 0x30);
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (0x9e < (iVar14 - 0x33fU & 0xffff)) goto LAB_0c01c8c2;
    uVar18 = *(ushort *)(iVar30 + 0x32);
    if ((short)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    if (499 < uVar18) goto LAB_0c01c8c2;
  }
  else {
LAB_0c01c8c2:
    *(undefined1 *)((int)param_4 + 0x16) = 0;
  }
  cVar16 = *(char *)((int)param_4 + 0x19);
  if ((*(ushort *)(pbVar22 + 4) < 0x49d4) || (*(uint *)(pbVar22 + 0xc) < 0x49d4)) {
    *(undefined1 *)((int)param_4 + 0x1a) = 0;
LAB_0c01c942:
    if (*(char *)((int)param_4 + 0x19) == '\0') goto LAB_0c01cbac;
    pbVar22[7] = 0;
    iVar30 = param_4[2];
    if ((*(short *)(iVar30 + 0x248) != 0) || (*(char *)(iVar30 + 0x248) == '\x01'))
    goto LAB_0c01ccc8;
    *(undefined2 *)(iVar30 + 0x248) = 0x101;
    uVar8 = func_0x0c029344(*(undefined4 *)(pbVar22 + 0x80),*(undefined4 *)(pbVar22 + 0x84),1000,0);
    func_0x0c0295c4(4,0x200a1abd,0x200a1e43,(int)cRam2cd5489c,0x200a1abd,uVar8);
  }
  else {
    if (cVar16 != '\0') {
      uVar8 = func_0x0c029344(param_6,param_7,1000,0);
      func_0x0c0295c4(4,0x200a1abd,0x200a1dde,(int)cRam2cd5489c,0x200a1abd,cVar16,uVar8);
      FUN_0c01b724(param_4[2]);
      FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x228));
      FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x22c));
      FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x230));
      *(undefined1 *)((int)param_4 + 0x17) = 0;
      *(undefined1 *)((int)param_4 + 0x19) = 0;
      *(undefined1 *)((int)param_4 + 0x1a) = 1;
      FUN_0c01ba54(param_4);
      goto LAB_0c01c942;
    }
    *(undefined1 *)((int)param_4 + 0x1a) = 0;
LAB_0c01cbac:
    if (pbVar22[3] == 0) {
      bVar15 = pbVar22[7];
      if (bVar15 != 0xff) {
        bVar15 = bVar15 + 1;
      }
    }
    else {
      bVar15 = 0;
    }
    pbVar22[0x50] = 0;
    pbVar22[0x51] = 0;
    pbVar22[0x52] = 0;
    pbVar22[0x53] = 0;
    pbVar22[0x54] = 0;
    pbVar22[0x55] = 0;
    pbVar22[0x56] = 0;
    pbVar22[0x57] = 0;
    pbVar22[7] = bVar15;
    pbVar22[0x48] = 0;
    pbVar22[0x49] = 0;
    pbVar22[0x4a] = 0;
    pbVar22[0x4b] = 0;
    pbVar22[0x4c] = 0;
    pbVar22[0x4d] = 0;
    pbVar22[8] = 0;
    iVar30 = param_4[2];
    if ((((*(char *)((int)param_4 + 0x1d) != '\0') || (*(char *)(iVar30 + 0x249) != '\x02')) ||
        (pbVar22[2] == 0)) || (pbVar22[3] == 0)) {
      if (((*(char *)(iVar30 + 0x249) == '\x01') && (0x18 < bVar15)) &&
         (*(char *)(iVar30 + 0x248) != '\x02')) {
        *(undefined2 *)(iVar30 + 0x248) = 0x202;
        iVar30 = param_4[2];
        uVar11 = (uint)*(byte *)(iVar30 + 0x210);
        uVar8 = func_0x0c029344(*(undefined4 *)(iVar30 + 0x250),*(undefined4 *)(iVar30 + 0x254),1000
                                ,0);
        func_0x0c0295c4(4,0x200a1abd,0x200a1e21,(int)cRam2cd5489c,0x200a1abd,uVar8,uVar11);
        (*(code *)param_4[0x15])(2);
        FUN_0c01b724(param_4[2]);
        FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x228));
        FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x22c));
        FUN_0c020a1a(*(undefined4 *)(param_4[2] + 0x230));
        pbVar22[7] = 0;
      }
      goto LAB_0c01ccc8;
    }
    if (*(char *)(iVar30 + 0x248) == '\x01') goto LAB_0c01ccc8;
    *(undefined2 *)(iVar30 + 0x248) = 0x101;
    uVar8 = func_0x0c029344(*(undefined4 *)(param_4[2] + 0x40),*(undefined4 *)(param_4[2] + 0x44),
                            1000,0);
    uVar11 = (uint)*(byte *)((int)param_4 + 0x17);
    uVar24 = (uint)pbVar22[3];
    uVar19 = (uint)pbVar22[2];
    uVar21 = (uint)pbVar22[1];
    uVar10 = func_0x0c029344(*(undefined4 *)(pbVar22 + 0x80),*(undefined4 *)(pbVar22 + 0x84),1000,0)
    ;
    func_0x0c0295c4(4,0x200a1abd,0x200a1df9,(int)cRam2cd5489c,0x200a1abd,uVar10,uVar21,uVar19,uVar24
                    ,uVar11,uVar8);
  }
  (*(code *)param_4[0x15])(1);
LAB_0c01ccc8:
  *(undefined4 *)(pbVar22 + 0x24) = *(undefined4 *)(pbVar22 + 0x2a);
  *(undefined2 *)(pbVar22 + 0x28) = *(undefined2 *)(pbVar22 + 0x2e);
  *(undefined4 *)(pbVar22 + 0x2a) = *(undefined4 *)(pbVar22 + 0x30);
  *(undefined2 *)(pbVar22 + 0x2e) = *(undefined2 *)(pbVar22 + 0x34);
  *(undefined4 *)(pbVar22 + 0x30) = uStack_48;
  *(short *)(pbVar22 + 0x34) = sStack_44;
  func_0x0c02940c(pbVar22 + 0x58,0,0xc);
  *pbVar22 = 0;
  pbVar22[100] = 0;
  pbVar22[0x65] = 0;
  pbVar22[0x66] = 0;
  pbVar22[0x67] = 0;
  FUN_0c020978(*(undefined4 *)(*param_4 + 0x68),pbVar22[3]);
  return 0;
}


