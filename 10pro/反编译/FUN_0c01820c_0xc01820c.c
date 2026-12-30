// FUN_0c01820c @ 0xc01820c  (thumb)

void FUN_0c01820c(char *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  char cVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  short *psVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  short sVar35;
  int iVar36;
  bool bVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  int iStack_bc;
  int iStack_b4;
  char *pcStack_b0;
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  short asStack_48 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  short sStack_3c;
  short asStack_3a [4];
  undefined2 uStack_32;
  undefined2 uStack_30;
  short sStack_2e;
  int iStack_2c;
  
  cVar10 = param_1[0xb8];
  iVar27 = (int)cVar10;
  iVar36 = iVar27 + -2;
  iStack_2c = iRam2ccc0184;
  iVar34 = iVar27 + -3;
  sVar5 = *(short *)(param_1 + iVar36 * 0x28 + 0x166);
  iVar12 = iVar27 + -1;
  pcStack_b0 = (char *)(int)*(short *)(param_1 + iVar36 * 0x28 + 0x168);
  cVar26 = param_1[iVar12 * 0x28 + 0x160];
  sVar6 = *(short *)(param_1 + iVar36 * 0x28 + 0x16e);
  iVar33 = (int)*(short *)(param_1 + iVar34 * 0x28 + 0x16c);
  iStack_b4 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x16c);
  iVar28 = (int)param_1[iVar36 * 0x28 + 0x160];
  cVar17 = param_1[iVar12 * 0x28 + 0x162];
  iVar32 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x166);
  iVar19 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x16e);
  if (cVar26 != '\0') goto LAB_0c0184ae;
  if (*(int *)(param_1 + iVar12 * 0x28 + 0x178) <= *(int *)(param_1 + 0x308)) goto LAB_0c0184ae;
  iVar27 = iVar27 + -4;
  cVar26 = param_1[iVar27 * 0x28 + 0x160];
  iVar19 = (int)*(short *)(param_1 + iVar36 * 0x28 + 0x16c);
  iVar32 = (int)*(short *)(param_1 + iVar36 * 0x28 + 0x170);
  sVar7 = *(short *)(param_1 + iVar27 * 0x28 + 0x168);
  iVar23 = (int)*(short *)(param_1 + iVar27 * 0x28 + 0x170);
  cVar17 = param_1[iVar12 * 0x28 + 0x164];
  sVar8 = *(short *)(param_1 + iVar34 * 0x28 + 0x168);
  iStack_bc = (int)sVar8;
  iVar20 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x168);
  iStack_78 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x16a);
  iVar24 = (int)*(short *)(param_1 + iVar34 * 0x28 + 0x170);
  cVar1 = param_1[iVar34 * 0x28 + 0x160];
  cVar2 = param_1[iVar36 * 0x28 + 0x163];
  cVar3 = param_1[iVar36 * 0x28 + 0x164];
  iVar21 = *(int *)(param_1 + iVar12 * 0x28 + 0x174);
  iVar30 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x170);
  cVar4 = param_1[0xb9];
  if (*param_1 == '\0') {
    if (iVar28 == 0) {
      if ((cVar3 < 'L') && (cVar2 < 'G')) {
LAB_0c01835c:
        if (0xc < *(short *)(param_1 + 0x2f4)) goto LAB_0c018420;
        if (((cVar3 < 'G') && (cVar2 < 'B')) &&
           ((cVar2 < '3' ||
            ((param_1[iVar12 * 0x28 + 0x163] < '[' || (0x14 < (iVar32 - iVar30) + 10U))))))
        goto LAB_0c0185dc;
        if (cVar1 != '\x01') goto LAB_0c018420;
        if (8 < (iVar20 - (int)pcStack_b0) + 4U) goto LAB_0c0185dc;
        DailyHR(1,(int)*(short *)(param_1 + iVar36 * 0x28 + 0x16a),2,0,param_1);
        goto LAB_0c0183aa;
      }
      iVar13 = iStack_b4 - iVar33;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (0x33 < iVar13) {
        iVar13 = iVar19 - iVar33;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (0x33 < iVar13) goto LAB_0c01835c;
      }
      if ((cVar1 != '\x01') && ((-1 < iVar33 || (0x1a < iVar24)))) goto LAB_0c01835c;
      DailyHR(1,(int)*(short *)(param_1 + iVar36 * 0x28 + 0x16a),2,0,param_1);
LAB_0c018352:
      if (cVar1 != '\x01') goto LAB_0c01865e;
      goto LAB_0c0183aa;
    }
LAB_0c018420:
    if (((cVar1 == '\0') && ('Y' < cVar3)) &&
       (('Y' < cVar17 || ('^' < param_1[iVar12 * 0x28 + 0x163])))) {
      iVar12 = iStack_b4 - iVar33;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (0x33 < iVar12) {
        iVar12 = iVar19 - iVar33;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (0x33 < iVar12) goto LAB_0c0185dc;
      }
      if ((param_1[iVar27 * 0x28 + 0x164] < 'Z') && (param_1[iVar27 * 0x28 + 0x163] < 'Z'))
      goto LAB_0c0189b2;
      goto LAB_0c018476;
    }
LAB_0c0185dc:
    iVar12 = FUN_0c016f1e(param_1);
    if (0 < iVar12) {
      *(int *)(param_1 + 0x14c) = iVar21 + -5;
      DailyHR(1,0,1,1,param_1);
LAB_0c0185fc:
      if (iVar28 != 1) goto LAB_0c01847e;
      goto LAB_0c018352;
    }
    if (2 < *(int *)(param_1 + 0x38)) goto LAB_0c0185fc;
    if (iVar28 != 1) goto LAB_0c01847e;
    if (cVar1 != '\x01') goto LAB_0c01865e;
    if ((((int)cVar4 < (int)pcStack_b0) || (cVar4 < iVar20)) || (0x186 < iVar24 + iVar32 + iVar30))
    {
      iVar28 = (int)(char)(cVar10 + -1);
      iVar12 = iVar28 + -2;
      if ((((int)*(short *)(param_1 + iVar28 * 0x28 + 0x168) +
           (int)*(short *)(param_1 + (iVar28 + -1) * 0x28 + 0x168)) -
          (int)*(short *)(param_1 + iVar12 * 0x28 + 0x168)) + 5U < 0xb) {
        sVar9 = *(short *)(param_1 + iVar28 * 0x28 + 0x16c);
        if (((0x1a < (int)sVar9 - (int)*(short *)(param_1 + (iVar28 + -1) * 0x28 + 0x16c)) &&
            (sVar18 = *(short *)(param_1 + iVar12 * 0x28 + 0x16c),
            (int)*(short *)(param_1 + (iVar28 + -1) * 0x28 + 0x16c) < (int)sVar18)) &&
           (iVar27 = iVar28 + -3,
           *(int *)(param_1 + 0x14c) < *(int *)(param_1 + iVar27 * 0x28 + 0x174))) {
          FUN_0c002550(asStack_48,0,0x1c);
          iVar34 = 0;
          sVar11 = 0;
          sVar35 = 0;
          psVar31 = asStack_48;
          do {
            switch((char)iVar34) {
            case '\x01':
              asStack_48[1] = *(undefined2 *)(param_1 + iVar28 * 0x28 + 0x16e);
              asStack_3a[1] = *(undefined2 *)(param_1 + iVar12 * 0x28 + 0x16e);
              break;
            case '\x02':
              asStack_48[2] = *(undefined2 *)(param_1 + iVar12 * 0x28 + 0x16e);
              asStack_3a[2] = *(undefined2 *)(param_1 + iVar27 * 0x28 + 0x16e);
              break;
            case '\x03':
              asStack_48[3] =
                   (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar28 * 0x28 + 0x166) *
                               26.09582);
              asStack_3a[3] =
                   (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar12 * 0x28 + 0x166) *
                               26.09582);
              break;
            case '\x04':
              uStack_40 = (short)(int)((float)(longlong)
                                              (*(int *)(param_1 + iVar28 * 0x28 + 0x174) -
                                              *(int *)(param_1 + iVar12 * 0x28 + 0x178)) * 26.09582)
              ;
              uStack_32 = (short)(int)((float)(longlong)
                                              (*(int *)(param_1 + iVar12 * 0x28 + 0x174) -
                                              *(int *)(param_1 + iVar27 * 0x28 + 0x178)) * 26.09582)
              ;
              break;
            case '\x05':
              uStack_3e = *(undefined2 *)(param_1 + iVar28 * 0x28 + 0x170);
              uStack_30 = *(undefined2 *)(param_1 + iVar12 * 0x28 + 0x170);
              break;
            case '\x06':
              sStack_3c = sVar9 - *(short *)(param_1 + iVar12 * 0x28 + 0x16e);
              sStack_2e = sVar18 - *(short *)(param_1 + iVar27 * 0x28 + 0x16e);
              break;
            default:
              asStack_3a[0] = sVar18;
              asStack_48[0] = sVar9;
            }
            iVar34 = iVar34 + 1;
            sVar35 = *psVar31 + sVar35;
            sVar11 = psVar31[7] + sVar11;
            psVar31 = psVar31 + 1;
          } while (iVar34 != 7);
          iVar28 = 0;
          iVar12 = 0;
          iVar27 = 0;
          cVar10 = '\0';
          psVar31 = asStack_48;
          do {
            cVar10 = cVar10 + '\x01';
            sVar9 = *psVar31 - sVar35 / 7;
            sVar18 = psVar31[7] - sVar11 / 7;
            iVar27 = (int)sVar9 * (int)sVar9 + iVar27;
            iVar28 = (int)sVar18 * (int)sVar9 + iVar28;
            iVar12 = (int)sVar18 * (int)sVar18 + iVar12;
            psVar31 = psVar31 + 1;
          } while (cVar10 != '\a');
          uVar39 = func_0x0c02939c(iVar28);
          uVar16 = func_0x0c029564((float)(longlong)iVar27 * (float)(longlong)iVar12);
          uVar38 = func_0x0c0294b4(uVar16);
          if (cVar17 < '_') {
            cVar17 = '_';
          }
          uVar38 = func_0x0c02943c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                                   (int)((ulonglong)uVar38 >> 0x20));
          func_0x0c02955c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x40590000);
          cVar10 = func_0x0c02938c();
          if (cVar17 < cVar10) goto LAB_0c0187b8;
        }
      }
      goto LAB_0c0183aa;
    }
  }
  else {
    if ((*param_1 != '\x01') || ('\0' < cVar1)) goto LAB_0c0185fc;
    if (cVar26 != '\x01') goto LAB_0c0189b2;
    if (iVar24 < 0x27) goto LAB_0c0189b2;
    if (param_1[iVar34 * 0x28 + 0x161] < '\x01') goto LAB_0c0189b2;
    if (iStack_bc < 0x13) goto LAB_0c0189b2;
    if (*(short *)(param_1 + 0x2f4) < 0x15) goto LAB_0c0189b2;
    if (iVar30 == iVar32 * 2 || iVar30 + iVar32 * -2 < 0 != SBORROW4(iVar30,iVar32 * 2))
    goto LAB_0c0189b2;
LAB_0c018476:
    DailyHR(1,(int)*(short *)(param_1 + iVar34 * 0x28 + 0x16a),3,0,param_1);
    if (iVar28 != 1) goto LAB_0c01847e;
LAB_0c0183aa:
    if ((0x5db < *(int *)(param_1 + 0x74)) && (0x5db < *(int *)(param_1 + 0x70))) goto LAB_0c01865e;
    if (0x5db < *(int *)(param_1 + 0x78)) goto LAB_0c01865e;
    if (iStack_b4 <= iVar19) goto LAB_0c01865e;
    if (iVar19 <= iVar33) goto LAB_0c01865e;
    if (iVar32 <= iVar24) goto LAB_0c01865e;
    if (iVar23 == iVar24 * 2 || iVar23 + iVar24 * -2 < 0 != SBORROW4(iVar23,iVar24 * 2))
    goto LAB_0c01865e;
    if (cVar26 != '\x01') {
      iStack_bc = (int)(short)(sVar8 + sVar7);
    }
    if (iStack_bc < (int)pcStack_b0 * 2 + -4) goto LAB_0c01865e;
    if (iStack_bc <= iVar20 + 5) goto LAB_0c01865e;
  }
