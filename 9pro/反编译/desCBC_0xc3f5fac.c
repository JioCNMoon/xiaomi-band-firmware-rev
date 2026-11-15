// desCBC @ 0xc3f5fac  (thumb)

void desCBC(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  char cVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  char *pcVar31;
  char *unaff_r4;
  short unaff_r5;
  short sVar32;
  int unaff_r6;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  short sVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  int iVar42;
  bool bVar43;
  bool bVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined2 in_stack_0000001c;
  int iStack00000020;
  undefined4 uStack00000024;
  int iStack00000028;
  int iStack0000002c;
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
  
  iVar25 = (int)unaff_r4[0xb8];
  if ((iVar25 < 1) || (iVar21 = iVar25 + -1, *(int *)(unaff_r4 + iVar21 * 0x28 + 0x174) < 1)) {
    cVar8 = '\0';
  }
  else {
    iVar11 = (int)*(short *)(unaff_r4 + iVar21 * 0x28 + 0x168);
    iVar37 = (int)*(short *)(unaff_r4 + iVar21 * 0x28 + 0x16c);
    iVar16 = (int)(short)(*(short *)(unaff_r4 + iVar21 * 0x28 + 0x16c) - (short)unaff_r6);
    if (iVar25 == 1) {
      cVar8 = FUN_0c3eea44();
    }
    else {
      iVar22 = iVar25 + -2;
      iVar27 = (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e);
      iVar13 = (int)(short)(*(short *)(unaff_r4 + iVar21 * 0x28 + 0x16c) -
                           *(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e));
      if (iVar16 < 0x1b) {
        if (5 < iVar16) goto LAB_0c3f6024;
        bVar44 = false;
      }
      else if (iVar13 < 6) {
LAB_0c3f6024:
        if (iVar13 < 0x1b) {
          bVar44 = false;
        }
        else {
          bVar44 = true;
        }
      }
      else {
        bVar44 = true;
      }
      iVar28 = (int)unaff_r4[0xb9];
      iVar29 = (int)(short)((unaff_r5 + -1) -
                           (short)*(undefined4 *)(unaff_r4 + iVar22 * 0x28 + 0x178));
      if ((iVar37 + 0x19 < 0 == SCARRY4(iVar37,0x19)) && (bVar44)) {
        if (iVar28 < iVar11) {
          if ((iVar29 <= iVar28) && (((iVar29 != iVar28 || (iVar13 < 0x69)) || (iVar16 < 0x35)))) {
            if (iVar27 <= unaff_r6) {
LAB_0c3f6302:
              cVar8 = FUN_0c3ecc74();
              goto LAB_0c3f6064;
            }
            if ((iVar16 < 0x12d) || (iVar29 < 6)) goto LAB_0c3f78bc;
          }
        }
        else {
          if ((iVar11 == iVar28) && (6 < iVar25)) {
            uVar34 = iVar25 - 1U & 0xff;
            iVar30 = uVar34 - 1;
            iVar25 = (int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x168);
            iVar33 = uVar34 - 2;
            if ((unaff_r4[iVar33 * 0x28 + 0x164] < '_') ||
               (unaff_r4[(uVar34 - 4) * 0x28 + 0x164] < '`')) {
LAB_0c3f627a:
              if (unaff_r4[iVar30 * 0x28 + 0x164] < '[') goto LAB_0c3f62b2;
              if (0x9c < iVar16) goto LAB_0c3f6284;
            }
            else {
              iVar17 = iVar28 + 1;
              if ((*(short *)(unaff_r4 + iVar33 * 0x28 + 0x168) <= iVar17) &&
                 (*(short *)(unaff_r4 + (uVar34 - 4) * 0x28 + 0x168) <= iVar17)) goto LAB_0c3f605a;
              if (iVar16 < 0xd1) goto LAB_0c3f627a;
              if ((0x68 < *(short *)(unaff_r4 + iVar30 * 0x28 + 0x170)) &&
                 (*(short *)(unaff_r4 + iVar33 * 0x28 + 0x168) <= iVar17)) goto LAB_0c3f605a;
              if (unaff_r4[iVar30 * 0x28 + 0x164] < '[') goto LAB_0c3f62b2;
LAB_0c3f6284:
              if ((0x4e < *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e) - unaff_r6) &&
                 (0x4e < (int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e) -
                         (int)*(short *)(unaff_r4 + iVar33 * 0x28 + 0x16e))) goto LAB_0c3f605a;
            }
            if ((iVar25 != iVar28 * 2 && iVar25 + iVar28 * -2 < 0 == SBORROW4(iVar25,iVar28 * 2)) &&
               (0x14 < *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c))) goto LAB_0c3f605a;
          }
LAB_0c3f62b2:
          if ((iVar29 == iVar28) && (0x68 < iVar13)) {
            bVar43 = SBORROW4(iVar16,0x34);
            iVar25 = iVar16 + -0x34;
            bVar44 = iVar16 == 0x34;
          }
          else {
            if (iVar16 < 0x12d) goto LAB_0c3f62d2;
            bVar43 = SBORROW4(iVar11,5);
            iVar25 = iVar11 + -5;
            bVar44 = iVar11 == 5;
          }
          if (bVar44 || iVar25 < 0 != bVar43) goto LAB_0c3f62d2;
        }
LAB_0c3f605a:
        cVar8 = FUN_0c3eea44();
      }
      else {
        if (iVar28 < iVar11) {
          if ((iVar28 < iVar29) || (iVar27 <= unaff_r6)) {
            if ((iVar16 == iVar13 * 5 || iVar16 + iVar13 * -5 < 0 != SBORROW4(iVar16,iVar13 * 5)) ||
               ('\x01' < unaff_r4[iVar21 * 0x28 + 0x161])) goto LAB_0c3f6302;
          }
          else {
LAB_0c3f78bc:
            if (*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c) <= iVar37) goto LAB_0c3f78c2;
          }
        }
        else {
LAB_0c3f62d2:
          if (*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c) <= iVar37) {
LAB_0c3f78c2:
            cVar8 = FUN_0c3eeb20();
            goto LAB_0c3f6064;
          }
          if (iVar27 <= unaff_r6) goto LAB_0c3f6302;
        }
        cVar8 = FUN_0c3eea7c();
      }
