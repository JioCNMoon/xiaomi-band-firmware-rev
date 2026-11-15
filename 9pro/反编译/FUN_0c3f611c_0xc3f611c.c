//  @ 0xc3f611c  (thumb)

void FUN_0c3f611c(void)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  char cVar8;
  short *psVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  short sVar16;
  char cVar17;
  short sVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  char *pcVar27;
  char *unaff_r4;
  undefined2 unaff_r6;
  short sVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  char unaff_r10;
  short sVar35;
  int iVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  int iVar41;
  bool bVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined2 in_stack_0000001c;
  int iStack00000020;
  undefined4 uStack00000024;
  int iStack00000028;
  int in_stack_0000002c;
  int iStack00000030;
  int iStack00000034;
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
  
  iVar20 = (int)(char)(unaff_r4[0xb8] + -1);
  iVar30 = iVar20 + -2;
  iStack00000030 = iVar20 + -1;
  sVar16 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x166);
  sVar3 = *(short *)(unaff_r4 + iVar20 * 0x28 + 0x166);
  sVar4 = *(short *)(unaff_r4 + iStack00000030 * 0x28 + 0x166);
  iStack00000034 = iVar20;
  if (((((((int)sVar3 + (int)sVar4) - (int)sVar16) + 3U < 7) &&
       (unaff_r4[iStack00000030 * 0x28 + 0x160] == '\0')) &&
      ('P' < unaff_r4[iStack00000030 * 0x28 + 0x164])) &&
     ((((int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x168) <= unaff_r4[0xb9] + 1 &&
       (*(short *)(unaff_r4 + iStack00000030 * 0x28 + 0x16e) + 2 < 0 ==
        SCARRY4((int)*(short *)(unaff_r4 + iStack00000030 * 0x28 + 0x16e),2))) &&
      (sVar19 = *(short *)(unaff_r4 + iStack00000030 * 0x28 + 0x16c),
      *(short *)(unaff_r4 + iVar20 * 0x28 + 0x16c) < sVar19)))) {
    func_0x0c4349c0(&stack0x000000e4,0,0x1c);
    iVar21 = iStack00000034 + -3;
    iVar36 = 0;
    sVar35 = 0;
    sVar5 = 0;
    psVar9 = (short *)&stack0x000000e4;
    do {
      switch((char)iVar36) {
      case '\x01':
        in_stack_000000e4._2_2_ = *(undefined2 *)(unaff_r4 + iVar20 * 0x28 + 0x16e);
        sVar18 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e);
        break;
      case '\x02':
        uStack000000e8 = *(undefined2 *)(unaff_r4 + iVar30 * 0x28 + 0x16e);
        sVar18 = *(short *)(unaff_r4 + iVar21 * 0x28 + 0x16e);
        break;
      case '\x03':
        uStack000000ea = (short)(int)((float)(longlong)((int)sVar3 + (int)sVar4) * 26.09582);
        iVar22 = (int)sVar16;
        goto code_r0x0c3f6410;
      case '\x04':
        uStack000000ec =
             (short)(int)((float)(longlong)
                                 (*(int *)(unaff_r4 + iStack00000030 * 0x28 + 0x174) -
                                 *(int *)(unaff_r4 + iVar30 * 0x28 + 0x178)) * 26.09582);
        iVar22 = *(int *)(unaff_r4 + iVar30 * 0x28 + 0x174) -
                 *(int *)(unaff_r4 + iVar21 * 0x28 + 0x178);
code_r0x0c3f6410:
        sVar18 = (short)(int)((float)(longlong)iVar22 * 26.09582);
        break;
      case '\x05':
        sStack000000ee = sVar19 - *(short *)(unaff_r4 + iVar20 * 0x28 + 0x16e);
        sVar18 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x170);
        break;
      case '\x06':
        in_stack_000000f0 = sVar19 - *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e);
        sVar18 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c) -
                 *(short *)(unaff_r4 + iVar21 * 0x28 + 0x16e);
        break;
      default:
        *psVar9 = sVar19;
        sVar18 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c);
      }
      iVar36 = iVar36 + 1;
      sVar35 = *psVar9 + sVar35;
      psVar9[7] = sVar18;
      sVar5 = sVar5 + sVar18;
      psVar9 = psVar9 + 1;
    } while (iVar36 != 7);
    iVar36 = 0;
    iVar30 = 0;
    iVar20 = 0;
    cVar17 = '\a';
    psVar9 = (short *)&stack0x000000e4;
    do {
      cVar17 = cVar17 + -1;
      sVar16 = *psVar9 - sVar35 / 7;
      sVar3 = psVar9[7] - sVar5 / 7;
      iVar20 = (int)sVar16 * (int)sVar16 + iVar20;
      iVar30 = (int)sVar3 * (int)sVar3 + iVar30;
      iVar36 = (int)sVar3 * (int)sVar16 + iVar36;
      psVar9 = psVar9 + 1;
    } while (cVar17 != '\0');
    uVar10 = func_0x0c486028((float)(longlong)iVar20 * (float)(longlong)iVar30);
    uVar43 = func_0x0c489214(uVar10);
    cVar17 = unaff_r4[in_stack_0000002c * 0x28 + 0x164];
    if (cVar17 < 'U') {
      cVar17 = 'U';
    }
    uVar44 = func_0x0c486004(iVar36);
    iStack00000020 = (int)uVar43;
    uStack00000024 = (undefined4)((ulonglong)uVar43 >> 0x20);
    func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),iStack00000020,uStack00000024);
    func_0x0c4860d8();
    cVar7 = func_0x0c486638();
    if (cVar17 < cVar7) {
      FUN_0c3eea7c();
    }
  }
  *(undefined2 *)(unaff_r4 + 0x106) = unaff_r6;
  *(undefined2 *)(unaff_r4 + 0x108) = in_stack_0000001c;
  if (2 < (byte)(unaff_r10 - 2U)) goto LAB_0c3f5e58;
  cVar17 = *unaff_r4;
  if (cVar17 == '\0') {
    if (*(int *)(unaff_r4 + 0x34) != 0) goto LAB_0c3f5e58;
  }
  else if ((cVar17 != '\x01') || (unaff_r4[4] != '\x02')) goto LAB_0c3f5e58;
  iVar30 = (int)unaff_r4[0xb8];
  uVar31 = iVar30 - 1;
  iVar20 = (int)(char)uVar31;
  if (unaff_r4[iVar20 * 0x28 + 0x160] == '\0') {
    if (*(short *)(unaff_r4 + 0x2f4) < 0x10) {
      sVar16 = 0x19;
    }
    else {
      sVar16 = 0x32;
    }
    if ((sVar16 < *(short *)(unaff_r4 + iVar20 * 0x28 + 0x168)) &&
       ('\x02' < unaff_r4[iVar20 * 0x28 + 0x161])) {
      unaff_r4[iVar20 * 0x28 + 0x160] = -1;
      goto LAB_0c3f5e58;
    }
    if (iVar30 < 6) goto LAB_0c3f5e58;
    cVar7 = unaff_r4[0xbb];
    unaff_r4[0x2f1] = unaff_r4[0x2f0];
    if (unaff_r4[0x2f0] == '\0') {
      iVar36 = *(int *)(unaff_r4 + 0x78);
      iVar20 = *(int *)(unaff_r4 + 0x70);
      if (cVar7 == '\0') {
        if (((((*(int *)(unaff_r4 + 0x60) == 1) && (2 < *(int *)(unaff_r4 + 0x68))) &&
             (*(int *)(unaff_r4 + 0x6c) - 0x191U < 1099)) &&
            ((iVar20 - 0x191U < 1099 && (*(int *)(unaff_r4 + 0x74) - 0x191U < 1099)))) &&
           (iVar36 - 0x191U < 1099)) {
          unaff_r4[0xbb] = '\x01';
        }
      }
      else if ((cVar7 == '\x01') &&
              (((1 < *(int *)(unaff_r4 + 0x60) && (3 < *(int *)(unaff_r4 + 0x68))) ||
               ((2000 < *(int *)(unaff_r4 + 0x6c) &&
                ((2000 < iVar20 && (2000 < *(int *)(unaff_r4 + 0x74))))))))) {
        unaff_r4[0xbb] = '\0';
      }
      iVar22 = iVar30 + -4;
      cVar7 = unaff_r4[iVar22 * 0x28 + 0x161];
      cVar1 = unaff_r4[iVar22 * 0x28 + 0x163];
      sVar16 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x166);
      sVar3 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x168);
      sVar4 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x170);
      iVar21 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x174);
      uVar10 = *(undefined4 *)(unaff_r4 + iVar22 * 0x28 + 0x178);
      if (((iVar20 == iVar36 * 2 || iVar20 + iVar36 * -2 < 0 != SBORROW4(iVar20,iVar36 * 2)) ||
          (9999 < iVar36)) || ((*(int *)(unaff_r4 + 0x60) < 4 || (*(int *)(unaff_r4 + 0x68) < 4))))
      {
        iVar23 = iVar30 + -3;
        sVar19 = *(short *)(unaff_r4 + iVar23 * 0x28 + 0x166);
        cVar37 = '\x01';
        sVar5 = *(short *)(unaff_r4 + iVar23 * 0x28 + 0x168);
        sVar35 = *(short *)(unaff_r4 + iVar23 * 0x28 + 0x16a);
        iStack00000030 = (int)*(short *)(unaff_r4 + iVar23 * 0x28 + 0x170);
        iVar24 = *(int *)(unaff_r4 + iVar23 * 0x28 + 0x174);
        iVar25 = iVar30 + -2;
        iVar29 = (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x170);
        sVar18 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16a);
        iVar26 = iVar30 + -1;
        sVar28 = *(short *)(unaff_r4 + iVar26 * 0x28 + 0x16a);
        iVar11 = (int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x170);
        cVar15 = '\0';
        cVar38 = '\0';
        cVar39 = '\0';
        iStack00000050 = 0;
        iStack00000054 = 100;
        cVar40 = '\0';
        cVar8 = '\0';
        sVar6 = 0;
        in_stack_0000002c = 100;
        iStack0000005c = 0;
        iStack00000034 = 0;
        iStack0000003c = 100;
        iStack00000048 = 0;
        iStack00000040 = 100;
        iStack00000060 = 0;
        iVar20 = iVar11;
        iStack00000028 = iVar11;
        do {
          _cStack00000068 = uVar31 & 0xff;
          uVar33 = _cStack00000068;
          cStack00000068 = (char)uVar31;
          iVar13 = (int)cStack00000068;
          if (unaff_r4[iVar13 * 0x28 + 0x160] < '\0') break;
          iVar32 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x170);
          if (iStack00000028 < iVar32) {
            iStack00000028 = iVar32;
          }
          if (iVar32 <= iVar20) {
            iVar20 = iVar32;
          }
          iVar32 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x166);
          if (iStack00000050 < iVar32) {
            iStack00000050 = iVar32;
          }
          if (iVar32 <= iStack00000054) {
            iStack00000054 = iVar32;
          }
          iVar32 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x168);
          if (cVar37 == '\x04') {
            if (0 < iVar13) {
              if (2 < iStack00000034) goto LAB_0c3f781c;
              goto LAB_0c3f784c;
            }
          }
          else {
            iVar41 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16a);
            if (iStack00000060 < iVar32) {
              iStack00000060 = iVar32;
            }
            if (iVar32 <= iStack00000040) {
              iStack00000040 = iVar32;
            }
            if (iStack00000048 < iVar41) {
              iStack00000048 = iVar41;
            }
            if (iVar41 <= iStack0000003c) {
              iStack0000003c = iVar41;
            }
            if (0 < iVar13) {
LAB_0c3f781c:
              iVar41 = (int)(short)((short)*(undefined4 *)(unaff_r4 + iVar13 * 0x28 + 0x174) -
                                   (short)*(undefined4 *)(unaff_r4 + (iVar13 + -1) * 0x28 + 0x178));
              if (iStack0000005c < iVar41) {
                iStack0000005c = iVar41;
              }
              if (iVar41 <= in_stack_0000002c) {
                in_stack_0000002c = iVar41;
              }
LAB_0c3f784c:
              iVar41 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16c) -
                       (int)*(short *)(unaff_r4 + (iVar13 + -1) * 0x28 + 0x16c);
              if (iVar41 < 0) {
                iVar41 = -iVar41;
              }
              if (0x46 < iVar41) {
                iVar41 = (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16e) -
                         (int)*(short *)(unaff_r4 + (iVar13 + -1) * 0x28 + 0x16e);
                if (iVar41 < 0) {
                  iVar41 = -iVar41;
                }
                if (0x46 < iVar41) {
                  cVar8 = cVar8 + '\x01';
                }
              }
            }
          }
          if (iVar32 < 0x14) {
            cVar39 = cVar39 + '\x01';
            if (iVar32 < 10) {
              cVar38 = cVar38 + '\x01';
            }
LAB_0c3f6798:
            if (((*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16a) < 0x23) &&
                ((int)unaff_r4[0xbc] < (int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16c))) &&
               (*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16e) + 4 < 0 !=
                SCARRY4((int)*(short *)(unaff_r4 + iVar13 * 0x28 + 0x16e),4))) {
              cVar40 = cVar40 + '\x01';
            }
          }
          else if (iVar32 < 0x23) goto LAB_0c3f6798;
          cVar2 = unaff_r4[iVar13 * 0x28 + 0x163];
          if ((('Y' < cVar2) || ('U' < unaff_r4[iVar13 * 0x28 + 0x164])) ||
             ((cVar37 == '\x04' && ('6' < cVar2)))) {
            cVar15 = cVar15 + '\x01';
          }
          cVar37 = cVar37 + '\x01';
          iStack00000034 =
               (int)(short)((short)unaff_r4[iVar13 * 0x28 + 0x161] +
                            (short)unaff_r4[iVar13 * 0x28 + 0x162] + (short)iStack00000034);
          sVar6 = cVar2 + sVar6;
          uVar31 = uVar33 - 1;
        } while (cVar37 != '\x05');
        if ((((((((cVar8 < '\x01') ||
                 ((0xf9 < iStack00000028 && (iVar36 <= *(int *)(unaff_r4 + 0x74) * 10)))) &&
                ((iStack00000028 == iVar20 * 2 ||
                  iStack00000028 + iVar20 * -2 < 0 != SBORROW4(iStack00000028,iVar20 * 2) ||
                 (0x31 < iVar20)))) &&
               ((iStack00000028 <= (short)(int)((float)(longlong)iVar20 * 2.5) || (0x3b < iVar20))))
              && ((iStack00000028 == iVar20 * 3 ||
                   iStack00000028 + iVar20 * -3 < 0 != SBORROW4(iStack00000028,iVar20 * 3) ||
                  ((0x9f < iVar20 || (0xdb < iStack00000028)))))) &&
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
                SBORROW4(iStack00000048,iStack0000003c * 2) || (0x4f < iStack00000028)))) &&
             (((iStack0000003c < 0x1f || (*(int *)(unaff_r4 + 0x60) == 3)) &&
              (((((iStack00000034 < 5 && ((iStack00000034 < 3 || (0x185 < sVar6)))) ||
                 (0x2c < iVar20)) ||
                ((*(int *)(unaff_r4 + 0x60) < 2 && (0x77 < *(int *)(unaff_r4 + 0x68))))) &&
               ((iStack00000030 == iVar11 * 2 ||
                 iStack00000030 + iVar11 * -2 < 0 != SBORROW4(iStack00000030,iVar11 * 2) ||
                ((iVar29 <= iVar11 * 2 || (iStack00000030 < iVar29 + -10)))))))))))) &&
           (((iVar11 < 0xc9 ||
             (iVar11 == iVar29 * 2 || iVar11 + iVar29 * -2 < 0 != SBORROW4(iVar11,iVar29 * 2))) &&
            ((((((iStack00000030 < 0x83 || (iVar29 < 0xc9)) || (299 < iVar11)) ||
               (((int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x16e) -
                 (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e) < 0x65 ||
                (0x31 < (int)*(short *)(unaff_r4 + iVar23 * 0x28 + 0x16e) -
                        (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e))))) &&
              (((sVar4 <= iStack00000030 ||
                ((iStack00000030 <= iVar29 || (*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c) < 0x12d)
                 ))) || ((iVar29 <= iVar11 ||
                         ((int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c) -
                          (int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x16c) < 0x65)))))) &&
             ((((cVar39 < '\x03' || (unaff_r4[7] < '\x02')) &&
               (((int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x166) +
                 *(short *)(unaff_r4 + iVar25 * 0x28 + 0x166) * -2 < 0 !=
                 SBORROW4((int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x166),
                          *(short *)(unaff_r4 + iVar25 * 0x28 + 0x166) * 2) ||
                ((((unaff_r4[iVar26 * 0x28 + 0x162] < '\x01' ||
                   ((int)*(short *)(unaff_r4 + iVar26 * 0x28 + 0x16c) -
                    (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c) < 0x32)) ||
                  (iVar11 - iVar29 < 0x29)) || (0x4f < iVar29)))))) &&
              (((cVar38 < '\x03' || (*(short *)(unaff_r4 + 0x18) < 1)) ||
               ((unaff_r4[7] < '\x01' &&
                ((*(short *)(unaff_r4 + 0x30) < 0xc9 ||
                 ((int)*(short *)(unaff_r4 + 0x30) < *(short *)(unaff_r4 + 0x2e) * 2 + -9)))))))))))
            ))) {
          if (cVar40 < '\x04') {
            if (cVar40 == '\x03') {
              if (0x186 < sVar6) goto LAB_0c3f6a60;
              if (cVar15 < '\x04') goto LAB_0c3f6a22;
LAB_0c3f6a2c:
              if ((*(int *)(unaff_r4 + 0x60) == 1) &&
                 ((0x3c < *(int *)(unaff_r4 + 0x68) ||
                  (*(int *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 100) < 0x1e)))) {
                iVar20 = FUN_0c3ed01c();
                if (iVar20 < 1) {
                  if ((cVar17 != '\0') || (unaff_r4[5] < '\x04')) {
                    if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                      *(int *)(unaff_r4 + 0x2f8) = iVar24 + -10;
                    }
                    func_0x0c4404b8(1,sVar19 + 10,3,0);
                    func_0x0c4404b8(1,(int)sVar18,2,0);
                    func_0x0c4404b8(1,(int)sVar28,1,0);
                    if (0x18 < sVar5) {
                      unaff_r4[iVar23 * 0x28 + 0x160] = '\0';
                    }
                    goto LAB_0c3f6f2a;
                  }
                }
                else {
                  uVar10 = 0x2c75c6e8;
LAB_0c3f6a88:
                  func_0x0c18b3e0(2,0x2c6768b5,uVar10,0x49);
                }
              }
            }
          }
          else {
LAB_0c3f6a60:
            if ('\x03' < cVar15) {
              if (unaff_r4[2] == '\0') {
                iVar20 = FUN_0c3ed01c();
                if (0 < iVar20) {
                  uVar10 = 0x2c75c68c;
                  goto LAB_0c3f6a88;
                }
                if (cVar17 == '\0') {
                  if (((unaff_r4[5] < '\x03') && (unaff_r4[6] < '\x04')) &&
                     ((*(int *)(unaff_r4 + 0x60) != 2 || (799 < *(int *)(unaff_r4 + 0x74))))) {
                    if ((((*(int *)(unaff_r4 + 0x154) < 1) ||
                         (0x31 < *(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154))) ||
                        (unaff_r4[0xbe] < '\x02')) && (unaff_r4[1] == '\0')) goto LAB_0c3f6ec2;
                    uVar10 = 0x2c75c6be;
                  }
                  else {
                    uVar10 = 0x2c75c6a1;
                  }
                  func_0x0c18b3e0(2,0x2c6768b5,uVar10,0x49);
                  goto LAB_0c3f6ad8;
                }
              }
LAB_0c3f6ec2:
              if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                *(int *)(unaff_r4 + 0x2f8) = iVar21 + -10;
              }
              func_0x0c4404b8(1,sVar16 + 10,4,0);
              func_0x0c4404b8(1,(int)sVar35,3,0);
              func_0x0c4404b8(1,(int)sVar18,2,0);
              func_0x0c4404b8(1,(int)sVar28,1,0);
              if ((sVar3 < 0x19) || ('\x01' < cVar7)) {
                if ((('^' < cVar1) || ('^' < unaff_r4[(iVar30 + -5) * 0x28 + 0x163])) &&
                   ((0x32 < *(short *)(unaff_r4 + (iVar30 + -5) * 0x28 + 0x170) &&
                    (((int)*(short *)(unaff_r4 + (iVar30 + -5) * 0x28 + 0x170) - (int)sVar4) + 0x3bU
                     < 0x77)))) {
                  func_0x0c4404b8(1,uVar10,5);
                }
              }
              else {
                unaff_r4[iVar22 * 0x28 + 0x160] = '\0';
              }
LAB_0c3f6f2a:
              iStack00000020 = 1;
              goto LAB_0c3f6f2e;
            }
