//  @ 0xc40f86c  (thumb)

undefined4
FUN_0c40f86c(float param_1,float param_2,float param_3,int *param_4,undefined4 param_5,uint param_6,
            int param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint extraout_r1;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  char cVar16;
  short sVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  short sVar23;
  uint uVar24;
  short *psVar25;
  byte *pbVar26;
  int iVar27;
  short sVar28;
  bool bVar29;
  int iVar30;
  int iVar31;
  float extraout_s14;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
    fVar32 = ABS(param_1);
    if (fVar32 == 3.4028235e+38 || fVar32 < 3.4028235e+38 != NAN(fVar32)) {
      bVar15 = 0;
    }
    else {
      bVar15 = 1;
    }
  }
  if (NAN(param_2)) {
LAB_0c40f906:
    uVar34 = func_0x0c486028(param_3);
    uVar35 = func_0x0c486028(param_2);
    uVar36 = func_0x0c486028(param_1);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764694,0x45,0x2c76456c,param_6 / 1000,uVar36,uVar35,uVar34);
    return 0;
  }
  fVar32 = ABS(param_2);
  if (NAN(param_3)) goto LAB_0c40f906;
  bVar29 = (bool)(bVar15 | (fVar32 != 3.4028235e+38 && fVar32 < 3.4028235e+38 == NAN(fVar32)));
  if (fVar32 != 3.4028235e+38 && fVar32 < 3.4028235e+38 == NAN(fVar32)) {
    bVar29 = true;
  }
  if (bVar29) goto LAB_0c40f906;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    if ((int)((uint)(param_1 < -200.0) << 0x1f) < 0) goto LAB_0c40f906;
  }
  else if (param_1 != 200.0 && param_1 < 200.0 == NAN(param_1)) goto LAB_0c40f906;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    if ((int)((uint)(param_2 < -200.0) << 0x1f) < 0) goto LAB_0c40f906;
  }
  else if (param_2 != 200.0 && param_2 < 200.0 == NAN(param_2)) goto LAB_0c40f906;
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    if ((int)((uint)(param_3 < -200.0) << 0x1f) < 0) goto LAB_0c40f906;
  }
  else if (param_3 != 200.0 && param_3 < 200.0 == NAN(param_3)) goto LAB_0c40f906;
  iVar30 = func_0x0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  uVar24 = *(uint *)(pbVar22 + 0x78);
  uVar19 = *(uint *)(pbVar22 + 0x7c);
  uVar14 = uVar24 | uVar19;
  uVar11 = extraout_r1;
  if (uVar14 == 0) {
LAB_0c40f9d8:
    uVar34 = func_0x0c486028(param_3,uVar11,uVar14,uVar19);
    uVar35 = func_0x0c486028(param_2);
    uVar36 = func_0x0c486028(param_1);
    func_0x0c18b3e0(2,0x2c76456c,0x2c7646c2,0x49,0x2c76456c,uVar24 / 1000,param_6 / 1000,
                    (param_6 - uVar24) / 1000,uVar36,uVar35,uVar34);
  }
  else {
    uVar14 = 5000;
    uVar11 = param_6 - uVar24;
    uVar20 = (param_7 - uVar19) - (uint)(param_6 < uVar24);
    uVar19 = uVar20 - (4999 >= uVar11);
    if (uVar20 != 0 || uVar20 < (4999 < uVar11)) goto LAB_0c40f9d8;
  }
  iVar31 = func_0x0c3f0ad4(iVar30,*(undefined4 *)(pbVar22 + 0x80));
  fVar32 = (float)func_0x0c3f0954((uint)(*(int *)(pbVar22 + 0x6c) == 0) * iVar30 +
                                  (uint)(*(int *)(pbVar22 + 0x6c) != 0) * iVar31,
                                  *(undefined4 *)(pbVar22 + 0x84));
  if ((NAN(fVar32)) ||
     (fVar33 = ABS(fVar32), fVar33 != 3.4028235e+38 && fVar33 < 3.4028235e+38 == NAN(fVar33))) {
    func_0x0c3f0ab0(*(undefined4 *)(pbVar22 + 0x80));
    func_0x0c3f0940(*(undefined4 *)(pbVar22 + 0x84));
    uVar34 = func_0x0c486028(param_3);
    uVar35 = func_0x0c486028(param_2);
    uVar36 = func_0x0c486028(param_1);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7646fe,0x45,0x2c76456c,param_6 / 1000,uVar36,uVar35,uVar34);
    fVar32 = 0.0;
  }
  if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
    fVar32 = -fVar32;
  }
  *(float *)(pbVar22 + 0x5c) = *(float *)(pbVar22 + 0x5c) + fVar32;
  *(float *)(pbVar22 + 0x50) = *(float *)(pbVar22 + 0x50) + param_1;
  *(float *)(pbVar22 + 0x54) = *(float *)(pbVar22 + 0x54) + param_2;
  *pbVar22 = *pbVar22 + 1;
  iVar30 = *(int *)(pbVar22 + 0x6c);
  *(float *)(pbVar22 + 0x58) = *(float *)(pbVar22 + 0x58) + param_3;
  *(uint *)(pbVar22 + 0x6c) = iVar30 + 1U;
  *(uint *)(pbVar22 + 0x78) = param_6;
  *(int *)(pbVar22 + 0x7c) = param_7;
  if (((iVar30 + 1U) % 30000 == 0) && (*(char *)((int)param_4 + 0x19) != '\0')) {
    iVar31 = param_4[2];
    uVar14 = *(uint *)(iVar31 + 0x248);
    uVar11 = *(uint *)(iVar31 + 0x40);
    uVar1 = *(undefined1 *)((int)param_4 + 0x1b);
    uVar2 = *(undefined1 *)(iVar31 + 3);
    uVar4 = *(undefined2 *)(*(int *)(iVar31 + 0x224) + 2);
    uVar3 = *(undefined1 *)((int)param_4 + 0x17);
    uVar19 = *(uint *)(iVar31 + 0x38);
    iVar30 = param_4[5];
    fVar32 = (float)func_0x0c3f44bc(*(undefined4 *)(iVar31 + 0x230),199);
    func_0x0c18b3e0(2,0x2c76456c,0x2c764733,0x49,0x2c76456c,param_6 / 1000,uVar14 / 1000,
                    uVar19 / 1000,uVar11 / 1000,(char)iVar30,uVar1,uVar2,uVar3,uVar4,(int)fVar32);
  }
  if (*pbVar22 < 10) {
    return 0;
  }
  iVar30 = param_4[2];
  if (*(char *)((int)param_4 + 0x19) == '\0') {
    iVar31 = 0;
    iVar21 = 0;
  }
  else {
    iVar21 = *(uint *)(iVar30 + 0x18) + 1;
    iVar31 = *(int *)(iVar30 + 0x1c) + (uint)(0xfffffffe < *(uint *)(iVar30 + 0x18));
  }
  *(int *)(iVar30 + 0x18) = iVar21;
  *(int *)(iVar30 + 0x1c) = iVar31;
  fVar32 = (float)*pbVar22;
  sVar17 = (short)(int)((*(float *)(pbVar22 + 0x50) / fVar32) * 100.0);
  iVar31 = (int)sVar17;
  uVar11 = (uint)((*(float *)(pbVar22 + 0x58) / fVar32) * 100.0);
  sVar5 = (short)(int)((*(float *)(pbVar22 + 0x54) / fVar32) * 100.0);
  iVar21 = (int)sVar5;
  uStack_48 = CONCAT22(sVar5,sVar17);
  sStack_44 = (short)uVar11;
  iVar30 = (int)sStack_44;
  uVar11 = uVar11 & 0xffff;
  if (((uVar11 - 0x3b7 < 0x3b) || ((uVar11 + 0x3f1 & 0xffff) < 0x3b)) &&
     ((iVar30 - *(short *)(pbVar22 + 0x2c)) + 99U < 199)) {
    if (pbVar22[6] != 0xff) {
      bVar15 = pbVar22[6] + 1;
      goto LAB_0c40fc30;
    }
  }
  else {
    bVar15 = 0;
LAB_0c40fc30:
    pbVar22[6] = bVar15;
  }
  sVar23 = 0;
  pbVar22[1] = pbVar22[2];
  bVar15 = pbVar22[3];
  sVar28 = 0;
  pbVar22[2] = bVar15;
  iVar6 = (int)(short)(sVar17 - sVar5);
  pbVar7 = pbVar22 + 0x20;
  iVar27 = (int)(short)(sVar17 - sStack_44);
  pbVar26 = pbVar22 + 0x26;
  pbVar13 = pbVar7;
  psStack_58 = (short *)&uStack_48;
  do {
    iVar12 = (int)*(short *)(pbVar13 + 8) - (int)*psStack_58;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    sVar28 = (short)iVar12 + sVar28;
    pbVar13 = pbVar13 + 2;
    iVar12 = (int)*(short *)pbVar13 - (int)*psStack_58;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    sVar23 = (short)iVar12 + sVar23;
    psStack_58 = psStack_58 + 1;
  } while (pbVar26 != pbVar13);
  if (((sVar28 < 0xf) && (sVar23 < 0xf)) &&
     (sVar17 = *(short *)(pbVar22 + 0x22) - *(short *)(pbVar22 + 0x24), (iVar6 - sVar17) + 9U < 0x13
     )) {
    uVar18 = *(short *)(pbVar22 + 0x22) - *(short *)(pbVar22 + 0x26);
    uVar11 = (uint)uVar18;
    if (0x12 < (iVar27 - (short)uVar18) + 9U) goto LAB_0c40fdb2;
    *(int *)(pbVar22 + 0x14) = param_7;
    *(int *)(pbVar22 + 0xc) = *(int *)(pbVar22 + 0xc) + 1;
    *(uint *)(pbVar22 + 0x10) = param_6;
    *(short *)(pbVar22 + 0x18) = sVar17;
    *(ushort *)(pbVar22 + 0x1a) = uVar18;
  }
  else {
LAB_0c40fdb2:
    uVar11 = param_6 - *(uint *)(pbVar22 + 0x10);
    uVar14 = (uint)(param_6 < *(uint *)(pbVar22 + 0x10));
    if (param_7 - *(int *)(pbVar22 + 0x14) != uVar14 ||
        (param_7 - *(int *)(pbVar22 + 0x14)) - uVar14 < (uint)(4000 < uVar11)) {
      if ((((iVar6 - (uint)*(ushort *)(pbVar22 + 0x18)) + 9 < 0x13) &&
          (uVar11 = (uint)*(ushort *)(pbVar22 + 0x1a), (iVar27 - uVar11) + 9 < 0x13)) &&
         ((0 < (int)((uint)*(ushort *)(pbVar22 + 0x18) * iVar6) && (0 < (int)(uVar11 * iVar27))))) {
        iVar6 = *(int *)(pbVar22 + 0xc) + 1;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(pbVar22 + 0xc) = iVar6;
    }
  }
  fVar32 = *(float *)(pbVar22 + 0x5c);
  if (fVar32 == 1.2 || fVar32 < 1.2 != NAN(fVar32)) {
    iVar6 = 0;
    sVar17 = 0;
    psVar25 = (short *)&uStack_48;
    do {
      iVar27 = (int)*(short *)(pbVar7 + 8) - (int)*psVar25;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      sVar17 = (short)iVar27 + sVar17;
      pbVar7 = pbVar7 + 2;
      iVar27 = (int)*(short *)pbVar7 - (int)*psVar25;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      iVar6 = (int)(short)((short)iVar27 + (short)iVar6);
      psVar25 = psVar25 + 1;
    } while (pbVar26 != pbVar7);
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
        if ((*(char *)((int)param_4 + 0x19) == '\x01') && (pbVar22[9] == 0)) {
          uVar11 = *(uint *)(pbVar22 + 0x38);
          uVar14 = *(uint *)(pbVar22 + 0x3c);
          iVar6 = param_4[2];
          if (((*(char *)(iVar6 + 4) == '\x02') &&
              (param_7 - uVar14 == (uint)(param_6 < uVar11) &&
               (uint)(9999 < param_6 - uVar11) <= (param_7 - uVar14) - (uint)(param_6 < uVar11))) ||
             (*(uint *)(iVar6 + 0x3c) <= uVar14 &&
              (uint)(uVar11 <= *(uint *)(iVar6 + 0x38)) <= *(uint *)(iVar6 + 0x3c) - uVar14)) {
            sVar17 = 0;
            pbVar13 = pbVar22 + 0x2c;
            psVar25 = (short *)&uStack_48;
            do {
              pbVar13 = pbVar13 + 2;
              iVar27 = (int)*(short *)pbVar13 - (int)*psVar25;
              if (iVar27 < 0) {
                iVar27 = -iVar27;
              }
              sVar17 = (short)iVar27 + sVar17;
              psVar25 = psVar25 + 1;
            } while (pbVar22 + 0x32 != pbVar13);
            if (((sVar17 < 300) && (-1 < *(short *)(pbVar22 + 0x42))) && ((char)param_4[5] == '\0'))
            {
              uVar8 = func_0x0c486a24(*(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c),
                                      1000,0);
              uVar10 = func_0x0c486a24(uVar11,uVar14,1000,0);
              uVar9 = func_0x0c486a24(param_6,param_7,1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764790,0x45,0x2c76456c,uVar9,uVar10,uVar8,iVar31,
                              iVar21,iVar30);
              *(undefined1 *)((int)param_4 + 0x19) = 0;
              *(undefined1 *)((int)param_4 + 0x17) = 0;
              func_0x0c443474(param_4,0x78);
            }
            goto LAB_0c40fe6c;
          }
        }
        if (0x18 < *(ushort *)(pbVar22 + 4)) {
          pbVar22[0x42] = 0;
          pbVar22[0x43] = 0;
        }
      }
    }
    else {
      if (0x95 < uVar18) {
        FUN_0c409e0e(pbVar22,iVar6,param_6,param_7,*(undefined1 *)((int)param_4 + 0x19));
      }
      pbVar22[4] = 0;
      pbVar22[5] = 0;
      pbVar22[3] = 1;
    }
  }
  else {
    if (bVar15 == 0) {
      if (0x95 < *(ushort *)(pbVar22 + 4)) {
        FUN_0c409e0e(pbVar22,uVar11,param_6,param_7,*(undefined1 *)((int)param_4 + 0x19));
        fVar32 = extraout_s14;
      }
LAB_0c40fd76:
      if (299 < *(short *)(pbVar22 + 0x44)) {
        *(uint *)(pbVar22 + 0x48) = param_6;
        *(int *)(pbVar22 + 0x4c) = param_7;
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
      } while (pbVar7 != pbVar26);
      if (sVar17 < 0x14a) {
        if (*(short *)(pbVar22 + 0x42) < 0) {
          pbVar22[0x42] = 0;
          pbVar22[0x43] = 0;
        }
        sVar17 = *(short *)(pbVar22 + 0x42) + 1;
        *(short *)(pbVar22 + 0x42) = sVar17;
        if (*(short *)(pbVar22 + 0x44) < sVar17) {
          *(short *)(pbVar22 + 0x44) = sVar17;
        }
        goto LAB_0c40fd76;
      }
      if (0 < *(short *)(pbVar22 + 0x42)) {
        pbVar22[0x42] = 0;
        pbVar22[0x43] = 0;
      }
      sVar17 = *(short *)(pbVar22 + 0x42) + -1;
      *(short *)(pbVar22 + 0x42) = sVar17;
      if (sVar17 + 4 < 0 == SCARRY4((int)sVar17,4)) {
        if (0 < *(short *)(pbVar22 + 0x44)) {
          sVar17 = 0;
          pbVar13 = pbVar22 + 0x1a;
          do {
            pbVar7 = pbVar13 + 0xe;
            pbVar13 = pbVar13 + 2;
            iVar30 = (int)*(short *)pbVar7 - (int)*(short *)pbVar13;
            if (iVar30 < 0) {
              iVar30 = -iVar30;
            }
            sVar17 = sVar17 + (short)iVar30;
          } while (pbVar22 + 0x20 != pbVar13);
          if (0x5db < sVar17) goto LAB_0c40fe18;
        }
        goto LAB_0c40fd76;
      }
LAB_0c40fe18:
      pbVar22[0x44] = 0;
      pbVar22[0x45] = 0;
    }
    pbVar22[4] = 0;
    pbVar22[5] = 0;
    pbVar22[3] = 2;
    if (fVar32 == 2.4 || fVar32 < 2.4 != NAN(fVar32)) {
      if (*(char *)((int)param_4 + 0x19) == '\0') goto LAB_0c40fe5c;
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
LAB_0c40fe5c:
        fVar32 = *(float *)(pbVar22 + 0x5c);
        if (fVar32 != 2.4 && fVar32 < 2.4 == NAN(fVar32)) {
          iVar30 = param_4[2];
          uVar8 = *(undefined4 *)(pbVar22 + 0x7c);
          *(undefined4 *)(iVar30 + 0x38) = *(undefined4 *)(pbVar22 + 0x78);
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
LAB_0c40fe6c:
  iVar30 = *param_4;
  uVar18 = *(ushort *)(iVar30 + 0x2c);
  if ((short)uVar18 < 0) {
    uVar18 = -uVar18;
  }
  if (uVar18 < 200) {
    iVar31 = (int)*(short *)(iVar30 + 0x28);
    if (iVar31 < 0) {
      iVar31 = -iVar31;
    }
    if (0x9e < (iVar31 - 0x33fU & 0xffff)) goto LAB_0c40fea4;
    uVar18 = *(ushort *)(iVar30 + 0x2a);
    if ((short)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    if (499 < uVar18) goto LAB_0c40fea4;
  }
  else {
LAB_0c40fea4:
    *(undefined1 *)((int)param_4 + 0x16) = 0;
  }
  cVar16 = *(char *)((int)param_4 + 0x19);
  if ((*(ushort *)(pbVar22 + 4) < 0x49d4) || (*(uint *)(pbVar22 + 0xc) < 0x49d4)) {
    *(undefined1 *)((int)param_4 + 0x1a) = 0;
LAB_0c40ff1a:
    if (*(char *)((int)param_4 + 0x19) == '\0') goto LAB_0c41014a;
    pbVar22[7] = 0;
    iVar30 = param_4[2];
    if ((*(short *)(iVar30 + 0x240) != 0) || (*(char *)(iVar30 + 0x240) == '\x01'))
    goto LAB_0c41025c;
    *(undefined2 *)(iVar30 + 0x240) = 0x101;
    uVar8 = func_0x0c486a24(*(undefined4 *)(pbVar22 + 0x78),*(undefined4 *)(pbVar22 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764834,0x45,0x2c76456c,uVar8);
  }
  else {
    if (cVar16 != '\0') {
      uVar8 = func_0x0c486a24(param_6,param_7,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c7647cf,0x45,0x2c76456c,cVar16,uVar8);
      FUN_0c40ab24(param_4[2]);
      FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x224));
      FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x228));
      FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x22c));
      *(undefined1 *)((int)param_4 + 0x17) = 0;
      *(undefined1 *)((int)param_4 + 0x19) = 0;
      *(undefined1 *)((int)param_4 + 0x1a) = 1;
      FUN_0c40f7d8(param_4);
      goto LAB_0c40ff1a;
    }
    *(undefined1 *)((int)param_4 + 0x1a) = 0;
