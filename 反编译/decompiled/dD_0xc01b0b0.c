/* dD @ 0xc01b0b0 */

/* WARNING: Instruction at (ram,0x0c01b0b2) overlaps instruction at (ram,0x0c01b0b0)
    */

void dD(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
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
  int iVar18;
  char cVar19;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char cVar20;
  undefined4 uVar21;
  int iVar22;
  byte bVar23;
  short sVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined4 uVar28;
  byte *pbVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  byte *unaff_r4;
  byte *pbVar35;
  int iVar36;
  int iVar37;
  byte *unaff_r6;
  char cVar38;
  int iVar39;
  int unaff_r7;
  short sVar40;
  uint uVar41;
  int unaff_r8;
  byte *unaff_r9;
  byte *pbVar42;
  byte *unaff_r10;
  int unaff_r11;
  byte *in_r12;
  char cVar43;
  int iVar44;
  byte *pbVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  bool bVar49;
  bool bVar50;
  undefined4 in_cr4;
  undefined4 in_cr14;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  int in_stack_0000001c;
  int in_stack_00000020;
  byte *in_stack_00000024;
  char cStack00000028;
  int iStack0000002c;
  byte *pbStack00000034;
  byte *pbStack00000038;
  byte bStack0000003c;
  byte *pbStack00000044;
  byte *pbStack00000048;
  byte *pbStack0000004c;
  byte *pbStack00000058;
  byte *pbStack00000064;
  undefined4 in_stack_000000ec;
  undefined1 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined1 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined1 in_stack_00000100;
  int in_stack_00000104;
  
  coprocessor_movefromRt(7,7,7,in_cr4,in_cr14);
  if (unaff_r7 != 0) goto LAB_0c01b0c4;
code_r0x0c01b0b6:
  if (unaff_r6 != param_3) goto LAB_0c01b08e;
code_r0x0c01b0ba:
  if (param_1 < 0x69) {
    if ((int)param_3 < (int)in_r12) goto code_r0x0c01b0ce;
    goto LAB_0c01b08e;
  }
code_r0x0c01b0be:
  if (0x34 < param_2) goto code_r0x0c01931a;
LAB_0c01b0c4:
  if ((int)in_r12 <= (int)param_3) goto LAB_0c01b09c;
  if ((int)param_3 < (int)unaff_r6) goto code_r0x0c019502;
code_r0x0c01b0ce:
  if (unaff_r8 <= unaff_r7) goto code_r0x0c019502;
  if ((300 < param_2) && (5 < (int)unaff_r6)) goto code_r0x0c01931a;
code_r0x0c01b0e0:
  if ((int)unaff_r10 < in_stack_0000001c) goto code_r0x0c01b0a8;
code_r0x0c01b0e6:
  in_stack_0000001c = func_0x0c017dbc(unaff_r7,param_2,unaff_r6,unaff_r11);
code_r0x0c019324:
  if (3 < (char)unaff_r4[0xb8]) {
    uVar25 = (int)(char)unaff_r4[0xb8] - 1U & 0xff;
    unaff_r9 = unaff_r4 + (uVar25 - 2) * 0x28;
    in_r12 = (byte *)(int)*(short *)(unaff_r4 + (uVar25 - 3) * 0x28 + 0x16e);
    if ((int)in_r12 < (int)*(short *)(unaff_r9 + 0x16e)) {
      in_r12 = (byte *)(uVar25 - 1);
      iVar44 = (int)*(short *)(unaff_r4 + (int)in_r12 * 0x28 + 0x16e);
      if (((((((*(short *)(unaff_r9 + 0x16e) < iVar44) &&
              (unaff_r10 = (byte *)(int)*(short *)(unaff_r4 + (uVar25 - 3) * 0x28 + 0x170),
              0x5b < (int)unaff_r10)) &&
             (((int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x170) - 0x4fU & 0xffff) < 0xdd)) &&
            ((iVar44 + 0xd < 0 == SCARRY4(iVar44,0xd) &&
             (*(short *)(unaff_r4 + uVar25 * 0x28 + 0x168) < 0xb)))) &&
           (iVar16 = (int)(short)(*(short *)(unaff_r4 + (int)in_r12 * 0x28 + 0x170) << 1),
           iVar16 < (int)unaff_r10)) &&
          ((unaff_r9 = (byte *)(int)*(short *)(unaff_r9 + 0x170), iVar16 < (int)unaff_r9 &&
           (iVar16 < *(short *)(unaff_r4 + uVar25 * 0x28 + 0x170))))) &&
         ((unaff_r9 = (byte *)0x28, *(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e) < iVar44 &&
          (iVar44 = func_0x0c029440(((int)*(short *)(unaff_r4 + (int)in_r12 * 0x28 + 0x168) +
                                    (int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x168)) -
                                    (int)*(short *)(unaff_r4 + (uVar25 - 2) * 0x28 + 0x168)),
          iVar44 < 6)))) {
        in_stack_0000001c =
             func_0x0c017dbc((int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e),
                             (int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x170),
                             (int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16a),unaff_r11);
      }
    }
  }
  iVar44 = func_0x0c017f38(unaff_r11);
  iVar16 = (int)(char)unaff_r4[(int)in_stack_00000024 * 0x28 + 0x164];
  if (iVar16 < 0x55) {
    iVar16 = 0x55;
  }
  if (iVar16 < iVar44) {
    func_0x0c017e9a(unaff_r7,unaff_r6,unaff_r11);
  }
  *(short *)(unaff_r4 + 0x106) = (short)unaff_r7;
  *(short *)(unaff_r4 + 0x108) = (short)in_stack_00000020;
  if ((in_stack_0000001c - 2U & 0xff) < 3) {
    bVar23 = *unaff_r4;
    if (bVar23 != 0) {
      if ((bVar23 == 1) && (unaff_r4[4] == 2)) goto code_r0x0c019520;
      goto code_r0x0c019276;
    }
    if (*(int *)(unaff_r4 + 0x34) != 0) goto code_r0x0c019276;
code_r0x0c019520:
    unaff_r9 = (byte *)(int)(char)unaff_r4[0xb8];
    pbVar45 = unaff_r9 + -1;
    unaff_r6 = (byte *)(int)(char)pbVar45;
    if (unaff_r4[(int)unaff_r6 * 0x28 + 0x160] != 0) {
      if (unaff_r4[(int)unaff_r6 * 0x28 + 0x160] == 1) {
        if ((bVar23 == 0) && (iVar44 = func_0x0c016f72(), 0 < iVar44)) {
          *(int *)(unaff_r4 + 0x14c) = *(int *)(unaff_r4 + (int)unaff_r6 * 0x28 + 0x174) + 5;
          uVar28 = 1;
        }
        else {
          if ((0x19 < *(short *)(unaff_r4 + (int)unaff_r6 * 0x28 + 0x168)) &&
             ((2 < (char)unaff_r4[(int)unaff_r6 * 0x28 + 0x161] ||
              (3 < (int)(char)unaff_r4[(int)unaff_r6 * 0x28 + 0x162] +
                   (int)(char)unaff_r4[(int)unaff_r6 * 0x28 + 0x161])))) {
            *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
            iVar44 = (int)(char)unaff_r4[0x318];
            bVar49 = iVar44 == 1;
            if (bVar49) {
              iVar44 = *(int *)(unaff_r4 + 0x324) + -1;
            }
            if (bVar49) {
              *(int *)(unaff_r4 + 0x324) = iVar44;
            }
            unaff_r6 = unaff_r4 + (int)unaff_r6 * 0x28;
            unaff_r6[0x160] = 0xff;
            goto code_r0x0c019276;
          }
          uVar28 = 0;
        }
        func_0x0c018204(uVar28,0,1);
      }
      goto code_r0x0c019276;
    }
    pbVar35 = (byte *)(int)*(short *)(unaff_r4 + (int)unaff_r6 * 0x28 + 0x168);
    if (*(short *)(unaff_r4 + 0x2f4) < 0x10) {
      iVar44 = 0x19;
    }
    else {
      iVar44 = 0x32;
    }
    if ((iVar44 < (int)pbVar35) && ('\x02' < (char)unaff_r4[(int)unaff_r6 * 0x28 + 0x161])) {
      unaff_r4[(int)unaff_r6 * 0x28 + 0x160] = 0xff;
      unaff_r6 = pbVar35;
      goto code_r0x0c019276;
    }
    unaff_r6 = pbVar35;
    if ((int)unaff_r9 < 6) goto code_r0x0c019276;
    unaff_r4[0x2f1] = unaff_r4[0x2f0];
    bVar2 = unaff_r4[0xbb];
    if (unaff_r4[0x2f0] == 0) {
      pbVar26 = *(byte **)(unaff_r4 + 0x78);
      iVar44 = *(int *)(unaff_r4 + 0x70);
      if (bVar2 == 0) {
        if (((((*(int *)(unaff_r4 + 0x60) == 1) && (2 < *(int *)(unaff_r4 + 0x68))) &&
             (*(int *)(unaff_r4 + 0x6c) - 0x191U < 1099)) &&
            ((in_r12 = (byte *)0xfffffe6f, iVar44 - 0x191U < 1099 &&
             (*(int *)(unaff_r4 + 0x74) - 0x191U < 1099)))) &&
           (pbVar35 = (byte *)0xfffffe6f, pbVar26 + -0x191 < (byte *)0x44b)) {
          unaff_r4[0xbb] = 1;
        }
      }
      else if ((bVar2 == 1) &&
              (((1 < *(int *)(unaff_r4 + 0x60) && (3 < *(int *)(unaff_r4 + 0x68))) ||
               ((2000 < *(int *)(unaff_r4 + 0x6c) &&
                ((2000 < iVar44 && (2000 < *(int *)(unaff_r4 + 0x74))))))))) {
        unaff_r4[0xbb] = 0;
      }
      pbVar27 = unaff_r9 + -4;
      bVar2 = unaff_r4[(int)pbVar27 * 0x28 + 0x161];
      bVar3 = unaff_r4[(int)pbVar27 * 0x28 + 0x163];
      sVar15 = *(short *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x166);
      sVar12 = *(short *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x168);
      sVar7 = *(short *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x170);
      iVar16 = *(int *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x174);
      uVar28 = *(undefined4 *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x178);
      if (((iVar44 != (int)pbVar26 * 2 &&
            iVar44 + (int)pbVar26 * -2 < 0 == SBORROW4(iVar44,(int)pbVar26 * 2)) &&
          ((int)pbVar26 < 10000)) &&
         ((3 < *(int *)(unaff_r4 + 0x60) && (3 < *(int *)(unaff_r4 + 0x68))))) {
code_r0x0c019b14:
        iVar44 = (int)(char)unaff_r4[0xb8];
        in_stack_00000020 = 0;
        unaff_r6 = pbVar35;
        if (iVar44 < 7) goto code_r0x0c019fd2;
        iVar48 = iVar44 + -6;
        sVar15 = *(short *)(unaff_r4 + iVar48 * 0x28 + 0x166);
        sVar12 = *(short *)(unaff_r4 + iVar48 * 0x28 + 0x16c);
        sVar7 = *(short *)(unaff_r4 + iVar48 * 0x28 + 0x16e);
        iVar16 = (int)*(short *)(unaff_r4 + iVar48 * 0x28 + 0x170);
        iVar37 = *(int *)(unaff_r4 + iVar48 * 0x28 + 0x174);
        iVar48 = *(int *)(unaff_r4 + iVar48 * 0x28 + 0x178);
        iVar34 = *(int *)(unaff_r4 + 0x154);
        if ((((0 < iVar34) && (*(int *)(unaff_r4 + 0x13c) - iVar34 < 0x5a)) &&
            ('\x04' < (char)unaff_r4[0xbe])) || ((unaff_r4[1] != 0 || (iVar44 < 10)))) {
code_r0x0c01a0aa:
          iVar30 = iVar44 + -5;
          uVar41 = 1;
          pbVar27 = (byte *)(int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16e);
          iVar46 = (int)*(short *)(unaff_r4 + (iVar44 + -2) * 0x28 + 0x170);
          uVar25 = iVar44 - 1;
          sVar24 = *(short *)(unaff_r4 + uVar25 * 0x28 + 0x16a);
          pbVar29 = unaff_r4 + (uVar25 & 0xff) * 0x28;
          cVar20 = '\0';
          in_r12 = (byte *)0x0;
          cVar43 = '\0';
          unaff_r11 = 0;
          cVar14 = '\0';
          cVar19 = '\0';
          in_stack_00000024 = (byte *)0x0;
          cVar38 = '\0';
          _cStack00000028 = 0;
          iStack0000002c = 0;
          _bStack0000003c = (byte *)0x0;
          pbStack00000038 = (byte *)0x64;
          pbVar45 = pbVar29;
          pbVar35 = (byte *)0x0;
          pbVar26 = (byte *)0x0;
          do {
            sVar8 = *(short *)(pbVar45 + 0x168);
            if ((sVar8 < 0x23) && (*(short *)(pbVar45 + 0x16a) < 0x23)) {
              cVar43 = cVar43 + '\x01';
            }
            iVar36 = (int)*(short *)(pbVar45 + 0x16c);
            unaff_r9 = (byte *)(int)(char)pbVar45[0x164];
            if ((char)unaff_r4[0xbc] < iVar36) {
              in_r12 = (byte *)(int)(char)((char)in_r12 + '\x01');
            }
            if (iVar36 + 3 < 0 != SCARRY4(iVar36,3)) {
              cVar38 = cVar38 + '\x01';
            }
            if (0x5a < (int)unaff_r9) {
              in_stack_00000024 = (byte *)(int)(char)((char)in_stack_00000024 + '\x01');
            }
            if ((uVar41 != 6) && ((int)unaff_r9 <= (int)pbStack00000038)) {
              pbStack00000038 = unaff_r9;
            }
            pbVar31 = (byte *)(int)*(short *)(pbVar45 + 0x170);
            _bStack0000003c =
                 (byte *)(int)(short)((short)_bStack0000003c + *(short *)(pbVar45 + 0x170));
            unaff_r11 = (int)(short)((short)(char)pbVar45[0x163] + (short)(char)pbVar45[0x164] +
                                    (short)unaff_r11);
            if (uVar41 < 4) {
              _cStack00000028 =
                   (int)(short)((short)(char)pbVar45[0x161] + (short)(char)pbVar45[0x162] +
                               (short)_cStack00000028);
            }
            else {
              iStack0000002c =
                   (int)(short)((short)(char)pbVar45[0x161] + (short)(char)pbVar45[0x162] +
                               (short)iStack0000002c);
            }
            unaff_r6 = pbVar31;
            unaff_r10 = pbVar35;
            if ((int)pbVar31 <= (int)pbVar35) {
              if ((int)pbVar31 < (int)pbVar26) {
                unaff_r6 = pbVar26;
              }
              pbVar31 = pbVar35;
              unaff_r10 = (byte *)(int)(short)unaff_r6;
            }
            if (0x4f < (int)unaff_r9) {
              cVar14 = cVar14 + '\x01';
            }
            if ((sVar8 < 0x14) && (cVar19 = cVar19 + '\x01', sVar8 < 0xd)) {
              cVar20 = cVar20 + '\x01';
            }
            uVar41 = uVar41 + 1;
            pbVar45 = pbVar45 + -0x28;
            pbVar35 = pbVar31;
            pbVar26 = unaff_r10;
          } while (uVar41 != 7);
          if (((((('\x05' < cVar43) && (2 < (int)in_r12)) && (cVar38 < '\x01')) &&
               (((_cStack00000028 + iStack0000002c < 6 && ('\x04' < cVar14)) &&
                ((0x4a < (int)pbStack00000038 &&
                 ((0x32 < *(int *)(unaff_r4 + uVar25 * 0x28 + 0x174) - iVar37 ||
                  (unaff_r6 = _bStack0000003c, 0x7a2 < (int)_bStack0000003c)))))))) &&
              ((unaff_r6 = (byte *)(int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c),
               (int)sVar12 - (int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16c) < 0x28 ||
               (unaff_r6 = pbVar27, (int)sVar7 - (int)pbVar27 < 0x32)))) &&
             ((int)pbVar31 - (int)unaff_r10 < 0x50)) {
            if (_cStack00000028 + iStack0000002c != 5) {
              _cStack00000028 = _cStack00000028 - iStack0000002c;
              if (_cStack00000028 < 0) {
                _cStack00000028 = -_cStack00000028;
              }
              if (1 < _cStack00000028) goto code_r0x0c019fd2;
            }
            if (((((0x1d < *(short *)(unaff_r4 + (iVar44 + -3) * 0x28 + 0x16c)) ||
                  (9 < *(short *)(unaff_r4 + uVar25 * 0x28 + 0x16c))) ||
                 ((int)*(short *)(unaff_r4 + (iVar44 + -3) * 0x28 + 0x16c) -
                  (int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16c) < 0x15)) &&
                (((iVar46 == iVar16 * 2 || iVar46 + iVar16 * -2 < 0 != SBORROW4(iVar46,iVar16 * 2)
                  || (0x27 < iVar16)) &&
                 (((iVar16 = *(int *)(unaff_r4 + iVar30 * 0x28 + 0x174) - iVar48,
                   iVar16 + (*(int *)(unaff_r4 + (iVar44 + -4) * 0x28 + 0x174) -
                            *(int *)(unaff_r4 + iVar30 * 0x28 + 0x178)) * -2 < 0 !=
                   SBORROW4(iVar16,(*(int *)(unaff_r4 + (iVar44 + -4) * 0x28 + 0x174) -
                                   *(int *)(unaff_r4 + iVar30 * 0x28 + 0x178)) * 2) ||
                   ('U' < (char)unaff_r4[iVar30 * 0x28 + 0x164])) &&
                  ((cVar19 < '\x05' || ((char)unaff_r4[7] < '\x03')))))))) &&
               ((cVar20 < '\x05' ||
                ((((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
                  (iVar16 = (int)*(short *)(unaff_r4 + 0x30), iVar16 < 0xc9)) ||
                 (iVar37 = *(short *)(unaff_r4 + 0x2e) * 2,
                 iVar16 == iVar37 ||
                 iVar16 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar16,iVar37))))))) {
              cVar19 = '\0';
              unaff_r6 = (byte *)0x0;
              do {
                iVar16 = (int)*(short *)(pbVar29 + 0x168);
                if (((((iVar16 - *(short *)(pbVar29 + 0x118)) + 5U < 0xb) &&
                     (iVar37 = (int)*(short *)(pbVar29 + 0x140),
                     (iVar37 - *(short *)(pbVar29 + 0xf0)) + 5U < 0xb)) &&
                    ((iVar16 < 0x11 || (iVar16 + iVar37 * -2 < 0 != SBORROW4(iVar16,iVar37 * 2)))))
                   && ((iVar37 < 0x11 || (iVar37 + iVar16 * -2 < 0 != SBORROW4(iVar37,iVar16 * 2))))
                   ) {
                  iVar16 = (int)*(short *)(pbVar29 + 0x170);
                  iVar37 = (int)*(short *)(pbVar29 + 0x120);
                  if ((iVar16 + iVar37 * -2 < 0 != SBORROW4(iVar16,iVar37 * 2)) &&
                     (iVar37 + iVar16 * -2 < 0 != SBORROW4(iVar37,iVar16 * 2))) {
                    iVar16 = (int)*(short *)(pbVar29 + 0x148);
                    iVar37 = (int)*(short *)(pbVar29 + 0xf8);
                    if ((iVar16 + iVar37 * -2 < 0 != SBORROW4(iVar16,iVar37 * 2)) &&
                       (iVar37 + iVar16 * -2 < 0 != SBORROW4(iVar37,iVar16 * 2))) {
                      if (((char)pbVar29[0x164] < '_') && ((char)pbVar29[0x13c] < '_')) {
                        iVar37 = *(int *)(pbVar29 + 0x14c) - *(int *)(pbVar29 + 0x128);
                        iVar16 = *(int *)(pbVar29 + 0x174) - *(int *)(pbVar29 + 0x150);
                        if ((iVar16 != iVar37 * 2 &&
                             iVar16 + iVar37 * -2 < 0 == SBORROW4(iVar16,iVar37 * 2)) ||
                           (iVar16 = (*(int *)(pbVar29 + 0x124) - *(int *)(pbVar29 + 0x100)) * 2,
                           iVar37 != iVar16 &&
                           iVar37 + (*(int *)(pbVar29 + 0x124) - *(int *)(pbVar29 + 0x100)) * -2 < 0
                           == SBORROW4(iVar37,iVar16))) goto code_r0x0c01a3ce;
                      }
                      iVar16 = (int)*(short *)(pbVar29 + 0xee);
                      iVar37 = (int)*(short *)(pbVar29 + 0x116);
                      if ((iVar16 + iVar37 * -2 < 0 != SBORROW4(iVar16,iVar37 * 2)) &&
                         (iVar37 + iVar16 * -2 < 0 != SBORROW4(iVar37,iVar16 * 2))) {
                        cVar19 = cVar19 + '\x01';
                      }
                    }
                  }
                }
code_r0x0c01a3ce:
                pbVar29 = pbVar29 + -0x50;
                if (unaff_r6 != (byte *)0x0) goto code_r0x0c01a3d4;
                unaff_r6 = (byte *)0x1;
              } while( true );
            }
          }
          goto code_r0x0c019fd2;
        }
        in_stack_00000024 = (byte *)0x1;
        bStack0000003c = (byte)(iVar44 + -1);
        iVar30 = 0;
        unaff_r6 = (byte *)0x0;
        iVar46 = 0;
        cVar20 = '\0';
        cVar19 = '\0';
        in_stack_000000ec = 0;
        in_stack_000000f4 = 0;
        in_stack_000000fc = 0;
        in_stack_000000f0 = 0;
        in_stack_000000f8 = 0;
        in_stack_00000100 = 0;
        do {
          uVar25 = (uint)bStack0000003c;
          unaff_r9 = unaff_r4 + uVar25 * 0x28;
          in_r12 = (byte *)(int)*(short *)(unaff_r9 + 0x170);
          iVar36 = (int)(short)(int)((float)(longlong)(int)in_r12 * fRam0c019da8);
          if ((((char)((char)in_stack_00000024 + (char)((int)in_stack_00000024 / 3) * -3) == '\0')
              && (*(short *)(unaff_r9 + 0x16e) + 0xf < 0 ==
                  SCARRY4((int)*(short *)(unaff_r9 + 0x16e),0xf))) && ((int)in_r12 < 0x19)) {
            iVar39 = uVar25 * 0x28;
            unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + iVar39 + 0x198);
            if (iVar36 < (int)unaff_r9) {
              unaff_r9 = unaff_r4 + (uVar25 - 1) * 0x28;
              unaff_r10 = (byte *)(int)*(short *)(unaff_r9 + 0x170);
              if (((iVar36 < (int)unaff_r10) &&
                  (unaff_r9 = (byte *)(int)(char)unaff_r9[0x161], (int)unaff_r9 < 3)) &&
                 ((unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + iVar39 + 0x196),
                  (int)(unaff_r9 + 0xf) < 0 != SCARRY4((int)unaff_r9,0xf) &&
                  (unaff_r9 = (byte *)(*(int *)(unaff_r4 + (uVar25 + 2) * 0x28 + 0x174) -
                                      *(int *)(unaff_r4 + iVar39 + 0x1a0)), 0xc < (int)unaff_r9))))
              {
                cVar20 = cVar20 + '\x01';
              }
            }
          }
          if ((((int)in_stack_00000024 << 0x1f < 0) || (in_stack_00000024 == (byte *)0xa)) ||
             ((*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e) + 0xf < 0 !=
               SCARRY4((int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e),0xf) ||
              (0x27 < (int)in_r12)))) {
code_r0x0c019cb2:
            if (uVar25 == 0) {
              if (*(short *)(unaff_r4 + 0x194) < *(short *)(unaff_r4 + 0x16c))
              goto code_r0x0c019f1c;
code_r0x0c019cc6:
              if ((*(short *)(unaff_r4 + (uVar25 - 1) * 0x28 + 0x16c) <
                   *(short *)(unaff_r4 + uVar25 * 0x28 + 0x16c)) &&
                 (*(short *)(unaff_r4 + uVar25 * 0x28 + 0x194) <
                  *(short *)(unaff_r4 + uVar25 * 0x28 + 0x16c))) goto code_r0x0c019f1c;
            }
            else {
              if (((int)uVar25 < iVar44 + -1) ||
                 (*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16c) <=
                  *(short *)(unaff_r4 + (uVar25 - 1) * 0x28 + 0x16c))) goto code_r0x0c019cc6;
code_r0x0c019f1c:
              unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e);
              if ((int)(unaff_r9 + 0xf) < 0 != SCARRY4((int)unaff_r9,0xf)) {
                if (((0x1e < (int)in_r12) &&
                    (0x82 < (int)(char)unaff_r4[uVar25 * 0x28 + 0x163] +
                            (int)(char)unaff_r4[uVar25 * 0x28 + 0x164])) && (iVar30 < 5)) {
                  *(byte *)((int)&stack0x000000ec + iVar30) = bStack0000003c;
                  iVar30 = (int)(char)((char)iVar30 + '\x01');
                }
                if (((((int)(unaff_r9 + 0x32) < 0 != SCARRY4((int)unaff_r9,0x32)) &&
                     (0x6e < (int)in_r12)) &&
                    ((0x96 < (int)(char)unaff_r4[uVar25 * 0x28 + 0x163] +
                             (int)(char)unaff_r4[uVar25 * 0x28 + 0x164] ||
                     ((0xdc < (int)in_r12 &&
                      (0x78 < (int)(char)unaff_r4[uVar25 * 0x28 + 0x163] +
                              (int)(char)unaff_r4[uVar25 * 0x28 + 0x164])))))) && (iVar46 < 5)) {
                  *(byte *)((int)&stack0x000000f4 + iVar46) = bStack0000003c;
                  iVar46 = (int)(char)((char)iVar46 + '\x01');
                }
              }
            }
            if ((((*unaff_r4 == 1) && (0x3c < (int)in_r12)) &&
                (*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e) + 0x23 < 0 !=
                 SCARRY4((int)*(short *)(unaff_r4 + uVar25 * 0x28 + 0x16e),0x23))) &&
               ((int)unaff_r6 < 5)) {
              (unaff_r6 + (int)register0x00000054)[0xfc] = bStack0000003c;
              unaff_r6 = (byte *)(int)(char)((char)unaff_r6 + '\x01');
            }
          }
          else {
            unaff_r9 = unaff_r4 + uVar25 * 0x28 + 0x28;
            iVar39 = (int)*(short *)(unaff_r9 + 0x170);
            if (iVar39 <= iVar36) goto code_r0x0c019cb2;
            unaff_r10 = unaff_r4 + (uVar25 - 1) * 0x28;
            iVar47 = (int)*(short *)(unaff_r10 + 0x170);
            if (((iVar47 <= iVar36) || ('\x02' < (char)unaff_r10[0x161])) ||
               (*(short *)(unaff_r9 + 0x16e) + 0x19 < 0 ==
                SCARRY4((int)*(short *)(unaff_r9 + 0x16e),0x19))) goto code_r0x0c019cb2;
            if ((5 < uVar25 - 3) ||
               (iVar39 == iVar47 * 3 || iVar39 + iVar47 * -3 < 0 != SBORROW4(iVar39,iVar47 * 3))) {
              cVar19 = cVar19 + '\x01';
              goto code_r0x0c019cb2;
            }
          }
          bStack0000003c = bStack0000003c - 1;
          cVar43 = (char)in_stack_00000024 + '\x01';
          in_stack_00000024 = (byte *)(int)cVar43;
        } while (cVar43 != '\v');
        if (((3 < iVar30) && (*(int *)(unaff_r4 + 0x60) == 1)) &&
           ((5 < *(int *)(unaff_r4 + 0x68) && (iVar30 = func_0x0c018a1c(), 0 < iVar30)))) {
          in_stack_00000020 = 3;
          goto code_r0x0c019fd2;
        }
        if (3 < iVar46) {
          in_r12 = (byte *)0x2;
          iVar30 = func_0x0c018a1c();
          if (0 < iVar30) {
            in_stack_00000020 = 4;
            goto code_r0x0c019fd2;
          }
        }
        if (((*unaff_r4 == 1) && (3 < (int)unaff_r6)) && (iVar30 = func_0x0c018a1c(), iVar30 != 0))
        {
          in_stack_00000020 = 5;
          goto code_r0x0c019fd2;
        }
        if ((cVar20 < '\x03') && (cVar19 < '\x04')) goto code_r0x0c01a0aa;
        if (*(int *)(unaff_r4 + 0x2f8) == 0) {
          *(int *)(unaff_r4 + 0x2f8) = *(int *)(unaff_r4 + (iVar44 + -10) * 0x28 + 0x174) + -10;
        }
        if (cVar20 < '\x03') {
          func_0x0c018204(1,*(short *)(unaff_r4 + (iVar44 + -9) * 0x28 + 0x166) + 10,9,0);
          iVar16 = 8;
          pbVar45 = unaff_r4 + iVar44 * 0x28;
          do {
            if (iVar16 << 0x1f < 0) {
              func_0x0c018204(1,(int)(short)(*(short *)(pbVar45 + 0x2a) + *(short *)(pbVar45 + 2)),
                              iVar16,0);
            }
            iVar16 = iVar16 + -1;
            pbVar45 = pbVar45 + 0x28;
          } while (iVar16 != 0);
          unaff_r6 = (byte *)0x0;
        }
        else {
          func_0x0c018204(1,*(short *)(unaff_r4 + (iVar44 + -10) * 0x28 + 0x166) + 10,10,0);
          unaff_r6 = (byte *)0x9;
          pbVar45 = unaff_r4 + iVar44 * 0x28;
          do {
            uVar25 = ((uint)unaff_r6 & 0xff) / 3;
            cVar19 = (char)uVar25 + (char)(uVar25 << 1);
            if ((char)unaff_r6 != cVar19) {
              sVar15 = *(short *)(pbVar45 + 2);
              if ((char)((char)unaff_r6 - cVar19) == '\x02') {
                sVar15 = sVar15 + *(short *)(pbVar45 + -0x26);
              }
              func_0x0c018204(1,(int)sVar15,unaff_r6,0);
            }
            unaff_r6 = unaff_r6 + -1;
            pbVar45 = pbVar45 + 0x28;
          } while (unaff_r6 != (byte *)0x0);
        }
        goto code_r0x0c01a092;
      }
      pbVar29 = unaff_r9 + -3;
      sVar24 = *(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x166);
      in_r12 = (byte *)0x64;
      sVar8 = *(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x168);
      sVar9 = *(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x16a);
      pbVar45 = unaff_r4 + ((uint)pbVar45 & 0xff) * 0x28;
      iVar48 = (int)*(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x170);
      iVar30 = *(int *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x174);
      pbVar31 = unaff_r9 + -2;
      iVar46 = (int)*(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x170);
      sVar10 = *(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x16a);
      pbVar32 = unaff_r9 + -1;
      sVar11 = *(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x16a);
      iVar34 = (int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x170);
      cVar14 = '\0';
      sVar40 = 0;
      cVar43 = '\0';
      cVar20 = '\0';
      pbStack00000044 = (byte *)0x0;
      pbStack00000048 = (byte *)0x64;
      cVar38 = '\0';
      cVar19 = '\0';
      in_stack_00000024 = (byte *)0x1;
      sVar13 = 0;
      pbStack0000004c = (byte *)0x0;
      pbStack00000038 = (byte *)0x64;
      pbStack00000064 = (byte *)0x0;
      pbStack00000034 = (byte *)0x64;
      pbStack00000058 = (byte *)0x0;
      iVar44 = iVar34;
      iVar37 = iVar34;
      do {
        pbVar35 = (byte *)(int)(char)pbVar45[0x160];
        if ((int)pbVar35 < 0) break;
        iVar36 = (int)*(short *)(pbVar45 + 0x170);
        if (iVar37 < iVar36) {
          iVar37 = iVar36;
        }
        if (iVar36 <= iVar44) {
          iVar44 = iVar36;
        }
        pbVar35 = (byte *)(int)*(short *)(pbVar45 + 0x166);
        pbVar42 = (byte *)(int)*(short *)(pbVar45 + 0x168);
        if ((int)pbStack00000044 < (int)pbVar35) {
          pbStack00000044 = pbVar35;
        }
        if ((int)pbVar35 <= (int)pbStack00000048) {
          pbStack00000048 = pbVar35;
        }
        if (in_stack_00000024 == (byte *)0x4) {
          if (2 < sVar40) goto code_r0x0c0197de;
        }
        else {
          if ((int)pbStack00000058 < (int)pbVar42) {
            pbStack00000058 = pbVar42;
          }
          if ((int)pbVar42 <= (int)pbStack00000034) {
            pbStack00000034 = pbVar42;
          }
          pbVar35 = (byte *)(int)*(short *)(pbVar45 + 0x16a);
          if ((int)pbStack00000064 < (int)pbVar35) {
            pbStack00000064 = pbVar35;
          }
          if ((int)pbVar35 <= (int)pbStack00000038) {
            pbStack00000038 = pbVar35;
          }
code_r0x0c0197de:
          pbVar35 = (byte *)(int)(short)((short)*(undefined4 *)(pbVar45 + 0x174) -
                                        (short)*(undefined4 *)(pbVar45 + 0x150));
          if ((int)pbStack0000004c < (int)pbVar35) {
            pbStack0000004c = pbVar35;
          }
          if ((int)pbVar35 <= (int)in_r12) {
            in_r12 = pbVar35;
          }
        }
        iVar36 = (int)*(short *)(pbVar45 + 0x16c) - (int)*(short *)(pbVar45 + 0x144);
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        if (0x46 < iVar36) {
          iVar36 = (int)*(short *)(pbVar45 + 0x16e) - (int)*(short *)(pbVar45 + 0x146);
          if (iVar36 < 0) {
            iVar36 = -iVar36;
          }
          if (0x46 < iVar36) {
            cVar19 = cVar19 + '\x01';
          }
        }
        if ((int)pbVar42 < 0x14) {
          cVar20 = cVar20 + '\x01';
          if ((int)pbVar42 < 10) {
            cVar43 = cVar43 + '\x01';
          }
code_r0x0c01984e:
          if (((*(short *)(pbVar45 + 0x16a) < 0x23) &&
              ((int)(char)unaff_r4[0xbc] < (int)*(short *)(pbVar45 + 0x16c))) &&
             (*(short *)(pbVar45 + 0x16e) + 4 < 0 != SCARRY4((int)*(short *)(pbVar45 + 0x16e),4))) {
            cVar38 = cVar38 + '\x01';
          }
        }
        else if ((int)pbVar42 < 0x23) goto code_r0x0c01984e;
        bVar4 = pbVar45[0x163];
        if ((('Y' < (char)bVar4) || ('U' < (char)pbVar45[0x164])) ||
           ((in_stack_00000024 == (byte *)0x4 && ('6' < (char)bVar4)))) {
          cVar14 = cVar14 + '\x01';
        }
        pbVar35 = pbVar45 + 0x161;
        pbVar42 = pbVar45 + 0x162;
        unaff_r10 = (byte *)(int)(char)*pbVar42;
        pbVar45 = pbVar45 + -0x28;
        sVar40 = (short)(char)*pbVar35 + (short)(char)*pbVar42 + sVar40;
        sVar13 = (char)bVar4 + sVar13;
        pbVar35 = in_stack_00000024 + 1;
        in_stack_00000024 = pbVar35;
      } while (pbVar35 != (byte *)0x5);
      if (((((((('\0' < cVar19) &&
               ((iVar37 < 0xfa || (pbVar35 = pbVar26, *(int *)(unaff_r4 + 0x74) * 10 < (int)pbVar26)
                ))) || ((iVar37 != iVar44 * 2 &&
                         iVar37 + iVar44 * -2 < 0 == SBORROW4(iVar37,iVar44 * 2) && (iVar44 < 0x32))
                       )) ||
             ((((short)(int)((float)(longlong)iVar44 * 2.5) < iVar37 && (iVar44 < 0x3c)) ||
              ((iVar37 != iVar44 * 3 && iVar37 + iVar44 * -3 < 0 == SBORROW4(iVar37,iVar44 * 3) &&
               ((iVar44 < 0xa0 && (iVar37 < 0xdc)))))))) ||
            ((pbStack0000004c != (byte *)((int)in_r12 * 2) &&
              (int)(pbStack0000004c + (int)in_r12 * -2) < 0 ==
              SBORROW4((int)pbStack0000004c,(int)in_r12 * 2) && ((int)in_r12 < 10)))) ||
           (((pbVar35 = pbStack00000044,
             pbStack00000044 != (byte *)((int)pbStack00000048 * 3) &&
             (int)(pbStack00000044 + (int)pbStack00000048 * -3) < 0 ==
             SBORROW4((int)pbStack00000044,(int)pbStack00000048 * 3) ||
             ((pbStack00000058 != (byte *)((int)pbStack00000034 * 2) &&
               (int)(pbStack00000058 + (int)pbStack00000034 * -2) < 0 ==
               SBORROW4((int)pbStack00000058,(int)pbStack00000034 * 2) &&
              (pbVar35 = pbStack00000034, (int)pbStack00000034 < 0x10)))) ||
            (((pbVar35 = pbStack00000038,
              pbStack00000064 != (byte *)((int)pbStack00000038 * 2) &&
              (int)(pbStack00000064 + (int)pbStack00000038 * -2) < 0 ==
              SBORROW4((int)pbStack00000064,(int)pbStack00000038 * 2) && (iVar37 < 0x50)) ||
             ((0x1e < (int)pbStack00000038 && (*(int *)(unaff_r4 + 0x60) != 3)))))))) ||
          ((((((4 < sVar40 || ((2 < sVar40 && (sVar13 < 0x186)))) && (iVar44 < 0x2d)) &&
             ((1 < *(int *)(unaff_r4 + 0x60) || (*(int *)(unaff_r4 + 0x68) < 0x78)))) ||
            ((iVar48 != iVar34 * 2 && iVar48 + iVar34 * -2 < 0 == SBORROW4(iVar48,iVar34 * 2) &&
             ((iVar34 * 2 < iVar46 && (iVar46 + -10 <= iVar48)))))) ||
           ((200 < iVar34 &&
            (iVar34 != iVar46 * 2 && iVar34 + iVar46 * -2 < 0 == SBORROW4(iVar34,iVar46 * 2)))))))
         || ((((((0x82 < iVar48 && (200 < iVar46)) && (iVar34 < 300)) &&
               ((100 < (int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x16e) -
                       (int)*(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x16e) &&
                ((int)*(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x16e) -
                 (int)*(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x16e) < 0x32)))) ||
              (((iVar48 < sVar7 &&
                ((iVar46 < iVar48 && (300 < *(short *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x16c)))))
               && ((iVar34 < iVar46 &&
                   (100 < (int)*(short *)(unaff_r4 + (int)pbVar27 * 0x28 + 0x16c) -
                          (int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x16c))))))) ||
             ((('\x02' < cVar20 && ('\x01' < (char)unaff_r4[7])) ||
              (((((int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x166) +
                  *(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x166) * -2 < 0 ==
                  SBORROW4((int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x166),
                           *(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x166) * 2) &&
                 ((('\0' < (char)unaff_r4[(int)pbVar32 * 0x28 + 0x162] &&
                   (0x31 < (int)*(short *)(unaff_r4 + (int)pbVar32 * 0x28 + 0x16c) -
                           (int)*(short *)(unaff_r4 + (int)pbVar31 * 0x28 + 0x16c))) &&
                  (0x28 < iVar34 - iVar46)))) && (iVar46 < 0x50)) ||
               ((('\x02' < cVar43 && (0 < *(short *)(unaff_r4 + 0x18))) &&
                (('\0' < (char)unaff_r4[7] ||
                 ((200 < *(short *)(unaff_r4 + 0x30) &&
                  (*(short *)(unaff_r4 + 0x2e) * 2 + -9 <= (int)*(short *)(unaff_r4 + 0x30))))))))))
              ))))) goto code_r0x0c019b14;
      if (cVar38 < '\x04') {
        if (cVar38 == '\x03') {
          if (0x186 < sVar13) goto code_r0x0c019a9e;
          if (cVar14 < '\x04') goto code_r0x0c019e54;
code_r0x0c019e62:
          if ((*(int *)(unaff_r4 + 0x60) == 1) &&
             ((0x3c < *(int *)(unaff_r4 + 0x68) ||
              (*(int *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 100) < 0x1e)))) {
            iVar44 = func_0x0c018c84();
            if (0 < iVar44) {
              cVar19 = *(char *)(iRam0c01a09c + 2);
              uVar28 = uRam0c01a098;
              uVar21 = uRam0c01a0a0;
              goto code_r0x0c019acc;
            }
            if ((bVar23 == 0) && ('\x03' < (char)unaff_r4[5])) goto code_r0x0c019b14;
            if (*(int *)(unaff_r4 + 0x2f8) == 0) {
              *(int *)(unaff_r4 + 0x2f8) = iVar30 + -10;
            }
            func_0x0c018204(1,sVar24 + 10,3,0);
            func_0x0c018204(1,(int)sVar10,2,0);
            func_0x0c018204(1,(int)sVar11,1,0);
            if (0x18 < sVar8) {
              unaff_r4[(int)pbVar29 * 0x28 + 0x160] = 0;
            }
            goto code_r0x0c019e12;
          }
        }
        goto code_r0x0c019b14;
      }