LAB_0c3f6064:
      if (3 < unaff_r4[0xb8]) {
        uVar34 = (int)unaff_r4[0xb8] - 1U & 0xff;
        iVar25 = uVar34 - 2;
        if ((int)*(short *)(unaff_r4 + (uVar34 - 3) * 0x28 + 0x16e) <
            (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e)) {
          iVar16 = uVar34 - 1;
          iVar11 = (int)*(short *)(unaff_r4 + iVar16 * 0x28 + 0x16e);
          if (((((*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e) < iVar11) &&
                (0x5b < *(short *)(unaff_r4 + (uVar34 - 3) * 0x28 + 0x170))) &&
               ((iVar37 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x170),
                (iVar37 - 0x4fU & 0xffff) < 0xdd &&
                ((((iVar11 + 0xd < 0 == SCARRY4(iVar11,0xd) &&
                   (*(short *)(unaff_r4 + uVar34 * 0x28 + 0x168) < 0xb)) &&
                  (iVar13 = (int)(short)((int)*(short *)(unaff_r4 + iVar16 * 0x28 + 0x170) << 1),
                  iVar13 < *(short *)(unaff_r4 + (uVar34 - 3) * 0x28 + 0x170))) &&
                 ((iVar13 < *(short *)(unaff_r4 + iVar25 * 0x28 + 0x170) && (iVar13 < iVar37))))))))
              && (*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16e) < iVar11)) &&
             ((((int)*(short *)(unaff_r4 + iVar16 * 0x28 + 0x168) +
               (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x168)) -
              (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x168)) + 5U < 0xb)) {
            cVar8 = FUN_0c3eeb20((int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16e),iVar37,
                                 (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16a));
          }
        }
      }
      iVar11 = (int)(char)(unaff_r4[0xb8] + -1);
      iVar16 = iVar11 + -2;
      iVar25 = iVar11 + -1;
      sVar20 = *(short *)(unaff_r4 + iVar16 * 0x28 + 0x166);
      sVar2 = *(short *)(unaff_r4 + iVar11 * 0x28 + 0x166);
      sVar3 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x166);
      if ((((((int)sVar2 + (int)sVar3) - (int)sVar20) + 3U < 7) &&
          (unaff_r4[iVar25 * 0x28 + 0x160] == '\0')) &&
         (('P' < unaff_r4[iVar25 * 0x28 + 0x164] &&
          ((((int)*(short *)(unaff_r4 + iVar11 * 0x28 + 0x168) <= unaff_r4[0xb9] + 1 &&
            (*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e) + 2 < 0 ==
             SCARRY4((int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16e),2))) &&
           (sVar24 = *(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c),
           *(short *)(unaff_r4 + iVar11 * 0x28 + 0x16c) < sVar24)))))) {
        func_0x0c4349c0(&stack0x000000e4,0,0x1c);
        iVar13 = iVar11 + -3;
        iVar37 = 0;
        sVar38 = 0;
        sVar4 = 0;
        psVar12 = (short *)&stack0x000000e4;
        do {
          switch((char)iVar37) {
          case '\x01':
            in_stack_000000e4._2_2_ = *(undefined2 *)(unaff_r4 + iVar11 * 0x28 + 0x16e);
            sVar23 = *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16e);
            break;
          case '\x02':
            uStack000000e8 = *(undefined2 *)(unaff_r4 + iVar16 * 0x28 + 0x16e);
            sVar23 = *(short *)(unaff_r4 + iVar13 * 0x28 + 0x16e);
            break;
          case '\x03':
            uStack000000ea = (short)(int)((float)(longlong)((int)sVar2 + (int)sVar3) * 26.09582);
            iVar22 = (int)sVar20;
            goto code_r0x0c3f6410;
          case '\x04':
            uStack000000ec =
                 (short)(int)((float)(longlong)
                                     (*(int *)(unaff_r4 + iVar25 * 0x28 + 0x174) -
                                     *(int *)(unaff_r4 + iVar16 * 0x28 + 0x178)) * 26.09582);
            iVar22 = *(int *)(unaff_r4 + iVar16 * 0x28 + 0x174) -
                     *(int *)(unaff_r4 + iVar13 * 0x28 + 0x178);
code_r0x0c3f6410:
            sVar23 = (short)(int)((float)(longlong)iVar22 * 26.09582);
            break;
          case '\x05':
            sStack000000ee = sVar24 - *(short *)(unaff_r4 + iVar11 * 0x28 + 0x16e);
            sVar23 = *(short *)(unaff_r4 + iVar16 * 0x28 + 0x170);
            break;
          case '\x06':
            in_stack_000000f0 = sVar24 - *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16e);
            sVar23 = *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16c) -
                     *(short *)(unaff_r4 + iVar13 * 0x28 + 0x16e);
            break;
          default:
            *psVar12 = sVar24;
            sVar23 = *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16c);
          }
          iVar37 = iVar37 + 1;
          sVar38 = *psVar12 + sVar38;
          psVar12[7] = sVar23;
          sVar4 = sVar4 + sVar23;
          psVar12 = psVar12 + 1;
        } while (iVar37 != 7);
        iVar16 = 0;
        iVar11 = 0;
        iVar25 = 0;
        cVar15 = '\a';
        psVar12 = (short *)&stack0x000000e4;
        do {
          cVar15 = cVar15 + -1;
          sVar20 = *psVar12 - sVar38 / 7;
          sVar2 = psVar12[7] - sVar4 / 7;
          iVar25 = (int)sVar20 * (int)sVar20 + iVar25;
          iVar11 = (int)sVar2 * (int)sVar2 + iVar11;
          iVar16 = (int)sVar2 * (int)sVar20 + iVar16;
          psVar12 = psVar12 + 1;
        } while (cVar15 != '\0');
        uVar26 = func_0x0c486028((float)(longlong)iVar25 * (float)(longlong)iVar11);
        uVar45 = func_0x0c489214(uVar26);
        cVar15 = unaff_r4[iVar21 * 0x28 + 0x164];
        if (cVar15 < 'U') {
          cVar15 = 'U';
        }
        uVar46 = func_0x0c486004(iVar16);
        iStack00000020 = (int)uVar45;
        uStack00000024 = (undefined4)((ulonglong)uVar45 >> 0x20);
        func_0x0c48632c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),iStack00000020,uStack00000024);
        func_0x0c4860d8();
        cVar9 = func_0x0c486638();
        if (cVar15 < cVar9) {
          FUN_0c3eea7c();
        }
      }
    }
  }
  *(short *)(unaff_r4 + 0x106) = (short)unaff_r6;
  *(undefined2 *)(unaff_r4 + 0x108) = in_stack_0000001c;
  if (2 < (byte)(cVar8 - 2U)) goto LAB_0c3f5e58;
  cVar8 = *unaff_r4;
  if (cVar8 == '\0') {
    if (*(int *)(unaff_r4 + 0x34) != 0) goto LAB_0c3f5e58;
  }
  else if ((cVar8 != '\x01') || (unaff_r4[4] != '\x02')) goto LAB_0c3f5e58;
  iVar21 = (int)unaff_r4[0xb8];
  uVar34 = iVar21 - 1;
  iVar25 = (int)(char)uVar34;
  if (unaff_r4[iVar25 * 0x28 + 0x160] == '\0') {
    if (*(short *)(unaff_r4 + 0x2f4) < 0x10) {
      sVar20 = 0x19;
    }
    else {
      sVar20 = 0x32;
    }
    if ((sVar20 < *(short *)(unaff_r4 + iVar25 * 0x28 + 0x168)) &&
       ('\x02' < unaff_r4[iVar25 * 0x28 + 0x161])) {
      unaff_r4[iVar25 * 0x28 + 0x160] = -1;
      goto LAB_0c3f5e58;
    }
    if (iVar21 < 6) goto LAB_0c3f5e58;
    cVar15 = unaff_r4[0xbb];
    unaff_r4[0x2f1] = unaff_r4[0x2f0];
    if (unaff_r4[0x2f0] == '\0') {
      iVar11 = *(int *)(unaff_r4 + 0x78);
      iVar25 = *(int *)(unaff_r4 + 0x70);
      if (cVar15 == '\0') {
        if ((((*(int *)(unaff_r4 + 0x60) == 1) && (2 < *(int *)(unaff_r4 + 0x68))) &&
            (*(int *)(unaff_r4 + 0x6c) - 0x191U < 1099)) &&
           (((iVar25 - 0x191U < 1099 && (*(int *)(unaff_r4 + 0x74) - 0x191U < 1099)) &&
            (iVar11 - 0x191U < 1099)))) {
          unaff_r4[0xbb] = '\x01';
        }
      }
      else if ((cVar15 == '\x01') &&
              (((1 < *(int *)(unaff_r4 + 0x60) && (3 < *(int *)(unaff_r4 + 0x68))) ||
               ((2000 < *(int *)(unaff_r4 + 0x6c) &&
                ((2000 < iVar25 && (2000 < *(int *)(unaff_r4 + 0x74))))))))) {
        unaff_r4[0xbb] = '\0';
      }
      iVar37 = iVar21 + -4;
      cVar15 = unaff_r4[iVar37 * 0x28 + 0x161];
      cVar9 = unaff_r4[iVar37 * 0x28 + 0x163];
      sVar20 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x166);
      sVar2 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x168);
      sVar3 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x170);
      iVar16 = *(int *)(unaff_r4 + iVar37 * 0x28 + 0x174);
      uVar26 = *(undefined4 *)(unaff_r4 + iVar37 * 0x28 + 0x178);
      if (((iVar25 == iVar11 * 2 || iVar25 + iVar11 * -2 < 0 != SBORROW4(iVar25,iVar11 * 2)) ||
          (9999 < iVar11)) || ((*(int *)(unaff_r4 + 0x60) < 4 || (*(int *)(unaff_r4 + 0x68) < 4))))
      {
        iVar27 = iVar21 + -3;
        sVar24 = *(short *)(unaff_r4 + iVar27 * 0x28 + 0x166);
        cVar41 = '\x01';
        sVar4 = *(short *)(unaff_r4 + iVar27 * 0x28 + 0x168);
        sVar38 = *(short *)(unaff_r4 + iVar27 * 0x28 + 0x16a);
        iVar22 = (int)*(short *)(unaff_r4 + iVar27 * 0x28 + 0x170);
        iVar28 = *(int *)(unaff_r4 + iVar27 * 0x28 + 0x174);
        iVar29 = iVar21 + -2;
        iVar33 = (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x170);
        sVar23 = *(short *)(unaff_r4 + iVar29 * 0x28 + 0x16a);
        iVar30 = iVar21 + -1;
        sVar32 = *(short *)(unaff_r4 + iVar30 * 0x28 + 0x16a);
        iVar13 = (int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x170);
        cVar19 = '\0';
        cVar39 = '\0';
        cVar40 = '\0';
        iStack00000050 = 0;
        iStack00000054 = 100;
        cVar5 = '\0';
        cVar10 = '\0';
        sVar7 = 0;
        iStack0000002c = 100;
        iStack0000005c = 0;
        sVar6 = 0;
        iStack0000003c = 100;
        iStack00000048 = 0;
        iStack00000040 = 100;
        iStack00000060 = 0;
        iVar25 = iVar13;
        iStack00000028 = iVar13;
        do {
          _cStack00000068 = uVar34 & 0xff;
          uVar36 = _cStack00000068;
          cStack00000068 = (char)uVar34;
          iVar17 = (int)cStack00000068;
          if (unaff_r4[iVar17 * 0x28 + 0x160] < '\0') break;
          iVar35 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x170);
          if (iStack00000028 < iVar35) {
            iStack00000028 = iVar35;
          }
          if (iVar35 <= iVar25) {
            iVar25 = iVar35;
          }
          iVar35 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x166);
          if (iStack00000050 < iVar35) {
            iStack00000050 = iVar35;
          }
          if (iVar35 <= iStack00000054) {
            iStack00000054 = iVar35;
          }
          iVar35 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x168);
          if (cVar41 == '\x04') {
            if (0 < iVar17) {
              if (2 < sVar6) goto LAB_0c3f781c;
              goto LAB_0c3f784c;
            }
          }
          else {
            iVar42 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16a);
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
            if (0 < iVar17) {
LAB_0c3f781c:
              iVar42 = (int)(short)((short)*(undefined4 *)(unaff_r4 + iVar17 * 0x28 + 0x174) -
                                   (short)*(undefined4 *)(unaff_r4 + (iVar17 + -1) * 0x28 + 0x178));
              if (iStack0000005c < iVar42) {
                iStack0000005c = iVar42;
              }
              if (iVar42 <= iStack0000002c) {
                iStack0000002c = iVar42;
              }
LAB_0c3f784c:
              iVar42 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16c) -
                       (int)*(short *)(unaff_r4 + (iVar17 + -1) * 0x28 + 0x16c);
              if (iVar42 < 0) {
                iVar42 = -iVar42;
              }
              if (0x46 < iVar42) {
                iVar42 = (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16e) -
                         (int)*(short *)(unaff_r4 + (iVar17 + -1) * 0x28 + 0x16e);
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
            if (((*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16a) < 0x23) &&
                ((int)unaff_r4[0xbc] < (int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16c))) &&
               (*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16e) + 4 < 0 !=
                SCARRY4((int)*(short *)(unaff_r4 + iVar17 * 0x28 + 0x16e),4))) {
              cVar5 = cVar5 + '\x01';
            }
          }
          else if (iVar35 < 0x23) goto LAB_0c3f6798;
          cVar1 = unaff_r4[iVar17 * 0x28 + 0x163];
          if ((('Y' < cVar1) || ('U' < unaff_r4[iVar17 * 0x28 + 0x164])) ||
             ((cVar41 == '\x04' && ('6' < cVar1)))) {
            cVar19 = cVar19 + '\x01';
          }
          cVar41 = cVar41 + '\x01';
          sVar6 = (short)unaff_r4[iVar17 * 0x28 + 0x161] + (short)unaff_r4[iVar17 * 0x28 + 0x162] +
                  sVar6;
          sVar7 = cVar1 + sVar7;
          uVar34 = uVar36 - 1;
        } while (cVar41 != '\x05');
        if ((((((cVar10 < '\x01') ||
               ((0xf9 < iStack00000028 && (iVar11 <= *(int *)(unaff_r4 + 0x74) * 10)))) &&
              ((iStack00000028 == iVar25 * 2 ||
                iStack00000028 + iVar25 * -2 < 0 != SBORROW4(iStack00000028,iVar25 * 2) ||
               (0x31 < iVar25)))) &&
             ((((iStack00000028 <= (short)(int)((float)(longlong)iVar25 * 2.5) || (0x3b < iVar25))
               && ((iStack00000028 == iVar25 * 3 ||
                    iStack00000028 + iVar25 * -3 < 0 != SBORROW4(iStack00000028,iVar25 * 3) ||
                   ((0x9f < iVar25 || (0xdb < iStack00000028)))))) &&
              ((iStack0000005c == iStack0000002c * 2 ||
                iStack0000005c + iStack0000002c * -2 < 0 !=
                SBORROW4(iStack0000005c,iStack0000002c * 2) || (9 < iStack0000002c)))))) &&
            (((((iStack00000050 == iStack00000054 * 3 ||
                 iStack00000050 + iStack00000054 * -3 < 0 !=
                 SBORROW4(iStack00000050,iStack00000054 * 3) &&
                ((iStack00000060 == iStack00000040 * 2 ||
                  iStack00000060 + iStack00000040 * -2 < 0 !=
                  SBORROW4(iStack00000060,iStack00000040 * 2) || (0xf < iStack00000040)))) &&
               (((iStack00000048 == iStack0000003c * 2 ||
                  iStack00000048 + iStack0000003c * -2 < 0 !=
                  SBORROW4(iStack00000048,iStack0000003c * 2) || (0x4f < iStack00000028)) &&
                ((iStack0000003c < 0x1f || (*(int *)(unaff_r4 + 0x60) == 3)))))) &&
              (((((sVar6 < 5 && ((sVar6 < 3 || (0x185 < sVar7)))) || (0x2c < iVar25)) ||
                ((*(int *)(unaff_r4 + 0x60) < 2 && (0x77 < *(int *)(unaff_r4 + 0x68))))) &&
               ((iVar22 == iVar13 * 2 || iVar22 + iVar13 * -2 < 0 != SBORROW4(iVar22,iVar13 * 2) ||
                ((iVar33 <= iVar13 * 2 || (iVar22 < iVar33 + -10)))))))) &&
             ((iVar13 < 0xc9 ||
              (iVar13 == iVar33 * 2 || iVar13 + iVar33 * -2 < 0 != SBORROW4(iVar13,iVar33 * 2)))))))
           && (((((iVar22 < 0x83 || (iVar33 < 0xc9)) || (299 < iVar13)) ||
                (((int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e) -
                  (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16e) < 0x65 ||
                 (0x31 < (int)*(short *)(unaff_r4 + iVar27 * 0x28 + 0x16e) -
                         (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16e))))) &&
               ((((sVar3 <= iVar22 ||
                  ((iVar22 <= iVar33 || (*(short *)(unaff_r4 + iVar37 * 0x28 + 0x16c) < 0x12d)))) ||
                 ((iVar33 <= iVar13 ||
                  ((int)*(short *)(unaff_r4 + iVar37 * 0x28 + 0x16c) -
                   (int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c) < 0x65)))) &&
                ((((cVar40 < '\x03' || (unaff_r4[7] < '\x02')) &&
                  ((((int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x166) +
                     *(short *)(unaff_r4 + iVar29 * 0x28 + 0x166) * -2 < 0 !=
                     SBORROW4((int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x166),
                              *(short *)(unaff_r4 + iVar29 * 0x28 + 0x166) * 2) ||
                    (((unaff_r4[iVar30 * 0x28 + 0x162] < '\x01' ||
                      ((int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c) -
                       (int)*(short *)(unaff_r4 + iVar29 * 0x28 + 0x16c) < 0x32)) ||
                     (iVar13 - iVar33 < 0x29)))) || (0x4f < iVar33)))) &&
                 (((cVar39 < '\x03' || (*(short *)(unaff_r4 + 0x18) < 1)) ||
                  ((unaff_r4[7] < '\x01' &&
                   ((*(short *)(unaff_r4 + 0x30) < 0xc9 ||
                    ((int)*(short *)(unaff_r4 + 0x30) < *(short *)(unaff_r4 + 0x2e) * 2 + -9))))))))
                )))))) {
          if (cVar5 < '\x04') {
            if (cVar5 == '\x03') {
              if (0x186 < sVar7) goto LAB_0c3f6a60;
              if (cVar19 < '\x04') goto LAB_0c3f6a22;
LAB_0c3f6a2c:
              if ((*(int *)(unaff_r4 + 0x60) == 1) &&
                 ((0x3c < *(int *)(unaff_r4 + 0x68) ||
                  (*(int *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 100) < 0x1e)))) {
                iVar25 = FUN_0c3ed01c();
                if (iVar25 < 1) {
                  if ((cVar8 != '\0') || (unaff_r4[5] < '\x04')) {
                    if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                      *(int *)(unaff_r4 + 0x2f8) = iVar28 + -10;
                    }
                    func_0x0c4404b8(1,sVar24 + 10,3,0);
                    func_0x0c4404b8(1,(int)sVar23,2,0);
                    func_0x0c4404b8(1,(int)sVar32,1,0);
                    if (0x18 < sVar4) {
                      unaff_r4[iVar27 * 0x28 + 0x160] = '\0';
                    }
                    goto LAB_0c3f6f2a;
                  }
                }
                else {
                  uVar26 = 0x2c75c6e8;
LAB_0c3f6a88:
                  func_0x0c18b3e0(2,0x2c6768b5,uVar26,0x49);
                }
              }
            }
          }
          else {
LAB_0c3f6a60:
            if ('\x03' < cVar19) {
              if (unaff_r4[2] == '\0') {
                iVar25 = FUN_0c3ed01c();
                if (0 < iVar25) {
                  uVar26 = 0x2c75c68c;
                  goto LAB_0c3f6a88;
                }
                if (cVar8 == '\0') {
                  if (((unaff_r4[5] < '\x03') && (unaff_r4[6] < '\x04')) &&
                     ((*(int *)(unaff_r4 + 0x60) != 2 || (799 < *(int *)(unaff_r4 + 0x74))))) {
                    if ((((*(int *)(unaff_r4 + 0x154) < 1) ||
                         (0x31 < *(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154))) ||
                        (unaff_r4[0xbe] < '\x02')) && (unaff_r4[1] == '\0')) goto LAB_0c3f6ec2;
                    uVar26 = 0x2c75c6be;
                  }
                  else {
                    uVar26 = 0x2c75c6a1;
                  }
                  func_0x0c18b3e0(2,0x2c6768b5,uVar26,0x49);
                  goto LAB_0c3f6ad8;
                }
              }
LAB_0c3f6ec2:
              if (*(int *)(unaff_r4 + 0x2f8) == 0) {
                *(int *)(unaff_r4 + 0x2f8) = iVar16 + -10;
              }
              func_0x0c4404b8(1,sVar20 + 10,4,0);
              func_0x0c4404b8(1,(int)sVar38,3,0);
              func_0x0c4404b8(1,(int)sVar23,2,0);
              func_0x0c4404b8(1,(int)sVar32,1,0);
              if ((sVar2 < 0x19) || ('\x01' < cVar15)) {
                if ((('^' < cVar9) || ('^' < unaff_r4[(iVar21 + -5) * 0x28 + 0x163])) &&
                   ((0x32 < *(short *)(unaff_r4 + (iVar21 + -5) * 0x28 + 0x170) &&
                    (((int)*(short *)(unaff_r4 + (iVar21 + -5) * 0x28 + 0x170) - (int)sVar3) + 0x3bU
                     < 0x77)))) {
                  func_0x0c4404b8(1,uVar26,5);
                }
              }
              else {
                unaff_r4[iVar37 * 0x28 + 0x160] = '\0';
              }
LAB_0c3f6f2a:
              iStack00000020 = 1;
              goto LAB_0c3f6f2e;
            }
LAB_0c3f6a22:
            if ((cVar19 == '\x03') && (0xc < *(short *)(unaff_r4 + iVar27 * 0x28 + 0x16c)))
            goto LAB_0c3f6a2c;
          }
        }
      }
