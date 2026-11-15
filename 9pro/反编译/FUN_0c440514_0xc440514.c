//  @ 0xc440514  (thumb)

void FUN_0c440514(char *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  char cVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  char cVar26;
  int iVar27;
  undefined4 uVar28;
  char cVar29;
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
  int iStack_9c;
  int iStack_94;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  cVar1 = param_1[0xb8];
  iVar27 = (int)cVar1;
  iVar36 = iVar27 + -2;
  iVar34 = iVar27 + -3;
  sVar6 = *(short *)(param_1 + iVar36 * 0x28 + 0x166);
  iVar16 = iVar27 + -1;
  sVar7 = *(short *)(param_1 + iVar36 * 0x28 + 0x168);
  iVar23 = (int)sVar7;
  cVar26 = param_1[iVar16 * 0x28 + 0x160];
  sVar8 = *(short *)(param_1 + iVar36 * 0x28 + 0x16e);
  iVar33 = (int)*(short *)(param_1 + iVar34 * 0x28 + 0x16c);
  iStack_94 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x16c);
  cVar14 = param_1[iVar36 * 0x28 + 0x160];
  cVar29 = param_1[iVar16 * 0x28 + 0x162];
  iVar32 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x166);
  iVar19 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x16e);
  if ((cVar26 != '\0') || (*(int *)(param_1 + iVar16 * 0x28 + 0x178) <= *(int *)(param_1 + 0x308)))
  goto LAB_0c4407b0;
  iVar27 = iVar27 + -4;
  cVar26 = param_1[iVar27 * 0x28 + 0x160];
  iVar19 = (int)*(short *)(param_1 + iVar36 * 0x28 + 0x16c);
  iVar32 = (int)*(short *)(param_1 + iVar36 * 0x28 + 0x170);
  sVar9 = *(short *)(param_1 + iVar27 * 0x28 + 0x168);
  iVar24 = (int)*(short *)(param_1 + iVar27 * 0x28 + 0x170);
  cVar29 = param_1[iVar16 * 0x28 + 0x164];
  sVar10 = *(short *)(param_1 + iVar34 * 0x28 + 0x168);
  iStack_9c = (int)sVar10;
  iVar20 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x168);
  sVar11 = *(short *)(param_1 + iVar16 * 0x28 + 0x16a);
  iVar25 = (int)*(short *)(param_1 + iVar34 * 0x28 + 0x170);
  cVar2 = param_1[iVar34 * 0x28 + 0x160];
  iVar30 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x170);
  cVar3 = param_1[iVar36 * 0x28 + 0x163];
  cVar4 = param_1[iVar36 * 0x28 + 0x164];
  iVar21 = *(int *)(param_1 + iVar16 * 0x28 + 0x174);
  cVar5 = param_1[0xb9];
  if (*param_1 == '\0') {
    if (cVar14 == '\0') {
      if ((cVar4 < 'L') && (cVar3 < 'G')) {
LAB_0c440662:
        if (0xc < *(short *)(param_1 + 0x2f4)) goto LAB_0c44071e;
        if (((cVar4 < 'G') && (cVar3 < 'B')) &&
           ((cVar3 < '3' ||
            ((param_1[iVar16 * 0x28 + 0x163] < '[' || (0x14 < (iVar32 - iVar30) + 10U))))))
        goto LAB_0c4408e2;
        if (cVar2 != '\x01') goto LAB_0c44071e;
        if (8 < (iVar20 - iVar23) + 4U) goto LAB_0c4408e2;
        FUN_0c4404b8(1,(int)*(short *)(param_1 + iVar36 * 0x28 + 0x16a),2,0,param_1);
        goto LAB_0c4406b0;
      }
      iVar17 = iStack_94 - iVar33;
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if (0x33 < iVar17) {
        iVar17 = iVar19 - iVar33;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        if (0x33 < iVar17) goto LAB_0c440662;
      }
      if ((cVar2 != '\x01') && ((-1 < iVar33 || (0x1a < iVar25)))) goto LAB_0c440662;
      FUN_0c4404b8(1,(int)*(short *)(param_1 + iVar36 * 0x28 + 0x16a),2,0,param_1);
LAB_0c440658:
      if (cVar2 == '\x01') {
LAB_0c4406b0:
        if (((((*(int *)(param_1 + 0x74) < 0x5dc) || (*(int *)(param_1 + 0x70) < 0x5dc)) &&
             (*(int *)(param_1 + 0x78) < 0x5dc)) && ((iVar19 < iStack_94 && (iVar33 < iVar19)))) &&
           ((iVar25 < iVar32 &&
            (iVar24 != iVar25 * 2 && iVar24 + iVar25 * -2 < 0 == SBORROW4(iVar24,iVar25 * 2))))) {
          if (cVar26 != '\x01') {
            iStack_9c = (int)(short)(sVar10 + sVar9);
          }
          if ((iVar23 * 2 + -4 <= iStack_9c) && (iVar20 + 5 < iStack_9c)) goto LAB_0c440988;
        }
      }
      goto LAB_0c440966;
    }
LAB_0c44071e:
    if (((cVar2 == '\0') && ('Y' < cVar4)) &&
       (('Y' < cVar29 || ('^' < param_1[iVar16 * 0x28 + 0x163])))) {
      iVar16 = iStack_94 - iVar33;
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (0x33 < iVar16) {
        iVar16 = iVar19 - iVar33;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (0x33 < iVar16) goto LAB_0c4408e2;
      }
      if ((param_1[iVar27 * 0x28 + 0x164] < 'Z') && (param_1[iVar27 * 0x28 + 0x163] < 'Z'))
      goto LAB_0c440c96;
LAB_0c440776:
      FUN_0c4404b8(1,(int)*(short *)(param_1 + iVar34 * 0x28 + 0x16a),3,0,param_1);
      if (cVar14 == '\x01') goto LAB_0c4406b0;
    }
    else {
LAB_0c4408e2:
      iVar16 = func_0x0c3f3b54(param_1);
      if (iVar16 < 1) {
        if (2 < *(int *)(param_1 + 0x38)) goto LAB_0c440902;
        if (cVar14 != '\x01') goto LAB_0c44077e;
        if (cVar2 != '\x01') goto LAB_0c440966;
        if (((cVar5 < iVar23) || ((short)cVar5 < iVar20)) || (0x186 < iVar25 + iVar32 + iVar30)) {
          iVar16 = (int)(char)(cVar1 + -1);
          iVar27 = iVar16 + -2;
          if ((((int)*(short *)(param_1 + iVar16 * 0x28 + 0x168) +
               (int)*(short *)(param_1 + (iVar16 + -1) * 0x28 + 0x168)) -
              (int)*(short *)(param_1 + iVar27 * 0x28 + 0x168)) + 5U < 0xb) {
            sVar12 = *(short *)(param_1 + iVar16 * 0x28 + 0x16c);
            if (((0x1a < (int)sVar12 - (int)*(short *)(param_1 + (iVar16 + -1) * 0x28 + 0x16c)) &&
                (sVar13 = *(short *)(param_1 + iVar27 * 0x28 + 0x16c),
                (int)*(short *)(param_1 + (iVar16 + -1) * 0x28 + 0x16c) < (int)sVar13)) &&
               (iVar34 = iVar16 + -3,
               *(int *)(param_1 + 0x14c) < *(int *)(param_1 + iVar34 * 0x28 + 0x174))) {
              func_0x0c4349c0(&uStack_58,0,0x1c);
              iVar36 = 0;
              sVar15 = 0;
              sVar35 = 0;
              psVar31 = (short *)&uStack_58;
              do {
                switch((char)iVar36) {
                case '\x01':
                  uStack_58 = CONCAT22(*(undefined2 *)(param_1 + iVar16 * 0x28 + 0x16e),
                                       (short)uStack_58);
                  sVar22 = *(short *)(param_1 + iVar27 * 0x28 + 0x16e);
                  break;
                case '\x02':
                  uStack_54 = CONCAT22(uStack_54._2_2_,
                                       *(undefined2 *)(param_1 + iVar27 * 0x28 + 0x16e));
                  sVar22 = *(short *)(param_1 + iVar34 * 0x28 + 0x16e);
                  break;
                case '\x03':
                  uStack_54 = CONCAT22((short)(int)((float)(longlong)
                                                           (int)*(short *)(param_1 +
                                                                          iVar16 * 0x28 + 0x166) *
                                                   26.09582),(undefined2)uStack_54);
                  iVar21 = (int)*(short *)(param_1 + iVar27 * 0x28 + 0x166);
                  goto code_r0x0c440b38;
                case '\x04':
                  uStack_50 = CONCAT22(uStack_50._2_2_,
                                       (short)(int)((float)(longlong)
                                                           (*(int *)(param_1 + iVar16 * 0x28 + 0x174
                                                                    ) -
                                                           *(int *)(param_1 + iVar27 * 0x28 + 0x178)
                                                           ) * 26.09582));
                  iVar21 = *(int *)(param_1 + iVar27 * 0x28 + 0x174) -
                           *(int *)(param_1 + iVar34 * 0x28 + 0x178);
code_r0x0c440b38:
                  sVar22 = (short)(int)((float)(longlong)iVar21 * 26.09582);
                  break;
                case '\x05':
                  uStack_50 = CONCAT22(*(undefined2 *)(param_1 + iVar16 * 0x28 + 0x170),
                                       (undefined2)uStack_50);
                  sVar22 = *(short *)(param_1 + iVar27 * 0x28 + 0x170);
                  break;
                case '\x06':
                  uStack_4c = CONCAT22(uStack_4c._2_2_,
                                       sVar12 - *(short *)(param_1 + iVar27 * 0x28 + 0x16e));
                  sVar22 = sVar13 - *(short *)(param_1 + iVar34 * 0x28 + 0x16e);
                  break;
                default:
                  *psVar31 = sVar12;
                  sVar22 = sVar13;
                }
                iVar36 = iVar36 + 1;
                psVar31[7] = sVar22;
                sVar35 = *psVar31 + sVar35;
                sVar15 = sVar22 + sVar15;
                psVar31 = psVar31 + 1;
              } while (iVar36 != 7);
              iVar34 = 0;
              iVar27 = 0;
              iVar16 = 0;
              cVar14 = '\0';
              psVar31 = (short *)&uStack_58;
              do {
                cVar14 = cVar14 + '\x01';
                sVar13 = *psVar31 - sVar35 / 7;
                sVar12 = psVar31[7] - sVar15 / 7;
                iVar16 = (int)sVar13 * (int)sVar13 + iVar16;
                iVar34 = (int)sVar12 * (int)sVar13 + iVar34;
                iVar27 = (int)sVar12 * (int)sVar12 + iVar27;
                psVar31 = psVar31 + 1;
              } while (cVar14 != '\a');
              uVar18 = func_0x0c486028((float)(longlong)iVar16 * (float)(longlong)iVar27);
              uVar38 = func_0x0c489214(uVar18);
              if (cVar29 < '_') {
                cVar29 = '_';
              }
              uVar39 = func_0x0c486004(iVar34);
              uVar38 = func_0x0c48632c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar38,
                                       (int)((ulonglong)uVar38 >> 0x20));
              func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x40590000);
              cVar14 = func_0x0c486638();
              if (cVar29 < cVar14) goto LAB_0c440988;
            }
          }
          goto LAB_0c4406b0;
        }
LAB_0c440988:
        cVar14 = -1;
        *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
        iVar16 = (int)param_1[0x318];
        bVar37 = iVar16 == 1;
        if (bVar37) {
          iVar16 = *(int *)(param_1 + 0x324) + -1;
        }
        if (bVar37) {
          *(int *)(param_1 + 0x324) = iVar16;
        }
        param_1[(param_1[0xb8] + -2) * 0x28 + 0x160] = -1;
      }
      else {
        *(int *)(param_1 + 0x14c) = iVar21 + -5;
        FUN_0c4404b8(1,0,1,1,param_1);
LAB_0c440902:
        if (cVar14 == '\x01') goto LAB_0c440658;
      }
    }
  }
  else {
    if ((*param_1 != '\x01') || ('\0' < cVar2)) goto LAB_0c440902;
    if ((cVar26 == '\x01') &&
       ((((0x26 < iVar25 && ('\0' < param_1[iVar34 * 0x28 + 0x161])) && (0x12 < iStack_9c)) &&
        ((0x14 < *(short *)(param_1 + 0x2f4) &&
         (iVar30 != iVar32 * 2 && iVar30 + iVar32 * -2 < 0 == SBORROW4(iVar30,iVar32 * 2)))))))
    goto LAB_0c440776;
LAB_0c440c96:
    if (cVar14 != '\x01') goto LAB_0c44077e;
LAB_0c440966:
    cVar14 = '\x01';
  }