code_r0x0c019a9e:
      if (cVar14 < '\x04') {
code_r0x0c019e54:
        if ((cVar14 == '\x03') && (0xc < *(short *)(unaff_r4 + (int)pbVar29 * 0x28 + 0x16c)))
        goto code_r0x0c019e62;
        goto code_r0x0c019b14;
      }
      if (unaff_r4[2] == 0) {
        iVar44 = func_0x0c018c84();
        if (iVar44 < 1) {
          if (bVar23 != 0) goto code_r0x0c019db0;
          if ((((char)unaff_r4[5] < '\x03') && ((char)unaff_r4[6] < '\x04')) &&
             ((*(int *)(unaff_r4 + 0x60) != 2 || (799 < *(int *)(unaff_r4 + 0x74))))) {
            if ((((*(int *)(unaff_r4 + 0x154) < 1) ||
                 (0x31 < *(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154))) ||
                ((char)unaff_r4[0xbe] < '\x02')) && (unaff_r4[1] == 0)) goto code_r0x0c019db0;
            cVar19 = *(char *)(iRam0c019d98 + 2);
            uVar28 = uRam0c019dac;
          }
          else {
            cVar19 = *(char *)(iRam0c019d98 + 2);
            uVar28 = uRam0c019da4;
          }
          func_0x0c029618(2,uRam0c019d9c,uVar28,(int)cVar19);
        }
        else {
          cVar19 = *(char *)(iRam0c019d98 + 2);
          uVar28 = uRam0c019d9c;
          uVar21 = uRam0c019da0;
code_r0x0c019acc:
          func_0x0c029618(2,uVar28,uVar21,(int)cVar19);
        }
        goto code_r0x0c019b14;
      }
