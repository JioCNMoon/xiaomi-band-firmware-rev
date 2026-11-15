//  @ 0xc40f98c  (thumb)

undefined4 FUN_0c40f98c(void)

{
  byte *pbVar1;
  short sVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  byte *unaff_r4;
  int *unaff_r5;
  short sVar10;
  uint uVar11;
  short *psVar12;
  byte *pbVar13;
  uint uVar14;
  int unaff_r10;
  uint unaff_r11;
  short sVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float extraout_s14;
  float fVar21;
  undefined8 unaff_d8;
  float fVar22;
  float unaff_s18;
  float unaff_s20;
  short *psStack00000040;
  undefined4 in_stack_00000050;
  short in_stack_00000054;
  
  if (unaff_s18 == 0.0 || unaff_s18 < 0.0 != NAN(unaff_s18)) {
    if ((int)((uint)(unaff_s18 < -200.0) << 0x1f) < 0) goto LAB_0c40f906;
  }
  else if (unaff_s18 != 200.0 && unaff_s18 < 200.0 == NAN(unaff_s18)) {
LAB_0c40f906:
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c18b3e0(4,0x2c76456c,0x2c764694,0x45);
    return 0;
  }
  fVar20 = (float)unaff_d8;
  fVar22 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar17 = func_0x0c487eb0(fVar20 * fVar20 + fVar22 * fVar22 + unaff_s18 * unaff_s18);
  uVar11 = *(uint *)(unaff_r4 + 0x78);
  if ((uVar11 == 0 && *(int *)(unaff_r4 + 0x7c) == 0) ||
     (uVar14 = unaff_r10 - *(int *)(unaff_r4 + 0x7c),
     uVar14 != unaff_r11 < uVar11 ||
     uVar14 - (unaff_r11 < uVar11) < (uint)(4999 < unaff_r11 - uVar11))) {
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c18b3e0(2,0x2c76456c,0x2c7646c2,0x49);
  }
  iVar18 = func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x80));
  fVar19 = (float)func_0x0c3f0954((uint)(*(int *)(unaff_r4 + 0x6c) == 0) * iVar17 +
                                  (uint)(*(int *)(unaff_r4 + 0x6c) != 0) * iVar18,
                                  *(undefined4 *)(unaff_r4 + 0x84));
  if ((NAN(fVar19)) ||
     (fVar21 = ABS(fVar19),
     fVar21 != unaff_s20 && fVar21 < unaff_s20 == (NAN(fVar21) || NAN(unaff_s20)))) {
    func_0x0c3f0ab0(*(undefined4 *)(unaff_r4 + 0x80));
    func_0x0c3f0940(*(undefined4 *)(unaff_r4 + 0x84));
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c18b3e0(4,0x2c76456c,0x2c7646fe,0x45);
    fVar19 = 0.0;
  }
  if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
    fVar19 = -fVar19;
  }
  *(float *)(unaff_r4 + 0x5c) = *(float *)(unaff_r4 + 0x5c) + fVar19;
  *(float *)(unaff_r4 + 0x50) = *(float *)(unaff_r4 + 0x50) + fVar22;
  *(float *)(unaff_r4 + 0x54) = *(float *)(unaff_r4 + 0x54) + fVar20;
  *unaff_r4 = *unaff_r4 + 1;
  iVar17 = *(int *)(unaff_r4 + 0x6c);
  *(float *)(unaff_r4 + 0x58) = *(float *)(unaff_r4 + 0x58) + unaff_s18;
  *(uint *)(unaff_r4 + 0x6c) = iVar17 + 1U;
  *(uint *)(unaff_r4 + 0x78) = unaff_r11;
  *(int *)(unaff_r4 + 0x7c) = unaff_r10;
  if (((iVar17 + 1U) % 30000 == 0) && (*(char *)((int)unaff_r5 + 0x19) != '\0')) {
    func_0x0c3f44bc(*(undefined4 *)(unaff_r5[2] + 0x230),199);
    func_0x0c18b3e0(2,0x2c76456c,0x2c764733,0x49);
  }
  if (*unaff_r4 < 10) {
    return 0;
  }
  iVar17 = unaff_r5[2];
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    iVar18 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = *(uint *)(iVar17 + 0x18) + 1;
    iVar18 = *(int *)(iVar17 + 0x1c) + (uint)(0xfffffffe < *(uint *)(iVar17 + 0x18));
  }
  *(int *)(iVar17 + 0x18) = iVar9;
  *(int *)(iVar17 + 0x1c) = iVar18;
  fVar20 = (float)*unaff_r4;
  sVar7 = (short)(int)((*(float *)(unaff_r4 + 0x50) / fVar20) * 100.0);
  uVar11 = (uint)((*(float *)(unaff_r4 + 0x58) / fVar20) * 100.0);
  sVar2 = (short)(int)((*(float *)(unaff_r4 + 0x54) / fVar20) * 100.0);
  in_stack_00000050 = CONCAT22(sVar2,sVar7);
  in_stack_00000054 = (short)uVar11;
  uVar11 = uVar11 & 0xffff;
  if (((uVar11 - 0x3b7 < 0x3b) || ((uVar11 + 0x3f1 & 0xffff) < 0x3b)) &&
     (((int)in_stack_00000054 - (int)*(short *)(unaff_r4 + 0x2c)) + 99U < 199)) {
    if (unaff_r4[6] != 0xff) {
      bVar5 = unaff_r4[6] + 1;
      goto LAB_0c40fc30;
    }
  }
  else {
    bVar5 = 0;
LAB_0c40fc30:
    unaff_r4[6] = bVar5;
  }
  sVar10 = 0;
  unaff_r4[1] = unaff_r4[2];
  bVar5 = unaff_r4[3];
  sVar15 = 0;
  unaff_r4[2] = bVar5;
  iVar17 = (int)(short)(sVar7 - sVar2);
  pbVar1 = unaff_r4 + 0x20;
  iVar18 = (int)(short)(sVar7 - in_stack_00000054);
  pbVar13 = unaff_r4 + 0x26;
  pbVar3 = pbVar1;
  psStack00000040 = (short *)&stack0x00000050;
  do {
    iVar9 = (int)*(short *)(pbVar3 + 8) - (int)*psStack00000040;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    sVar15 = (short)iVar9 + sVar15;
    pbVar3 = pbVar3 + 2;
    iVar9 = (int)*(short *)pbVar3 - (int)*psStack00000040;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    sVar10 = (short)iVar9 + sVar10;
    psStack00000040 = psStack00000040 + 1;
  } while (pbVar13 != pbVar3);
  if (((sVar15 < 0xf) && (sVar10 < 0xf)) &&
     ((sVar7 = *(short *)(unaff_r4 + 0x22) - *(short *)(unaff_r4 + 0x24),
      (iVar17 - sVar7) + 9U < 0x13 &&
      (sVar2 = *(short *)(unaff_r4 + 0x22) - *(short *)(unaff_r4 + 0x26),
      (iVar18 - sVar2) + 9U < 0x13)))) {
    *(int *)(unaff_r4 + 0x14) = unaff_r10;
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    *(uint *)(unaff_r4 + 0x10) = unaff_r11;
    *(short *)(unaff_r4 + 0x18) = sVar7;
    *(short *)(unaff_r4 + 0x1a) = sVar2;
  }
  else {
    uVar11 = (uint)(unaff_r11 < *(uint *)(unaff_r4 + 0x10));
    if (unaff_r10 - *(int *)(unaff_r4 + 0x14) != uVar11 ||
        (unaff_r10 - *(int *)(unaff_r4 + 0x14)) - uVar11 <
        (uint)(4000 < unaff_r11 - *(uint *)(unaff_r4 + 0x10))) {
      if ((((iVar17 - (uint)*(ushort *)(unaff_r4 + 0x18)) + 9 < 0x13) &&
          ((iVar18 - (uint)*(ushort *)(unaff_r4 + 0x1a)) + 9 < 0x13)) &&
         ((0 < (int)((uint)*(ushort *)(unaff_r4 + 0x18) * iVar17) &&
          (0 < (int)((uint)*(ushort *)(unaff_r4 + 0x1a) * iVar18))))) {
        iVar17 = *(int *)(unaff_r4 + 0xc) + 1;
      }
      else {
        iVar17 = 0;
      }
      *(int *)(unaff_r4 + 0xc) = iVar17;
    }
  }
  fVar20 = *(float *)(unaff_r4 + 0x5c);
  if (fVar20 == 1.2 || fVar20 < 1.2 != NAN(fVar20)) {
    sVar2 = 0;
    sVar7 = 0;
    psVar12 = (short *)&stack0x00000050;
    do {
      iVar17 = (int)*(short *)(pbVar1 + 8) - (int)*psVar12;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      sVar7 = (short)iVar17 + sVar7;
      pbVar1 = pbVar1 + 2;
      iVar17 = (int)*(short *)pbVar1 - (int)*psVar12;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      sVar2 = (short)iVar17 + sVar2;
      psVar12 = psVar12 + 1;
    } while (pbVar13 != pbVar1);
    uVar8 = *(ushort *)(unaff_r4 + 4);
    if ((sVar7 < 0x19) && (sVar2 < 0x19)) {
      bVar16 = uVar8 != 0xffff;
      if (bVar16) {
        uVar8 = uVar8 + 1;
      }
      if (bVar16) {
        *(ushort *)(unaff_r4 + 4) = uVar8;
      }
      unaff_r4[3] = 0;
      if (0xf < *(ushort *)(unaff_r4 + 4)) {
        if ((*(char *)((int)unaff_r5 + 0x19) == '\x01') && (unaff_r4[9] == 0)) {
          uVar11 = *(uint *)(unaff_r4 + 0x38);
          uVar14 = *(uint *)(unaff_r4 + 0x3c);
          iVar17 = unaff_r5[2];
          if (((*(char *)(iVar17 + 4) == '\x02') &&
              (unaff_r10 - uVar14 == (uint)(unaff_r11 < uVar11) &&
               (uint)(9999 < unaff_r11 - uVar11) <=
               (unaff_r10 - uVar14) - (uint)(unaff_r11 < uVar11))) ||
             (*(uint *)(iVar17 + 0x3c) <= uVar14 &&
              (uint)(uVar11 <= *(uint *)(iVar17 + 0x38)) <= *(uint *)(iVar17 + 0x3c) - uVar14)) {
            sVar7 = 0;
            pbVar3 = unaff_r4 + 0x2c;
            psVar12 = (short *)&stack0x00000050;
            do {
              pbVar3 = pbVar3 + 2;
              iVar18 = (int)*(short *)pbVar3 - (int)*psVar12;
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              sVar7 = (short)iVar18 + sVar7;
              psVar12 = psVar12 + 1;
            } while (unaff_r4 + 0x32 != pbVar3);
            if (((sVar7 < 300) && (-1 < *(short *)(unaff_r4 + 0x42))) && ((char)unaff_r5[5] == '\0')
               ) {
              func_0x0c486a24(*(undefined4 *)(iVar17 + 0x38),*(undefined4 *)(iVar17 + 0x3c),1000,0);
              func_0x0c486a24(uVar11,uVar14,1000,0);
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764790,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
              func_0x0c443474();
            }
            goto LAB_0c40fe6c;
          }
        }
        if (0x18 < *(ushort *)(unaff_r4 + 4)) {
          unaff_r4[0x42] = 0;
          unaff_r4[0x43] = 0;
        }
      }
    }
    else {
      if (0x95 < uVar8) {
        FUN_0c409e0e();
      }
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[3] = 1;
    }
  }
  else {
    if (bVar5 == 0) {
      if (0x95 < *(ushort *)(unaff_r4 + 4)) {
        FUN_0c409e0e();
        fVar20 = extraout_s14;
      }
LAB_0c40fd76:
      if (299 < *(short *)(unaff_r4 + 0x44)) {
        *(uint *)(unaff_r4 + 0x48) = unaff_r11;
        *(int *)(unaff_r4 + 0x4c) = unaff_r10;
      }
    }
    else {
      sVar7 = 0;
      do {
        pbVar3 = pbVar1 + 8;
        pbVar1 = pbVar1 + 2;
        iVar17 = (int)*(short *)pbVar3 - (int)*(short *)pbVar1;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        sVar7 = sVar7 + (short)iVar17;
      } while (pbVar1 != pbVar13);
      if (sVar7 < 0x14a) {
        if (*(short *)(unaff_r4 + 0x42) < 0) {
          unaff_r4[0x42] = 0;
          unaff_r4[0x43] = 0;
        }
        sVar7 = *(short *)(unaff_r4 + 0x42) + 1;
        *(short *)(unaff_r4 + 0x42) = sVar7;
        if (*(short *)(unaff_r4 + 0x44) < sVar7) {
          *(short *)(unaff_r4 + 0x44) = sVar7;
        }
        goto LAB_0c40fd76;
      }
      if (0 < *(short *)(unaff_r4 + 0x42)) {
        unaff_r4[0x42] = 0;
        unaff_r4[0x43] = 0;
      }
      sVar7 = *(short *)(unaff_r4 + 0x42) + -1;
      *(short *)(unaff_r4 + 0x42) = sVar7;
      if (sVar7 + 4 < 0 == SCARRY4((int)sVar7,4)) {
        if (0 < *(short *)(unaff_r4 + 0x44)) {
          sVar7 = 0;
          pbVar3 = unaff_r4 + 0x1a;
          do {
            pbVar1 = pbVar3 + 0xe;
            pbVar3 = pbVar3 + 2;
            iVar17 = (int)*(short *)pbVar1 - (int)*(short *)pbVar3;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            sVar7 = sVar7 + (short)iVar17;
          } while (unaff_r4 + 0x20 != pbVar3);
          if (0x5db < sVar7) goto LAB_0c40fe18;
        }
        goto LAB_0c40fd76;
      }
LAB_0c40fe18:
      unaff_r4[0x44] = 0;
      unaff_r4[0x45] = 0;
    }
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[3] = 2;
    if (fVar20 == 2.4 || fVar20 < 2.4 != NAN(fVar20)) {
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c40fe5c;
    }
    else {
      unaff_r4[3] = 3;
      if (bVar5 != 0) {
        *(char *)((int)unaff_r5 + 0x17) = *(char *)((int)unaff_r5 + 0x17) + '\x01';
      }
      if (*(char *)((int)unaff_r5 + 0x17) != '\0') {
        cVar6 = *(char *)((int)unaff_r5 + 0x16);
        bVar16 = cVar6 == '\x01';
        if (bVar16) {
          cVar6 = '\0';
        }
        if (bVar16) {
          *(char *)((int)unaff_r5 + 0x16) = cVar6;
        }
      }
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
LAB_0c40fe5c:
        fVar20 = *(float *)(unaff_r4 + 0x5c);
        if (fVar20 != 2.4 && fVar20 < 2.4 == NAN(fVar20)) {
          iVar17 = unaff_r5[2];
          uVar4 = *(undefined4 *)(unaff_r4 + 0x7c);
          *(undefined4 *)(iVar17 + 0x38) = *(undefined4 *)(unaff_r4 + 0x78);
          *(undefined4 *)(iVar17 + 0x3c) = uVar4;
          *(undefined1 *)(unaff_r5 + 0x12) = 0;
          *(undefined1 *)(unaff_r5[2] + 4) = 2;
        }
      }
      else if ((char)unaff_r5[5] == '\x02') {
        *(undefined1 *)(unaff_r5 + 5) = 0;
      }
    }
  }
