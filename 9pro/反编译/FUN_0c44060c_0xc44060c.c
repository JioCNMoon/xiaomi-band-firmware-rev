//  @ 0xc44060c  (thumb)

void FUN_0c44060c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int unaff_r4;
  char unaff_r5;
  char unaff_r6;
  int iVar12;
  int unaff_r7;
  int iVar13;
  int unaff_r8;
  undefined4 uVar14;
  int unaff_r9;
  int iVar15;
  short *psVar16;
  int unaff_r10;
  int unaff_r11;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  short sVar20;
  int in_lr;
  char in_ZR;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  short in_stack_00000038;
  int in_stack_0000003c;
  short in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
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
  
  if (in_ZR == '\0') {
LAB_0c44071e:
    if (((unaff_r8 != 0) || (param_4 < 0x5a)) || ((in_stack_00000030 < 0x5a && (in_lr < 0x5f)))) {
LAB_0c4408e2:
      iVar6 = func_0x0c3f3b54();
      if (0 < iVar6) {
        *(int *)(unaff_r4 + 0x14c) = in_stack_0000004c + -5;
        FUN_0c4404b8(1,0,1);
LAB_0c440902:
        if (unaff_r7 != 1) goto LAB_0c44077e;
        goto LAB_0c440658;
      }
      if (2 < *(int *)(unaff_r4 + 0x38)) goto LAB_0c440902;
      if (unaff_r7 != 1) goto LAB_0c44077e;
      if (unaff_r8 != 1) goto LAB_0c440966;
      if (((unaff_r10 < in_stack_00000018) || ((short)unaff_r10 < in_stack_00000024)) ||
         (0x186 < in_stack_00000010 + in_stack_00000020 + unaff_r9)) {
        iVar15 = (int)(char)(unaff_r6 + -1);
        iVar12 = iVar15 * 0x28 + unaff_r4;
        iVar6 = (iVar15 + -1) * 0x28 + unaff_r4;
        iVar11 = (iVar15 + -2) * 0x28 + unaff_r4;
        if ((((int)*(short *)(iVar12 + 0x168) + (int)*(short *)(iVar6 + 0x168)) -
            (int)*(short *)(iVar11 + 0x168)) + 5U < 0xb) {
          sVar1 = *(short *)(iVar12 + 0x16c);
          iVar6 = (int)*(short *)(iVar6 + 0x16c);
          if (((0x1a < sVar1 - iVar6) && (sVar2 = *(short *)(iVar11 + 0x16c), iVar6 < sVar2)) &&
             (iVar6 = (iVar15 + -3) * 0x28 + unaff_r4,
             *(int *)(unaff_r4 + 0x14c) < *(int *)(iVar6 + 0x174))) {
            func_0x0c4349c0(&stack0x00000050,0,0x1c);
            iVar15 = 0;
            sVar5 = 0;
            sVar20 = 0;
            psVar16 = &stack0x00000050;
            do {
              switch((char)iVar15) {
              case '\x01':
                _sStack00000050 = CONCAT22(*(undefined2 *)(iVar12 + 0x16e),sStack00000050);
                sVar10 = *(short *)(iVar11 + 0x16e);
                break;
              case '\x02':
                _uStack00000054 = CONCAT22(uStack00000056,*(undefined2 *)(iVar11 + 0x16e));
                sVar10 = *(short *)(iVar6 + 0x16e);
                break;
              case '\x03':
                _uStack00000054 =
                     CONCAT22((short)(int)((float)(longlong)(int)*(short *)(iVar12 + 0x166) *
                                          26.09582),uStack00000054);
                iVar13 = (int)*(short *)(iVar11 + 0x166);
                goto code_r0x0c440b38;
              case '\x04':
                _uStack00000058 =
                     CONCAT22(uStack0000005a,
                              (short)(int)((float)(longlong)
                                                  (*(int *)(iVar12 + 0x174) -
                                                  *(int *)(iVar11 + 0x178)) * 26.09582));
                iVar13 = *(int *)(iVar11 + 0x174) - *(int *)(iVar6 + 0x178);
code_r0x0c440b38:
                sVar10 = (short)(int)((float)(longlong)iVar13 * 26.09582);
                break;
              case '\x05':
                _uStack00000058 = CONCAT22(*(undefined2 *)(iVar12 + 0x170),uStack00000058);
                sVar10 = *(short *)(iVar11 + 0x170);
                break;
              case '\x06':
                in_stack_0000005c =
                     CONCAT22(in_stack_0000005c._2_2_,sVar1 - *(short *)(iVar11 + 0x16e));
                sVar10 = sVar2 - *(short *)(iVar6 + 0x16e);
                break;
              default:
                *psVar16 = sVar1;
                sVar10 = sVar2;
              }
              iVar15 = iVar15 + 1;
              psVar16[7] = sVar10;
              sVar20 = *psVar16 + sVar20;
              sVar5 = sVar10 + sVar5;
              psVar16 = psVar16 + 1;
            } while (iVar15 != 7);
            iVar11 = 0;
            iVar15 = 0;
            iVar6 = 0;
            psVar16 = &stack0x00000050;
            do {
              unaff_r5 = unaff_r5 + '\x01';
              sVar2 = *psVar16 - sVar20 / 7;
              sVar1 = psVar16[7] - sVar5 / 7;
              iVar6 = (int)sVar2 * (int)sVar2 + iVar6;
              iVar11 = (int)sVar1 * (int)sVar2 + iVar11;
              iVar15 = (int)sVar1 * (int)sVar1 + iVar15;
              psVar16 = psVar16 + 1;
            } while (unaff_r5 != '\a');
            uVar7 = func_0x0c486028((float)(longlong)iVar6 * (float)(longlong)iVar15);
            uVar22 = func_0x0c489214(uVar7);
            if (in_stack_00000030 < 0x5f) {
              in_stack_00000030 = 0x5f;
            }
            uVar23 = func_0x0c486004(iVar11);
            uVar22 = func_0x0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                     (int)((ulonglong)uVar22 >> 0x20));
            func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
            cVar4 = func_0x0c486638();
            if (in_stack_00000030 < cVar4) goto LAB_0c440988;
          }
        }
        goto LAB_0c4406b0;
      }
LAB_0c440988:
      unaff_r7 = -1;
      *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
      iVar6 = (int)*(char *)(unaff_r4 + 0x318);
      bVar21 = iVar6 == 1;
      if (bVar21) {
        iVar6 = *(int *)(unaff_r4 + 0x324) + -1;
      }
      if (bVar21) {
        *(int *)(unaff_r4 + 0x324) = iVar6;
      }
      *(undefined1 *)((*(char *)(unaff_r4 + 0xb8) + -2) * 0x28 + unaff_r4 + 0x160) = 0xff;
      goto LAB_0c44077e;
    }
    iVar6 = in_stack_00000014 - unaff_r11;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (0x33 < iVar6) {
      iVar6 = in_stack_0000001c - unaff_r11;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (0x33 < iVar6) goto LAB_0c4408e2;
    }
    if ((0x59 < in_stack_00000034) || (0x59 < in_stack_00000028)) {
      FUN_0c4404b8(1);
      if (unaff_r7 != 1) goto LAB_0c44077e;
      goto LAB_0c4406b0;
    }
    if (unaff_r7 != 1) goto LAB_0c44077e;
  }
  else {
    if ((param_4 < 0x4c) && (param_3 < 0x47)) {
LAB_0c440662:
      if (0xc < *(short *)(unaff_r4 + 0x2f4)) goto LAB_0c44071e;
      if (((param_4 < 0x47) && (param_3 < 0x42)) &&
         ((param_3 < 0x33 || ((in_lr < 0x5b || (0x14 < (in_stack_00000020 - unaff_r9) + 10U))))))
      goto LAB_0c4408e2;
      if (unaff_r8 != 1) goto LAB_0c44071e;
      if (8 < (in_stack_00000024 - in_stack_00000018) + 4U) goto LAB_0c4408e2;
      FUN_0c4404b8();
    }
    else {
      iVar6 = in_stack_00000014 - unaff_r11;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (0x33 < iVar6) {
        iVar6 = in_stack_0000001c - unaff_r11;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (0x33 < iVar6) goto LAB_0c440662;
      }
      if ((unaff_r8 != 1) && ((-1 < unaff_r11 || (0x1a < in_stack_00000010)))) goto LAB_0c440662;
      FUN_0c4404b8(1);
LAB_0c440658:
      if (unaff_r8 != 1) goto LAB_0c440966;
    }
LAB_0c4406b0:
    if (((*(int *)(unaff_r4 + 0x74) < 0x5dc) || (*(int *)(unaff_r4 + 0x70) < 0x5dc)) &&
       ((*(int *)(unaff_r4 + 0x78) < 0x5dc &&
        ((((in_stack_0000001c < in_stack_00000014 && (unaff_r11 < in_stack_0000001c)) &&
          (in_stack_00000010 < in_stack_00000020)) &&
         (in_stack_0000003c != in_stack_00000010 * 2 &&
          in_stack_0000003c + in_stack_00000010 * -2 < 0 ==
          SBORROW4(in_stack_0000003c,in_stack_00000010 * 2))))))) {
      if (in_stack_0000002c != 1) {
        in_stack_0000000c = (int)(short)((short)in_stack_0000000c + in_stack_00000038);
      }
      if ((in_stack_00000018 * 2 + -4 <= in_stack_0000000c) &&
         (in_stack_00000024 + 5 < in_stack_0000000c)) goto LAB_0c440988;
    }
  }