code_r0x0c019db0:
      if (*(int *)(unaff_r4 + 0x2f8) == 0) {
        *(int *)(unaff_r4 + 0x2f8) = iVar16 + -10;
      }
      func_0x0c018204(1,sVar15 + 10,4,0);
      func_0x0c018204(1,(int)sVar9,3,0);
      func_0x0c018204(1,(int)sVar10,2,0);
      func_0x0c018204(1,(int)sVar11,1,0);
      if ((sVar12 < 0x19) || ('\x01' < (char)bVar2)) {
        if ((('^' < (char)bVar3) || ('^' < (char)unaff_r4[(int)(unaff_r9 + -5) * 0x28 + 0x163])) &&
           ((0x32 < *(short *)(unaff_r4 + (int)(unaff_r9 + -5) * 0x28 + 0x170) &&
            (((int)*(short *)(unaff_r4 + (int)(unaff_r9 + -5) * 0x28 + 0x170) - (int)sVar7) + 0x3bU
             < 0x77)))) {
          func_0x0c018204(1,uVar28,5);
        }
      }
      else {
        unaff_r4[(int)pbVar27 * 0x28 + 0x160] = 0;
      }
code_r0x0c019e12:
      in_stack_00000020 = 1;
      unaff_r6 = pbStack00000038;
      goto code_r0x0c019fd2;
    }
    if ((((bVar2 == 1) && (10000 < *(int *)(unaff_r4 + 0x6c))) &&
        (10000 < *(int *)(unaff_r4 + 0x70))) &&
       ((10000 < *(int *)(unaff_r4 + 0x74) && (10000 < *(int *)(unaff_r4 + 0x78))))) {
      unaff_r4[0xbb] = 0;
    }
    bVar2 = unaff_r4[(int)pbVar45 * 0x28 + 0x160];
    unaff_r10 = (byte *)(int)(char)unaff_r4[(int)pbVar45 * 0x28 + 0x163];
    bVar3 = unaff_r4[(int)pbVar45 * 0x28 + 0x161];
    iVar36 = (int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x16c);
    iVar44 = (int)(char)unaff_r4[(int)pbVar45 * 0x28 + 0x164];
    unaff_r11 = (int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x170);
    sVar15 = *(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x166);
    in_stack_00000024 = (byte *)(int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x168);
    sVar12 = *(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x16a);
    iVar16 = (int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x16e);
    iVar37 = *(int *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x174);
    iVar46 = *(int *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x178);
    pbVar45 = unaff_r9 + -2;
    in_stack_00000020 = (int)(char)unaff_r4[(int)pbVar45 * 0x28 + 0x160];
    iVar39 = (int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x16e);
    bVar4 = unaff_r4[(int)pbVar45 * 0x28 + 0x161];
    pbVar26 = (byte *)(int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x170);
    bVar5 = unaff_r4[(int)pbVar45 * 0x28 + 0x162];
    iVar47 = (int)*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x16c);
    iVar48 = *(int *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x178);
    pbVar35 = unaff_r9 + -3;
    bVar6 = unaff_r4[(int)pbVar35 * 0x28 + 0x160];
    unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + (int)pbVar35 * 0x28 + 0x16c);
    sVar7 = *(short *)(unaff_r4 + (int)pbVar35 * 0x28 + 0x16e);
    sVar24 = *(short *)(unaff_r4 + (int)pbVar35 * 0x28 + 0x170);
    iVar34 = *(int *)(unaff_r4 + (int)pbVar35 * 0x28 + 0x174);
    iVar30 = *(int *)(unaff_r4 + (int)pbVar35 * 0x28 + 0x178);
    unaff_r6 = pbVar26;
    if (bVar23 == 0) {
      if ((((1 < *(int *)(unaff_r4 + 0x60)) && (unaff_r11 < 0x50)) ||
          (*(int *)(unaff_r4 + 0x74) + *(int *)(unaff_r4 + 0x78) < 2000)) &&
         ((*(int *)(unaff_r4 + 0x300) < (char)unaff_r4[0x2f3] + -2 &&
          (iVar17 = func_0x0c01704c(), iVar17 == 0)))) {
code_r0x0c01a660:
        *(int *)(unaff_r4 + 0x148) = *(int *)(unaff_r4 + 0x148) + 1;
        goto code_r0x0c019276;
      }
      if ('\0' < (char)unaff_r4[5]) {
        iVar17 = 0;
        unaff_r6 = unaff_r4;
        fVar57 = fRam0c01a684;
        fVar55 = fRam0c01a684;
        fVar56 = fRam0c01a684;
        do {
          if (('\0' < (char)unaff_r6[0x188]) && ('\0' < (char)unaff_r6[0x160])) {
            iVar18 = func_0x0c029440((int)*(short *)(unaff_r6 + 0x196) -
                                     (int)*(short *)(unaff_r6 + 0x16e));
            fVar57 = fVar57 + (float)(longlong)iVar18;
            fVar56 = fVar56 + (float)(longlong)
                                     (*(int *)(unaff_r6 + 0x1a0) - *(int *)(unaff_r6 + 0x178));
            fVar55 = fVar55 + (float)(longlong)
                                     (((int)*(short *)(unaff_r6 + 0x198) +
                                      (int)*(short *)(unaff_r6 + 0x170)) / 2);
            iVar17 = (int)(char)((char)iVar17 + '\x01');
          }
          unaff_r6 = unaff_r6 + 0x28;
        } while (unaff_r6 != unaff_r4 + 0x168);
        if (4 < iVar17) {
          fVar52 = (float)(longlong)iVar17;
          iVar18 = (char)unaff_r4[0xb8] + -1;
          iVar22 = (char)unaff_r4[0xb8] + -2;
          iVar17 = (int)*(short *)(unaff_r4 + iVar18 * 0x28 + 0x16e) -
                   (int)*(short *)(unaff_r4 + iVar22 * 0x28 + 0x16e);
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar22 = *(int *)(unaff_r4 + iVar22 * 0x28 + 0x178);
          iVar33 = (int)*(short *)(unaff_r4 + iVar18 * 0x28 + 0x170);
          fVar51 = (float)(longlong)iVar33 - fVar55 / fVar52;
          fVar53 = (float)(longlong)(*(int *)(unaff_r4 + iVar18 * 0x28 + 0x178) - iVar22) -
                   fVar56 / fVar52;
          if (fVar51 == 0.0 || fVar51 < 0.0 != NAN(fVar51)) {
            fVar51 = -fVar51;
          }
          if (fVar53 == 0.0 || fVar53 < 0.0 != NAN(fVar53)) {
            fVar53 = -fVar53;
          }
          fVar54 = (float)(longlong)iVar17 - fVar57 / fVar52;
          iVar18 = (uint)(fVar51 / (fVar55 / fVar52) < fRam0c01a688) << 0x1f;
          if (fVar54 == 0.0 || fVar54 < 0.0 != NAN(fVar54)) {
            fVar54 = -fVar54;
          }
          iVar1 = (uint)(fVar53 / (fVar56 / fVar52) < fRam0c01a688) << 0x1f;
          if (iVar18 < 0) {
            iVar33 = 1;
          }
          if (-1 < iVar18) {
            iVar33 = 0;
          }
          if (iVar1 < 0) {
            iVar22 = 1;
          }
          if (-1 < iVar1) {
            iVar22 = 0;
          }
          iVar33 = iVar33 + iVar22;
          if ((int)((uint)(fVar54 / (fVar57 / fVar52) < fRam0c01a688) << 0x1f) < 0) {
            iVar22 = 1;
          }
          else {
            iVar17 = (uint)((float)(longlong)iVar17 < 10.0) << 0x1f;
            if (iVar17 < 0) {
              iVar22 = 1;
            }
            if (-1 < iVar17) {
              iVar22 = 0;
            }
          }
          if ((uint)(iVar33 + iVar22) < 2) goto code_r0x0c01a660;
        }
      }
      unaff_r4[0x148] = 0;
      unaff_r4[0x149] = 0;
      unaff_r4[0x14a] = 0;
      unaff_r4[0x14b] = 0;
      if ((((*(short *)(unaff_r4 + ((char)unaff_r4[0xb8] + -4) * 0x28 + 0x16c) < 0x65) ||
           ((int)unaff_r9 < 0x65)) || ((int)unaff_r9 <= iVar47)) ||
         (((iVar47 <= iVar36 && ((char)unaff_r4[0xbc] <= iVar47)) ||
          ((unaff_r9 == (byte *)(iVar36 * 3) ||
            (int)(unaff_r9 + iVar36 * -3) < 0 != SBORROW4((int)unaff_r9,iVar36 * 3) &&
           (((char)unaff_r4[0xbc] <= iVar36 && (0x4f < (int)unaff_r10)))))))) {
        if (in_stack_00000020 == 0) {
          if ((((((bVar2 == 0) && ((int)unaff_r10 < 0x5a)) && (unaff_r11 < 0x28)) &&
               ((iVar36 < (char)unaff_r4[0xbc] &&
                ((int)(pbVar26 + unaff_r11 * -2) < 0 != SBORROW4((int)pbVar26,unaff_r11 * 2))))) &&
              (0x19 < iVar46 - iVar30)) && (1 < *(int *)(unaff_r4 + 0x60))) goto code_r0x0c01a97a;
code_r0x0c01a914:
          if (((char)bVar6 < '\x01') &&
             (iVar47 = *(int *)(unaff_r4 + 0x78) * 10, iVar30 = *(int *)(unaff_r4 + 0x6c),
             iVar30 != iVar47 &&
             iVar30 + *(int *)(unaff_r4 + 0x78) * -10 < 0 == SBORROW4(iVar30,iVar47)))
          goto code_r0x0c01a97a;
        }
        else if (in_stack_00000020 < 1) goto code_r0x0c01a914;
        if ((((*(short *)(unaff_r4 + 0x2c) < 100) &&
             (((*(short *)(unaff_r4 + 0x2e) < 200 && (*(short *)(unaff_r4 + 0x30) < 0x60)) &&
              (*(int *)(unaff_r4 + 0x78) < 700)))) &&
            (*(short *)(unaff_r4 + 0x18) + 200 < 0 != SCARRY4((int)*(short *)(unaff_r4 + 0x18),200))
            ) || (((('\0' < (char)unaff_r4[0x2f0] && (unaff_r4[0x2f1] == 0)) &&
                   ((iVar36 < (char)unaff_r4[0xbc] &&
                    ((0xf < (int)in_stack_00000024 && (0xe < iVar37 - iVar48)))))) &&
                  (iVar44 < 0x5f)))) goto code_r0x0c01a97a;
        if ((((*(int *)(unaff_r4 + 0x60) < 2) || (0 < in_stack_00000020)) || ((char)bVar6 < '\x01'))
           || ((((int)(char)bVar5 + (int)(char)bVar4 < 4 || (iVar37 - iVar34 < 0x29)) ||
               (iVar34 = (int)*(short *)(unaff_r4 + 0x30), iVar34 <= *(short *)(unaff_r4 + 0x2c)))))
        goto code_r0x0c01a854;
        bVar49 = SBORROW4((int)*(short *)(unaff_r4 + 0x2e),iVar34);
        iVar34 = *(short *)(unaff_r4 + 0x2e) - iVar34;
      }
      else {
        if ((sVar24 < 0xfb) || (iVar34 = (int)(char)unaff_r4[0xbc], iVar34 <= iVar47))
        goto code_r0x0c01a854;
        bVar49 = SBORROW4(iVar36,iVar34);
        iVar34 = iVar36 - iVar34;
      }
      if (iVar34 < 0 != bVar49) goto code_r0x0c01a97a;
    }
    else if (((((((in_stack_00000020 == 1) && (bVar6 == 1)) && (*(short *)(unaff_r4 + 0x2f4) < 0x12)
                ) && ((*(short *)(unaff_r4 + (int)pbVar45 * 0x28 + 0x168) < 0xf &&
                      ((int)in_stack_00000024 < 0xf)))) &&
              ((*(int *)(unaff_r4 + 0x78) < 0x834 &&
               (((iVar36 - iVar47) + 0x13U < 0x27 && ((unaff_r11 - (int)pbVar26) + 0x27U < 0x4f)))))
              ) && (unaff_r11 < 100)) && (iVar34 = func_0x0c01704c(), iVar34 == 0)) {
code_r0x0c01a97a:
      func_0x0c018d9c();
      goto code_r0x0c019276;
    }