LAB_0c44077e:
  FUN_0c4404b8(1,(int)sVar11,1,0,param_1);
  iVar16 = param_1[0xb8] + -1;
  iStack_94 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x16c);
  cVar26 = param_1[iVar16 * 0x28 + 0x160];
  cVar29 = param_1[iVar16 * 0x28 + 0x162];
  iVar32 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x166);
  iVar19 = (int)*(short *)(param_1 + iVar16 * 0x28 + 0x16e);
LAB_0c4407b0:
  if (((((((short)(sVar7 + sVar6) - iVar32) + 5U < 0xb) && (-1 < cVar14)) && (cVar26 == '\x01')) &&
      (('\0' < cVar29 && ((sVar8 - iVar19) + 0x1aU < 0x35)))) &&
     ((iVar33 - iStack_94) + 0x1aU < 0x35)) {
    iVar27 = (int)(char)(param_1[0xb8] + -1);
    uStack_58 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x160);
    uStack_54 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x164);
    uStack_50 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x168);
    uStack_4c = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x16c);
    uStack_48 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x170);
    iStack_44 = *(int *)(param_1 + iVar27 * 0x28 + 0x174);
    uStack_40 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x178);
    uStack_3c = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x17c);
    uStack_38 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x180);
    uStack_34 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x184);
    sVar6 = *(short *)(param_1 + iVar27 * 0x28 + 0x16a);
    iVar19 = 0;
    sVar7 = *(short *)(param_1 + iVar27 * 0x28 + 0x16c);
    iVar23 = *(int *)(param_1 + iVar27 * 0x28 + 0x174);
    sVar8 = *(short *)(param_1 + iVar27 * 0x28 + 0x166);
    iVar32 = (int)sVar8;
    cVar14 = param_1[iVar27 * 0x28 + 0x162];
    sVar9 = *(short *)(param_1 + iVar27 * 0x28 + 0x16e);
    uVar18 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x16c);
    uVar28 = *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x178);
    iVar16 = 1;
    if (0x23 < iVar32) {
      iVar16 = iVar32 + -0x22;
    }
    if (0x23 < iVar32) {
      iVar16 = (int)(char)iVar16;
    }
    for (; sVar10 = (short)iVar16, iVar16 < iVar32; iVar16 = (int)(char)((char)iVar16 + '\x01')) {
      iVar34 = iVar23 + iVar16;
      iVar33 = iVar34 % 0x23;
      cVar1 = (char)iVar33;
      if (iVar33 < 1) {
        iVar36 = (int)(char)(cVar1 + '\"');
LAB_0c44088e:
        iVar20 = (int)(char)(cVar1 + '\x01');
      }
      else {
        iVar36 = (int)(char)(cVar1 + -1);
        if (iVar33 != 0x22) goto LAB_0c44088e;
        iVar20 = 0;
      }
      if (iVar19 == 0) {
        sVar11 = *(short *)(param_1 + iVar33 * 2 + 0xc0);
        if ((sVar11 <= *(short *)(param_1 + iVar36 * 2 + 0xc0)) &&
           (sVar11 < *(short *)(param_1 + iVar20 * 2 + 0xc0))) {
          cVar14 = '\0';
          *(short *)(param_1 + iVar27 * 0x28 + 0x166) = sVar10;
          *(short *)(param_1 + iVar27 * 0x28 + 0x16e) = sVar11;
          *(int *)(param_1 + iVar27 * 0x28 + 0x178) = iVar34;
          *(short *)(param_1 + iVar27 * 0x28 + 0x16a) = (sVar6 - sVar8) + sVar10;
          *(short *)(param_1 + iVar27 * 0x28 + 0x170) = sVar7 - sVar11;
          iVar19 = iVar34;
        }
      }
      else if (((0 < iVar19) &&
               (*(short *)(param_1 + iVar36 * 2 + 0xc0) <= *(short *)(param_1 + iVar33 * 2 + 0xc0)))
              && (*(short *)(param_1 + iVar20 * 2 + 0xc0) < *(short *)(param_1 + iVar33 * 2 + 0xc0))
              ) {
        if ((5 < iVar16) && (5 < iVar32 - iVar16)) {
          func_0x0c3f3afc(param_1 + 0xb8);
          cVar1 = param_1[0xb8] + -1;
          sVar6 = *(short *)(param_1 + iVar33 * 2 + 0xc0);
          *(short *)(param_1 + cVar1 * 0x28 + 0x168) = sVar10;
          cVar14 = param_1[cVar1 * 0x28 + 0x162];
          *(undefined4 *)(param_1 + cVar1 * 0x28 + 0x178) = uVar28;
          param_1[cVar1 * 0x28 + 0x162] = cVar14 + -1;
          *(short *)(param_1 + cVar1 * 0x28 + 0x16c) = sVar6;
          *(short *)(param_1 + cVar1 * 0x28 + 0x170) = sVar6 - sVar9;
          *(int *)(param_1 + cVar1 * 0x28 + 0x174) = iVar34;
          *(short *)(param_1 + cVar1 * 0x28 + 0x16e) = sVar9;
          *(short *)(param_1 + cVar1 * 0x28 + 0x16a) = (short)uVar28 - (short)iVar19;
          *(short *)(param_1 + cVar1 * 0x28 + 0x166) = (short)uVar28 - (short)iVar34;
          param_1[cVar1 * 0x28 + 0x160] = '\x01';
          FUN_0c4404b8(1,0,1,1,param_1);
          return;
        }
        uStack_50 = CONCAT22(sVar6,(undefined2)uStack_50);
        uStack_58._0_3_ = CONCAT12(cVar14,(short)uStack_58);
        uStack_54 = CONCAT22(sVar8,(undefined2)uStack_54);
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x160) = uStack_58;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x164) = uStack_54;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x168) = uStack_50;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x16c) = uVar18;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x170) = uStack_48;
        *(int *)(param_1 + iVar27 * 0x28 + 0x174) = iVar23;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x178) = uVar28;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x17c) = uStack_3c;
        iVar19 = 0;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x180) = uStack_38;
        *(undefined4 *)(param_1 + iVar27 * 0x28 + 0x184) = uStack_34;
        uStack_4c = uVar18;
        iStack_44 = iVar23;
        uStack_40 = uVar28;
      }
    }
  }
  return;
}


