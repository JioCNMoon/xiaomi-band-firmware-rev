//  @ 0xc40fa58  (thumb)

undefined4 FUN_0c40fa58(float param_1)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  byte *unaff_r4;
  int *unaff_r5;
  short sVar12;
  short *psVar13;
  byte *pbVar14;
  uint uVar15;
  int unaff_r10;
  uint unaff_r11;
  short sVar16;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar17;
  float fVar18;
  float extraout_s14;
  uint uVar19;
  undefined8 unaff_d8;
  float unaff_s18;
  short *psStack00000040;
  undefined4 in_stack_00000050;
  short in_stack_00000054;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c3f0ab0(*(undefined4 *)(unaff_r4 + 0x80));
    func_0x0c3f0940(*(undefined4 *)(unaff_r4 + 0x84));
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c486028();
    func_0x0c18b3e0(4,0x2c76456c,0x2c7646fe,0x45);
    param_1 = 0.0;
  }
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  *(float *)(unaff_r4 + 0x5c) = *(float *)(unaff_r4 + 0x5c) + param_1;
  *(float *)(unaff_r4 + 0x50) = *(float *)(unaff_r4 + 0x50) + (float)((ulonglong)unaff_d8 >> 0x20);
  *(float *)(unaff_r4 + 0x54) = *(float *)(unaff_r4 + 0x54) + (float)unaff_d8;
  *unaff_r4 = *unaff_r4 + 1;
  iVar10 = *(int *)(unaff_r4 + 0x6c);
  *(float *)(unaff_r4 + 0x58) = *(float *)(unaff_r4 + 0x58) + unaff_s18;
  *(uint *)(unaff_r4 + 0x6c) = iVar10 + 1U;
  *(uint *)(unaff_r4 + 0x78) = unaff_r11;
  *(int *)(unaff_r4 + 0x7c) = unaff_r10;
  if (((iVar10 + 1U) % 30000 == 0) && (*(char *)((int)unaff_r5 + 0x19) != '\0')) {
    func_0x0c3f44bc(*(undefined4 *)(unaff_r5[2] + 0x230),199);
    func_0x0c18b3e0(2,0x2c76456c,0x2c764733,0x49);
  }
  if (*unaff_r4 < 10) {
    return 0;
  }
  iVar10 = unaff_r5[2];
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    iVar3 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = *(uint *)(iVar10 + 0x18) + 1;
    iVar3 = *(int *)(iVar10 + 0x1c) + (uint)(0xfffffffe < *(uint *)(iVar10 + 0x18));
  }
  *(int *)(iVar10 + 0x18) = iVar11;
  *(int *)(iVar10 + 0x1c) = iVar3;
  fVar18 = (float)*unaff_r4;
  sVar8 = (short)(int)((*(float *)(unaff_r4 + 0x50) / fVar18) * 100.0);
  uVar19 = (uint)((*(float *)(unaff_r4 + 0x58) / fVar18) * 100.0);
  sVar2 = (short)(int)((*(float *)(unaff_r4 + 0x54) / fVar18) * 100.0);
  in_stack_00000050 = CONCAT22(sVar2,sVar8);
  in_stack_00000054 = (short)uVar19;
  uVar19 = uVar19 & 0xffff;
  if (((uVar19 - 0x3b7 < 0x3b) || ((uVar19 + 0x3f1 & 0xffff) < 0x3b)) &&
     (((int)in_stack_00000054 - (int)*(short *)(unaff_r4 + 0x2c)) + 99U < 199)) {
    if (unaff_r4[6] != 0xff) {
      bVar6 = unaff_r4[6] + 1;
      goto LAB_0c40fc30;
    }
  }
  else {
    bVar6 = 0;
LAB_0c40fc30:
    unaff_r4[6] = bVar6;
  }
  sVar12 = 0;
  unaff_r4[1] = unaff_r4[2];
  bVar6 = unaff_r4[3];
  sVar16 = 0;
  unaff_r4[2] = bVar6;
  iVar10 = (int)(short)(sVar8 - sVar2);
  pbVar1 = unaff_r4 + 0x20;
  iVar3 = (int)(short)(sVar8 - in_stack_00000054);
  pbVar14 = unaff_r4 + 0x26;
  pbVar4 = pbVar1;
  psStack00000040 = (short *)&stack0x00000050;
  do {
    iVar11 = (int)*(short *)(pbVar4 + 8) - (int)*psStack00000040;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    sVar16 = (short)iVar11 + sVar16;
    pbVar4 = pbVar4 + 2;
    iVar11 = (int)*(short *)pbVar4 - (int)*psStack00000040;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    sVar12 = (short)iVar11 + sVar12;
    psStack00000040 = psStack00000040 + 1;
  } while (pbVar14 != pbVar4);
  if (((sVar16 < 0xf) && (sVar12 < 0xf)) &&
     ((sVar8 = *(short *)(unaff_r4 + 0x22) - *(short *)(unaff_r4 + 0x24),
      (iVar10 - sVar8) + 9U < 0x13 &&
      (sVar2 = *(short *)(unaff_r4 + 0x22) - *(short *)(unaff_r4 + 0x26),
      (iVar3 - sVar2) + 9U < 0x13)))) {
    *(int *)(unaff_r4 + 0x14) = unaff_r10;
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    *(uint *)(unaff_r4 + 0x10) = unaff_r11;
    *(short *)(unaff_r4 + 0x18) = sVar8;
    *(short *)(unaff_r4 + 0x1a) = sVar2;
  }
  else {
    uVar19 = (uint)(unaff_r11 < *(uint *)(unaff_r4 + 0x10));
    if (unaff_r10 - *(int *)(unaff_r4 + 0x14) != uVar19 ||
        (unaff_r10 - *(int *)(unaff_r4 + 0x14)) - uVar19 <
        (uint)(4000 < unaff_r11 - *(uint *)(unaff_r4 + 0x10))) {
      if ((((iVar10 - (uint)*(ushort *)(unaff_r4 + 0x18)) + 9 < 0x13) &&
          ((iVar3 - (uint)*(ushort *)(unaff_r4 + 0x1a)) + 9 < 0x13)) &&
         ((0 < (int)((uint)*(ushort *)(unaff_r4 + 0x18) * iVar10) &&
          (0 < (int)((uint)*(ushort *)(unaff_r4 + 0x1a) * iVar3))))) {
        iVar10 = *(int *)(unaff_r4 + 0xc) + 1;
      }
      else {
        iVar10 = 0;
      }
      *(int *)(unaff_r4 + 0xc) = iVar10;
    }
  }
  fVar18 = *(float *)(unaff_r4 + 0x5c);
  if (fVar18 == 1.2 || fVar18 < 1.2 != NAN(fVar18)) {
    sVar2 = 0;
    sVar8 = 0;
    psVar13 = (short *)&stack0x00000050;
    do {
      iVar10 = (int)*(short *)(pbVar1 + 8) - (int)*psVar13;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      sVar8 = (short)iVar10 + sVar8;
      pbVar1 = pbVar1 + 2;
      iVar10 = (int)*(short *)pbVar1 - (int)*psVar13;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      sVar2 = (short)iVar10 + sVar2;
      psVar13 = psVar13 + 1;
    } while (pbVar14 != pbVar1);
    uVar9 = *(ushort *)(unaff_r4 + 4);
    if ((sVar8 < 0x19) && (sVar2 < 0x19)) {
      bVar17 = uVar9 != 0xffff;
      if (bVar17) {
        uVar9 = uVar9 + 1;
      }
      if (bVar17) {
        *(ushort *)(unaff_r4 + 4) = uVar9;
      }
      unaff_r4[3] = 0;
      if (0xf < *(ushort *)(unaff_r4 + 4)) {
        if ((*(char *)((int)unaff_r5 + 0x19) == '\x01') && (unaff_r4[9] == 0)) {
          uVar19 = *(uint *)(unaff_r4 + 0x38);
          uVar15 = *(uint *)(unaff_r4 + 0x3c);
          iVar10 = unaff_r5[2];
          if (((*(char *)(iVar10 + 4) == '\x02') &&
              (unaff_r10 - uVar15 == (uint)(unaff_r11 < uVar19) &&
               (uint)(9999 < unaff_r11 - uVar19) <=
               (unaff_r10 - uVar15) - (uint)(unaff_r11 < uVar19))) ||
             (*(uint *)(iVar10 + 0x3c) <= uVar15 &&
              (uint)(uVar19 <= *(uint *)(iVar10 + 0x38)) <= *(uint *)(iVar10 + 0x3c) - uVar15)) {
            sVar8 = 0;
            pbVar4 = unaff_r4 + 0x2c;
            psVar13 = (short *)&stack0x00000050;
            do {
              pbVar4 = pbVar4 + 2;
              iVar3 = (int)*(short *)pbVar4 - (int)*psVar13;
              if (iVar3 < 0) {
                iVar3 = -iVar3;
              }
              sVar8 = (short)iVar3 + sVar8;
              psVar13 = psVar13 + 1;
            } while (unaff_r4 + 0x32 != pbVar4);
            if (((sVar8 < 300) && (-1 < *(short *)(unaff_r4 + 0x42))) && ((char)unaff_r5[5] == '\0')
               ) {
              func_0x0c486a24(*(undefined4 *)(iVar10 + 0x38),*(undefined4 *)(iVar10 + 0x3c),1000,0);
              func_0x0c486a24(uVar19,uVar15,1000,0);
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
      if (0x95 < uVar9) {
        FUN_0c409e0e();
      }
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[3] = 1;
    }
  }
  else {
    if (bVar6 == 0) {
      if (0x95 < *(ushort *)(unaff_r4 + 4)) {
        FUN_0c409e0e();
        fVar18 = extraout_s14;
      }
LAB_0c40fd76:
      if (299 < *(short *)(unaff_r4 + 0x44)) {
        *(uint *)(unaff_r4 + 0x48) = unaff_r11;
        *(int *)(unaff_r4 + 0x4c) = unaff_r10;
      }
    }
    else {
      sVar8 = 0;
      do {
        pbVar4 = pbVar1 + 8;
        pbVar1 = pbVar1 + 2;
        iVar10 = (int)*(short *)pbVar4 - (int)*(short *)pbVar1;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        sVar8 = sVar8 + (short)iVar10;
      } while (pbVar1 != pbVar14);
      if (sVar8 < 0x14a) {
        if (*(short *)(unaff_r4 + 0x42) < 0) {
          unaff_r4[0x42] = 0;
          unaff_r4[0x43] = 0;
        }
        sVar8 = *(short *)(unaff_r4 + 0x42) + 1;
        *(short *)(unaff_r4 + 0x42) = sVar8;
        if (*(short *)(unaff_r4 + 0x44) < sVar8) {
          *(short *)(unaff_r4 + 0x44) = sVar8;
        }
        goto LAB_0c40fd76;
      }
      if (0 < *(short *)(unaff_r4 + 0x42)) {
        unaff_r4[0x42] = 0;
        unaff_r4[0x43] = 0;
      }
      sVar8 = *(short *)(unaff_r4 + 0x42) + -1;
      *(short *)(unaff_r4 + 0x42) = sVar8;
      if (sVar8 + 4 < 0 == SCARRY4((int)sVar8,4)) {
        if (0 < *(short *)(unaff_r4 + 0x44)) {
          sVar8 = 0;
          pbVar4 = unaff_r4 + 0x1a;
          do {
            pbVar1 = pbVar4 + 0xe;
            pbVar4 = pbVar4 + 2;
            iVar10 = (int)*(short *)pbVar1 - (int)*(short *)pbVar4;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            sVar8 = sVar8 + (short)iVar10;
          } while (unaff_r4 + 0x20 != pbVar4);
          if (0x5db < sVar8) goto LAB_0c40fe18;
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
    if (fVar18 == 2.4 || fVar18 < 2.4 != NAN(fVar18)) {
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c40fe5c;
    }
    else {
      unaff_r4[3] = 3;
      if (bVar6 != 0) {
        *(char *)((int)unaff_r5 + 0x17) = *(char *)((int)unaff_r5 + 0x17) + '\x01';
      }
      if (*(char *)((int)unaff_r5 + 0x17) != '\0') {
        cVar7 = *(char *)((int)unaff_r5 + 0x16);
        bVar17 = cVar7 == '\x01';
        if (bVar17) {
          cVar7 = '\0';
        }
        if (bVar17) {
          *(char *)((int)unaff_r5 + 0x16) = cVar7;
        }
      }
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
LAB_0c40fe5c:
        fVar18 = *(float *)(unaff_r4 + 0x5c);
        if (fVar18 != 2.4 && fVar18 < 2.4 == NAN(fVar18)) {
          iVar10 = unaff_r5[2];
          uVar5 = *(undefined4 *)(unaff_r4 + 0x7c);
          *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(unaff_r4 + 0x78);
          *(undefined4 *)(iVar10 + 0x3c) = uVar5;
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
  iVar10 = *unaff_r5;
  uVar9 = *(ushort *)(iVar10 + 0x2c);
  if ((short)uVar9 < 0) {
    uVar9 = -uVar9;
  }
  if (uVar9 < 200) {
    iVar3 = (int)*(short *)(iVar10 + 0x28);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x9e < (iVar3 - 0x33fU & 0xffff)) goto LAB_0c40fea4;
    uVar9 = *(ushort *)(iVar10 + 0x2a);
    if ((short)uVar9 < 0) {
      uVar9 = -uVar9;
    }
    if (499 < uVar9) goto LAB_0c40fea4;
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
    iVar10 = unaff_r5[2];
    if ((*(short *)(iVar10 + 0x240) != 0) || (*(char *)(iVar10 + 0x240) == '\x01'))
    goto LAB_0c41025c;
    *(undefined2 *)(iVar10 + 0x240) = 0x101;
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
      bVar6 = unaff_r4[7];
      if (bVar6 != 0xff) {
        bVar6 = bVar6 + 1;
      }
    }
    else {
      bVar6 = 0;
    }
    unaff_r4[0x48] = 0;
    unaff_r4[0x49] = 0;
    unaff_r4[0x4a] = 0;
    unaff_r4[0x4b] = 0;
    unaff_r4[0x4c] = 0;
    unaff_r4[0x4d] = 0;
    unaff_r4[0x4e] = 0;
    unaff_r4[0x4f] = 0;
    unaff_r4[7] = bVar6;
    unaff_r4[0x40] = 0;
    unaff_r4[0x41] = 0;
    unaff_r4[0x42] = 0;
    unaff_r4[0x43] = 0;
    unaff_r4[0x44] = 0;
    unaff_r4[0x45] = 0;
    unaff_r4[8] = 0;
    iVar10 = unaff_r5[2];
    if ((((*(char *)((int)unaff_r5 + 0x1d) != '\0') || (*(char *)(iVar10 + 0x241) != '\x02')) ||
        (unaff_r4[2] == 0)) || (unaff_r4[3] == 0)) {
      if (((*(char *)(iVar10 + 0x241) == '\x01') && (0x18 < bVar6)) &&
         (*(char *)(iVar10 + 0x240) != '\x02')) {
        *(undefined2 *)(iVar10 + 0x240) = 0x202;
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
    if (*(char *)(iVar10 + 0x240) == '\x01') goto LAB_0c41025c;
    *(undefined2 *)(iVar10 + 0x240) = 0x101;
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