code_r0x0c01a854:
    if (3 < *(int *)(unaff_r4 + 0x300)) {
      func_0x0c0025a4(&stack0x000000dc,0,0x10);
      iVar34 = 0;
      bVar23 = unaff_r4[0xb8];
      unaff_r4[0x2f2] = 1;
      for (iVar30 = 1; iVar30 < (char)bVar23 + -1; iVar30 = (int)(char)((char)iVar30 + '\x01')) {
        if (unaff_r4[iVar30 * 0x28 + 0x160] == 1) {
          *(undefined2 *)(&stack0x000000dc + iVar34 * 2) =
               *(undefined2 *)(unaff_r4 + iVar30 * 0x28 + 0x170);
          iVar34 = (int)(char)((char)iVar34 + '\x01');
        }
      }
      if (iVar34 < 3) {
        sVar24 = 0x1a;
      }
      else {
        func_0x0c0181d4(&stack0x000000dc);
        iVar34 = extraout_r1_00 >> 1;
        if (-1 < extraout_r1_00 << 0x1f) {
          iVar34 = (int)(char)((char)iVar34 + -1);
        }
        sVar24 = *(short *)(&stack0x000000dc + iVar34 * 2);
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
      cVar20 = '\0';
      cVar19 = '\0';
      iVar30 = 0;
      unaff_r9 = (byte *)0x28;
      iVar34 = -1;
      for (cVar43 = '\0'; iVar47 = (int)cVar43, iVar47 < (char)bVar23 + -1; cVar43 = cVar43 + '\x01'
          ) {
        in_r12 = (byte *)(int)(char)unaff_r4[iVar47 * 0x28 + 0x160];
        iVar17 = iVar34;
        if (in_r12 == (byte *)0x1) {
          in_r12 = *(byte **)(unaff_r4 + iVar47 * 0x28 + 0x174);
          if ((int)in_r12 < *(int *)(unaff_r4 + 0x14c)) {
            cVar19 = cVar19 + '\x01';
          }
          if (0xfa < *(short *)(unaff_r4 + iVar47 * 0x28 + 0x170)) {
            cVar20 = cVar20 + '\x01';
          }
          iVar17 = iVar47;
          if (iVar34 != -1) {
            cStack00000028 = (char)iVar30 + '\x01';
            in_r12 = in_r12 + -*(int *)(unaff_r4 + iVar34 * 0x28 + 0x174);
            *(short *)(&stack0x000000dc + iVar30 * 2) = (short)in_r12;
            iVar30 = (int)cStack00000028;
          }
        }
        iVar34 = iVar17;
      }
      if (iVar30 < 3) {
        unaff_r4[0x2f4] = 0xc;
        unaff_r4[0x2f5] = 0;
      }
      else {
        func_0x0c0181d4(&stack0x000000dc);
        iVar34 = extraout_r1_01 >> 1;
        if (extraout_r1_01 << 0x1f < 0) {
          sVar24 = *(short *)(&stack0x000000dc + iVar34 * 2);
        }
        else {
          sVar24 = *(short *)(&stack0x000000da + iVar34 * 2);
        }
        *(short *)(unaff_r4 + 0x2f4) = sVar24;
        if ('\x03' < cVar20) {
          if (iVar34 < 3) {
            cVar20 = '\x01';
          }
          else {
            cVar20 = (char)iVar34 + -2;
          }
          if ((cVar20 <= cVar19) && (0xd < sVar24)) {
            *(short *)(unaff_r4 + 0x2f4) = (sVar24 >> 1) + 1;
          }
        }
      }
    }
    bVar23 = *unaff_r4;
    unaff_r6 = (byte *)(uint)bVar23;
    if (unaff_r6 != (byte *)0x0) {
      if ((((in_stack_00000020 != 1) || (*(short *)(unaff_r4 + 0x2f4) < 0x10)) ||
          (0xc < (int)*(short *)(unaff_r4 + 0x2f4) + (int)in_stack_00000024 * -2 + 6U)) ||
         (((799 < *(int *)(unaff_r4 + 0x78) || (iVar39 + 0x18 < 0 == SCARRY4(iVar39,0x18))) ||
          ((iVar16 - iVar39 < 0xf && ((sVar7 - iVar39 < 0xf && ((char)bVar4 < 1)))))))) {
        if (unaff_r11 < 0x10) {
code_r0x0c01aca2:
          iVar48 = 0;
        }
        else {
          if (iVar16 + 0xf < 0 != SCARRY4(iVar16,0xf)) goto code_r0x0c01ab6a;
          if ((iVar36 < 0x15) || (*(short *)(unaff_r4 + 0x2f4) < 0x16)) goto code_r0x0c01aca2;
          if ((in_stack_00000020 < 1) || ((10 < iVar37 - iVar48 && (10 < sVar15)))) {
            iVar48 = 2;
          }
          else {
            iVar48 = (uint)(0x15 < iVar46 - iVar48) << 1;
          }
        }
        goto code_r0x0c01abec;
      }
code_r0x0c01ab16:
      iVar34 = 0x28;
      iVar44 = (char)unaff_r4[0xb8] + -1;
code_r0x0c01ac94:
      unaff_r4[iVar34 * iVar44 + 0x160] = 0xff;
      goto code_r0x0c019276;
    }
    if (*(int *)(unaff_r4 + 0x140) < 10) {
      if (in_stack_00000020 == 1) goto code_r0x0c01ab32;
    }
    else if (in_stack_00000020 == 1) {
      if (((int)in_stack_00000024 < *(int *)(unaff_r4 + 0x140)) && (0x14 < iVar16 - iVar39))
      goto code_r0x0c01ab16;
code_r0x0c01ab32:
      if ((600 < *(int *)(unaff_r4 + 0x78)) &&
         (((((int)*(short *)(unaff_r4 + 0x2f4) + (int)in_stack_00000024 * -2 + 5U < 0xb &&
            (0x19 < iVar37 - *(int *)(unaff_r4 + 0x14c))) &&
           ((int)(pbVar26 + unaff_r11 * -2) < 0 == SBORROW4((int)pbVar26,unaff_r11 * 2))) ||
          ((unaff_r11 < 0x32 && (200 < (int)pbVar26)))))) goto code_r0x0c01ab16;
    }
code_r0x0c01ab6a:
    iVar48 = 1;
code_r0x0c01abec:
    pbVar45 = in_r12;
    if (iVar36 <= (char)unaff_r4[0xbc]) {
      in_r12 = (byte *)0x28;
      pbVar45 = (byte *)0x28;
      iVar34 = (int)(char)(unaff_r4[0xb8] - 1);
      unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + (iVar34 + -1) * 0x28 + 0x170);
      pbVar35 = (byte *)((*(short *)(unaff_r4 + iVar34 * 0x28 + 0x170) + -0xd) * 2);
      if (((unaff_r9 == pbVar35 ||
            (int)(unaff_r9 + (*(short *)(unaff_r4 + iVar34 * 0x28 + 0x170) + -0xd) * -2) < 0 !=
            SBORROW4((int)unaff_r9,(int)pbVar35)) ||
          (*(short *)(unaff_r4 + (iVar34 + -1) * 0x28 + 0x168) <=
           *(short *)(unaff_r4 + iVar34 * 0x28 + 0x168))) ||
         ((*(int *)(unaff_r4 + iVar34 * 0x28 + 0x174) - *(int *)(unaff_r4 + 0x14c) < 0x1a ||
          ('Y' < (char)unaff_r4[iVar34 * 0x28 + 0x164])))) {
        if ((*(short *)(unaff_r4 + iVar34 * 0x28 + 0x16c) < 0) && (300 < (int)unaff_r9))
        goto code_r0x0c019276;
        goto code_r0x0c01acc0;
      }
      unaff_r9 = (byte *)0x0;
      cVar19 = '\x02';
      pbStack00000038 = (byte *)0x0;
      do {
        cVar20 = unaff_r4[0xb8] - cVar19;
        if (unaff_r4[cVar20 * 0x28 + 0x160] == 1) {
          pbStack00000038 = (byte *)(int)(char)((char)pbStack00000038 + '\x01');
          if ((0x19 < (int)*(short *)(unaff_r4 + cVar20 * 0x28 + 0x16c) -
                      (int)*(short *)(unaff_r4 + iVar34 * 0x28 + 0x16c)) &&
             (*(short *)(unaff_r4 + cVar20 * 0x28 + 0x16c) < 0x118)) {
            unaff_r9 = (byte *)(int)(char)((char)unaff_r9 + '\x01');
          }
        }
        cVar19 = cVar19 + '\x01';
      } while (cVar19 != '\a');
      if ((int)unaff_r9 < (int)pbStack00000038 + -1) goto code_r0x0c01acc0;
      iVar44 = 0x28;
      in_r12 = pbVar45;
      goto code_r0x0c01ac94;
    }