LAB_0c3f6a22:
            if ((cVar15 == '\x03') && (0xc < *(short *)(unaff_r4 + iVar23 * 0x28 + 0x16c)))
            goto LAB_0c3f6a2c;
          }
        }
      }
LAB_0c3f6ad8:
      iVar30 = (int)unaff_r4[0xb8];
      iVar20 = 0;
      iStack00000020 = iVar20;
      if (6 < iVar30) {
        iVar22 = iVar30 + -6;
        sVar16 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x166);
        sVar3 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c);
        sVar4 = *(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e);
        iVar36 = (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x170);
        iVar21 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x174);
        iStack00000034 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x178);
        iStack00000020 = FUN_0c3eedb4();
        if (iStack00000020 < 1) {
          iVar11 = iVar30 + -5;
          uVar33 = 1;
          cVar15 = '\0';
          cVar38 = '\0';
          cVar39 = '\0';
          uVar31 = iVar30 - 1;
          iVar23 = (int)*(short *)(unaff_r4 + (iVar30 + -2) * 0x28 + 0x170);
          sVar19 = *(short *)(unaff_r4 + uVar31 * 0x28 + 0x16a);
          sVar35 = 0;
          cVar1 = '\0';
          pcVar27 = unaff_r4 + (uVar31 & 0xff) * 0x28;
          cVar8 = '\0';
          cVar7 = '\0';
          cVar17 = '\0';
          in_stack_0000002c = 0;
          iStack00000030 = 0;
          iStack00000028 = 0;
          sVar5 = 0;
          cVar40 = 'd';
          pcVar14 = pcVar27;
          iVar22 = 0;
          do {
            sVar18 = *(short *)(pcVar14 + 0x168);
            if ((sVar18 < 0x23) && (*(short *)(pcVar14 + 0x16a) < 0x23)) {
              cVar39 = cVar39 + '\x01';
            }
            iVar24 = (int)*(short *)(pcVar14 + 0x16c);
            if (unaff_r4[0xbc] < iVar24) {
              cVar38 = cVar38 + '\x01';
            }
            if (iVar24 + 3 < 0 != SCARRY4(iVar24,3)) {
              cVar17 = cVar17 + '\x01';
            }
            cVar37 = pcVar14[0x164];
            if ('Z' < cVar37) {
              cVar7 = cVar7 + '\x01';
            }
            if ((uVar33 != 6) && (cVar37 <= cVar40)) {
              cVar40 = cVar37;
            }
            sVar28 = *(short *)(pcVar14 + 0x170);
            iVar24 = (int)sVar28;
            sVar5 = sVar5 + sVar28;
            sVar35 = (short)pcVar14[0x163] + (short)cVar37 + sVar35;
            if (uVar33 < 4) {
              iStack00000028 =
                   (int)(short)((short)pcVar14[0x161] + (short)pcVar14[0x162] +
                               (short)iStack00000028);
            }
            else {
              in_stack_0000002c =
                   (int)(short)((short)pcVar14[0x161] + (short)pcVar14[0x162] +
                               (short)in_stack_0000002c);
            }
            iVar25 = iStack00000030;
            if (iVar24 <= iStack00000030) {
              if (iVar24 < iVar22) {
                sVar28 = (short)iVar22;
              }
              iVar25 = (int)sVar28;
              iVar24 = iStack00000030;
            }
            iStack00000030 = iVar24;
            if ('O' < cVar37) {
              cVar8 = cVar8 + '\x01';
            }
            if ((sVar18 < 0x14) && (cVar1 = cVar1 + '\x01', sVar18 < 0xd)) {
              cVar15 = cVar15 + '\x01';
            }
            uVar33 = uVar33 + 1;
            pcVar14 = pcVar14 + -0x28;
            iVar22 = iVar25;
          } while (uVar33 != 7);
          iStack00000020 = iVar20;
          if (((('\x05' < cVar39) && ('\x02' < cVar38)) && (cVar17 < '\x01')) &&
             (((((iStack00000028 + in_stack_0000002c < 6 && ('\x04' < cVar8)) &&
                (('J' < cVar40 &&
                 ((0x32 < *(int *)(unaff_r4 + uVar31 * 0x28 + 0x174) - iVar21 || (0x7a2 < sVar5)))))
                ) && (((int)sVar3 - (int)*(short *)(unaff_r4 + iVar11 * 0x28 + 0x16c) < 0x28 ||
                      ((int)sVar4 - (int)*(short *)(unaff_r4 + iVar11 * 0x28 + 0x16e) < 0x32)))) &&
              (iStack00000030 - iVar25 < 0x50)))) {
            if (iStack00000028 + in_stack_0000002c != 5) {
              iStack00000028 = iStack00000028 - in_stack_0000002c;
              if (iStack00000028 < 0) {
                iStack00000028 = -iStack00000028;
              }
              if (1 < iStack00000028) goto LAB_0c3f6f2e;
            }
            if (((((0x1d < *(short *)(unaff_r4 + (iVar30 + -3) * 0x28 + 0x16c)) ||
                  (9 < *(short *)(unaff_r4 + uVar31 * 0x28 + 0x16c))) ||
                 ((int)*(short *)(unaff_r4 + (iVar30 + -3) * 0x28 + 0x16c) -
                  (int)*(short *)(unaff_r4 + uVar31 * 0x28 + 0x16c) < 0x15)) &&
                ((iVar23 == iVar36 * 2 || iVar23 + iVar36 * -2 < 0 != SBORROW4(iVar23,iVar36 * 2) ||
                 (0x27 < iVar36)))) &&
               ((((*(int *)(unaff_r4 + iVar11 * 0x28 + 0x174) - iStack00000034) +
                  (*(int *)(unaff_r4 + (iVar30 + -4) * 0x28 + 0x174) -
                  *(int *)(unaff_r4 + iVar11 * 0x28 + 0x178)) * -2 < 0 !=
                  SBORROW4(*(int *)(unaff_r4 + iVar11 * 0x28 + 0x174) - iStack00000034,
                           (*(int *)(unaff_r4 + (iVar30 + -4) * 0x28 + 0x174) -
                           *(int *)(unaff_r4 + iVar11 * 0x28 + 0x178)) * 2) ||
                 ('U' < unaff_r4[iVar11 * 0x28 + 0x164])) &&
                (((cVar1 < '\x05' || (unaff_r4[7] < '\x03')) &&
                 ((cVar15 < '\x05' ||
                  ((((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
                    (iVar36 = (int)*(short *)(unaff_r4 + 0x30), iVar36 < 0xc9)) ||
                   (iVar21 = *(short *)(unaff_r4 + 0x2e) * 2,
                   iVar36 == iVar21 ||
                   iVar36 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar36,iVar21))))))))))
               ) {
              cVar17 = '\0';
              bVar42 = false;
              do {
                iVar36 = (int)*(short *)(pcVar27 + 0x168);
                if (((((iVar36 - *(short *)(pcVar27 + 0x118)) + 5U < 0xb) &&
                     (iVar21 = (int)*(short *)(pcVar27 + 0x140),
                     (iVar21 - *(short *)(pcVar27 + 0xf0)) + 5U < 0xb)) &&
                    ((iVar36 < 0x11 || (iVar36 + iVar21 * -2 < 0 != SBORROW4(iVar36,iVar21 * 2)))))
                   && ((iVar21 < 0x11 || (iVar21 + iVar36 * -2 < 0 != SBORROW4(iVar21,iVar36 * 2))))
                   ) {
                  iVar36 = (int)*(short *)(pcVar27 + 0x170);
                  iVar21 = (int)*(short *)(pcVar27 + 0x120);
                  if ((iVar36 + iVar21 * -2 < 0 != SBORROW4(iVar36,iVar21 * 2)) &&
                     (iVar21 + iVar36 * -2 < 0 != SBORROW4(iVar21,iVar36 * 2))) {
                    iVar36 = (int)*(short *)(pcVar27 + 0x148);
                    iVar21 = (int)*(short *)(pcVar27 + 0xf8);
                    if ((iVar36 + iVar21 * -2 < 0 != SBORROW4(iVar36,iVar21 * 2)) &&
                       (iVar21 + iVar36 * -2 < 0 != SBORROW4(iVar21,iVar36 * 2))) {
                      if ((pcVar27[0x164] < '_') && (pcVar27[0x13c] < '_')) {
                        iVar21 = *(int *)(pcVar27 + 0x14c) - *(int *)(pcVar27 + 0x128);
                        iVar36 = *(int *)(pcVar27 + 0x174) - *(int *)(pcVar27 + 0x150);
                        if ((iVar36 != iVar21 * 2 &&
                             iVar36 + iVar21 * -2 < 0 == SBORROW4(iVar36,iVar21 * 2)) ||
                           (iVar36 = (*(int *)(pcVar27 + 0x124) - *(int *)(pcVar27 + 0x100)) * 2,
                           iVar21 != iVar36 &&
                           iVar21 + (*(int *)(pcVar27 + 0x124) - *(int *)(pcVar27 + 0x100)) * -2 < 0
                           == SBORROW4(iVar21,iVar36))) goto LAB_0c3f6e42;
                      }
                      iVar36 = (int)*(short *)(pcVar27 + 0xee);
                      iVar21 = (int)*(short *)(pcVar27 + 0x116);
                      if ((iVar36 + iVar21 * -2 < 0 != SBORROW4(iVar36,iVar21 * 2)) &&
                         (iVar21 + iVar36 * -2 < 0 != SBORROW4(iVar21,iVar36 * 2))) {
                        cVar17 = cVar17 + '\x01';
                      }
                    }
                  }
                }
LAB_0c3f6e42:
                pcVar27 = pcVar27 + -0x50;
                if (bVar42) goto code_r0x0c3f6e4a;
                bVar42 = true;
              } while( true );
            }
          }
        }
      }
      goto LAB_0c3f6f2e;
    }
    if ((((cVar7 == '\x01') && (10000 < *(int *)(unaff_r4 + 0x6c))) &&
        (10000 < *(int *)(unaff_r4 + 0x70))) &&
       ((10000 < *(int *)(unaff_r4 + 0x74) && (10000 < *(int *)(unaff_r4 + 0x78))))) {
      unaff_r4[0xbb] = '\0';
    }
    cVar7 = unaff_r4[uVar31 * 0x28 + 0x160];
    iVar34 = (int)*(short *)(unaff_r4 + uVar31 * 0x28 + 0x16c);
    cVar1 = unaff_r4[uVar31 * 0x28 + 0x161];
    iVar36 = (int)unaff_r4[uVar31 * 0x28 + 0x163];
    iStack00000034 = (int)unaff_r4[uVar31 * 0x28 + 0x164];
    sVar16 = *(short *)(unaff_r4 + uVar31 * 0x28 + 0x166);
    iStack00000030 = (int)*(short *)(unaff_r4 + uVar31 * 0x28 + 0x168);
    sVar3 = *(short *)(unaff_r4 + uVar31 * 0x28 + 0x16a);
    iVar21 = (int)*(short *)(unaff_r4 + uVar31 * 0x28 + 0x16e);
    iVar22 = (int)*(short *)(unaff_r4 + uVar31 * 0x28 + 0x170);
    iVar11 = *(int *)(unaff_r4 + uVar31 * 0x28 + 0x174);
    iVar26 = *(int *)(unaff_r4 + uVar31 * 0x28 + 0x178);
    iVar23 = iVar30 + -2;
    cVar15 = unaff_r4[iVar23 * 0x28 + 0x160];
    iVar29 = (int)*(short *)(unaff_r4 + iVar23 * 0x28 + 0x16c);
    cVar39 = unaff_r4[iVar23 * 0x28 + 0x161];
    cVar38 = unaff_r4[iVar23 * 0x28 + 0x162];
    iVar13 = (int)*(short *)(unaff_r4 + iVar23 * 0x28 + 0x16e);
    iVar32 = (int)*(short *)(unaff_r4 + iVar23 * 0x28 + 0x170);
    iVar24 = *(int *)(unaff_r4 + iVar23 * 0x28 + 0x178);
    iVar25 = iVar30 + -3;
    sVar4 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e);
    cVar40 = unaff_r4[iVar25 * 0x28 + 0x160];
    sVar19 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x170);
    iVar41 = (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c);
    iVar20 = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x174);
    iVar25 = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x178);
    if (cVar17 == '\0') {
      iVar23 = *(int *)(unaff_r4 + 0x60);
      if (((((1 < iVar23) && (iVar22 < 0x50)) ||
           (*(int *)(unaff_r4 + 0x74) + *(int *)(unaff_r4 + 0x78) < 2000)) &&
          ((*(int *)(unaff_r4 + 0x300) < unaff_r4[0x2f3] + -2 && (iVar12 = FUN_0c3eccac(), iVar12 == 0))))
         || (('\0' < unaff_r4[5] && (iVar12 = FUN_0c3ed2ec(), iVar12 < 2)))) {
        *(int *)(unaff_r4 + 0x148) = *(int *)(unaff_r4 + 0x148) + 1;
        goto LAB_0c3f5e58;
      }
      unaff_r4[0x148] = '\0';
      unaff_r4[0x149] = '\0';
      unaff_r4[0x14a] = '\0';
      unaff_r4[0x14b] = '\0';
      if (((((*(short *)(unaff_r4 + (iVar30 + -4) * 0x28 + 0x16c) < 0x65) || (iVar41 < 0x65)) ||
           (iVar41 <= iVar29)) || ((iVar29 <= iVar34 && (unaff_r4[0xbc] <= iVar29)))) ||
         ((iVar41 == iVar34 * 3 || iVar41 + iVar34 * -3 < 0 != SBORROW4(iVar41,iVar34 * 3) &&
          ((unaff_r4[0xbc] <= iVar34 && (0x4f < iVar36)))))) {
        if (cVar15 == '\0') {
          if ((((cVar7 == '\0') && (iVar36 < 0x5a)) && (iVar22 < 0x28)) &&
             (((iVar34 < unaff_r4[0xbc] && (iVar32 + iVar22 * -2 < 0 != SBORROW4(iVar32,iVar22 * 2))
               ) && ((0x19 < iVar26 - iVar25 && (1 < iVar23)))))) goto LAB_0c3f732c;
LAB_0c3f7338:
          if ((cVar40 < '\x01') &&
             (iVar25 = *(int *)(unaff_r4 + 0x78) * 10, iVar30 = *(int *)(unaff_r4 + 0x6c),
             iVar30 != iVar25 &&
             iVar30 + *(int *)(unaff_r4 + 0x78) * -10 < 0 == SBORROW4(iVar30,iVar25)))
          goto LAB_0c3f732c;
        }
        else if (cVar15 < '\x01') goto LAB_0c3f7338;
        if ((*(short *)(unaff_r4 + 0x2c) < 100) &&
           ((((*(short *)(unaff_r4 + 0x2e) < 200 && (*(short *)(unaff_r4 + 0x30) < 0x60)) &&
             (*(int *)(unaff_r4 + 0x78) < 700)) &&
            (*(short *)(unaff_r4 + 0x18) + 200 < 0 != SCARRY4((int)*(short *)(unaff_r4 + 0x18),200))
            ))) goto LAB_0c3f732c;
        if ((((iVar23 < 2) || ('\0' < cVar15)) ||
            ((cVar40 < '\x01' || (((int)cVar38 + (int)cVar39 < 4 || (iVar11 - iVar20 < 0x29)))))) ||
           (iVar20 = (int)*(short *)(unaff_r4 + 0x30), iVar20 <= *(short *)(unaff_r4 + 0x2c)))
        goto LAB_0c3f726c;
        bVar42 = SBORROW4((int)*(short *)(unaff_r4 + 0x2e),iVar20);
        iVar20 = *(short *)(unaff_r4 + 0x2e) - iVar20;
      }
      else {
        if ((sVar19 < 0xfb) || (iVar20 = (int)unaff_r4[0xbc], iVar20 <= iVar29)) goto LAB_0c3f726c;
        bVar42 = SBORROW4(iVar34,iVar20);
        iVar20 = iVar34 - iVar20;
      }
      if (iVar20 < 0 == bVar42) goto LAB_0c3f726c;
    }
    else if (((((((cVar17 != '\x01') || (cVar15 != '\x01')) || (cVar40 != '\x01')) ||
               ((0x11 < *(short *)(unaff_r4 + 0x2f4) ||
                (0xe < *(short *)(unaff_r4 + iVar23 * 0x28 + 0x168))))) || (0xe < iStack00000030))
             || ((0x833 < *(int *)(unaff_r4 + 0x78) || (0x26 < (iVar34 - iVar29) + 0x13U)))) ||
            ((0x4e < (iVar22 - iVar32) + 0x27U || ((99 < iVar22 || (iVar20 = FUN_0c3eccac(), iVar20 != 0))))
            )) {
LAB_0c3f726c:
      if (3 < *(int *)(unaff_r4 + 0x300)) {
        func_0x0c4349c0(&stack0x000000e4,0,0x10);
        iVar30 = 0;
        unaff_r4[0x2f2] = '\x01';
        for (iVar20 = 1; iVar20 < (int)uVar31; iVar20 = (int)(char)((char)iVar20 + '\x01')) {
          if (unaff_r4[iVar20 * 0x28 + 0x160] == '\x01') {
            *(undefined2 *)((int)&stack0x000000e4 + iVar30 * 2) =
                 *(undefined2 *)(unaff_r4 + iVar20 * 0x28 + 0x170);
            iVar30 = (int)(char)((char)iVar30 + '\x01');
          }
        }
        if (iVar30 < 3) {
          sVar19 = 0x1a;
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar30);
          iVar20 = iVar30 >> 1;
          if (-1 < iVar30 << 0x1f) {
            iVar20 = (int)(char)((char)iVar20 + -1);
          }
          sVar19 = *(short *)((int)&stack0x000000e4 + iVar20 * 2);
        }
        *(short *)(unaff_r4 + 0x2f6) = sVar19;
        if ((*(int *)(unaff_r4 + 0x60) == 3) && (0x13 < *(int *)(unaff_r4 + 0x68))) {
          if (sVar19 < 0x1c) {
            sVar19 = 0x14;
          }
          else {
            sVar19 = sVar19 + -8;
          }
          *(short *)(unaff_r4 + 0x2f6) = sVar19;
        }
        cVar38 = '\0';
        cVar17 = unaff_r4[0xb8];
        cVar7 = '\0';
        iVar30 = 0;
        iVar20 = -1;
        for (cVar40 = '\0'; iVar23 = (int)cVar40, iVar23 < cVar17 + -1; cVar40 = cVar40 + '\x01') {
          iVar25 = iVar20;
          if (unaff_r4[iVar23 * 0x28 + 0x160] == '\x01') {
            if (*(int *)(unaff_r4 + iVar23 * 0x28 + 0x174) < *(int *)(unaff_r4 + 0x14c)) {
              cVar7 = cVar7 + '\x01';
            }
            if (0xfa < *(short *)(unaff_r4 + iVar23 * 0x28 + 0x170)) {
              cVar38 = cVar38 + '\x01';
            }
            iVar25 = iVar23;
            if (iVar20 != -1) {
              *(short *)((int)&stack0x000000e4 + iVar30 * 2) =
                   (short)*(int *)(unaff_r4 + iVar23 * 0x28 + 0x174) -
                   (short)*(undefined4 *)(unaff_r4 + iVar20 * 0x28 + 0x174);
              iVar30 = (int)(char)((char)iVar30 + '\x01');
            }
          }
          iVar20 = iVar25;
        }
        if (iVar30 < 3) {
          unaff_r4[0x2f4] = '\f';
          unaff_r4[0x2f5] = '\0';
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar30);
          iVar20 = iVar30 >> 1;
          if (iVar30 << 0x1f < 0) {
            sVar19 = *(short *)((int)&stack0x000000e4 + iVar20 * 2);
          }
          else {
            sVar19 = *(short *)(&stack0x000000e2 + iVar20 * 2);
          }
          *(short *)(unaff_r4 + 0x2f4) = sVar19;
          if ('\x03' < cVar38) {
            if (iVar20 < 3) {
              cVar17 = '\x01';
            }
            else {
              cVar17 = (char)iVar20 + -2;
            }
            if ((cVar17 <= cVar7) && (0xd < sVar19)) {
              *(short *)(unaff_r4 + 0x2f4) = (sVar19 >> 1) + 1;
            }
          }
        }
      }
      cVar17 = *unaff_r4;
      if (cVar17 == '\0') {
        if (*(int *)(unaff_r4 + 0x140) < 10) {
          if (cVar15 == '\x01') goto LAB_0c3f7522;
        }
        else if (cVar15 == '\x01') {
          if ((iStack00000030 < *(int *)(unaff_r4 + 0x140)) && (0x14 < iVar21 - iVar13))
          goto LAB_0c3f7500;
LAB_0c3f7522:
          if ((600 < *(int *)(unaff_r4 + 0x78)) &&
             (((((int)*(short *)(unaff_r4 + 0x2f4) + iStack00000030 * -2 + 5U < 0xb &&
                (0x19 < iVar11 - *(int *)(unaff_r4 + 0x14c))) &&
               (iVar32 + iVar22 * -2 < 0 == SBORROW4(iVar32,iVar22 * 2))) ||
              ((iVar22 < 0x32 && (200 < iVar32)))))) goto LAB_0c3f7500;
        }
LAB_0c3f755c:
        iVar30 = 1;
LAB_0c3f75e0:
        if (unaff_r4[0xbc] < iVar34) {
LAB_0c3f76ae:
          if (iVar30 == 0) goto LAB_0c3f5e58;
          if ((iVar36 < iStack00000034) && (0x50 < iStack00000034)) {
            if ((unaff_r4[0xbc] <= iVar34) || (iStack00000030 < 0x19)) {
              if ((cVar17 == '\0') || (0 < iVar34)) {
                unaff_r4[0x2f0] = '\x02';
                if ((0x5a < iVar36) &&
                   ((((0x5a < iStack00000034 && (0 < cVar1)) &&
                     (*(short *)(unaff_r4 + 0x2f4) * 2 + -1 <= iStack00000030)) &&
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
          if ((iVar36 < 0x51) && (iStack00000034 < 0x47)) {
            if (iVar36 < 0x47) {
              if ((0x3b < iStack00000034) || (0x3b < iVar36)) goto LAB_0c3f7764;
            }
            else {
              if ((*(short *)(unaff_r4 + 0x2f4) < 0xf) && (0x28 < iVar22)) {
                iVar20 = iStack00000030 - *(short *)(unaff_r4 + 0x2f4);
                if (iVar20 < 0) {
                  iVar20 = -iVar20;
                }
                if (iVar20 <= cVar1 * 2 + 4) goto LAB_0c3f7728;
              }
LAB_0c3f7764:
              if ((((12000 < *(int *)(unaff_r4 + 0x78)) && (12000 < *(int *)(unaff_r4 + 0x74))) &&
                  (12000 < *(int *)(unaff_r4 + 0x70))) &&
                 ((0xfa < iVar22 || (0xfa < iVar34 - iVar13)))) goto LAB_0c3f7728;
            }
            if (cVar17 == '\0') {
              if ((((cVar15 == '\x01') && (sVar3 < 10)) &&
                  (iVar11 - *(int *)(unaff_r4 + 0x14c) < 0x1e)) && (0x19 < iVar13 - iVar21)) {
                func_0x0c440514();
                cVar17 = '\x01';
                goto LAB_0c3f6f30;
              }
            }
            else if (((cVar17 == '\x01') && (0x3b < iVar36)) &&
                    (iVar21 + 0x32 < 0 != SCARRY4(iVar21,0x32))) {
              func_0x0c440514();
              unaff_r4[0x2f0] = '\x01';
              goto LAB_0c3f5e58;
            }
            if (((unaff_r4[0xbb] != '\x02') || (iVar21 + 0x78 < 0 == SCARRY4(iVar21,0x78))) ||
               ((iVar36 < 0x3d && (iStack00000034 < 0x3d)))) goto LAB_0c3f5e58;
          }
LAB_0c3f7728:
          func_0x0c440514();
          cVar17 = '\x01';
          goto LAB_0c3f6f30;
        }
        iVar20 = (int)(char)(unaff_r4[0xb8] + -1);
        iVar24 = (int)*(short *)(unaff_r4 + (iVar20 + -1) * 0x28 + 0x170);
        iVar23 = (*(short *)(unaff_r4 + iVar20 * 0x28 + 0x170) + -0xd) * 2;
        if (((iVar24 == iVar23 ||
              iVar24 + (*(short *)(unaff_r4 + iVar20 * 0x28 + 0x170) + -0xd) * -2 < 0 !=
              SBORROW4(iVar24,iVar23)) ||
            (*(short *)(unaff_r4 + (iVar20 + -1) * 0x28 + 0x168) <=
             *(short *)(unaff_r4 + iVar20 * 0x28 + 0x168))) ||
           ((*(int *)(unaff_r4 + iVar20 * 0x28 + 0x174) - *(int *)(unaff_r4 + 0x14c) < 0x1a ||
            ('Y' < unaff_r4[iVar20 * 0x28 + 0x164])))) {
          if ((*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16c) < 0) && (300 < iVar24))
          goto LAB_0c3f5e58;
          goto LAB_0c3f76ae;
        }
        iVar23 = 0;
        cVar7 = '\x02';
        iStack00000040 = 0;
        do {
          cVar39 = unaff_r4[0xb8] - cVar7;
          if (unaff_r4[cVar39 * 0x28 + 0x160] == '\x01') {
            iStack00000040 = (int)(char)((char)iStack00000040 + '\x01');
            if ((0x19 < (int)*(short *)(unaff_r4 + cVar39 * 0x28 + 0x16c) -
                        (int)*(short *)(unaff_r4 + iVar20 * 0x28 + 0x16c)) &&
               (*(short *)(unaff_r4 + cVar39 * 0x28 + 0x16c) < 0x118)) {
              iVar23 = (int)(char)((char)iVar23 + '\x01');
            }
          }
          cVar7 = cVar7 + '\x01';
        } while (cVar7 != '\a');
        if (iVar23 < iStack00000040 + -1) goto LAB_0c3f76ae;
        iVar30 = 0x28;
      }
      else {
        if ((((cVar15 != '\x01') || (*(short *)(unaff_r4 + 0x2f4) < 0x10)) ||
            (0xc < (int)*(short *)(unaff_r4 + 0x2f4) + iStack00000030 * -2 + 6U)) ||
           (((799 < *(int *)(unaff_r4 + 0x78) || (iVar13 + 0x18 < 0 == SCARRY4(iVar13,0x18))) ||
            ((iVar21 - iVar13 < 0xf && ((sVar4 - iVar13 < 0xf && (cVar39 < 1)))))))) {
          if (iVar22 < 0x10) {
LAB_0c3f7690:
            iVar30 = 0;
          }
          else {
            if (iVar21 + 0xf < 0 != SCARRY4(iVar21,0xf)) goto LAB_0c3f755c;
            if ((iVar34 < 0x15) || (*(short *)(unaff_r4 + 0x2f4) < 0x16)) goto LAB_0c3f7690;
            if ((cVar15 < '\x01') || ((10 < iVar11 - iVar24 && (10 < sVar16)))) {
              iVar30 = 2;
            }
            else {
              iVar30 = (uint)(0x15 < iVar26 - iVar24) << 1;
            }
          }
          goto LAB_0c3f75e0;
        }
LAB_0c3f7500:
        iVar20 = 0x28;
        iVar30 = unaff_r4[0xb8] + -1;
      }
      iVar20 = iVar20 * iVar30;
      goto LAB_0c3f6564;
    }
LAB_0c3f732c:
    FUN_0c3ed134();
  }
  else {
    if (unaff_r4[iVar20 * 0x28 + 0x160] != '\x01') goto LAB_0c3f5e58;
    if ((cVar17 == '\0') && (iVar30 = general_page_active(), 0 < iVar30)) {
      *(int *)(unaff_r4 + 0x14c) = *(int *)(unaff_r4 + iVar20 * 0x28 + 0x174) + 5;
      uVar10 = 1;
    }
    else {
      if ((0x19 < *(short *)(unaff_r4 + iVar20 * 0x28 + 0x168)) &&
         ((2 < unaff_r4[iVar20 * 0x28 + 0x161] ||
          (3 < (int)unaff_r4[iVar20 * 0x28 + 0x162] + (int)unaff_r4[iVar20 * 0x28 + 0x161])))) {
        *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
        if (unaff_r4[0x318] == '\x01') {
          *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + -1;
        }
        iVar20 = iVar20 * 0x28;
LAB_0c3f6564:
        unaff_r4[iVar20 + 0x160] = -1;
        goto LAB_0c3f5e58;
      }
      uVar10 = 0;
    }
    func_0x0c4404b8(uVar10,0,1);
  }
LAB_0c3f5e58:
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
code_r0x0c3f6e4a:
  if (('\x01' < cVar17) && (('\x04' < cVar7 || (('\x02' < cVar7 && (0x3fb < sVar35)))))) {
    if (unaff_r4[2] == '\0') {
      iVar36 = FUN_0c3ed01c();
      if (iVar36 < 1) {
        if (*unaff_r4 != '\0') goto LAB_0c3f704c;
        if ((unaff_r4[5] < '\x04') || ((0x437 < sVar35 && (unaff_r4[5] < '\a')))) {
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
        *(int *)(unaff_r4 + 0x2f8) = iStack00000034 + -10;
      }
      func_0x0c4404b8(1,sVar16 + 10,6,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + iVar11 * 0x28 + 0x16a),5,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar30 + -4) * 0x28 + 0x16a),4,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar30 + -3) * 0x28 + 0x16a),3,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar30 + -2) * 0x28 + 0x16a),2,0);
      func_0x0c4404b8(1,(int)sVar19,1,0);
      iStack00000020 = 2;
    }
  }
LAB_0c3f6f2e:
  cVar17 = (char)iStack00000020;
LAB_0c3f6f30:
  unaff_r4[0x2f0] = cVar17;
  goto LAB_0c3f5e58;
}


