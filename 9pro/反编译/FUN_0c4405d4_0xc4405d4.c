//  @ 0xc4405d4  (thumb)

void FUN_0c4405d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  char *unaff_r4;
  char unaff_r5;
  char unaff_r6;
  int iVar15;
  int unaff_r7;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  short *psVar19;
  int unaff_r11;
  int iVar20;
  int in_r12;
  int iVar21;
  short sVar22;
  int in_lr;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int in_stack_0000000c;
  int iStack00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  undefined4 uStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  short in_stack_00000044;
  int in_stack_00000048;
  int iStack0000004c;
  short sStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000056;
  undefined2 uStack00000058;
  undefined2 uStack0000005a;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  iStack00000010 = (int)*(short *)(in_r12 + 0x170);
  cVar7 = *(char *)(in_r12 + 0x160);
  iVar18 = (int)*(short *)(param_1 + 0x170);
  cVar1 = *(char *)(in_lr + 0x163);
  cVar2 = *(char *)(in_lr + 0x164);
  iStack0000004c = *(int *)(param_1 + 0x174);
  cVar3 = unaff_r4[0xb9];
  uStack00000038 = param_3;
  if (*unaff_r4 == '\0') {
    if (unaff_r7 != 0) {
LAB_0c44071e:
      if (((cVar7 == '\0') && ('Y' < cVar2)) &&
         ((0x59 < in_stack_00000030 || ('^' < *(char *)(param_1 + 0x163))))) {
        iVar9 = in_stack_00000014 - unaff_r11;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (0x33 < iVar9) {
          iVar9 = in_stack_0000001c - unaff_r11;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (0x33 < iVar9) goto LAB_0c4408e2;
        }
        if ((in_stack_00000034 < 0x5a) && (in_stack_00000028 < 0x5a)) goto LAB_0c440c96;
LAB_0c440776:
        FUN_0c4404b8(1);
        if (unaff_r7 != 1) goto LAB_0c44077e;
        goto LAB_0c4406b0;
      }
LAB_0c4408e2:
      iVar9 = func_0x0c3f3b54();
      if (0 < iVar9) {
        *(int *)(unaff_r4 + 0x14c) = iStack0000004c + -5;
        FUN_0c4404b8(1,0,1);
LAB_0c440902:
        if (unaff_r7 != 1) goto LAB_0c44077e;
        goto LAB_0c440658;
      }
      if (2 < *(int *)(unaff_r4 + 0x38)) goto LAB_0c440902;
      if (unaff_r7 != 1) goto LAB_0c44077e;
      if (cVar7 != '\x01') goto LAB_0c440966;
      if (((cVar3 < in_stack_00000018) || ((short)cVar3 < in_stack_00000024)) ||
         (0x186 < iStack00000010 + in_stack_00000020 + iVar18)) {
        iVar18 = (int)(char)(unaff_r6 + -1);
        iVar9 = iVar18 + -2;
        if ((((int)*(short *)(unaff_r4 + iVar18 * 0x28 + 0x168) +
             (int)*(short *)(unaff_r4 + (iVar18 + -1) * 0x28 + 0x168)) -
            (int)*(short *)(unaff_r4 + iVar9 * 0x28 + 0x168)) + 5U < 0xb) {
          sVar4 = *(short *)(unaff_r4 + iVar18 * 0x28 + 0x16c);
          if (((0x1a < (int)sVar4 - (int)*(short *)(unaff_r4 + (iVar18 + -1) * 0x28 + 0x16c)) &&
              (sVar5 = *(short *)(unaff_r4 + iVar9 * 0x28 + 0x16c),
              (int)*(short *)(unaff_r4 + (iVar18 + -1) * 0x28 + 0x16c) < (int)sVar5)) &&
             (iVar14 = iVar18 + -3,
             *(int *)(unaff_r4 + 0x14c) < *(int *)(unaff_r4 + iVar14 * 0x28 + 0x174))) {
            func_0x0c4349c0(&stack0x00000050,0,0x1c);
            iVar15 = 0;
            sVar8 = 0;
            sVar22 = 0;
            psVar19 = &stack0x00000050;
            do {
              switch((char)iVar15) {
              case '\x01':
                _sStack00000050 =
                     CONCAT22(*(undefined2 *)(unaff_r4 + iVar18 * 0x28 + 0x16e),sStack00000050);
                sVar13 = *(short *)(unaff_r4 + iVar9 * 0x28 + 0x16e);
                break;
              case '\x02':
                _uStack00000054 =
                     CONCAT22(uStack00000056,*(undefined2 *)(unaff_r4 + iVar9 * 0x28 + 0x16e));
                sVar13 = *(short *)(unaff_r4 + iVar14 * 0x28 + 0x16e);
                break;
              case '\x03':
                _uStack00000054 =
                     CONCAT22((short)(int)((float)(longlong)
                                                  (int)*(short *)(unaff_r4 + iVar18 * 0x28 + 0x166)
                                          * 26.09582),uStack00000054);
                iVar21 = (int)*(short *)(unaff_r4 + iVar9 * 0x28 + 0x166);
                goto code_r0x0c440b38;
              case '\x04':
                _uStack00000058 =
                     CONCAT22(uStack0000005a,
                              (short)(int)((float)(longlong)
                                                  (*(int *)(unaff_r4 + iVar18 * 0x28 + 0x174) -
                                                  *(int *)(unaff_r4 + iVar9 * 0x28 + 0x178)) *
                                          26.09582));
                iVar21 = *(int *)(unaff_r4 + iVar9 * 0x28 + 0x174) -
                         *(int *)(unaff_r4 + iVar14 * 0x28 + 0x178);
code_r0x0c440b38:
                sVar13 = (short)(int)((float)(longlong)iVar21 * 26.09582);
                break;
              case '\x05':
                _uStack00000058 =
                     CONCAT22(*(undefined2 *)(unaff_r4 + iVar18 * 0x28 + 0x170),uStack00000058);
                sVar13 = *(short *)(unaff_r4 + iVar9 * 0x28 + 0x170);
                break;
              case '\x06':
                in_stack_0000005c =
                     CONCAT22(in_stack_0000005c._2_2_,
                              sVar4 - *(short *)(unaff_r4 + iVar9 * 0x28 + 0x16e));
                sVar13 = sVar5 - *(short *)(unaff_r4 + iVar14 * 0x28 + 0x16e);
                break;
              default:
                *psVar19 = sVar4;
                sVar13 = sVar5;
              }
              iVar15 = iVar15 + 1;
              psVar19[7] = sVar13;
              sVar22 = *psVar19 + sVar22;
              sVar8 = sVar13 + sVar8;
              psVar19 = psVar19 + 1;
            } while (iVar15 != 7);
            iVar14 = 0;
            iVar9 = 0;
            iVar18 = 0;
            psVar19 = &stack0x00000050;
            do {
              unaff_r5 = unaff_r5 + '\x01';
              sVar5 = *psVar19 - sVar22 / 7;
              sVar4 = psVar19[7] - sVar8 / 7;
              iVar18 = (int)sVar5 * (int)sVar5 + iVar18;
              iVar14 = (int)sVar4 * (int)sVar5 + iVar14;
              iVar9 = (int)sVar4 * (int)sVar4 + iVar9;
              psVar19 = psVar19 + 1;
            } while (unaff_r5 != '\a');
            uVar10 = func_0x0c486028((float)(longlong)iVar18 * (float)(longlong)iVar9);
            uVar24 = func_0x0c489214(uVar10);
            if (in_stack_00000030 < 0x5f) {
              in_stack_00000030 = 0x5f;
            }
            uVar25 = func_0x0c486004(iVar14);
            uVar24 = func_0x0c48632c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                                     (int)((ulonglong)uVar24 >> 0x20));
            func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40590000);
            cVar7 = func_0x0c486638();
            if (in_stack_00000030 < cVar7) goto LAB_0c440988;
          }
        }
        goto LAB_0c4406b0;
      }