code_r0x0c01acc0:
    in_r12 = pbVar45;
    if (iVar48 == 0) goto code_r0x0c019276;
    if (((int)unaff_r10 < iVar44) && (0x50 < iVar44)) {
      if ((iVar36 < (char)unaff_r4[0xbc]) && (0x18 < (int)in_stack_00000024)) goto code_r0x0c01ab16;
      if ((unaff_r6 == (byte *)0x0) || (0 < iVar36)) {
        unaff_r4[0x2f0] = 2;
        if ((0x5a < (int)unaff_r10) &&
           (((0x5a < iVar44 && (0 < (char)bVar3)) &&
            (*(short *)(unaff_r4 + 0x2f4) * 2 + -1 <= (int)in_stack_00000024)))) {
          *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + 1;
          iVar44 = (int)(char)unaff_r4[0x318];
          bVar49 = iVar44 == 1;
          if (bVar49) {
            iVar44 = *(int *)(unaff_r4 + 0x324) + 1;
          }
          if (bVar49) {
            *(int *)(unaff_r4 + 0x324) = iVar44;
          }
        }
        func_0x0c018260();
      }
      goto code_r0x0c019276;
    }
    if (((int)unaff_r10 < 0x51) && (iVar44 < 0x47)) {
      if ((int)unaff_r10 < 0x47) {
        if ((0x3b < iVar44) || (0x3b < (int)unaff_r10)) goto code_r0x0c01ad72;
      }
      else {
        if ((*(short *)(unaff_r4 + 0x2f4) < 0xf) && (0x28 < unaff_r11)) {
          iVar48 = (int)in_stack_00000024 - (int)*(short *)(unaff_r4 + 0x2f4);
          if (iVar48 < 0) {
            iVar48 = -iVar48;
          }
          if (iVar48 <= (char)bVar3 * 2 + 4) goto code_r0x0c01ad36;
        }
code_r0x0c01ad72:
        if (((12000 < *(int *)(unaff_r4 + 0x78)) &&
            ((12000 < *(int *)(unaff_r4 + 0x74) && (12000 < *(int *)(unaff_r4 + 0x70))))) &&
           ((0xfa < unaff_r11 || (0xfa < iVar36 - iVar39)))) goto code_r0x0c01ad36;
      }
      if (unaff_r6 == (byte *)0x0) {
        if ((((in_stack_00000020 == 1) && (sVar12 < 10)) &&
            (iVar37 - *(int *)(unaff_r4 + 0x14c) < 0x1e)) && (0x19 < iVar39 - iVar16)) {
          func_0x0c018260();
          goto code_r0x0c019fd2;
        }
      }
      else if (((unaff_r6 == (byte *)0x1) && (0x3b < (int)unaff_r10)) &&
              (iVar16 + 0x32 < 0 != SCARRY4(iVar16,0x32))) {
        func_0x0c018260();
        unaff_r4[0x2f0] = bVar23;
        goto code_r0x0c019276;
      }
      if (((unaff_r4[0xbb] != 2) || (iVar16 + 0x78 < 0 == SCARRY4(iVar16,0x78))) ||
         (((int)unaff_r10 < 0x3d && (iVar44 < 0x3d)))) goto code_r0x0c019276;
    }
