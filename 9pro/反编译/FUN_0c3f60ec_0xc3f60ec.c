//  @ 0xc3f60ec  (thumb)

void FUN_0c3f60ec(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  char cVar9;
  char cVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  char cVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  char cVar21;
  short sVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  char *pcVar30;
  char *unaff_r4;
  undefined2 unaff_r6;
  short sVar31;
  int iVar32;
  int unaff_r8;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int unaff_r9;
  char unaff_r10;
  short sVar37;
  int unaff_r11;
  int iVar38;
  char cVar39;
  int in_r12;
  char cVar40;
  char cVar41;
  int in_lr;
  int iVar42;
  bool bVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined2 in_stack_0000001c;
  int iStack00000020;
  undefined4 uStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int iStack00000030;
  int iStack0000003c;
  int iStack00000040;
  int iStack00000048;
  int iStack00000050;
  int iStack00000054;
  int iStack0000005c;
  int iStack00000060;
  char cStack00000068;
  undefined4 in_stack_000000e4;
  undefined2 uStack000000e8;
  undefined2 uStack000000ea;
  undefined2 uStack000000ec;
  short sStack000000ee;
  short in_stack_000000f0;
  
  if ((*(short *)(unaff_r9 + 0x16e) < unaff_r8) &&
     (((*(short *)(unaff_r4 + unaff_r11 * in_lr + 0x168) + in_stack_00000028) -
      (int)*(short *)(unaff_r4 + unaff_r11 * in_r12 + 0x168)) + 5U < 0xb)) {
    unaff_r10 = FUN_0c3eeb20((int)*(short *)(unaff_r9 + 0x16e),param_2,
                             (int)*(short *)(unaff_r9 + 0x16a));
  }
  iVar24 = (int)(char)(unaff_r4[0xb8] + -1);
  iVar33 = iVar24 + -2;
  iVar19 = iVar24 + -1;
  sVar18 = *(short *)(unaff_r4 + iVar33 * 0x28 + 0x166);
  sVar3 = *(short *)(unaff_r4 + iVar24 * 0x28 + 0x166);
  sVar4 = *(short *)(unaff_r4 + iVar19 * 0x28 + 0x166);
  if (((((((int)sVar3 + (int)sVar4) - (int)sVar18) + 3U < 7) &&
       (unaff_r4[iVar19 * 0x28 + 0x160] == '\0')) && ('P' < unaff_r4[iVar19 * 0x28 + 0x164])) &&
     ((((int)*(short *)(unaff_r4 + iVar24 * 0x28 + 0x168) <= unaff_r4[0xb9] + 1 &&
       (*(short *)(unaff_r4 + iVar19 * 0x28 + 0x16e) + 2 < 0 ==
        SCARRY4((int)*(short *)(unaff_r4 + iVar19 * 0x28 + 0x16e),2))) &&
      (sVar23 = *(short *)(unaff_r4 + iVar19 * 0x28 + 0x16c),
      *(short *)(unaff_r4 + iVar24 * 0x28 + 0x16c) < sVar23)))) {
    func_0x0c4349c0(&stack0x000000e4,0,0x1c);
    iVar25 = iVar24 + -3;
    iVar38 = 0;
    sVar37 = 0;
    sVar6 = 0;
    psVar11 = (short *)&stack0x000000e4;
    do {
      switch((char)iVar38) {
      case '\x01':
        in_stack_000000e4._2_2_ = *(undefined2 *)(unaff_r4 + iVar24 * 0x28 + 0x16e);
        sVar22 = *(short *)(unaff_r4 + iVar33 * 0x28 + 0x16e);
        break;
      case '\x02':
        uStack000000e8 = *(undefined2 *)(unaff_r4 + iVar33 * 0x28 + 0x16e);
        sVar22 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e);
        break;
      case '\x03':
        uStack000000ea = (short)(int)((float)(longlong)((int)sVar3 + (int)sVar4) * 26.09582);
        iVar13 = (int)sVar18;
        goto code_r0x0c3f6410;
      case '\x04':
        uStack000000ec =
             (short)(int)((float)(longlong)
                                 (*(int *)(unaff_r4 + iVar19 * 0x28 + 0x174) -
                                 *(int *)(unaff_r4 + iVar33 * 0x28 + 0x178)) * 26.09582);
        iVar13 = *(int *)(unaff_r4 + iVar33 * 0x28 + 0x174) -
                 *(int *)(unaff_r4 + iVar25 * 0x28 + 0x178);
code_r0x0c3f6410:
        sVar22 = (short)(int)((float)(longlong)iVar13 * 26.09582);
        break;
      case '\x05':
        sStack000000ee = sVar23 - *(short *)(unaff_r4 + iVar24 * 0x28 + 0x16e);
        sVar22 = *(short *)(unaff_r4 + iVar33 * 0x28 + 0x170);
        break;
      case '\x06':
        in_stack_000000f0 = sVar23 - *(short *)(unaff_r4 + iVar33 * 0x28 + 0x16e);
        sVar22 = *(short *)(unaff_r4 + iVar33 * 0x28 + 0x16c) -
                 *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e);
        break;
      default:
        *psVar11 = sVar23;
        sVar22 = *(short *)(unaff_r4 + iVar33 * 0x28 + 0x16c);
      }
      iVar38 = iVar38 + 1;
      sVar37 = *psVar11 + sVar37;
      psVar11[7] = sVar22;
      sVar6 = sVar6 + sVar22;
      psVar11 = psVar11 + 1;
    } while (iVar38 != 7);
    iVar33 = 0;
    iVar24 = 0;
    iVar19 = 0;
    cVar21 = '\a';
    psVar11 = (short *)&stack0x000000e4;
    do {
      cVar21 = cVar21 + -1;
      sVar18 = *psVar11 - sVar37 / 7;
      sVar3 = psVar11[7] - sVar6 / 7;
      iVar19 = (int)sVar18 * (int)sVar18 + iVar19;
      iVar24 = (int)sVar3 * (int)sVar3 + iVar24;
      iVar33 = (int)sVar3 * (int)sVar18 + iVar33;
      psVar11 = psVar11 + 1;
    } while (cVar21 != '\0');
    uVar12 = func_0x0c486028((float)(longlong)iVar19 * (float)(longlong)iVar24);
    uVar44 = func_0x0c489214(uVar12);
    cVar21 = unaff_r4[in_stack_0000002c * 0x28 + 0x164];
    if (cVar21 < 'U') {
      cVar21 = 'U';
    }
    uVar45 = func_0x0c486004(iVar33);
    iStack00000020 = (int)uVar44;
    uStack00000024 = (undefined4)((ulonglong)uVar44 >> 0x20);
    func_0x0c48632c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),iStack00000020,uStack00000024);
    func_0x0c4860d8();
    cVar9 = func_0x0c486638();
    if (cVar21 < cVar9) {
      FUN_0c3eea7c();
    }
  }
  *(undefined2 *)(unaff_r4 + 0x106) = unaff_r6;
  *(undefined2 *)(unaff_r4 + 0x108) = in_stack_0000001c;
  if (2 < (byte)(unaff_r10 - 2U)) goto LAB_0c3f5e58;
  cVar21 = *unaff_r4;
  if (cVar21 == '\0') {
    if (*(int *)(unaff_r4 + 0x34) != 0) goto LAB_0c3f5e58;
  }
  else if ((cVar21 != '\x01') || (unaff_r4[4] != '\x02')) goto LAB_0c3f5e58;
  iVar24 = (int)unaff_r4[0xb8];
  uVar34 = iVar24 - 1;
  iVar19 = (int)(char)uVar34;
  if (unaff_r4[iVar19 * 0x28 + 0x160] == '\0') {
    if (*(short *)(unaff_r4 + 0x2f4) < 0x10) {
      sVar18 = 0x19;
    }
    else {
      sVar18 = 0x32;
    }
    if ((sVar18 < *(short *)(unaff_r4 + iVar19 * 0x28 + 0x168)) &&
       ('\x02' < unaff_r4[iVar19 * 0x28 + 0x161])) {
      unaff_r4[iVar19 * 0x28 + 0x160] = -1;
      goto LAB_0c3f5e58;
    }
    if (iVar24 < 6) goto LAB_0c3f5e58;
    cVar9 = unaff_r4[0xbb];
    unaff_r4[0x2f1] = unaff_r4[0x2f0];
    if (unaff_r4[0x2f0] == '\0') {
      iVar33 = *(int *)(unaff_r4 + 0x78);
      iVar19 = *(int *)(unaff_r4 + 0x70);
      if (cVar9 == '\0') {
        if (((((*(int *)(unaff_r4 + 0x60) == 1) && (2 < *(int *)(unaff_r4 + 0x68))) &&
             (*(int *)(unaff_r4 + 0x6c) - 0x191U < 1099)) &&
            ((iVar19 - 0x191U < 1099 && (*(int *)(unaff_r4 + 0x74) - 0x191U < 1099)))) &&
           (iVar33 - 0x191U < 1099)) {
          unaff_r4[0xbb] = '\x01';
        }
      }
      else if ((cVar9 == '\x01') &&
              (((1 < *(int *)(unaff_r4 + 0x60) && (3 < *(int *)(unaff_r4 + 0x68))) ||
               ((2000 < *(int *)(unaff_r4 + 0x6c) &&
                ((2000 < iVar19 && (2000 < *(int *)(unaff_r4 + 0x74))))))))) {
        unaff_r4[0xbb] = '\0';
      }
      iVar25 = iVar24 + -4;
      cVar9 = unaff_r4[iVar25 * 0x28 + 0x161];
      cVar1 = unaff_r4[iVar25 * 0x28 + 0x163];
      sVar18 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x166);
      sVar3 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x168);
      sVar4 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x170);
      iVar38 = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x174);
      uVar12 = *(undefined4 *)(unaff_r4 + iVar25 * 0x28 + 0x178);
      if (((iVar19 == iVar33 * 2 || iVar19 + iVar33 * -2 < 0 != SBORROW4(iVar19,iVar33 * 2)) ||
          (9999 < iVar33)) || ((*(int *)(unaff_r4 + 0x60) < 4 || (*(int *)(unaff_r4 + 0x68) < 4))))
      {
        iVar26 = iVar24 + -3;
        sVar23 = *(short *)(unaff_r4 + iVar26 * 0x28 + 0x166);
        cVar41 = '\x01';
        sVar6 = *(short *)(unaff_r4 + iVar26 * 0x28 + 0x168);
        sVar37 = *(short *)(unaff_r4 + iVar26 * 0x28 + 0x16a);
        iVar20 = (int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x170);
        iVar27 = *(int *)(unaff_r4 + iVar26 * 0x28 + 0x174);
        iVar28 = iVar24 + -2;
        iVar32 = (int)*(short *)(unaff_r4 + iVar28 * 0x28 + 0x170);
        sVar22 = *(short *)(unaff_r4 + iVar28 * 0x28 + 0x16a);
        iVar29 = iVar24 + -1;
        sVar31 = *(short *)(unaff_r4 + iVar29 * 0x28 + 0x16a);
        iVar13 = (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x170);
        cVar17 = '\0';
        cVar39 = '\0';
        cVar40 = '\0';
        iStack00000050 = 0;
        iStack00000054 = 100;
        cVar5 = '\0';
        cVar10 = '\0';
        sVar8 = 0;
        in_stack_0000002c = 100;
        iStack0000005c = 0;
        sVar7 = 0;
        iStack0000003c = 100;
        iStack00000048 = 0;
        iStack00000040 = 100;
        iStack00000060 = 0;
        iVar19 = iVar13;
        in_stack_00000028 = iVar13;
        do {
          _cStack00000068 = uVar34 & 0xff;
          uVar36 = _cStack00000068;
          cStack00000068 = (char)uVar34;
          iVar15 = (int)cStack00000068;
          if (unaff_r4[iVar15 * 0x28 + 0x160] < '\0') break;
          iVar35 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x170);
          if (in_stack_00000028 < iVar35) {
            in_stack_00000028 = iVar35;
          }
          if (iVar35 <= iVar19) {
            iVar19 = iVar35;
          }
          iVar35 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x166);
          if (iStack00000050 < iVar35) {
            iStack00000050 = iVar35;
          }
          if (iVar35 <= iStack00000054) {
            iStack00000054 = iVar35;
          }
          iVar35 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x168);
          if (cVar41 == '\x04') {
            if (0 < iVar15) {
              if (2 < sVar7) goto LAB_0c3f781c;
              goto LAB_0c3f784c;
            }
          }
          else {
            iVar42 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16a);
            if (iStack00000060 < iVar35) {
              iStack00000060 = iVar35;
            }
            if (iVar35 <= iStack00000040) {
              iStack00000040 = iVar35;
            }
            if (iStack00000048 < iVar42) {
              iStack00000048 = iVar42;
            }
            if (iVar42 <= iStack0000003c) {
              iStack0000003c = iVar42;
            }
            if (0 < iVar15) {
LAB_0c3f781c:
              iVar42 = (int)(short)((short)*(undefined4 *)(unaff_r4 + iVar15 * 0x28 + 0x174) -
                                   (short)*(undefined4 *)(unaff_r4 + (iVar15 + -1) * 0x28 + 0x178));
              if (iStack0000005c < iVar42) {
                iStack0000005c = iVar42;
              }
              if (iVar42 <= in_stack_0000002c) {
                in_stack_0000002c = iVar42;
              }
LAB_0c3f784c:
              iVar42 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16c) -
                       (int)*(short *)(unaff_r4 + (iVar15 + -1) * 0x28 + 0x16c);
              if (iVar42 < 0) {
                iVar42 = -iVar42;
              }
              if (0x46 < iVar42) {
                iVar42 = (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16e) -
                         (int)*(short *)(unaff_r4 + (iVar15 + -1) * 0x28 + 0x16e);
                if (iVar42 < 0) {
                  iVar42 = -iVar42;
                }
                if (0x46 < iVar42) {
                  cVar10 = cVar10 + '\x01';
                }
              }
            }
          }
          if (iVar35 < 0x14) {
            cVar40 = cVar40 + '\x01';
            if (iVar35 < 10) {
              cVar39 = cVar39 + '\x01';
            }
LAB_0c3f6798:
            if (((*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16a) < 0x23) &&
                ((int)unaff_r4[0xbc] < (int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16c))) &&
               (*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16e) + 4 < 0 !=
                SCARRY4((int)*(short *)(unaff_r4 + iVar15 * 0x28 + 0x16e),4))) {
              cVar5 = cVar5 + '\x01';
            }
          }
          else if (iVar35 < 0x23) goto LAB_0c3f6798;
          cVar2 = unaff_r4[iVar15 * 0x28 + 0x163];
          if ((('Y' < cVar2) || ('U' < unaff_r4[iVar15 * 0x28 + 0x164])) ||
             ((cVar41 == '\x04' && ('6' < cVar2)))) {
            cVar17 = cVar17 + '\x01';
          }
          cVar41 = cVar41 + '\x01';
          sVar7 = (short)unaff_r4[iVar15 * 0x28 + 0x161] + (short)unaff_r4[iVar15 * 0x28 + 0x162] +
                  sVar7;
          sVar8 = cVar2 + sVar8;
          uVar34 = uVar36 - 1;
        } while (cVar41 != '\x05');
        if ((((((((cVar10 < '\x01') ||
                 ((0xf9 < in_stack_00000028 && (iVar33 <= *(int *)(unaff_r4 + 0x74) * 10)))) &&
                ((in_stack_00000028 == iVar19 * 2 ||
                  in_stack_00000028 + iVar19 * -2 < 0 != SBORROW4(in_stack_00000028,iVar19 * 2) ||
                 (0x31 < iVar19)))) &&
               ((in_stack_00000028 <= (short)(int)((float)(longlong)iVar19 * 2.5) || (0x3b < iVar19)
                ))) && ((in_stack_00000028 == iVar19 * 3 ||
                         in_stack_00000028 + iVar19 * -3 < 0 !=
                         SBORROW4(in_stack_00000028,iVar19 * 3) ||
                        ((0x9f < iVar19 || (0xdb < in_stack_00000028)))))) &&
             ((iStack0000005c == in_stack_0000002c * 2 ||
               iStack0000005c + in_stack_0000002c * -2 < 0 !=
               SBORROW4(iStack0000005c,in_stack_0000002c * 2) || (9 < in_stack_0000002c)))) &&
            ((((iStack00000050 == iStack00000054 * 3 ||
                iStack00000050 + iStack00000054 * -3 < 0 !=
                SBORROW4(iStack00000050,iStack00000054 * 3) &&
               ((iStack00000060 == iStack00000040 * 2 ||
                 iStack00000060 + iStack00000040 * -2 < 0 !=
                 SBORROW4(iStack00000060,iStack00000040 * 2) || (0xf < iStack00000040)))) &&
              ((iStack00000048 == iStack0000003c * 2 ||
                iStack00000048 + iStack0000003c * -2 < 0 !=
                SBORROW4(iStack00000048,iStack0000003c * 2) || (0x4f < in_stack_00000028)))) &&
             (((iStack0000003c < 0x1f || (*(int *)(unaff_r4 + 0x60) == 3)) &&
              (((((sVar7 < 5 && ((sVar7 < 3 || (0x185 < sVar8)))) || (0x2c < iVar19)) ||
                ((*(int *)(unaff_r4 + 0x60) < 2 && (0x77 < *(int *)(unaff_r4 + 0x68))))) &&
               ((iVar20 == iVar13 * 2 || iVar20 + iVar13 * -2 < 0 != SBORROW4(iVar20,iVar13 * 2) ||
                ((iVar32 <= iVar13 * 2 || (iVar20 < iVar32 + -10)))))))))))) &&
           (((iVar13 < 0xc9 ||
             (iVar13 == iVar32 * 2 || iVar13 + iVar32 * -2 < 0 != SBORROW4(iVar13,iVar32 * 2))) &&
            ((((((iVar20 < 0x83 || (iVar32 < 0xc9)) || (299 < iVar13)) ||
               (((int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16e) -
                 (int)*(short *)(unaff_r4 + iVar28 * 0x28 + 0x16e) < 0x65 ||
                (0x31 < (int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x16e) -
                        (int)*(short *)(unaff_r4 + iVar28 * 0x28 + 0x16e))))) &&
              (((sVar4 <= iVar20 ||
                ((iVar20 <= iVar32 || (*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c) < 0x12d)))) ||
               ((iVar32 <= iVar13 ||
                ((int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c) -
                 (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16c) < 0x65)))))) &&
             ((((cVar40 < '\x03' || (unaff_r4[7] < '\x02')) &&
               (((int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x166) +
                 *(short *)(unaff_r4 + iVar28 * 0x28 + 0x166) * -2 < 0 !=
                 SBORROW4((int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x166),
                          *(short *)(unaff_r4 + iVar28 * 0x28 + 0x166) * 2) ||
                ((((unaff_r4[iVar29 * 0x28 + 0x162] < '\x01' ||
                   ((int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16c) -
                    (int)*(short *)(unaff_r4 + iVar28 * 0x28 + 0x16c) < 0x32)) ||
                  (iVar13 - iVar32 < 0x29)) || (0x4f < iVar32)))))) &&
              (((cVar39 < '\x03' || (*(short *)(unaff_r4 + 0x18) < 1)) ||
               ((unaff_r4[7] < '\x01' &&
                ((*(short *)(unaff_r4 + 0x30) < 0xc9 ||
                 ((int)*(short *)(unaff_r4 + 0x30) < *(short *)(unaff_r4 + 0x2e) * 2 + -9)))))))))))
            ))) {
          if (cVar5 < '\x04') {
            if (cVar5 == '\x03') {
              if (0x186 < sVar8) goto LAB_0c3f6a60;
              if (cVar17 < '\x04') goto LAB_0c3f6a22;
LAB_0c3f6a2c:
              if ((*(int *)(unaff_r4 + 0x60) == 1) &&
                 ((0x3c < *(int *)(unaff_r4 + 0x68) ||
                  (*(int *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 100) < 0x1e)))) {
                iVar19 = FUN_0c3ed01c();
                if (iVar19 < 1) {
                  if ((cVar21 != '\0') || (unaff_r4[5] < '\x04')) {
                    if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                      *(int *)(unaff_r4 + 0x2f8) = iVar27 + -10;
                    }
                    func_0x0c4404b8(1,sVar23 + 10,3,0);
                    func_0x0c4404b8(1,(int)sVar22,2,0);
                    func_0x0c4404b8(1,(int)sVar31,1,0);
                    if (0x18 < sVar6) {
                      unaff_r4[iVar26 * 0x28 + 0x160] = '\0';
                    }
                    goto LAB_0c3f6f2a;
                  }
                }
                else {
                  uVar12 = 0x2c75c6e8;
LAB_0c3f6a88:
                  func_0x0c18b3e0(2,0x2c6768b5,uVar12,0x49);
                }
              }
            }
          }
          else {
LAB_0c3f6a60:
            if ('\x03' < cVar17) {
              if (unaff_r4[2] == '\0') {
                iVar19 = FUN_0c3ed01c();
                if (0 < iVar19) {
                  uVar12 = 0x2c75c68c;
                  goto LAB_0c3f6a88;
                }
                if (cVar21 == '\0') {
                  if (((unaff_r4[5] < '\x03') && (unaff_r4[6] < '\x04')) &&
                     ((*(int *)(unaff_r4 + 0x60) != 2 || (799 < *(int *)(unaff_r4 + 0x74))))) {
                    if ((((*(int *)(unaff_r4 + 0x154) < 1) ||
                         (0x31 < *(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154))) ||
                        (unaff_r4[0xbe] < '\x02')) && (unaff_r4[1] == '\0')) goto LAB_0c3f6ec2;
                    uVar12 = 0x2c75c6be;
                  }
                  else {
                    uVar12 = 0x2c75c6a1;
                  }
                  func_0x0c18b3e0(2,0x2c6768b5,uVar12,0x49);
                  goto LAB_0c3f6ad8;
                }
              }
LAB_0c3f6ec2:
              if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                *(int *)(unaff_r4 + 0x2f8) = iVar38 + -10;
              }
              func_0x0c4404b8(1,sVar18 + 10,4,0);
              func_0x0c4404b8(1,(int)sVar37,3,0);
              func_0x0c4404b8(1,(int)sVar22,2,0);
              func_0x0c4404b8(1,(int)sVar31,1,0);
              if ((sVar3 < 0x19) || ('\x01' < cVar9)) {
                if ((('^' < cVar1) || ('^' < unaff_r4[(iVar24 + -5) * 0x28 + 0x163])) &&
                   ((0x32 < *(short *)(unaff_r4 + (iVar24 + -5) * 0x28 + 0x170) &&
                    (((int)*(short *)(unaff_r4 + (iVar24 + -5) * 0x28 + 0x170) - (int)sVar4) + 0x3bU
                     < 0x77)))) {
                  func_0x0c4404b8(1,uVar12,5);
                }
              }
              else {
                unaff_r4[iVar25 * 0x28 + 0x160] = '\0';
              }
LAB_0c3f6f2a:
              iStack00000020 = 1;
              goto LAB_0c3f6f2e;
            }