LAB_0c440988:
      unaff_r7 = -1;
      *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
      iVar18 = (int)unaff_r4[0x318];
      bVar23 = iVar18 == 1;
      if (bVar23) {
        iVar18 = *(int *)(unaff_r4 + 0x324) + -1;
      }
      if (bVar23) {
        *(int *)(unaff_r4 + 0x324) = iVar18;
      }
      unaff_r4[(unaff_r4[0xb8] + -2) * 0x28 + 0x160] = -1;
      goto LAB_0c44077e;
    }
    if ((cVar2 < 'L') && (cVar1 < 'G')) {
LAB_0c440662:
      if (0xc < *(short *)(unaff_r4 + 0x2f4)) goto LAB_0c44071e;
      if (((cVar2 < 'G') && (cVar1 < 'B')) &&
         ((cVar1 < '3' ||
          ((*(char *)(param_1 + 0x163) < '[' || (0x14 < (in_stack_00000020 - iVar18) + 10U))))))
      goto LAB_0c4408e2;
      if (cVar7 != '\x01') goto LAB_0c44071e;
      if (8 < (in_stack_00000024 - in_stack_00000018) + 4U) goto LAB_0c4408e2;
      FUN_0c4404b8(1,(int)*(short *)(in_lr + 0x16a),2,0);
      goto LAB_0c4406b0;
    }
    iVar9 = in_stack_00000014 - unaff_r11;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (0x33 < iVar9) {
      iVar9 = in_stack_0000001c - unaff_r11;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (0x33 < iVar9) goto LAB_0c440662;
    }
    if ((cVar7 != '\x01') && ((-1 < unaff_r11 || (0x1a < iStack00000010)))) goto LAB_0c440662;
    FUN_0c4404b8(1,(int)*(short *)(in_lr + 0x16a),2,0);