code_r0x0c01ad36:
    func_0x0c018260();
    bVar23 = 1;
    goto code_r0x0c019fd4;
  }
  goto code_r0x0c019276;
code_r0x0c01a3d4:
  if (('\x01' < cVar19) &&
     ((4 < (int)in_stack_00000024 || ((2 < (int)in_stack_00000024 && (0x3fb < unaff_r11)))))) {
    if (unaff_r4[2] == 0) {
      iVar16 = func_0x0c018c84();
      if (iVar16 < 1) {
        if (*unaff_r4 != 0) goto code_r0x0c01a4d6;
        if (((char)unaff_r4[5] < '\x04') || ((0x437 < unaff_r11 && ((char)unaff_r4[5] < '\a')))) {
          if (((iVar34 < 1) ||
              ((0x31 < *(int *)(unaff_r4 + 0x13c) - iVar34 || ((char)unaff_r4[0xbe] < '\x04')))) &&
             (unaff_r4[1] == 0)) goto code_r0x0c01a4d6;
          func_0x0c029618(2,uRam0c01a670,uRam0c01a680,(int)*(char *)(iRam0c01a674 + 2));
        }
        else {
          func_0x0c029618(2,uRam0c01a670,uRam0c01a67c,(int)*(char *)(iRam0c01a674 + 2));
        }
      }
      else {
        func_0x0c029618(2,uRam0c01a670,uRam0c01a678,(int)*(char *)(iRam0c01a674 + 2));
      }
    }
    else {
code_r0x0c01a4d6:
      if (*(int *)(unaff_r4 + 0x2f8) == 0) {
        *(int *)(unaff_r4 + 0x2f8) = iVar48 + -10;
      }
      func_0x0c018204(1,sVar15 + 10,6,0);
      func_0x0c018204(1,(int)*(short *)(unaff_r4 + iVar30 * 0x28 + 0x16a),5,0);
      func_0x0c018204(1,(int)*(short *)(unaff_r4 + (iVar44 + -4) * 0x28 + 0x16a),4,0);
      func_0x0c018204(1,(int)*(short *)(unaff_r4 + (iVar44 + -3) * 0x28 + 0x16a),3,0);
      func_0x0c018204(1,(int)*(short *)(unaff_r4 + (iVar44 + -2) * 0x28 + 0x16a),2,0);
      func_0x0c018204(1,(int)sVar24,1,0);
code_r0x0c01a092:
      in_stack_00000020 = 2;
    }
  }