LAB_0c3f6ad8:
      iVar21 = (int)unaff_r4[0xb8];
      iVar25 = 0;
      iStack00000020 = iVar25;
      if (6 < iVar21) {
        iVar37 = iVar21 + -6;
        sVar20 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x166);
        sVar2 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x16c);
        sVar3 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x16e);
        iVar11 = (int)*(short *)(unaff_r4 + iVar37 * 0x28 + 0x170);
        iVar16 = *(int *)(unaff_r4 + iVar37 * 0x28 + 0x174);
        iVar37 = *(int *)(unaff_r4 + iVar37 * 0x28 + 0x178);
        iStack00000020 = FUN_0c3eedb4();
        if (iStack00000020 < 1) {
          iVar22 = iVar21 + -5;
          uVar36 = 1;
          cVar19 = '\0';
          cVar39 = '\0';
          cVar40 = '\0';
          uVar34 = iVar21 - 1;
          iVar27 = (int)*(short *)(unaff_r4 + (iVar21 + -2) * 0x28 + 0x170);
          sVar24 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16a);
          sVar38 = 0;
          cVar9 = '\0';
          pcVar31 = unaff_r4 + (uVar34 & 0xff) * 0x28;
          cVar10 = '\0';
          cVar15 = '\0';
          cVar8 = '\0';
          iStack0000002c = 0;
          iStack00000030 = 0;
          iStack00000028 = 0;
          sVar4 = 0;
          cVar5 = 'd';
          pcVar18 = pcVar31;
          iVar13 = 0;
          do {
            sVar23 = *(short *)(pcVar18 + 0x168);
            if ((sVar23 < 0x23) && (*(short *)(pcVar18 + 0x16a) < 0x23)) {
              cVar40 = cVar40 + '\x01';
            }
            iVar28 = (int)*(short *)(pcVar18 + 0x16c);
            if (unaff_r4[0xbc] < iVar28) {
              cVar39 = cVar39 + '\x01';
            }
            if (iVar28 + 3 < 0 != SCARRY4(iVar28,3)) {
              cVar8 = cVar8 + '\x01';
            }
            cVar41 = pcVar18[0x164];
            if ('Z' < cVar41) {
              cVar15 = cVar15 + '\x01';
            }
            if ((uVar36 != 6) && (cVar41 <= cVar5)) {
              cVar5 = cVar41;
            }
            sVar32 = *(short *)(pcVar18 + 0x170);
            iVar28 = (int)sVar32;
            sVar4 = sVar4 + sVar32;
            sVar38 = (short)pcVar18[0x163] + (short)cVar41 + sVar38;
            if (uVar36 < 4) {
              iStack00000028 =
                   (int)(short)((short)pcVar18[0x161] + (short)pcVar18[0x162] +
                               (short)iStack00000028);
            }
            else {
              iStack0000002c =
                   (int)(short)((short)pcVar18[0x161] + (short)pcVar18[0x162] +
                               (short)iStack0000002c);
            }
            iVar29 = iStack00000030;
            if (iVar28 <= iStack00000030) {
              if (iVar28 < iVar13) {
                sVar32 = (short)iVar13;
              }
              iVar29 = (int)sVar32;
              iVar28 = iStack00000030;
            }
            iStack00000030 = iVar28;
            if ('O' < cVar41) {
              cVar10 = cVar10 + '\x01';
            }
            if ((sVar23 < 0x14) && (cVar9 = cVar9 + '\x01', sVar23 < 0xd)) {
              cVar19 = cVar19 + '\x01';
            }
            uVar36 = uVar36 + 1;
            pcVar18 = pcVar18 + -0x28;
            iVar13 = iVar29;
          } while (uVar36 != 7);
          iStack00000020 = iVar25;
          if (((((((('\x05' < cVar40) && ('\x02' < cVar39)) && (cVar8 < '\x01')) &&
                 ((iStack00000028 + iStack0000002c < 6 && ('\x04' < cVar10)))) && ('J' < cVar5)) &&
               ((0x32 < *(int *)(unaff_r4 + uVar34 * 0x28 + 0x174) - iVar16 || (0x7a2 < sVar4)))) &&
              (((int)sVar2 - (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c) < 0x28 ||
               ((int)sVar3 - (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e) < 0x32)))) &&
             (iStack00000030 - iVar29 < 0x50)) {
            if (iStack00000028 + iStack0000002c != 5) {
              iStack00000028 = iStack00000028 - iStack0000002c;
              if (iStack00000028 < 0) {
                iStack00000028 = -iStack00000028;
              }
              if (1 < iStack00000028) goto LAB_0c3f6f2e;
            }
            if (((((0x1d < *(short *)(unaff_r4 + (iVar21 + -3) * 0x28 + 0x16c)) ||
                  (9 < *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c))) ||
                 ((int)*(short *)(unaff_r4 + (iVar21 + -3) * 0x28 + 0x16c) -
                  (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c) < 0x15)) &&
                ((((iVar27 == iVar11 * 2 || iVar27 + iVar11 * -2 < 0 != SBORROW4(iVar27,iVar11 * 2)
                   || (0x27 < iVar11)) &&
                  ((iVar11 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x174) - iVar37,
                   iVar11 + (*(int *)(unaff_r4 + (iVar21 + -4) * 0x28 + 0x174) -
                            *(int *)(unaff_r4 + iVar22 * 0x28 + 0x178)) * -2 < 0 !=
                   SBORROW4(iVar11,(*(int *)(unaff_r4 + (iVar21 + -4) * 0x28 + 0x174) -
                                   *(int *)(unaff_r4 + iVar22 * 0x28 + 0x178)) * 2) ||
                   ('U' < unaff_r4[iVar22 * 0x28 + 0x164])))) &&
                 ((cVar9 < '\x05' || (unaff_r4[7] < '\x03')))))) &&
               (((cVar19 < '\x05' ||
                 (((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
                  (iVar11 = (int)*(short *)(unaff_r4 + 0x30), iVar11 < 0xc9)))) ||
                (iVar16 = *(short *)(unaff_r4 + 0x2e) * 2,
                iVar11 == iVar16 ||
                iVar11 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar11,iVar16))))) {
              cVar8 = '\0';
              bVar44 = false;
              do {
                iVar11 = (int)*(short *)(pcVar31 + 0x168);
                if (((((iVar11 - *(short *)(pcVar31 + 0x118)) + 5U < 0xb) &&
                     (iVar16 = (int)*(short *)(pcVar31 + 0x140),
                     (iVar16 - *(short *)(pcVar31 + 0xf0)) + 5U < 0xb)) &&
                    ((iVar11 < 0x11 || (iVar11 + iVar16 * -2 < 0 != SBORROW4(iVar11,iVar16 * 2)))))
                   && ((iVar16 < 0x11 || (iVar16 + iVar11 * -2 < 0 != SBORROW4(iVar16,iVar11 * 2))))
                   ) {
                  iVar11 = (int)*(short *)(pcVar31 + 0x170);
                  iVar16 = (int)*(short *)(pcVar31 + 0x120);
                  if ((iVar11 + iVar16 * -2 < 0 != SBORROW4(iVar11,iVar16 * 2)) &&
                     (iVar16 + iVar11 * -2 < 0 != SBORROW4(iVar16,iVar11 * 2))) {
                    iVar11 = (int)*(short *)(pcVar31 + 0x148);
                    iVar16 = (int)*(short *)(pcVar31 + 0xf8);
                    if ((iVar11 + iVar16 * -2 < 0 != SBORROW4(iVar11,iVar16 * 2)) &&
                       (iVar16 + iVar11 * -2 < 0 != SBORROW4(iVar16,iVar11 * 2))) {
                      if ((pcVar31[0x164] < '_') && (pcVar31[0x13c] < '_')) {
                        iVar16 = *(int *)(pcVar31 + 0x14c) - *(int *)(pcVar31 + 0x128);
                        iVar11 = *(int *)(pcVar31 + 0x174) - *(int *)(pcVar31 + 0x150);
                        if ((iVar11 != iVar16 * 2 &&
                             iVar11 + iVar16 * -2 < 0 == SBORROW4(iVar11,iVar16 * 2)) ||
                           (iVar11 = (*(int *)(pcVar31 + 0x124) - *(int *)(pcVar31 + 0x100)) * 2,
                           iVar16 != iVar11 &&
                           iVar16 + (*(int *)(pcVar31 + 0x124) - *(int *)(pcVar31 + 0x100)) * -2 < 0
                           == SBORROW4(iVar16,iVar11))) goto LAB_0c3f6e42;
                      }
                      iVar11 = (int)*(short *)(pcVar31 + 0xee);
                      iVar16 = (int)*(short *)(pcVar31 + 0x116);
                      if ((iVar11 + iVar16 * -2 < 0 != SBORROW4(iVar11,iVar16 * 2)) &&
                         (iVar16 + iVar11 * -2 < 0 != SBORROW4(iVar16,iVar11 * 2))) {
                        cVar8 = cVar8 + '\x01';
                      }
                    }
                  }
                }
LAB_0c3f6e42:
                pcVar31 = pcVar31 + -0x50;
                if (bVar44) goto code_r0x0c3f6e4a;
                bVar44 = true;
              } while( true );
            }
          }
        }
      }
      goto LAB_0c3f6f2e;
    }
    if ((((cVar15 == '\x01') && (10000 < *(int *)(unaff_r4 + 0x6c))) &&
        (10000 < *(int *)(unaff_r4 + 0x70))) &&
       ((10000 < *(int *)(unaff_r4 + 0x74) && (10000 < *(int *)(unaff_r4 + 0x78))))) {
      unaff_r4[0xbb] = '\0';
    }
    cVar15 = unaff_r4[uVar34 * 0x28 + 0x160];
    iVar42 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16c);
    cVar9 = unaff_r4[uVar34 * 0x28 + 0x161];
    cVar19 = unaff_r4[uVar34 * 0x28 + 0x163];
    cVar40 = unaff_r4[uVar34 * 0x28 + 0x164];
    sVar20 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x166);
    iVar11 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x168);
    sVar2 = *(short *)(unaff_r4 + uVar34 * 0x28 + 0x16a);
    iVar16 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x16e);
    iVar37 = (int)*(short *)(unaff_r4 + uVar34 * 0x28 + 0x170);
    iVar13 = *(int *)(unaff_r4 + uVar34 * 0x28 + 0x174);
    iVar29 = *(int *)(unaff_r4 + uVar34 * 0x28 + 0x178);
    iVar22 = iVar21 + -2;
    cVar39 = unaff_r4[iVar22 * 0x28 + 0x160];
    iVar30 = (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16c);
    cVar5 = unaff_r4[iVar22 * 0x28 + 0x161];
    cVar10 = unaff_r4[iVar22 * 0x28 + 0x162];
    iVar33 = (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e);
    iVar17 = (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x170);
    iVar27 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x178);
    iVar28 = iVar21 + -3;
    sVar3 = *(short *)(unaff_r4 + iVar28 * 0x28 + 0x16e);
    cVar41 = unaff_r4[iVar28 * 0x28 + 0x160];
    sVar24 = *(short *)(unaff_r4 + iVar28 * 0x28 + 0x170);
    iVar35 = (int)*(short *)(unaff_r4 + iVar28 * 0x28 + 0x16c);
    iVar25 = *(int *)(unaff_r4 + iVar28 * 0x28 + 0x174);
    iVar28 = *(int *)(unaff_r4 + iVar28 * 0x28 + 0x178);
    if (cVar8 == '\0') {
      iVar22 = *(int *)(unaff_r4 + 0x60);
      if (((((1 < iVar22) && (iVar37 < 0x50)) ||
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
      if (((((*(short *)(unaff_r4 + (iVar21 + -4) * 0x28 + 0x16c) < 0x65) || (iVar35 < 0x65)) ||
           (iVar35 <= iVar30)) || ((iVar30 <= iVar42 && (unaff_r4[0xbc] <= iVar30)))) ||
         ((iVar35 == iVar42 * 3 || iVar35 + iVar42 * -3 < 0 != SBORROW4(iVar35,iVar42 * 3) &&
          ((unaff_r4[0xbc] <= iVar42 && ('O' < cVar19)))))) {
        if (cVar39 == '\0') {
          if ((((cVar15 == '\0') && (cVar19 < 'Z')) && (iVar37 < 0x28)) &&
             (((iVar42 < unaff_r4[0xbc] && (iVar17 + iVar37 * -2 < 0 != SBORROW4(iVar17,iVar37 * 2))
               ) && ((0x19 < iVar29 - iVar28 && (1 < iVar22)))))) goto LAB_0c3f732c;
LAB_0c3f7338:
          if ((cVar41 < '\x01') &&
             (iVar28 = *(int *)(unaff_r4 + 0x78) * 10, iVar21 = *(int *)(unaff_r4 + 0x6c),
             iVar21 != iVar28 &&
             iVar21 + *(int *)(unaff_r4 + 0x78) * -10 < 0 == SBORROW4(iVar21,iVar28)))
          goto LAB_0c3f732c;
        }
        else if (cVar39 < '\x01') goto LAB_0c3f7338;
        if ((*(short *)(unaff_r4 + 0x2c) < 100) &&
           ((((*(short *)(unaff_r4 + 0x2e) < 200 && (*(short *)(unaff_r4 + 0x30) < 0x60)) &&
             (*(int *)(unaff_r4 + 0x78) < 700)) &&
            (*(short *)(unaff_r4 + 0x18) + 200 < 0 != SCARRY4((int)*(short *)(unaff_r4 + 0x18),200))
            ))) goto LAB_0c3f732c;
        if ((((iVar22 < 2) || ('\0' < cVar39)) ||
            ((cVar41 < '\x01' || (((int)cVar10 + (int)cVar5 < 4 || (iVar13 - iVar25 < 0x29)))))) ||
           (iVar25 = (int)*(short *)(unaff_r4 + 0x30), iVar25 <= *(short *)(unaff_r4 + 0x2c)))
        goto LAB_0c3f726c;
        bVar44 = SBORROW4((int)*(short *)(unaff_r4 + 0x2e),iVar25);
        iVar25 = *(short *)(unaff_r4 + 0x2e) - iVar25;
      }
      else {
        if ((sVar24 < 0xfb) || (iVar25 = (int)unaff_r4[0xbc], iVar25 <= iVar30)) goto LAB_0c3f726c;
        bVar44 = SBORROW4(iVar42,iVar25);
        iVar25 = iVar42 - iVar25;
      }
      if (iVar25 < 0 == bVar44) goto LAB_0c3f726c;
    }
    else if (((((cVar8 != '\x01') || (cVar39 != '\x01')) || (cVar41 != '\x01')) ||
             (((0x11 < *(short *)(unaff_r4 + 0x2f4) ||
               (0xe < *(short *)(unaff_r4 + iVar22 * 0x28 + 0x168))) ||
              ((0xe < iVar11 ||
               ((0x833 < *(int *)(unaff_r4 + 0x78) || (0x26 < (iVar42 - iVar30) + 0x13U)))))))) ||
            ((0x4e < (iVar37 - iVar17) + 0x27U || ((99 < iVar37 || (iVar25 = FUN_0c3eccac(), iVar25 != 0))))
            )) {
LAB_0c3f726c:
      if (3 < *(int *)(unaff_r4 + 0x300)) {
        func_0x0c4349c0(&stack0x000000e4,0,0x10);
        iVar21 = 0;
        unaff_r4[0x2f2] = '\x01';
        for (iVar25 = 1; iVar25 < (int)uVar34; iVar25 = (int)(char)((char)iVar25 + '\x01')) {
          if (unaff_r4[iVar25 * 0x28 + 0x160] == '\x01') {
            *(undefined2 *)((int)&stack0x000000e4 + iVar21 * 2) =
                 *(undefined2 *)(unaff_r4 + iVar25 * 0x28 + 0x170);
            iVar21 = (int)(char)((char)iVar21 + '\x01');
          }
        }
        if (iVar21 < 3) {
          sVar24 = 0x1a;
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar21);
          iVar25 = iVar21 >> 1;
          if (-1 < iVar21 << 0x1f) {
            iVar25 = (int)(char)((char)iVar25 + -1);
          }
          sVar24 = *(short *)((int)&stack0x000000e4 + iVar25 * 2);
        }
        *(short *)(unaff_r4 + 0x2f6) = sVar24;
        if ((*(int *)(unaff_r4 + 0x60) == 3) && (0x13 < *(int *)(unaff_r4 + 0x68))) {
          if (sVar24 < 0x1c) {
            sVar24 = 0x14;
          }
          else {
            sVar24 = sVar24 + -8;
          }
          *(short *)(unaff_r4 + 0x2f6) = sVar24;
        }
        cVar10 = '\0';
        cVar8 = unaff_r4[0xb8];
        cVar15 = '\0';
        iVar21 = 0;
        iVar25 = -1;
        for (cVar41 = '\0'; iVar22 = (int)cVar41, iVar22 < cVar8 + -1; cVar41 = cVar41 + '\x01') {
          iVar28 = iVar25;
          if (unaff_r4[iVar22 * 0x28 + 0x160] == '\x01') {
            if (*(int *)(unaff_r4 + iVar22 * 0x28 + 0x174) < *(int *)(unaff_r4 + 0x14c)) {
              cVar15 = cVar15 + '\x01';
            }
            if (0xfa < *(short *)(unaff_r4 + iVar22 * 0x28 + 0x170)) {
              cVar10 = cVar10 + '\x01';
            }
            iVar28 = iVar22;
            if (iVar25 != -1) {
              *(short *)((int)&stack0x000000e4 + iVar21 * 2) =
                   (short)*(int *)(unaff_r4 + iVar22 * 0x28 + 0x174) -
                   (short)*(undefined4 *)(unaff_r4 + iVar25 * 0x28 + 0x174);
              iVar21 = (int)(char)((char)iVar21 + '\x01');
            }
          }
          iVar25 = iVar28;
        }
        if (iVar21 < 3) {
          unaff_r4[0x2f4] = '\f';
          unaff_r4[0x2f5] = '\0';
        }
        else {
          func_0x0c440484(&stack0x000000e4,0,iVar21);
          iVar25 = iVar21 >> 1;
          if (iVar21 << 0x1f < 0) {
            sVar24 = *(short *)((int)&stack0x000000e4 + iVar25 * 2);
          }
          else {
            sVar24 = *(short *)(&stack0x000000e2 + iVar25 * 2);
          }
          *(short *)(unaff_r4 + 0x2f4) = sVar24;
          if ('\x03' < cVar10) {
            if (iVar25 < 3) {
              cVar8 = '\x01';
            }
            else {
              cVar8 = (char)iVar25 + -2;
            }
            if ((cVar8 <= cVar15) && (0xd < sVar24)) {
              *(short *)(unaff_r4 + 0x2f4) = (sVar24 >> 1) + 1;
            }
          }
        }
      }
      cVar8 = *unaff_r4;
      if (cVar8 == '\0') {
        if (*(int *)(unaff_r4 + 0x140) < 10) {
          if (cVar39 == '\x01') goto LAB_0c3f7522;
        }
        else if (cVar39 == '\x01') {
          if ((iVar11 < *(int *)(unaff_r4 + 0x140)) && (0x14 < iVar16 - iVar33)) goto LAB_0c3f7500;
LAB_0c3f7522:
          if ((600 < *(int *)(unaff_r4 + 0x78)) &&
             (((((int)*(short *)(unaff_r4 + 0x2f4) + iVar11 * -2 + 5U < 0xb &&
                (0x19 < iVar13 - *(int *)(unaff_r4 + 0x14c))) &&
               (iVar17 + iVar37 * -2 < 0 == SBORROW4(iVar17,iVar37 * 2))) ||
              ((iVar37 < 0x32 && (200 < iVar17)))))) goto LAB_0c3f7500;
        }
LAB_0c3f755c:
        iVar21 = 1;
LAB_0c3f75e0:
        if (unaff_r4[0xbc] < iVar42) {
LAB_0c3f76ae:
          if (iVar21 == 0) goto LAB_0c3f5e58;
          if ((cVar19 < cVar40) && ('P' < cVar40)) {
            if ((unaff_r4[0xbc] <= iVar42) || (iVar11 < 0x19)) {
              if ((cVar8 == '\0') || (0 < iVar42)) {
                unaff_r4[0x2f0] = '\x02';
                if ((('Z' < cVar19) &&
                    ((('Z' < cVar40 && (0 < cVar9)) &&
                     (*(short *)(unaff_r4 + 0x2f4) * 2 + -1 <= iVar11)))) &&
                   (*(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + 1,
                   unaff_r4[0x318] == '\x01')) {
                  *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + 1;
                }
                func_0x0c440514();
              }
              goto LAB_0c3f5e58;
            }
            goto LAB_0c3f7500;
          }
          if ((cVar19 < 'Q') && (cVar40 < 'G')) {
            if (cVar19 < 'G') {
              if ((';' < cVar40) || (';' < cVar19)) goto LAB_0c3f7764;
            }
            else {
              if ((*(short *)(unaff_r4 + 0x2f4) < 0xf) && (0x28 < iVar37)) {
                iVar11 = iVar11 - *(short *)(unaff_r4 + 0x2f4);
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                if (iVar11 <= cVar9 * 2 + 4) goto LAB_0c3f7728;
              }
LAB_0c3f7764:
              if ((((12000 < *(int *)(unaff_r4 + 0x78)) && (12000 < *(int *)(unaff_r4 + 0x74))) &&
                  (12000 < *(int *)(unaff_r4 + 0x70))) &&
                 ((0xfa < iVar37 || (0xfa < iVar42 - iVar33)))) goto LAB_0c3f7728;
            }
            if (cVar8 == '\0') {
              if ((((cVar39 == '\x01') && (sVar2 < 10)) &&
                  (iVar13 - *(int *)(unaff_r4 + 0x14c) < 0x1e)) && (0x19 < iVar33 - iVar16)) {
                func_0x0c440514();
                cVar8 = '\x01';
                goto LAB_0c3f6f30;
              }
            }
            else if (((cVar8 == '\x01') && (';' < cVar19)) &&
                    (iVar16 + 0x32 < 0 != SCARRY4(iVar16,0x32))) {
              func_0x0c440514();
              unaff_r4[0x2f0] = '\x01';
              goto LAB_0c3f5e58;
            }
            if (((unaff_r4[0xbb] != '\x02') || (iVar16 + 0x78 < 0 == SCARRY4(iVar16,0x78))) ||
               ((cVar19 < '=' && (cVar40 < '=')))) goto LAB_0c3f5e58;
          }
LAB_0c3f7728:
          func_0x0c440514();
          cVar8 = '\x01';
          goto LAB_0c3f6f30;
        }
        iVar25 = (int)(char)(unaff_r4[0xb8] + -1);
        iVar27 = (int)*(short *)(unaff_r4 + (iVar25 + -1) * 0x28 + 0x170);
        iVar22 = (*(short *)(unaff_r4 + iVar25 * 0x28 + 0x170) + -0xd) * 2;
        if (((iVar27 == iVar22 ||
              iVar27 + (*(short *)(unaff_r4 + iVar25 * 0x28 + 0x170) + -0xd) * -2 < 0 !=
              SBORROW4(iVar27,iVar22)) ||
            (*(short *)(unaff_r4 + (iVar25 + -1) * 0x28 + 0x168) <=
             *(short *)(unaff_r4 + iVar25 * 0x28 + 0x168))) ||
           ((*(int *)(unaff_r4 + iVar25 * 0x28 + 0x174) - *(int *)(unaff_r4 + 0x14c) < 0x1a ||
            ('Y' < unaff_r4[iVar25 * 0x28 + 0x164])))) {
          if ((*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c) < 0) && (300 < iVar27))
          goto LAB_0c3f5e58;
          goto LAB_0c3f76ae;
        }
        iVar22 = 0;
        cVar15 = '\x02';
        iStack00000040 = 0;
        do {
          cVar5 = unaff_r4[0xb8] - cVar15;
          if (unaff_r4[cVar5 * 0x28 + 0x160] == '\x01') {
            iStack00000040 = (int)(char)((char)iStack00000040 + '\x01');
            if ((0x19 < (int)*(short *)(unaff_r4 + cVar5 * 0x28 + 0x16c) -
                        (int)*(short *)(unaff_r4 + iVar25 * 0x28 + 0x16c)) &&
               (*(short *)(unaff_r4 + cVar5 * 0x28 + 0x16c) < 0x118)) {
              iVar22 = (int)(char)((char)iVar22 + '\x01');
            }
          }
          cVar15 = cVar15 + '\x01';
        } while (cVar15 != '\a');
        if (iVar22 < iStack00000040 + -1) goto LAB_0c3f76ae;
        iVar21 = 0x28;
      }
      else {
        if ((((cVar39 != '\x01') || (*(short *)(unaff_r4 + 0x2f4) < 0x10)) ||
            (0xc < (int)*(short *)(unaff_r4 + 0x2f4) + iVar11 * -2 + 6U)) ||
           (((799 < *(int *)(unaff_r4 + 0x78) || (iVar33 + 0x18 < 0 == SCARRY4(iVar33,0x18))) ||
            ((iVar16 - iVar33 < 0xf && ((sVar3 - iVar33 < 0xf && (cVar5 < 1)))))))) {
          if (iVar37 < 0x10) {
LAB_0c3f7690:
            iVar21 = 0;
          }
          else {
            if (iVar16 + 0xf < 0 != SCARRY4(iVar16,0xf)) goto LAB_0c3f755c;
            if ((iVar42 < 0x15) || (*(short *)(unaff_r4 + 0x2f4) < 0x16)) goto LAB_0c3f7690;
            if ((cVar39 < '\x01') || ((10 < iVar13 - iVar27 && (10 < sVar20)))) {
              iVar21 = 2;
            }
            else {
              iVar21 = (uint)(0x15 < iVar29 - iVar27) << 1;
            }
          }
          goto LAB_0c3f75e0;
        }
LAB_0c3f7500:
        iVar25 = 0x28;
        iVar21 = unaff_r4[0xb8] + -1;
      }
      iVar25 = iVar25 * iVar21;
      goto LAB_0c3f6564;
    }
LAB_0c3f732c:
    FUN_0c3ed134();
  }
  else {
    if (unaff_r4[iVar25 * 0x28 + 0x160] != '\x01') goto LAB_0c3f5e58;
    if ((cVar8 == '\0') && (iVar21 = general_page_active(), 0 < iVar21)) {
      *(int *)(unaff_r4 + 0x14c) = *(int *)(unaff_r4 + iVar25 * 0x28 + 0x174) + 5;
      uVar26 = 1;
    }
    else {
      if ((0x19 < *(short *)(unaff_r4 + iVar25 * 0x28 + 0x168)) &&
         ((2 < unaff_r4[iVar25 * 0x28 + 0x161] ||
          (3 < (int)unaff_r4[iVar25 * 0x28 + 0x162] + (int)unaff_r4[iVar25 * 0x28 + 0x161])))) {
        *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
        if (unaff_r4[0x318] == '\x01') {
          *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + -1;
        }
        iVar25 = iVar25 * 0x28;
LAB_0c3f6564:
        unaff_r4[iVar25 + 0x160] = -1;
        goto LAB_0c3f5e58;
      }
      uVar26 = 0;
    }
    func_0x0c4404b8(uVar26,0,1);
  }
LAB_0c3f5e58:
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
code_r0x0c3f6e4a:
  if (('\x01' < cVar8) && (('\x04' < cVar15 || (('\x02' < cVar15 && (0x3fb < sVar38)))))) {
    if (unaff_r4[2] == '\0') {
      iVar11 = FUN_0c3ed01c();
      if (iVar11 < 1) {
        if (*unaff_r4 != '\0') goto LAB_0c3f704c;
        if ((unaff_r4[5] < '\x04') || ((0x437 < sVar38 && (unaff_r4[5] < '\a')))) {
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
        *(int *)(unaff_r4 + 0x2f8) = iVar37 + -10;
      }
      func_0x0c4404b8(1,sVar20 + 10,6,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16a),5,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar21 + -4) * 0x28 + 0x16a),4,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar21 + -3) * 0x28 + 0x16a),3,0);
      func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + (iVar21 + -2) * 0x28 + 0x16a),2,0);
      func_0x0c4404b8(1,(int)sVar24,1,0);
      iStack00000020 = 2;
    }
  }
LAB_0c3f6f2e:
  cVar8 = (char)iStack00000020;
LAB_0c3f6f30:
  unaff_r4[0x2f0] = cVar8;
  goto LAB_0c3f5e58;
}