LAB_0c3f6a22:
            if ((cVar17 == '\x03') && (0xc < *(short *)(unaff_r4 + iVar26 * 0x28 + 0x16c)))
            goto LAB_0c3f6a2c;
          }
        }
      }
LAB_0c3f6ad8:
      iVar24 = (int)unaff_r4[0xb8];
      iVar19 = 0;
      iStack00000020 = iVar19;
      if (6 < iVar24) {
        iVar25 = iVar24 + -6;
        sVar18 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x166);
        sVar3 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c);
        sVar4 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e);
        iVar33 = (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x170);
        iVar38 = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x174);
        iVar25 = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x178);
        iStack00000020 = FUN_0c3eedb4();
        if (iStack00000020 < 1) {
          iVar20 = iVar24 + -5;
          uVar36 = 1;
          cVar17 = '\0';
          cVar39 = '\0';
          cVar40 = '\0';
          uVar34 = iVar24 - 1;
          iVar26 = (int)*(short *)(unaff_r4 + (iVar24 + -2) * 0x28 + 0x170);
          sVar23 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16a);
          sVar37 = 0;
          cVar1 = '\0';
          pcVar30 = unaff_r4 + (uVar34 & 0xff) * 0x28;
          cVar10 = '\0';
          cVar9 = '\0';
          cVar21 = '\0';
          in_stack_0000002c = 0;
          iStack00000030 = 0;
          in_stack_00000028 = 0;
          sVar6 = 0;
          cVar5 = 'd';
          pcVar16 = pcVar30;
          iVar13 = 0;
          do {
            sVar22 = *(short *)(pcVar16 + 0x168);
            if ((sVar22 < 0x23) && (*(short *)(pcVar16 + 0x16a) < 0x23)) {
              cVar40 = cVar40 + '\x01';
            }
            iVar27 = (int)*(short *)(pcVar16 + 0x16c);
            if (unaff_r4[0xbc] < iVar27) {
              cVar39 = cVar39 + '\x01';
            }
            if (iVar27 + 3 < 0 != SCARRY4(iVar27,3)) {
              cVar21 = cVar21 + '\x01';
            }
            cVar41 = pcVar16[0x164];
            if ('Z' < cVar41) {
              cVar9 = cVar9 + '\x01';
            }
            if ((uVar36 != 6) && (cVar41 <= cVar5)) {
              cVar5 = cVar41;
            }
            sVar31 = *(short *)(pcVar16 + 0x170);
            iVar27 = (int)sVar31;
            sVar6 = sVar6 + sVar31;
            sVar37 = (short)pcVar16[0x163] + (short)cVar41 + sVar37;
            if (uVar36 < 4) {
              in_stack_00000028 =
                   (int)(short)((short)pcVar16[0x161] + (short)pcVar16[0x162] +
                               (short)in_stack_00000028);
            }
            else {
              in_stack_0000002c =
                   (int)(short)((short)pcVar16[0x161] + (short)pcVar16[0x162] +
                               (short)in_stack_0000002c);
            }
            iVar28 = iStack00000030;
            if (iVar27 <= iStack00000030) {
              if (iVar27 < iVar13) {
                sVar31 = (short)iVar13;
              }
              iVar28 = (int)sVar31;
              iVar27 = iStack00000030;
            }
            iStack00000030 = iVar27;
            if ('O' < cVar41) {
              cVar10 = cVar10 + '\x01';
            }
            if ((sVar22 < 0x14) && (cVar1 = cVar1 + '\x01', sVar22 < 0xd)) {
              cVar17 = cVar17 + '\x01';
            }
            uVar36 = uVar36 + 1;
            pcVar16 = pcVar16 + -0x28;
            iVar13 = iVar28;
          } while (uVar36 != 7);
          iStack00000020 = iVar19;
          if (((('\x05' < cVar40) && ('\x02' < cVar39)) && (cVar21 < '\x01')) &&
             (((((in_stack_00000028 + in_stack_0000002c < 6 && ('\x04' < cVar10)) &&
                (('J' < cVar5 &&
                 ((0x32 < *(int *)(unaff_r4 + uVar34 * 0x28 + 0x174) - iVar38 || (0x7a2 < sVar6)))))
                ) && (((int)sVar3 - (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16c) < 0x28 ||
                      ((int)sVar4 - (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16e) < 0x32)))) &&
              (iStack00000030 - iVar28 < 0x50)))) {
            if (in_stack_00000028 + in_stack_0000002c != 5) {
              in_stack_00000028 = in_stack_00000028 - in_stack_0000002c;
              if (in_stack_00000028 < 0) {
                in_stack_00000028 = -in_stack_00000028;
              }
              if (1 < in_stack_00000028) goto LAB_0c3f6f2e;
            }
            if (((((0x1d < *(short *)(unaff_r4 + (iVar24 + -3) * 0x28 + 0x16c)) ||
                  (9 < *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c))) ||
                 ((int)*(short *)(unaff_r4 + (iVar24 + -3) * 0x28 + 0x16c) -
                  (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c) < 0x15)) &&
                ((iVar26 == iVar33 * 2 || iVar26 + iVar33 * -2 < 0 != SBORROW4(iVar26,iVar33 * 2) ||
                 (0x27 < iVar33)))) &&
               (((iVar33 = *(int *)(unaff_r4 + iVar20 * 0x28 + 0x174) - iVar25,
                 iVar33 + (*(int *)(unaff_r4 + (iVar24 + -4) * 0x28 + 0x174) -
                          *(int *)(unaff_r4 + iVar20 * 0x28 + 0x178)) * -2 < 0 !=
                 SBORROW4(iVar33,(*(int *)(unaff_r4 + (iVar24 + -4) * 0x28 + 0x174) -
                                 *(int *)(unaff_r4 + iVar20 * 0x28 + 0x178)) * 2) ||
                 ('U' < unaff_r4[iVar20 * 0x28 + 0x164])) &&
                (((cVar1 < '\x05' || (unaff_r4[7] < '\x03')) &&
                 ((cVar17 < '\x05' ||
                  ((((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
                    (iVar33 = (int)*(short *)(unaff_r4 + 0x30), iVar33 < 0xc9)) ||
                   (iVar38 = *(short *)(unaff_r4 + 0x2e) * 2,
                   iVar33 == iVar38 ||
                   iVar33 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar33,iVar38))))))))))
               ) {
              cVar21 = '\0';
              bVar43 = false;
              do {
                iVar33 = (int)*(short *)(pcVar30 + 0x168);
                if (((((iVar33 - *(short *)(pcVar30 + 0x118)) + 5U < 0xb) &&
                     (iVar38 = (int)*(short *)(pcVar30 + 0x140),
                     (iVar38 - *(short *)(pcVar30 + 0xf0)) + 5U < 0xb)) &&
                    ((iVar33 < 0x11 || (iVar33 + iVar38 * -2 < 0 != SBORROW4(iVar33,iVar38 * 2)))))
                   && ((iVar38 < 0x11 || (iVar38 + iVar33 * -2 < 0 != SBORROW4(iVar38,iVar33 * 2))))
                   ) {
                  iVar33 = (int)*(short *)(pcVar30 + 0x170);
                  iVar38 = (int)*(short *)(pcVar30 + 0x120);
                  if ((iVar33 + iVar38 * -2 < 0 != SBORROW4(iVar33,iVar38 * 2)) &&
                     (iVar38 + iVar33 * -2 < 0 != SBORROW4(iVar38,iVar33 * 2))) {
                    iVar33 = (int)*(short *)(pcVar30 + 0x148);
                    iVar38 = (int)*(short *)(pcVar30 + 0xf8);
                    if ((iVar33 + iVar38 * -2 < 0 != SBORROW4(iVar33,iVar38 * 2)) &&
                       (iVar38 + iVar33 * -2 < 0 != SBORROW4(iVar38,iVar33 * 2))) {
                      if ((pcVar30[0x164] < '_') && (pcVar30[0x13c] < '_')) {
                        iVar38 = *(int *)(pcVar30 + 0x14c) - *(int *)(pcVar30 + 0x128);
                        iVar33 = *(int *)(pcVar30 + 0x174) - *(int *)(pcVar30 + 0x150);
                        if ((iVar33 != iVar38 * 2 &&
                             iVar33 + iVar38 * -2 < 0 == SBORROW4(iVar33,iVar38 * 2)) ||
                           (iVar33 = (*(int *)(pcVar30 + 0x124) - *(int *)(pcVar30 + 0x100)) * 2,
                           iVar38 != iVar33 &&
                           iVar38 + (*(int *)(pcVar30 + 0x124) - *(int *)(pcVar30 + 0x100)) * -2 < 0
                           == SBORROW4(iVar38,iVar33))) goto LAB_0c3f6e42;
                      }
                      iVar33 = (int)*(short *)(pcVar30 + 0xee);
                      iVar38 = (int)*(short *)(pcVar30 + 0x116);
                      if ((iVar33 + iVar38 * -2 < 0 != SBORROW4(iVar33,iVar38 * 2)) &&
                         (iVar38 + iVar33 * -2 < 0 != SBORROW4(iVar38,iVar33 * 2))) {
                        cVar21 = cVar21 + '\x01';
                      }
                    }
                  }
                }
LAB_0c3f6e42:
                pcVar30 = pcVar30 + -0x50;
                if (bVar43) goto code_r0x0c3f6e4a;
                bVar43 = true;
              } while( true );
            }
          }
        }
      }
      goto LAB_0c3f6f2e;
    }
    if ((((cVar9 == '\x01') && (10000 < *(int *)(unaff_r4 + 0x6c))) &&
        (10000 < *(int *)(unaff_r4 + 0x70))) &&
       ((10000 < *(int *)(unaff_r4 + 0x74) && (10000 < *(int *)(unaff_r4 + 0x78))))) {
      unaff_r4[0xbb] = '\0';
    }
    cVar9 = unaff_r4[uVar34 * 0x28 + 0x160];
    iVar42 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c);
    cVar1 = unaff_r4[uVar34 * 0x28 + 0x161];
    cVar17 = unaff_r4[uVar34 * 0x28 + 0x163];
    cVar40 = unaff_r4[uVar34 * 0x28 + 0x164];
    sVar18 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x166);
    iVar33 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x168);
    sVar3 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16a);
    iVar38 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16e);
    iVar25 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x170);
    iVar13 = *(int *)(unaff_r4 + uVar34 * 0x28 + 0x174);
    iVar28 = *(int *)(unaff_r4 + uVar34 * 0x28 + 0x178);
    iVar20 = iVar24 + -2;
    cVar39 = unaff_r4[iVar20 * 0x28 + 0x160];
    iVar29 = (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16c);
    cVar5 = unaff_r4[iVar20 * 0x28 + 0x161];
    cVar10 = unaff_r4[iVar20 * 0x28 + 0x162];
    iVar32 = (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16e);
    iVar15 = (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x170);
    iVar26 = *(int *)(unaff_r4 + iVar20 * 0x28 + 0x178);
    iVar27 = iVar24 + -3;
    sVar4 = *(short *)(unaff_r4 + iVar27 * 0x28 + 0x16e);
    cVar41 = unaff_r4[iVar27 * 0x28 + 0x160];
    sVar23 = *(short *)(unaff_r4 + iVar27 * 0x28 + 0x170);
    iVar35 = (int)*(short *)(unaff_r4 + iVar27 * 0x28 + 0x16c);
    iVar19 = *(int *)(unaff_r4 + iVar27 * 0x28 + 0x174);
    iVar27 = *(int *)(unaff_r4 + iVar27 * 0x28 + 0x178);
    if (cVar21 == '\0') {
      iVar20 = *(int *)(unaff_r4 + 0x60);
      if (((((1 < iVar20) && (iVar25 < 0x50)) ||
           (*(int *)(unaff_r4 + 0x74) + *(int *)(unaff_r4 + 0x78) < 2000)) &&
          ((*(int *)(unaff_r4 + 0x300) < unaff_r4[0x2f3] + -2 && (iVar14 = FUN_0c3eccac(), iVar14 == 0))))
         || (('\0' < unaff_r4[5] && (iVar14 = FUN_0c3ed2ec(), iVar14 < 2)))) {
        *(int *)(unaff_r4 + 0x148) = *(int *)(unaff_r4 + 0x148) + 1;
        goto LAB_0c3f5e58;
      }
      unaff_r4[0x148] = '\0';
      unaff_r4[0x149] = '\0';
      unaff_r4[0x14a] = '\0';
      unaff_r4[0x14b] = '\0';
      if (((((*(short *)(unaff_r4 + (iVar24 + -4) * 0x28 + 0x16c) < 0x65) || (iVar35 < 0x65)) ||
           (iVar35 <= iVar29)) || ((iVar29 <= iVar42 && (unaff_r4[0xbc] <= iVar29)))) ||
         ((iVar35 == iVar42 * 3 || iVar35 + iVar42 * -3 < 0 != SBORROW4(iVar35,iVar42 * 3) &&
          ((unaff_r4[0xbc] <= iVar42 && ('O' < cVar17)))))) {
        if (cVar39 == '\0') {
          if ((((cVar9 == '\0') && (cVar17 < 'Z')) && (iVar25 < 0x28)) &&
             (((iVar42 < unaff_r4[0xbc] && (iVar15 + iVar25 * -2 < 0 != SBORROW4(iVar15,iVar25 * 2))
               ) && ((0x19 < iVar28 - iVar27 && (1 < iVar20)))))) goto LAB_0c3f732c;
LAB_0c3f7338:
          if ((cVar41 < '\x01') &&
             (iVar27 = *(int *)(unaff_r4 + 0x78) * 10, iVar24 = *(int *)(unaff_r4 + 0x6c),
             iVar24 != iVar27 &&
             iVar24 + *(int *)(unaff_r4 + 0x78) * -10 < 0 == SBORROW4(iVar24,iVar27)))
          goto LAB_0c3f732c;
        }
        else if (cVar39 < '\x01') goto LAB_0c3f7338;
        if ((*(short *)(unaff_r4 + 0x2c) < 100) &&
           ((((*(short *)(unaff_r4 + 0x2e) < 200 && (*(short *)(unaff_r4 + 0x30) < 0x60)) &&
             (*(int *)(unaff_r4 + 0x78) < 700)) &&
            (*(short *)(unaff_r4 + 0x18) + 200 < 0 != SCARRY4((int)*(short *)(unaff_r4 + 0x18),200))
            ))) goto LAB_0c3f732c;
        if ((((iVar20 < 2) || ('\0' < cVar39)) ||
            ((cVar41 < '\x01' || (((int)cVar10 + (int)cVar5 < 4 || (iVar13 - iVar19 < 0x29)))))) ||
           (iVar19 = (int)*(short *)(unaff_r4 + 0x30), iVar19 <= *(short *)(unaff_r4 + 0x2c)))
        goto LAB_0c3f726c;
        bVar43 = SBORROW4((int)*(short *)(unaff_r4 + 0x2e),iVar19);
        iVar19 = *(short *)(unaff_r4 + 0x2e) - iVar19;
      }
      else {
        if ((sVar23 < 0xfb) || (iVar19 = (int)unaff_r4[0xbc], iVar19 <= iVar29)) goto LAB_0c3f726c;
        bVar43 = SBORROW4(iVar42,iVar19);
        iVar19 = iVar42 - iVar19;
      }
      if (iVar19 < 0 == bVar43) goto LAB_0c3f726c;
    }
    else if (((((((cVar21 != '\x01') || (cVar39 != '\x01')) || (cVar41 != '\x01')) ||
               ((0x11 < *(short *)(unaff_r4 + 0x2f4) ||
                (0xe < *(short *)(unaff_r4 + iVar20 * 0x28 + 0x168))))) || (0xe < iVar33)) ||
             ((0x833 < *(int *)(unaff_r4 + 0x78) || (0x26 < (iVar42 - iVar29) + 0x13U)))) ||
            ((0x4e < (iVar25 - iVar15) + 0x27U || ((99 < iVar25 || (iVar19 = FUN_0c3eccac(), iVar19 != 0))))
            )) {
LAB_0c3f726c:
      if (3 < *(int *)(unaff_r4 + 0x300)) {
        func_0x0c4349c0(&stack0x000000e4,0,0x10);
        iVar24 = 0;
        unaff_r4[0x2f2] = '\x01';
        for (iVar19 = 1; iVar19 < (int)uVar34; iVar19 = (int)(char)((char)iVar19 + '\x01')) {
          if (unaff_r4[iVar19 * 0x28 + 0x160] == '\x01') {
            *(undefined2 *)((int)&stack0x000000e4 + iVar24 * 2) =
                 *(undefined2 *)(unaff_r4 + iVar19 * 0x28 + 0x170);
            iVar24 = (int)(char)((char)iVar24 + '\x01');
          }
        }
        if (iVar24 < 3) {
          sVar23 = 0x1a;
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar24);
          iVar19 = iVar24 >> 1;
          if (-1 < iVar24 << 0x1f) {
            iVar19 = (int)(char)((char)iVar19 + -1);
          }
          sVar23 = *(short *)((int)&stack0x000000e4 + iVar19 * 2);
        }
        *(short *)(unaff_r4 + 0x2f6) = sVar23;
        if ((*(int *)(unaff_r4 + 0x60) == 3) && (0x13 < *(int *)(unaff_r4 + 0x68))) {
          if (sVar23 < 0x1c) {
            sVar23 = 0x14;
          }
          else {
            sVar23 = sVar23 + -8;
          }
          *(short *)(unaff_r4 + 0x2f6) = sVar23;
        }
        cVar10 = '\0';
        cVar21 = unaff_r4[0xb8];
        cVar9 = '\0';
        iVar24 = 0;
        iVar19 = -1;
        for (cVar41 = '\0'; iVar20 = (int)cVar41, iVar20 < cVar21 + -1; cVar41 = cVar41 + '\x01') {
          iVar27 = iVar19;
          if (unaff_r4[iVar20 * 0x28 + 0x160] == '\x01') {
            if (*(int *)(unaff_r4 + iVar20 * 0x28 + 0x174) < *(int *)(unaff_r4 + 0x14c)) {
              cVar9 = cVar9 + '\x01';
            }
            if (0xfa < *(short *)(unaff_r4 + iVar20 * 0x28 + 0x170)) {
              cVar10 = cVar10 + '\x01';
            }
            iVar27 = iVar20;
            if (iVar19 != -1) {
              *(short *)((int)&stack0x000000e4 + iVar24 * 2) =
                   (short)*(int *)(unaff_r4 + iVar20 * 0x28 + 0x174) -
                   (short)*(undefined4 *)(unaff_r4 + iVar19 * 0x28 + 0x174);
              iVar24 = (int)(char)((char)iVar24 + '\x01');
            }
          }
          iVar19 = iVar27;
        }
        if (iVar24 < 3) {
          unaff_r4[0x2f4] = '\f';
          unaff_r4[0x2f5] = '\0';
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar24);
          iVar19 = iVar24 >> 1;
          if (iVar24 << 0x1f < 0) {
            sVar23 = *(short *)((int)&stack0x000000e4 + iVar19 * 2);
          }
          else {
            sVar23 = *(short *)(&stack0x000000e2 + iVar19 * 2);
          }
          *(short *)(unaff_r4 + 0x2f4) = sVar23;
          if ('\x03' < cVar10) {
            if (iVar19 < 3) {
              cVar21 = '\x01';
            }
            else {
              cVar21 = (char)iVar19 + -2;
            }
            if ((cVar21 <= cVar9) && (0xd < sVar23)) {
              *(short *)(unaff_r4 + 0x2f4) = (sVar23 >> 1) + 1;
            }
          }
        }
      }
      cVar21 = *unaff_r4;
      if (cVar21 == '\0') {
        if (*(int *)(unaff_r4 + 0x140) < 10) {
          if (cVar39 == '\x01') goto LAB_0c3f7522;
        }
        else if (cVar39 == '\x01') {
          if ((iVar33 < *(int *)(unaff_r4 + 0x140)) && (0x14 < iVar38 - iVar32)) goto LAB_0c3f7500;
LAB_0c3f7522:
          if ((600 < *(int *)(unaff_r4 + 0x78)) &&
             (((((int)*(short *)(unaff_r4 + 0x2f4) + iVar33 * -2 + 5U < 0xb &&
                (0x19 < iVar13 - *(int *)(unaff_r4 + 0x14c))) &&
               (iVar15 + iVar25 * -2 < 0 == SBORROW4(iVar15,iVar25 * 2))) ||
              ((iVar25 < 0x32 && (200 < iVar15)))))) goto LAB_0c3f7500;
        }
LAB_0c3f755c:
        iVar24 = 1;
LAB_0c3f75e0:
        if (unaff_r4[0xbc] < iVar42) {
LAB_0c3f76ae:
          if (iVar24 == 0) goto LAB_0c3f5e58;
          if ((cVar17 < cVar40) && ('P' < cVar40)) {
            if ((unaff_r4[0xbc] <= iVar42) || (iVar33 < 0x19)) {
              if ((cVar21 == '\0') || (0 < iVar42)) {
                unaff_r4[0x2f0] = '\x02';
                if (('Z' < cVar17) &&
                   (((('Z' < cVar40 && (0 < cVar1)) &&
                     (*(short *)(unaff_r4 + 0x2f4) * 2 + -1 <= iVar33)) &&
                    (*(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + 1,
                    unaff_r4[0x318] == '\x01')))) {
                  *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + 1;
                }
                func_0x0c440514();
              }
              goto LAB_0c3f5e58;
            }
            goto LAB_0c3f7500;
          }
          if ((cVar17 < 'Q') && (cVar40 < 'G')) {
            if (cVar17 < 'G') {
              if ((';' < cVar40) || (';' < cVar17)) goto LAB_0c3f7764;
            }
            else {
              if ((*(short *)(unaff_r4 + 0x2f4) < 0xf) && (0x28 < iVar25)) {
                iVar33 = iVar33 - *(short *)(unaff_r4 + 0x2f4);
                if (iVar33 < 0) {
                  iVar33 = -iVar33;
                }
                if (iVar33 <= cVar1 * 2 + 4) goto LAB_0c3f7728;
              }
LAB_0c3f7764:
              if ((((12000 < *(int *)(unaff_r4 + 0x78)) && (12000 < *(int *)(unaff_r4 + 0x74))) &&
                  (12000 < *(int *)(unaff_r4 + 0x70))) &&
                 ((0xfa < iVar25 || (0xfa < iVar42 - iVar32)))) goto LAB_0c3f7728;
            }
            if (cVar21 == '\0') {
              if ((((cVar39 == '\x01') && (sVar3 < 10)) &&
                  (iVar13 - *(int *)(unaff_r4 + 0x14c) < 0x1e)) && (0x19 < iVar32 - iVar38)) {
                func_0x0c440514();
                cVar21 = '\x01';
                goto LAB_0c3f6f30;
              }
            }
            else if (((cVar21 == '\x01') && (';' < cVar17)) &&
                    (iVar38 + 0x32 < 0 != SCARRY4(iVar38,0x32))) {
              func_0x0c440514();
              unaff_r4[0x2f0] = '\x01';
              goto LAB_0c3f5e58;
            }
            if (((unaff_r4[0xbb] != '\x02') || (iVar38 + 0x78 < 0 == SCARRY4(iVar38,0x78))) ||
               ((cVar17 < '=' && (cVar40 < '=')))) goto LAB_0c3f5e58;
          }
LAB_0c3f7728:
          func_0x0c440514();
          cVar21 = '\x01';
          goto LAB_0c3f6f30;
        }
        iVar19 = (int)(char)(unaff_r4[0xb8] + -1);
        iVar26 = (int)*(short *)(unaff_r4 + (iVar19 + -1) * 0x28 + 0x170);
        iVar20 = (*(short *)(unaff_r4 + iVar19 * 0x28 + 0x170) + -0xd) * 2;
        if (((iVar26 == iVar20 ||
              iVar26 + (*(short *)(unaff_r4 + iVar19 * 0x28 + 0x170) + -0xd) * -2 < 0 !=
              SBORROW4(iVar26,iVar20)) ||
            (*(short *)(unaff_r4 + (iVar19 + -1) * 0x28 + 0x168) <=
             *(short *)(unaff_r4 + iVar19 * 0x28 + 0x168))) ||
           ((*(int *)(unaff_r4 + iVar19 * 0x28 + 0x174) - *(int *)(unaff_r4 + 0x14c) < 0x1a ||
            ('Y' < unaff_r4[iVar19 * 0x28 + 0x164])))) {
          if ((*(short *)(unaff_r4 + iVar19 * 0x28 + 0x16c) < 0) && (300 < iVar26))
          goto LAB_0c3f5e58;
          goto LAB_0c3f76ae;
        }
        iVar20 = 0;
        cVar9 = '\x02';
        iStack00000040 = 0;
        do {
          cVar5 = unaff_r4[0xb8] - cVar9;
          if (unaff_r4[cVar5 * 0x28 + 0x160] == '\x01') {
            iStack00000040 = (int)(char)((char)iStack00000040 + '\x01');
            if ((0x19 < (int)*(short *)(unaff_r4 + cVar5 * 0x28 + 0x16c) -
                        (int)*(short *)(unaff_r4 + iVar19 * 0x28 + 0x16c)) &&
               (*(short *)(unaff_r4 + cVar5 * 0x28 + 0x16c) < 0x118)) {
              iVar20 = (int)(char)((char)iVar20 + '\x01');
            }
          }
          cVar9 = cVar9 + '\x01';
        } while (cVar9 != '\a');
        if (iVar20 < iStack00000040 + -1) goto LAB_0c3f76ae;
        iVar24 = 0x28;
      }
      else {
        if ((((cVar39 != '\x01') || (*(short *)(unaff_r4 + 0x2f4) < 0x10)) ||
            (0xc < (int)*(short *)(unaff_r4 + 0x2f4) + iVar33 * -2 + 6U)) ||
           (((799 < *(int *)(unaff_r4 + 0x78) || (iVar32 + 0x18 < 0 == SCARRY4(iVar32,0x18))) ||
            ((iVar38 - iVar32 < 0xf && ((sVar4 - iVar32 < 0xf && (cVar5 < 1)))))))) {
          if (iVar25 < 0x10) {
LAB_0c3f7690:
            iVar24 = 0;
          }
          else {
            if (iVar38 + 0xf < 0 != SCARRY4(iVar38,0xf)) goto LAB_0c3f755c;
            if ((iVar42 < 0x15) || (*(short *)(unaff_r4 + 0x2f4) < 0x16)) goto LAB_0c3f7690;
            if ((cVar39 < '\x01') || ((10 < iVar13 - iVar26 && (10 < sVar18)))) {
              iVar24 = 2;
            }
            else {
              iVar24 = (uint)(0x15 < iVar28 - iVar26) << 1;
            }
          }
          goto LAB_0c3f75e0;
        }
LAB_0c3f7500:
        iVar19 = 0x28;
        iVar24 = unaff_r4[0xb8] + -1;
      }
      iVar19 = iVar19 * iVar24;
      goto LAB_0c3f6564;
    }