LAB_0c440966:
  unaff_r7 = 1;
LAB_0c44077e:
  FUN_0c4404b8(1);
  iVar6 = (*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
  if (((((int)(short)((short)in_stack_00000018 + in_stack_00000044) - (int)*(short *)(iVar6 + 0x166)
        ) + 5U < 0xb) && (-1 < unaff_r7)) &&
     ((*(char *)(iVar6 + 0x160) == '\x01' &&
      ((('\0' < *(char *)(iVar6 + 0x162) &&
        ((in_stack_00000048 - *(short *)(iVar6 + 0x16e)) + 0x1aU < 0x35)) &&
       ((unaff_r11 - *(short *)(iVar6 + 0x16c)) + 0x1aU < 0x35)))))) {
    iVar6 = (int)(char)(*(char *)(unaff_r4 + 0xb8) + -1);
    iVar13 = iVar6 * 0x28 + unaff_r4;
    _sStack00000050 = *(undefined4 *)(iVar13 + 0x160);
    _uStack00000054 = *(undefined4 *)(iVar13 + 0x164);
    _uStack00000058 = *(undefined4 *)(iVar13 + 0x168);
    in_stack_0000005c = *(undefined4 *)(iVar13 + 0x16c);
    in_stack_00000060 = *(undefined4 *)(iVar13 + 0x170);
    in_stack_00000064 = *(int *)(iVar13 + 0x174);
    in_stack_00000068 = *(undefined4 *)(iVar13 + 0x178);
    in_stack_0000006c = *(undefined4 *)(iVar13 + 0x17c);
    in_stack_00000070 = *(undefined4 *)(iVar13 + 0x180);
    in_stack_00000074 = *(undefined4 *)(iVar13 + 0x184);
    sVar1 = *(short *)(iVar13 + 0x16a);
    iVar15 = 0;
    sVar2 = *(short *)(iVar13 + 0x16c);
    iVar11 = *(int *)(iVar13 + 0x174);
    sVar5 = *(short *)(iVar13 + 0x166);
    iVar18 = (int)sVar5;
    iVar12 = iVar6 * 0x28 + unaff_r4;
    uVar19 = *(undefined1 *)(iVar13 + 0x162);
    sVar20 = *(short *)(iVar13 + 0x16e);
    uVar7 = *(undefined4 *)(iVar13 + 0x16c);
    uVar14 = *(undefined4 *)(iVar13 + 0x178);
    iVar6 = 1;
    if (0x23 < iVar18) {
      iVar6 = iVar18 + -0x22;
    }
    if (0x23 < iVar18) {
      iVar6 = (int)(char)iVar6;
    }
    for (; sVar10 = (short)iVar6, iVar6 < iVar18; iVar6 = (int)(char)((char)iVar6 + '\x01')) {
      iVar17 = iVar11 + iVar6;
      iVar13 = iVar17 % 0x23;
      cVar4 = (char)iVar13;
      if (iVar13 < 1) {
        iVar8 = (int)(char)(cVar4 + '\"');
LAB_0c44088e:
        iVar9 = (int)(char)(cVar4 + '\x01');
      }
      else {
        iVar8 = (int)(char)(cVar4 + -1);
        if (iVar13 != 0x22) goto LAB_0c44088e;
        iVar9 = 0;
      }
      if (iVar15 == 0) {
        sVar3 = *(short *)(unaff_r4 + iVar13 * 2 + 0xc0);
        if ((sVar3 <= *(short *)(unaff_r4 + iVar8 * 2 + 0xc0)) &&
           (sVar3 < *(short *)(unaff_r4 + iVar9 * 2 + 0xc0))) {
          uVar19 = 0;
          *(short *)(iVar12 + 0x166) = sVar10;
          *(short *)(iVar12 + 0x16e) = sVar3;
          *(int *)(iVar12 + 0x178) = iVar17;
          *(short *)(iVar12 + 0x16a) = (sVar1 - sVar5) + sVar10;
          *(short *)(iVar12 + 0x170) = sVar2 - sVar3;
          iVar15 = iVar17;
        }
      }
      else if (0 < iVar15) {
        iVar13 = unaff_r4 + iVar13 * 2;
        sVar3 = *(short *)(iVar13 + 0xc0);
        if ((*(short *)(unaff_r4 + iVar8 * 2 + 0xc0) <= sVar3) &&
           (*(short *)(unaff_r4 + iVar9 * 2 + 0xc0) < sVar3)) {
          if ((5 < iVar6) && (5 < iVar18 - iVar6)) {
            func_0x0c3f3afc(unaff_r4 + 0xb8);
            iVar6 = (char)(*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
            sVar1 = *(short *)(iVar13 + 0xc0);
            *(short *)(iVar6 + 0x168) = sVar10;
            *(undefined4 *)(iVar6 + 0x178) = uVar14;
            *(char *)(iVar6 + 0x162) = *(char *)(iVar6 + 0x162) + -1;
            *(short *)(iVar6 + 0x16c) = sVar1;
            *(short *)(iVar6 + 0x170) = sVar1 - sVar20;
            *(int *)(iVar6 + 0x174) = iVar17;
            *(short *)(iVar6 + 0x16e) = sVar20;
            *(short *)(iVar6 + 0x16a) = (short)uVar14 - (short)iVar15;
            *(short *)(iVar6 + 0x166) = (short)uVar14 - (short)iVar17;
            *(undefined1 *)(iVar6 + 0x160) = 1;
            FUN_0c4404b8(1,0,1);
            return;
          }
          _uStack00000058 = CONCAT22(sVar1,uStack00000058);
          _sStack00000050 = CONCAT12(uVar19,sStack00000050);
          _uStack00000054 = CONCAT22(sVar5,uStack00000054);
          *(undefined4 *)(iVar12 + 0x160) = _sStack00000050;
          *(undefined4 *)(iVar12 + 0x164) = _uStack00000054;
          *(undefined4 *)(iVar12 + 0x168) = _uStack00000058;
          *(undefined4 *)(iVar12 + 0x16c) = uVar7;
          *(undefined4 *)(iVar12 + 0x170) = in_stack_00000060;
          *(int *)(iVar12 + 0x174) = iVar11;
          *(undefined4 *)(iVar12 + 0x178) = uVar14;
          *(undefined4 *)(iVar12 + 0x17c) = in_stack_0000006c;
          iVar15 = 0;
          *(undefined4 *)(iVar12 + 0x180) = in_stack_00000070;
          *(undefined4 *)(iVar12 + 0x184) = in_stack_00000074;
          in_stack_0000005c = uVar7;
          in_stack_00000064 = iVar11;
          in_stack_00000068 = uVar14;
        }
      }
    }
  }
  return;
}