LAB_0c440658:
    if (cVar7 == '\x01') {
LAB_0c4406b0:
      if (((*(int *)(unaff_r4 + 0x74) < 0x5dc) || (*(int *)(unaff_r4 + 0x70) < 0x5dc)) &&
         (((*(int *)(unaff_r4 + 0x78) < 0x5dc &&
           (((in_stack_0000001c < in_stack_00000014 && (unaff_r11 < in_stack_0000001c)) &&
            (iStack00000010 < in_stack_00000020)))) &&
          (in_stack_0000003c != iStack00000010 * 2 &&
           in_stack_0000003c + iStack00000010 * -2 < 0 ==
           SBORROW4(in_stack_0000003c,iStack00000010 * 2))))) {
        if (in_stack_0000002c != 1) {
          in_stack_0000000c = (int)(short)((short)in_stack_0000000c + (short)uStack00000038);
        }
        if ((in_stack_00000018 * 2 + -4 <= in_stack_0000000c) &&
           (in_stack_00000024 + 5 < in_stack_0000000c)) goto LAB_0c440988;
      }
    }
  }
  else {
    if ((*unaff_r4 != '\x01') || ('\0' < cVar7)) goto LAB_0c440902;
    if ((in_stack_0000002c == 1) &&
       ((((0x26 < iStack00000010 && (0 < in_stack_00000040)) && (0x12 < in_stack_0000000c)) &&
        ((0x14 < *(short *)(unaff_r4 + 0x2f4) &&
         (iVar18 != in_stack_00000020 * 2 &&
          iVar18 + in_stack_00000020 * -2 < 0 == SBORROW4(iVar18,in_stack_00000020 * 2)))))))
    goto LAB_0c440776;
LAB_0c440c96:
    if (unaff_r7 != 1) goto LAB_0c44077e;
  }
LAB_0c440966:
  unaff_r7 = 1;