LAB_0c3f732c:
    FUN_0c3ed134();
  }
  else {
    if (unaff_r4[iVar19 * 0x28 + 0x160] != '\x01') goto LAB_0c3f5e58;
    if ((cVar21 == '\0') && (iVar24 = general_page_active(), 0 < iVar24)) {
      *(int *)(unaff_r4 + 0x14c) = *(int *)(unaff_r4 + iVar19 * 0x28 + 0x174) + 5;
      uVar12 = 1;
    }
    else {
      if ((0x19 < *(short *)(unaff_r4 + iVar19 * 0x28 + 0x168)) &&
         ((2 < unaff_r4[iVar19 * 0x28 + 0x161] ||
          (3 < (int)unaff_r4[iVar19 * 0x28 + 0x162] + (int)unaff_r4[iVar19 * 0x28 + 0x161])))) {
        *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
        if (unaff_r4[0x318] == '\x01') {
          *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + -1;
        }
        iVar19 = iVar19 * 0x28;
LAB_0c3f6564:
        unaff_r4[iVar19 + 0x160] = -1;
        goto LAB_0c3f5e58;
      }
      uVar12 = 0;
    }
    func_0x0c4404b8(uVar12,0,1);
  }
LAB_0c3f5e58:
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
code_r0x0c3f6e4a:
  if (('\x01' < cVar21) && (('\x04' < cVar9 || (('\x02' < cVar9 && (0x3fb < sVar37)))))) {
    if (unaff_r4[2] == '\0') {
      iVar33 = FUN_0c3ed01c();
      if (iVar33 < 1) {
        if (*unaff_r4 != '\0') goto LAB_0c3f704c;
        if ((unaff_r4[5] < '\x04') || ((0x437 < sVar37 && (unaff_r4[5] < '\a')))) {
          if (((*(int *)(unaff_r4 + 0x154) < 1) ||
              ((0x31 < *(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154) ||
               (unaff_r4[0xbe] < '\x04')))) && (unaff_r4[1] == '\0')) goto LAB_0c3f704c;
          func_0x0c18b3e0(2,0x2c6768b5,0x2c75c727,0x49);
        }
        else {
          func_0x0c18b3e0(2,0x2c6768b5,0x2c75c713,0x49);
        }
      }
      else {
        func_0x0c18b3e0(2,0x2c6768b5,0x2c75c6fe,0x49);
      }
    }
    else {
LAB_0c3f704c:
      if (*(int *)(unaff_r4 + 0x2f8) == 0) {
        *(int *)(unaff_r4 + 0x2f8) = iVar25 + -10;
      }
      func_0x0c4404b8(1,sVar18 + 10,6,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16a),5,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar24 + -4) * 0x28 + 0x16a),4,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar24 + -3) * 0x28 + 0x16a),3,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar24 + -2) * 0x28 + 0x16a),2,0);
      func_0x0c4404b8(1,(int)sVar23,1,0);
      iStack00000020 = 2;
    }
  }
LAB_0c3f6f2e:
  cVar21 = (char)iStack00000020;
LAB_0c3f6f30:
  unaff_r4[0x2f0] = cVar21;
  goto LAB_0c3f5e58;
}