code_r0x0c019fd2:
  bVar23 = (byte)in_stack_00000020;
code_r0x0c019fd4:
  unaff_r4[0x2f0] = bVar23;
code_r0x0c019276:
  unaff_r7 = *(int *)(unaff_r4 + 0x300);
  if (0 < unaff_r7) {
    bVar23 = *unaff_r4;
    bVar2 = unaff_r4[0xb8];
    iVar44 = (int)(char)bVar2;
    if (bVar23 == 0) {
      if ((*(int *)(unaff_r4 + 0x148) < 3) || ('\x02' < (char)unaff_r4[0x2f0])) {
        if (((499 < *(int *)(unaff_r4 + 0x78)) ||
            ((499 < *(int *)(unaff_r4 + 0x74) || (499 < *(int *)(unaff_r4 + 0x70))))) ||
           ((*(int *)(unaff_r4 + 0x60) == 3 && (9 < *(int *)(unaff_r4 + 0x68)))))
        goto code_r0x0c01b026;
        cVar19 = '\0';
        while( true ) {
          bVar2 = bVar2 - 1;
          iVar16 = (int)(char)bVar2;
          if (iVar16 < iVar44 + -3) break;
          if ((unaff_r4[iVar16 * 0x28 + 0x160] == 1) &&
             ((char)unaff_r4[iVar16 * 0x28 + 0x163] < '_')) {
            cVar19 = cVar19 + '\x01';
          }
        }
        if (cVar19 < '\x02') {
          bVar49 = false;
        }
        else {
          bVar49 = true;
        }
        goto code_r0x0c01ae60;
      }
    }
    else {
code_r0x0c01b026:
      bVar49 = false;
code_r0x0c01ae60:
      iVar37 = iVar44 + -1;
      in_stack_00000020 = (int)(char)unaff_r4[iVar37 * 0x28 + 0x161];
      iVar48 = iVar44 + -2;
      in_stack_00000024 = (byte *)(int)(char)unaff_r4[iVar37 * 0x28 + 0x162];
      sVar15 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x16c);
      iVar16 = *(int *)(unaff_r4 + iVar37 * 0x28 + 0x178);
      unaff_r10 = (byte *)(int)*(short *)(unaff_r4 + iVar37 * 0x28 + 0x168);
      sVar12 = *(short *)(unaff_r4 + iVar37 * 0x28 + 0x170);
      unaff_r11 = (int)(char)unaff_r4[iVar48 * 0x28 + 0x161];
      in_r12 = (byte *)(int)(char)unaff_r4[iVar48 * 0x28 + 0x162];
      unaff_r6 = (byte *)(int)*(short *)(unaff_r4 + iVar48 * 0x28 + 0x168);
      unaff_r9 = (byte *)(int)*(short *)(unaff_r4 + iVar48 * 0x28 + 0x170);
      if (unaff_r4[0x318] == 0) {
        if ((char)unaff_r4[0x2f3] <= unaff_r7) {
code_r0x0c01b052:
          unaff_r4[0x318] = 1;
          *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + unaff_r7;
          *(int *)(unaff_r4 + 0x328) = *(int *)(unaff_r4 + 0x328) + *(int *)(unaff_r4 + 0x304);
          goto code_r0x0c01b070;
        }
        if (bVar23 == 1) {
          if ((6 < unaff_r7) &&
             (((unaff_r4[iVar37 * 0x28 + 0x160] == 1 && (199 < sVar12)) ||
              ((unaff_r4[iVar48 * 0x28 + 0x160] == 1 && (199 < (int)unaff_r9))))))
          goto code_r0x0c01b052;
          goto code_r0x0c01b02e;
        }
code_r0x0c01aec6:
        iVar37 = 0x3c;
      }
      else {
code_r0x0c01b070:
        if (bVar23 != 1) goto code_r0x0c01aec6;
code_r0x0c01b02e:
        if (*(short *)(unaff_r4 + 0x2f4) < 0x15) goto code_r0x0c01aec6;
        iVar37 = 0x55;
      }
      if ((((!bVar49) &&
           ((*(int *)(unaff_r4 + 0x30c) < 1 ||
            (*(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x30c) <= iVar37 + 0xb)))) &&
          ((iVar48 = *(int *)(unaff_r4 + 0x308), iVar48 < 1 ||
           (*(int *)(unaff_r4 + 0x13c) - iVar48 <= iVar37)))) &&
         (((char)unaff_r4[0x2f2] < '\x01' ||
          (iVar34 = *(int *)(unaff_r4 + 0x13c) - iVar48, iVar37 = *(short *)(unaff_r4 + 0x2f4) * 4,
          iVar34 == iVar37 ||
          iVar34 + *(short *)(unaff_r4 + 0x2f4) * -4 < 0 != SBORROW4(iVar34,iVar37))))) {
        if (bVar23 == 0) {
          if (*(int *)(unaff_r4 + 0x60) != 3) {
            if ((((*(int *)(unaff_r4 + 0x78) < 1000) &&
                 (0 < (int)(in_stack_00000024 + in_stack_00000020))) &&
                (in_r12 = in_r12 + unaff_r11, 0 < (int)in_r12)) &&
               (((0 < iVar16 && (sVar12 < 0x1a)) &&
                ((0x18 < *(int *)(unaff_r4 + 0x13c) - iVar48 &&
                 (iVar16 = func_0x0c01704c(), iVar16 == 0)))))) goto code_r0x0c0192a0;
            goto code_r0x0c01af5c;
          }
          bVar50 = SBORROW4(in_stack_0000001c,2);
          iVar16 = in_stack_0000001c + -2;
          bVar49 = in_stack_0000001c == 2;
        }
        else {
code_r0x0c01af5c:
          if (in_stack_0000001c < 3) goto code_r0x0c0192a6;
          iVar37 = *(int *)(unaff_r4 + 0x60);
          bVar50 = SBORROW4(iVar37,1);
          iVar16 = iVar37 + -1;
          bVar49 = iVar37 == 1;
        }
        if (((bVar49 || iVar16 < 0 != bVar50) || (unaff_r7 < 6)) ||
           (((8 < (int)unaff_r10 ||
             (((8 < (int)unaff_r6 || (0x95 < sVar12)) || (0xf9 < (int)unaff_r9)))) ||
            (((8 < *(short *)(unaff_r4 + (iVar44 + -3) * 0x28 + 0x168) ||
              (0x62 < ((int)sVar15 - (int)*(short *)(unaff_r4 + (iVar44 + -4) * 0x28 + 0x16c)) +
                      0x31U)) ||
             (unaff_r6 = unaff_r6 + (int)unaff_r10 +
                         *(short *)(unaff_r4 + (iVar44 + -3) * 0x28 + 0x168), 0x16 < (int)unaff_r6))
            )))) goto code_r0x0c0192a6;
        iVar16 = 0;
        pbVar45 = unaff_r4 + iVar44 * 0x28;
        do {
          if (pbVar45[0x138] == 1) {
            *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
            iVar44 = (int)(char)unaff_r4[0x318];
            bVar49 = iVar44 == 1;
            if (bVar49) {
              iVar44 = *(int *)(unaff_r4 + 0x324) + -1;
            }
            if (bVar49) {
              *(int *)(unaff_r4 + 0x324) = iVar44;
            }
          }
          iVar16 = iVar16 + 1;
          pbVar45[0x138] = 0xff;
          pbVar45 = pbVar45 + -0x28;
        } while (iVar16 != 4);
      }
    }