LAB_0c41014a:
    if (pbVar22[3] == 0) {
      bVar15 = pbVar22[7];
      if (bVar15 != 0xff) {
        bVar15 = bVar15 + 1;
      }
    }
    else {
      bVar15 = 0;
    }
    pbVar22[0x48] = 0;
    pbVar22[0x49] = 0;
    pbVar22[0x4a] = 0;
    pbVar22[0x4b] = 0;
    pbVar22[0x4c] = 0;
    pbVar22[0x4d] = 0;
    pbVar22[0x4e] = 0;
    pbVar22[0x4f] = 0;
    pbVar22[7] = bVar15;
    pbVar22[0x40] = 0;
    pbVar22[0x41] = 0;
    pbVar22[0x42] = 0;
    pbVar22[0x43] = 0;
    pbVar22[0x44] = 0;
    pbVar22[0x45] = 0;
    pbVar22[8] = 0;
    iVar30 = param_4[2];
    if ((((*(char *)((int)param_4 + 0x1d) != '\0') || (*(char *)(iVar30 + 0x241) != '\x02')) ||
        (pbVar22[2] == 0)) || (pbVar22[3] == 0)) {
      if (((*(char *)(iVar30 + 0x241) == '\x01') && (0x18 < bVar15)) &&
         (*(char *)(iVar30 + 0x240) != '\x02')) {
        *(undefined2 *)(iVar30 + 0x240) = 0x202;
        iVar30 = param_4[2];
        uVar11 = (uint)*(byte *)(iVar30 + 0x20c);
        uVar8 = func_0x0c486a24(*(undefined4 *)(iVar30 + 0x248),*(undefined4 *)(iVar30 + 0x24c),1000
                                ,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764812,0x45,0x2c76456c,uVar8,uVar11);
        (*(code *)param_4[0x15])(2);
        FUN_0c40ab24(param_4[2]);
        FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x224));
        FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(param_4[2] + 0x22c));
        pbVar22[7] = 0;
      }
      goto LAB_0c41025c;
    }
    if (*(char *)(iVar30 + 0x240) == '\x01') goto LAB_0c41025c;
    *(undefined2 *)(iVar30 + 0x240) = 0x101;
    uVar8 = func_0x0c486a24(*(undefined4 *)(param_4[2] + 0x40),*(undefined4 *)(param_4[2] + 0x44),
                            1000,0);
    uVar11 = (uint)*(byte *)((int)param_4 + 0x17);
    uVar14 = (uint)pbVar22[3];
    uVar19 = (uint)pbVar22[2];
    uVar24 = (uint)pbVar22[1];
    uVar10 = func_0x0c486a24(*(undefined4 *)(pbVar22 + 0x78),*(undefined4 *)(pbVar22 + 0x7c),1000,0)
    ;
    func_0x0c18b3e0(4,0x2c76456c,0x2c7647ea,0x45,0x2c76456c,uVar10,uVar24,uVar19,uVar14,uVar11,uVar8
                   );
  }
  (*(code *)param_4[0x15])(1);
LAB_0c41025c:
  *(undefined4 *)(pbVar22 + 0x1c) = *(undefined4 *)(pbVar22 + 0x22);
  *(undefined2 *)(pbVar22 + 0x20) = *(undefined2 *)(pbVar22 + 0x26);
  *(undefined4 *)(pbVar22 + 0x22) = *(undefined4 *)(pbVar22 + 0x28);
  *(undefined2 *)(pbVar22 + 0x26) = *(undefined2 *)(pbVar22 + 0x2c);
  *(undefined4 *)(pbVar22 + 0x28) = uStack_48;
  *(short *)(pbVar22 + 0x2c) = sStack_44;
  func_0x0c4349c0(pbVar22 + 0x50,0,0xc);
  *pbVar22 = 0;
  pbVar22[0x5c] = 0;
  pbVar22[0x5d] = 0;
  pbVar22[0x5e] = 0;
  pbVar22[0x5f] = 0;
  FUN_0c40a9fe(*(undefined4 *)(*param_4 + 0x60),pbVar22[3]);
  return 0;
}