LAB_0c44077e:
  FUN_0c4404b8(1,param_2,1,0);
  iVar18 = unaff_r4[0xb8] + -1;
  if (((((int)(short)((short)in_stack_00000018 + in_stack_00000044) -
        (int)*(short *)(unaff_r4 + iVar18 * 0x28 + 0x166)) + 5U < 0xb) && (-1 < unaff_r7)) &&
     ((unaff_r4[iVar18 * 0x28 + 0x160] == '\x01' &&
      ((('\0' < unaff_r4[iVar18 * 0x28 + 0x162] &&
        ((in_stack_00000048 - *(short *)(unaff_r4 + iVar18 * 0x28 + 0x16e)) + 0x1aU < 0x35)) &&
       ((unaff_r11 - *(short *)(unaff_r4 + iVar18 * 0x28 + 0x16c)) + 0x1aU < 0x35)))))) {
    iVar15 = (int)(char)(unaff_r4[0xb8] + -1);
    _sStack00000050 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x160);
    _uStack00000054 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x164);
    _uStack00000058 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x168);
    in_stack_0000005c = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x16c);
    in_stack_00000060 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x170);
    in_stack_00000064 = *(int *)(unaff_r4 + iVar15 * 0x28 + 0x174);
    in_stack_00000068 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x178);
    in_stack_0000006c = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x17c);
    in_stack_00000070 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x180);
    in_stack_00000074 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x184);
    sVar4 = *(short *)(unaff_r4 + iVar15 * 0x28 + 0x16a);
    iVar9 = 0;
    sVar5 = *(short *)(unaff_r4 + iVar15 * 0x28 + 0x16c);
    iStack00000010 = (int)sVar5;
    iVar14 = *(int *)(unaff_r4 + iVar15 * 0x28 + 0x174);
    sVar8 = *(short *)(unaff_r4 + iVar15 * 0x28 + 0x166);
    iVar21 = (int)sVar8;
    cVar7 = unaff_r4[iVar15 * 0x28 + 0x162];
    sVar22 = *(short *)(unaff_r4 + iVar15 * 0x28 + 0x16e);
    uVar10 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x16c);
    uVar17 = *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x178);
    iVar18 = 1;
    if (0x23 < iVar21) {
      iVar18 = iVar21 + -0x22;
    }
    if (0x23 < iVar21) {
      iVar18 = (int)(char)iVar18;
    }
    for (; sVar13 = (short)iVar18, iVar18 < iVar21; iVar18 = (int)(char)((char)iVar18 + '\x01')) {
      iVar20 = iVar14 + iVar18;
      iVar16 = iVar20 % 0x23;
      cVar1 = (char)iVar16;
      if (iVar16 < 1) {
        iVar11 = (int)(char)(cVar1 + '\"');
LAB_0c44088e:
        iVar12 = (int)(char)(cVar1 + '\x01');
      }
      else {
        iVar11 = (int)(char)(cVar1 + -1);
        if (iVar16 != 0x22) goto LAB_0c44088e;
        iVar12 = 0;
      }
      if (iVar9 == 0) {
        sVar6 = *(short *)(unaff_r4 + iVar16 * 2 + 0xc0);
        if ((sVar6 <= *(short *)(unaff_r4 + iVar11 * 2 + 0xc0)) &&
           (sVar6 < *(short *)(unaff_r4 + iVar12 * 2 + 0xc0))) {
          cVar7 = '\0';
          *(short *)(unaff_r4 + iVar15 * 0x28 + 0x166) = sVar13;
          *(short *)(unaff_r4 + iVar15 * 0x28 + 0x16e) = sVar6;
          *(int *)(unaff_r4 + iVar15 * 0x28 + 0x178) = iVar20;
          *(short *)(unaff_r4 + iVar15 * 0x28 + 0x16a) = (sVar4 - sVar8) + sVar13;
          *(short *)(unaff_r4 + iVar15 * 0x28 + 0x170) = sVar5 - sVar6;
          iVar9 = iVar20;
        }
      }
      else if (((0 < iVar9) &&
               (*(short *)(unaff_r4 + iVar11 * 2 + 0xc0) <= *(short *)(unaff_r4 + iVar16 * 2 + 0xc0)
               )) && (*(short *)(unaff_r4 + iVar12 * 2 + 0xc0) <
                      *(short *)(unaff_r4 + iVar16 * 2 + 0xc0))) {
        if ((5 < iVar18) && (5 < iVar21 - iVar18)) {
          func_0x0c3f3afc(unaff_r4 + 0xb8);
          cVar1 = unaff_r4[0xb8] + -1;
          sVar4 = *(short *)(unaff_r4 + iVar16 * 2 + 0xc0);
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x168) = sVar13;
          cVar7 = unaff_r4[cVar1 * 0x28 + 0x162];
          *(undefined4 *)(unaff_r4 + cVar1 * 0x28 + 0x178) = uVar17;
          unaff_r4[cVar1 * 0x28 + 0x162] = cVar7 + -1;
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x16c) = sVar4;
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x170) = sVar4 - sVar22;
          *(int *)(unaff_r4 + cVar1 * 0x28 + 0x174) = iVar20;
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x16e) = sVar22;
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x16a) = (short)uVar17 - (short)iVar9;
          *(short *)(unaff_r4 + cVar1 * 0x28 + 0x166) = (short)uVar17 - (short)iVar20;
          unaff_r4[cVar1 * 0x28 + 0x160] = '\x01';
          FUN_0c4404b8(1,0,1);
          return;
        }
        _uStack00000058 = CONCAT22(sVar4,uStack00000058);
        _sStack00000050 = CONCAT12(cVar7,sStack00000050);
        _uStack00000054 = CONCAT22(sVar8,uStack00000054);
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x160) = _sStack00000050;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x164) = _uStack00000054;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x168) = _uStack00000058;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x16c) = uVar10;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x170) = in_stack_00000060;
        *(int *)(unaff_r4 + iVar15 * 0x28 + 0x174) = iVar14;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x178) = uVar17;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x17c) = in_stack_0000006c;
        iVar9 = 0;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x180) = in_stack_00000070;
        *(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x184) = in_stack_00000074;
        in_stack_0000005c = uVar10;
        in_stack_00000064 = iVar14;
        in_stack_00000068 = uVar17;
      }
    }
  }
  return;
}