LAB_0c40fe6c:
  iVar17 = *unaff_r5;
  uVar8 = *(ushort *)(iVar17 + 0x2c);
  if ((short)uVar8 < 0) {
    uVar8 = -uVar8;
  }
  if (uVar8 < 200) {
    iVar18 = (int)*(short *)(iVar17 + 0x28);
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (0x9e < (iVar18 - 0x33fU & 0xffff)) goto LAB_0c40fea4;
    uVar8 = *(ushort *)(iVar17 + 0x2a);
    if ((short)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (499 < uVar8) goto LAB_0c40fea4;
  }
  else {
LAB_0c40fea4:
    *(undefined1 *)((int)unaff_r5 + 0x16) = 0;
  }
  if ((*(ushort *)(unaff_r4 + 4) < 0x49d4) || (*(uint *)(unaff_r4 + 0xc) < 0x49d4)) {
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c40ff1a:
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c41014a;
    unaff_r4[7] = 0;
    iVar17 = unaff_r5[2];
    if ((*(short *)(iVar17 + 0x240) != 0) || (*(char *)(iVar17 + 0x240) == '\x01'))
    goto LAB_0c41025c;
    *(undefined2 *)(iVar17 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764834,0x45);
  }
  else {
    if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7647cf,0x45);
      FUN_0c40ab24(unaff_r5[2]);
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
      *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x1a) = 1;
      FUN_0c40f7d8();
      goto LAB_0c40ff1a;
    }
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c41014a:
    if (unaff_r4[3] == 0) {
      bVar5 = unaff_r4[7];
      if (bVar5 != 0xff) {
        bVar5 = bVar5 + 1;
      }
    }
    else {
      bVar5 = 0;
    }
    unaff_r4[0x48] = 0;
    unaff_r4[0x49] = 0;
    unaff_r4[0x4a] = 0;
    unaff_r4[0x4b] = 0;
    unaff_r4[0x4c] = 0;
    unaff_r4[0x4d] = 0;
    unaff_r4[0x4e] = 0;
    unaff_r4[0x4f] = 0;
    unaff_r4[7] = bVar5;
    unaff_r4[0x40] = 0;
    unaff_r4[0x41] = 0;
    unaff_r4[0x42] = 0;
    unaff_r4[0x43] = 0;
    unaff_r4[0x44] = 0;
    unaff_r4[0x45] = 0;
    unaff_r4[8] = 0;
    iVar17 = unaff_r5[2];
    if ((((*(char *)((int)unaff_r5 + 0x1d) != '\0') || (*(char *)(iVar17 + 0x241) != '\x02')) ||
        (unaff_r4[2] == 0)) || (unaff_r4[3] == 0)) {
      if (((*(char *)(iVar17 + 0x241) == '\x01') && (0x18 < bVar5)) &&
         (*(char *)(iVar17 + 0x240) != '\x02')) {
        *(undefined2 *)(iVar17 + 0x240) = 0x202;
        func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x248),*(undefined4 *)(unaff_r5[2] + 0x24c),
                        1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764812,0x45);
        (*(code *)unaff_r5[0x15])(2);
        FUN_0c40ab24(unaff_r5[2]);
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
        unaff_r4[7] = 0;
      }
      goto LAB_0c41025c;
    }
    if (*(char *)(iVar17 + 0x240) == '\x01') goto LAB_0c41025c;
    *(undefined2 *)(iVar17 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x40),*(undefined4 *)(unaff_r5[2] + 0x44),1000,0);
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7647ea,0x45);
  }
  (*(code *)unaff_r5[0x15])(1);
LAB_0c41025c:
  *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x22);
  *(undefined2 *)(unaff_r4 + 0x20) = *(undefined2 *)(unaff_r4 + 0x26);
  *(undefined4 *)(unaff_r4 + 0x22) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r4 + 0x26) = *(undefined2 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000050;
  *(short *)(unaff_r4 + 0x2c) = in_stack_00000054;
  func_0x0c4349c0(unaff_r4 + 0x50,0,0xc);
  *unaff_r4 = 0;
  unaff_r4[0x5c] = 0;
  unaff_r4[0x5d] = 0;
  unaff_r4[0x5e] = 0;
  unaff_r4[0x5f] = 0;
  FUN_0c40a9fe(*(undefined4 *)(*unaff_r5 + 0x60),unaff_r4[3]);
  return 0;
}