code_r0x0c0192a0:
    func_0x0c018d9c();
  }
code_r0x0c0192a6:
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  iVar44 = 0;
  if (*piRam0c019590 == in_stack_00000104) {
    return;
  }
  iVar16 = 0xc0192c5;
  sVar15 = func_0x0c029548();
  iVar16 = iVar16 * (iVar44 + -2);
  unaff_r8 = (int)*(short *)(unaff_r4 + iVar16 + 0x16e);
  in_stack_0000001c = (int)*(short *)(unaff_r4 + iVar16 + 0x16c);
  param_1 = (int)(short)(sVar15 - *(short *)(unaff_r4 + iVar16 + 0x16e));
  if (extraout_r1 < 0x1b) {
    if (5 < extraout_r1) goto code_r0x0c0192ea;
    bVar49 = false;
  }
  else if (param_1 < 6) {
code_r0x0c0192ea:
    if (param_1 < 0x1b) {
      bVar49 = false;
    }
    else {
      bVar49 = true;
    }
  }
  else {
    bVar49 = true;
  }
  param_3 = (byte *)(int)(char)unaff_r4[0xb9];
  unaff_r6 = (byte *)(int)(short)((short)unaff_r6 -
                                 (short)*(undefined4 *)(unaff_r4 + iVar16 + 0x178));
  param_2 = extraout_r1;
  if (((int)(unaff_r10 + 0x19) < 0 == SCARRY4((int)unaff_r10,0x19)) && (bVar49)) {
    if ((int)param_3 < (int)in_r12) {
      if ((int)unaff_r6 <= (int)param_3) {
        if (unaff_r6 != param_3) goto code_r0x0c01b0ce;
        goto code_r0x0c01b0ba;
      }
      goto code_r0x0c01931a;
    }
    if (in_r12 != param_3) goto code_r0x0c01b0b6;
    if (6 < iVar44) {
      uVar25 = iVar44 - 1U & 0xff;
      iVar16 = uVar25 - 1;
      iVar44 = (int)*(short *)(unaff_r4 + iVar16 * 0x28 + 0x168);
      unaff_r9 = unaff_r4 + (uVar25 - 2) * 0x28;
      if (((char)unaff_r9[0x164] < '_') || ((char)unaff_r4[(uVar25 - 4) * 0x28 + 0x164] < '`')) {
code_r0x0c01949a:
        if ((char)unaff_r4[iVar16 * 0x28 + 0x164] < '[') goto code_r0x0c0194d2;
        if (0x9c < extraout_r1) goto code_r0x0c0194a4;
      }
      else {
        unaff_r9 = (byte *)(int)*(short *)(unaff_r9 + 0x168);
        pbVar45 = in_r12 + 1;
        if (((int)unaff_r9 <= (int)pbVar45) &&
           ((int)*(short *)(unaff_r4 + (uVar25 - 4) * 0x28 + 0x168) <= (int)pbVar45))
        goto code_r0x0c01931a;
        if (extraout_r1 < 0xd1) goto code_r0x0c01949a;
        if ((0x68 < *(short *)(unaff_r4 + iVar16 * 0x28 + 0x170)) && ((int)unaff_r9 <= (int)pbVar45)
           ) goto code_r0x0c01931a;
        if ((char)unaff_r4[iVar16 * 0x28 + 0x164] < '[') goto code_r0x0c0194d2;
code_r0x0c0194a4:
        if ((0x4e < *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16e) - unaff_r7) &&
           (0x4e < (int)*(short *)(unaff_r4 + iVar16 * 0x28 + 0x16e) -
                   (int)*(short *)(unaff_r4 + (uVar25 - 2) * 0x28 + 0x16e))) goto code_r0x0c01931a;
      }
      if ((iVar44 != (int)param_3 * 2 &&
           iVar44 + (int)param_3 * -2 < 0 == SBORROW4(iVar44,(int)param_3 * 2)) &&
         (0x14 < *(short *)(unaff_r4 + iVar16 * 0x28 + 0x16c))) goto code_r0x0c01931a;
    }
code_r0x0c0194d2:
    if ((unaff_r6 == param_3) && (0x68 < param_1)) goto code_r0x0c01b0be;
LAB_0c01b08e:
    if ((300 < param_2) && (5 < (int)in_r12)) {
code_r0x0c01931a:
      in_stack_0000001c = func_0x0c017d84(unaff_r7,param_2,unaff_r6,unaff_r11);
      goto code_r0x0c019324;
    }
  }
  else if ((int)param_3 < (int)in_r12) {
    if (((int)unaff_r6 <= (int)param_3) && (unaff_r7 < unaff_r8)) goto code_r0x0c01b0e0;
    if ((extraout_r1 == param_1 * 5 ||
         extraout_r1 + param_1 * -5 < 0 != SBORROW4(extraout_r1,param_1 * 5)) || (1 < (int)unaff_r9)
       ) goto code_r0x0c019502;
    goto code_r0x0c01b0a8;
  }
LAB_0c01b09c:
  if (in_stack_0000001c <= (int)unaff_r10) goto code_r0x0c01b0e6;
  if (unaff_r8 <= unaff_r7) {
code_r0x0c019502:
    in_stack_0000001c = func_0x0c016f3a(unaff_r11);
    goto code_r0x0c019324;
  }
code_r0x0c01b0a8:
  in_stack_0000001c = func_0x0c017e9a(unaff_r7,unaff_r6,unaff_r11);
  goto code_r0x0c019324;
}