LAB_0c0187b8:
  iVar28 = -1;
  *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
  iVar12 = (int)param_1[0x318];
  bVar37 = iVar12 == 1;
  if (bVar37) {
    iVar12 = *(int *)(param_1 + 0x324) + -1;
  }
  if (bVar37) {
    *(int *)(param_1 + 0x324) = iVar12;
  }
  param_1[(param_1[0xb8] + -2) * 0x28 + 0x160] = -1;
LAB_0c01847e:
  do {
    DailyHR(1,iStack_78,1,0,param_1);
    iVar12 = param_1[0xb8] + -1;
    iStack_b4 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x16c);
    cVar26 = param_1[iVar12 * 0x28 + 0x160];
    cVar17 = param_1[iVar12 * 0x28 + 0x162];
    iVar32 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x166);
    iVar19 = (int)*(short *)(param_1 + iVar12 * 0x28 + 0x16e);
LAB_0c0184ae:
    if (((((((short)((short)pcStack_b0 + sVar5) - iVar32) + 5U < 0xb) && (-1 < iVar28)) &&
         (cVar26 == '\x01')) && (('\0' < cVar17 && ((sVar6 - iVar19) + 0x1aU < 0x35)))) &&
       ((iVar33 - iStack_b4) + 0x1aU < 0x35)) {
      iVar27 = (int)(char)(param_1[0xb8] + -1);
      uStack_70 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x160);
      uStack_6c = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x164);
      uStack_68 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x168);
      uVar14 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x170);
      uVar25 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x17c);
      uVar15 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x180);
      uVar22 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x184);
      sVar7 = *(short *)(param_1 + iVar27 * 0x28 + 0x16a);
      sVar8 = *(short *)(param_1 + iVar27 * 0x28 + 0x16c);
      iVar28 = 0;
      iVar19 = *(int *)(param_1 + iVar27 * 0x28 + 0x174);
      iVar33 = 0x23;
      sVar9 = *(short *)(param_1 + iVar27 * 0x28 + 0x166);
      iVar32 = (int)sVar9;
      pcStack_b0 = param_1 + iVar27 * 0x28 + 0x160;
      cVar10 = param_1[iVar27 * 0x28 + 0x162];
      sVar18 = *(short *)(param_1 + iVar27 * 0x28 + 0x16e);
      uVar16 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x16c);
      uVar29 = *(uint *)(param_1 + iVar27 * 0x28 + 0x178);
      iVar12 = 1;
      if (0x23 < iVar32) {
        iVar12 = iVar32 + -0x22;
      }
      if (0x23 < iVar32) {
        iVar12 = (int)(char)iVar12;
      }
      for (; iVar12 < iVar32; iVar12 = (int)(char)((char)iVar12 + '\x01')) {
        iVar34 = iVar19 + iVar12;
        iVar36 = iVar34 % 0x23;
        cVar26 = (char)iVar36;
        if (iVar36 < 1) {
          cVar17 = cVar26 + '\"';
LAB_0c018584:
          iVar20 = (int)cVar17;
          iVar21 = (int)(char)(cVar26 + '\x01');
        }
        else {
          if (iVar36 != 0x22) {
            cVar17 = cVar26 + -1;
            goto LAB_0c018584;
          }
          iVar20 = 0x21;
          iVar21 = 0;
        }
        sVar11 = (short)iVar12;
        if (iVar28 == 0) {
          sVar35 = *(short *)(param_1 + iVar36 * 2 + 0xc0);
          if ((*(short *)(param_1 + iVar20 * 2 + 0xc0) < sVar35) ||
             (*(short *)(param_1 + iVar21 * 2 + 0xc0) <= sVar35)) {
LAB_0c018932:
            iVar28 = 0;
          }
          else {
            cVar10 = '\0';
            *(short *)(param_1 + iVar27 * 0x28 + 0x16e) = sVar35;
            *(short *)(param_1 + iVar27 * 0x28 + 0x16a) = (sVar7 - sVar9) + sVar11;
            *(int *)(param_1 + iVar27 * 0x28 + 0x178) = iVar34;
            *(short *)(param_1 + iVar27 * 0x28 + 0x166) = sVar11;
            *(short *)(param_1 + iVar27 * 0x28 + 0x170) = sVar8 - sVar35;
            iVar28 = iVar34;
          }
        }
        else if (0 < iVar28) {
          if ((*(short *)(param_1 + iVar20 * 2 + 0xc0) <= *(short *)(param_1 + iVar36 * 2 + 0xc0))
             && (*(short *)(param_1 + iVar21 * 2 + 0xc0) < *(short *)(param_1 + iVar36 * 2 + 0xc0)))
          {
            if ((iVar12 < 6) || (iVar32 - iVar12 < 6)) {
              uStack_68 = CONCAT22(sVar7,(undefined2)uStack_68);
              uStack_70._0_3_ = CONCAT12(cVar10,(undefined2)uStack_70);
              uStack_6c = CONCAT22(sVar9,(undefined2)uStack_6c);
              *(undefined4 *)pcStack_b0 = uStack_70;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x164) = uStack_6c;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x168) = uStack_68;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x16c) = uVar16;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x170) = uVar14;
              *(int *)(param_1 + iVar27 * 0x28 + 0x174) = iVar19;
              *(uint *)(param_1 + iVar27 * 0x28 + 0x178) = uVar29;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x17c) = uVar25;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x180) = uVar15;
              *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x184) = uVar22;
              goto LAB_0c018932;
            }
            FUN_0c016e8c(param_1 + 0xb8);
            cVar26 = param_1[0xb8] + -1;
            sVar7 = *(short *)(param_1 + iVar36 * 2 + 0xc0);
            *(uint *)(param_1 + cVar26 * 0x28 + 0x178) = uVar29;
            *(int *)(param_1 + cVar26 * 0x28 + 0x174) = iVar34;
            iVar28 = (uVar29 & 0xffff) - iVar28;
            cVar10 = param_1[cVar26 * 0x28 + 0x162];
            *(short *)(param_1 + cVar26 * 0x28 + 0x16c) = sVar7;
            param_1[cVar26 * 0x28 + 0x162] = cVar10 + -1;
            *(short *)(param_1 + cVar26 * 0x28 + 0x170) = sVar7 - sVar18;
            *(short *)(param_1 + cVar26 * 0x28 + 0x168) = sVar11;
            *(short *)(param_1 + cVar26 * 0x28 + 0x16e) = sVar18;
            *(short *)(param_1 + cVar26 * 0x28 + 0x16a) = (short)iVar28;
            *(short *)(param_1 + cVar26 * 0x28 + 0x166) = (short)uVar29 - (short)iVar34;
            param_1[cVar26 * 0x28 + 0x160] = '\x01';
            DailyHR(1,0,1,1,param_1);
            break;
          }
        }
      }
    }
    if (iRam2ccc0184 == iStack_2c) {
      return;
    }
    func_0x0c0294f4();
LAB_0c0189b2:
    if (iVar28 == 1) {
LAB_0c01865e:
      iVar28 = 1;
    }
  } while( true );
}


