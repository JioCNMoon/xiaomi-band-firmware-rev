/* OutdoorNonRunWalk @ 0xc00cf76 */

/* WARNING: Possible PIC construction at 0x0c00e714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c00ed94: Changing call to branch */

void OutdoorNonRunWalk(int param_1)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  byte *pbVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *unaff_r4;
  uint *puVar16;
  float unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  float fVar17;
  byte bVar18;
  undefined4 *puVar19;
  int unaff_r9;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  float unaff_r11;
  bool bVar23;
  float fVar24;
  float in_s14;
  float in_s15;
  float fVar25;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 *puStack00000020;
  byte *pbStack00000028;
  undefined4 *in_stack_0000007c;
  float in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 *in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  float in_stack_00000098;
  undefined4 in_stack_0000009c;
  
  fVar25 = (float)unaff_d8;
  fVar24 = in_s14 / in_s15 + -fVar25 * fVar25;
  if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
    fVar24 = -fVar24;
  }
  fVar24 = (float)func_0x0c029558(fVar24,*(undefined1 *)(param_1 + 8));
  fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar25 = fVar25 + fVar24 * 4.0;
  if ((fVar17 == fVar25 || fVar17 < fVar25 != (NAN(fVar17) || NAN(fVar25))) ||
     (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25))) {
    *unaff_r6 = *unaff_r6 + fVar17;
    *unaff_r7 = *unaff_r7 + unaff_s18;
  }
  else {
    *(short *)(unaff_r4 + 0x2c3) = *(short *)(unaff_r4 + 0x2c3) + 1;
    fVar24 = unaff_r6[-1];
    unaff_r4[0x2c4] = unaff_r6[-2];
    unaff_r4[0x2c5] = fVar24;
    unaff_r6[-2] = unaff_r11;
    unaff_r6[-1] = unaff_r5;
  }
  if ((unaff_r9 == 2) && (*(ushort *)(unaff_r4[0x39a] + 0x272) < 0x46)) {
    iVar8 = unaff_r4[0x391];
    uVar12 = *(uint *)(iVar8 + 0x140);
    if (uVar12 != 0 || *(int *)(iVar8 + 0x144) != 0) {
      *(uint *)(iVar8 + 0x140) = uVar12 + 1;
      *(uint *)(iVar8 + 0x144) = *(int *)(iVar8 + 0x144) + (uint)(0xfffffffe < uVar12);
    }
  }
  if (*(char *)(unaff_r4 + 3) == '\0') {
    func_0x0c005940();
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x24]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x23]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2b8]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2b9]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2c2]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2bf]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2c0]);
    func_0x0c0294d0(uRam0c00e158,unaff_r4[0x2c1]);
    *(undefined2 *)(unaff_r4 + 0x2c3) = 0;
    unaff_r4[0x272] = 1;
  }
  else {
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x251) + 0x958) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x251) + 0x958) + -1;
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x247) + 0x95b) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x247) + 0x95b) + -1;
    *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x238) + 0x95e) =
         *(char *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x238) + 0x95e) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x20b) * 2 + 0x962) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x20b) * 2 + 0x962) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x1c0) * 2 + 0x968) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x1c0) * 2 + 0x968) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x175) * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x175) * 2 + 0x96e) + -1;
    *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x12a) * 2 + 0x974) =
         *(short *)((int)unaff_r4 + *(char *)(unaff_r4 + 0x12a) * 2 + 0x974) + -1;
    *(char *)((int)unaff_r4 + unaff_r9 + 0x958) =
         *(char *)((int)unaff_r4 + unaff_r9 + 0x958) + '\x01';
    *(char *)((int)unaff_r4 + unaff_r9 + 0x95b) =
         *(char *)((int)unaff_r4 + unaff_r9 + 0x95b) + '\x01';
    *(char *)((int)unaff_r4 + unaff_r9 + 0x95e) =
         *(char *)((int)unaff_r4 + unaff_r9 + 0x95e) + '\x01';
    *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x962) =
         *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x962) + 1;
    *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x968) =
         *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x968) + 1;
    *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x96e) =
         *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x96e) + 1;
    *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x974) =
         *(short *)((int)unaff_r4 + unaff_r9 * 2 + 0x974) + 1;
    func_0x0c0293b0(unaff_r4 + 0x12a,(int)unaff_r4 + 0x4a9,0x4af);
    *(char *)((int)unaff_r4 + 0x957) = (char)unaff_r9;
  }
  uVar12 = unaff_r4[0x266];
  fVar24 = (float)(uVar12 | unaff_r4[0x267]);
  if (fVar24 == 0.0) {
code_r0x0c00df26:
    if (*(char *)((int)unaff_r4 + 0xa02) != '\0') {
code_r0x0c00df20:
      fVar24 = 0.0;
      goto code_r0x0c00d16a;
    }
  }
  else {
    fVar24 = (float)((ulonglong)uVar12 * (ulonglong)uRam0c00d418);
    iVar8 = uRam0c00d418 * unaff_r4[0x267] + uVar12 * 0xd +
            (int)((ulonglong)uVar12 * (ulonglong)uRam0c00d418 >> 0x20);
    fVar25 = (float)(iVar8 + CARRY4((uint)fVar24,uRam0c00d41c) + 0x1a3);
    if ((uint)fVar25 <= (uint)unaff_r5 &&
        (uint)((uint)unaff_r11 <= (int)fVar24 + uRam0c00d41c) <= (uint)((int)fVar25 - (int)unaff_r5)
       ) goto code_r0x0c00df26;
    if (*(char *)((int)unaff_r4 + 0xa02) != '\0') {
      if (*(ushort *)((int)unaff_r4 + 0xafa) < 2) goto code_r0x0c00d16e;
      goto code_r0x0c00df20;
    }
    if (((1 < *(ushort *)((int)unaff_r4 + 0xafa)) ||
        (bVar23 = CARRY4((uint)fVar24,uRam0c00d420), fVar24 = (float)((int)fVar24 + uRam0c00d420),
        fVar25 = (float)(iVar8 + 0xa7 + (uint)bVar23),
        (uint)fVar25 <= (uint)unaff_r5 &&
        (uint)((uint)unaff_r11 <= (uint)fVar24) <= (uint)((int)fVar25 - (int)unaff_r5))) ||
       (((*(char *)(unaff_r4 + 0x271) != '\x02' || ((uint)unaff_r4[0x272] < 0x78)) &&
        (fVar24 = (float)(longlong)(int)((uint)*(ushort *)((int)unaff_r4 + 0x966) * 1000) /
                  fRam0c00d424, fVar24 = (float)((uint)(0.0 < fVar24) * (int)fVar24 & 0xffff),
        (uint)fVar24 < 0x353)))) goto code_r0x0c00d16e;
    fVar24 = 1.4013e-45;
code_r0x0c00d16a:
    *(char *)((int)unaff_r4 + 0xa02) = SUB41(fVar24,0);
  }
code_r0x0c00d16e:
  sVar11 = SUB42(fVar24,0);
  bVar23 = unaff_r9 == 2;
  if (bVar23) {
    sVar11 = *(short *)((int)unaff_r4 + 0x97a);
  }
  *(char *)(unaff_r4 + 0x271) = (char)unaff_r9;
  if (bVar23) {
    sVar11 = sVar11 + 1;
  }
  if (bVar23) {
    *(short *)((int)unaff_r4 + 0x97a) = sVar11;
  }
  *(short *)(unaff_r4 + 0x25f) = *(short *)(unaff_r4 + 0x25f) + 1;
  fVar24 = (float)unaff_r4[0x284];
  uVar12 = ((int)unaff_r5 - unaff_r4[0x285]) - (uint)((uint)unaff_r11 < (uint)fVar24);
  if (uVar12 < 0x118 &&
      (uint)(uRam0c00d428 <= (uint)((int)unaff_r11 - (int)fVar24)) <= uVar12 - 0x117) {
    *(undefined1 *)(unaff_r4 + 0x286) = 1;
  }
  if ((unaff_r9 == 0) &&
     ((fVar24 == 0.0 && unaff_r4[0x285] == 0 ||
      (uVar12 < 0x8b || 0x8b - uVar12 < (uint)((uint)((int)unaff_r11 - (int)fVar24) <= uRam0c00d42c)
      )))) {
    unaff_r4[0x284] = unaff_r11;
    unaff_r4[0x285] = unaff_r5;
  }
  fVar17 = (float)unaff_r4[0x260];
  fVar24 = (float)unaff_r4[0x261];
  fVar25 = (float)func_0x0c029398((int)unaff_r11 - (int)fVar17,
                                  ((int)unaff_r5 - (int)fVar24) -
                                  (uint)((uint)unaff_r11 < (uint)fVar17),uRam0c00d410,uRam0c00d414);
  if ((int)fVar25 < 0) {
    func_0x0c029398(fVar17,fVar24,uRam0c00d410,uRam0c00d414);
    in_stack_00000004 = (float)func_0x0c029398();
    in_stack_00000000 = fRam0c00d43c;
    func_0x0c029618(4,fRam0c00d43c,uRam0c00d434,(int)*(char *)((int)fRam0c00d430 + 4));
  }
  func_0x0c005dd4();
  uVar13 = uRam0c00e168;
  uVar12 = uRam0c00d438;
  if (*(char *)(unaff_r4 + 3) == '\0') goto code_r0x0c00e55c;
  if (*(char *)(unaff_r4 + 0x374) == '\x03') {
    if ((299 < *(ushort *)((int)unaff_r4 + 0x966)) || (0x1df < *(ushort *)(unaff_r4 + 0x25b))) {
      fVar17 = (float)(unaff_r4[0x373] + 0x45 + (uint)CARRY4(unaff_r4[0x372],uRam0c00d438));
      bVar23 = (uint)unaff_r11 <= unaff_r4[0x372] + uRam0c00d438;
      if ((uint)fVar17 <= (uint)unaff_r5 && (uint)bVar23 <= (uint)((int)fVar17 - (int)unaff_r5)) {
        unaff_r4[0x370] = unaff_r11;
        unaff_r4[0x371] = unaff_r5;
        *(undefined1 *)(unaff_r4 + 0x374) = 1;
        if ((code *)unaff_r4[0x375] != (code *)0x0) {
          (*(code *)unaff_r4[0x375])(1,uVar12,((int)fVar17 - (int)unaff_r5) - (uint)!bVar23);
          in_stack_00000004 = (float)func_0x0c029398();
          in_stack_00000000 = fRam0c00d43c;
          func_0x0c029618(2,fRam0c00d43c,uRam0c00d440,(int)*(char *)((int)fRam0c00d430 + 2));
        }
        if (*(char *)((int)unaff_r4 + 0xda1) == '\x01') {
          iVar8 = unaff_r4[0x391];
          *(undefined4 *)(iVar8 + 0x140) = 1;
          *(undefined4 *)(iVar8 + 0x144) = 0;
        }
        if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
          in_stack_00000000 = unaff_r11;
          in_stack_00000004 = unaff_r5;
          func_0x0c010400(unaff_r4[5],0xe);
        }
code_r0x0c00d2d8:
        if (*(char *)(unaff_r4 + 0x374) != '\x03') goto code_r0x0c00df32;
      }
    }
  }
  else {
    if ((*(char *)(unaff_r4 + 0x374) == '\x01') && (0x29 < *(byte *)((int)unaff_r4 + 0x95b))) {
      fVar17 = (float)(unaff_r4[0x371] + 4 + (uint)CARRY4(unaff_r4[0x370],uRam0c00e168));
      bVar23 = (uint)unaff_r11 <= unaff_r4[0x370] + uRam0c00e168;
      if ((uint)fVar17 <= (uint)unaff_r5 && (uint)bVar23 <= (uint)((int)fVar17 - (int)unaff_r5)) {
        unaff_r4[0x372] = unaff_r11;
        unaff_r4[0x373] = unaff_r5;
        *(undefined1 *)(unaff_r4 + 0x374) = 3;
        if ((code *)unaff_r4[0x375] != (code *)0x0) {
          (*(code *)unaff_r4[0x375])(3,uVar13,((int)fVar17 - (int)unaff_r5) - (uint)!bVar23);
          in_stack_00000004 = (float)func_0x0c029398();
          in_stack_00000000 = fRam0c00e160;
          func_0x0c029618(2,fRam0c00e160,uRam0c00e16c,(int)*(char *)(iRam0c00e184 + 2));
        }
        iVar8 = unaff_r4[0x391];
        *(undefined4 *)(iVar8 + 0x140) = 0;
        *(undefined4 *)(iVar8 + 0x144) = 0;
        if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
          in_stack_00000000 = unaff_r11;
          in_stack_00000004 = unaff_r5;
          func_0x0c010400(unaff_r4[5],0xe);
        }
        func_0x0c005bb8();
        goto code_r0x0c00d2d8;
      }
    }
code_r0x0c00df32:
    if ((*(char *)((int)unaff_r4 + 0x97e) == '\x01') && (*(char *)(unaff_r4 + 0x37e) == '\x01')) {
      if (*(char *)((int)unaff_r4 + 0xdf9) == '\x03') {
        if (*(char *)(unaff_r4 + 0x376) == '\x02') {
          uVar12 = unaff_r4[0x382];
          iVar8 = unaff_r4[899];
          if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
            fVar17 = (float)(iVar8 + 0xd + (uint)CARRY4(uVar12,uRam0c00e178));
            bVar23 = uVar12 + uRam0c00e178 <= (uint)unaff_r11;
            if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23)
            {
              (*(code *)unaff_r4[0x380])
                        (6,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
              *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
              in_stack_00000004 = (float)func_0x0c029398();
              iVar8 = (int)*(char *)(iRam0c00e184 + 4);
              in_stack_00000000 = fRam0c00e160;
              uVar7 = uRam0c00e17c;
              goto code_r0x0c00df98;
            }
          }
          else {
            if (uVar12 == 0 && iVar8 == 0) {
code_r0x0c00e07c:
              (*(code *)unaff_r4[0x380])(5,unaff_r4[900],iVar8);
              *(undefined1 *)((int)unaff_r4 + 0xdfa) = 5;
              unaff_r4[0x382] = unaff_r11;
              unaff_r4[899] = unaff_r5;
              in_stack_00000004 = (float)func_0x0c029398();
              in_stack_00000000 = fRam0c00e160;
              iVar8 = (int)*(char *)(iRam0c00e184 + 4);
              uVar7 = uRam0c00e174;
              goto code_r0x0c00df98;
            }
            fVar17 = (float)(iVar8 + 0x45 + (uint)CARRY4(uVar12,uRam0c00e15c));
            if ((uint)fVar17 < (uint)unaff_r5 ||
                (uint)((int)unaff_r5 - (int)fVar17) <
                (uint)(uVar12 + uRam0c00e15c <= (uint)unaff_r11)) {
              fVar17 = (float)(unaff_r4[0x371] + (uint)CARRY4(unaff_r4[0x370],uRam0c00e170) + 0x4e9)
              ;
              bVar23 = unaff_r4[0x370] + uRam0c00e170 <= (uint)unaff_r11;
              iVar8 = ((int)unaff_r5 - (int)fVar17) - (uint)!bVar23;
              if ((uint)unaff_r5 <= (uint)fVar17 &&
                  (uint)bVar23 <= (uint)((int)unaff_r5 - (int)fVar17)) goto code_r0x0c00e07c;
            }
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
          fVar17 = (float)(unaff_r4[899] + 0xd + (uint)CARRY4(unaff_r4[0x382],uRam0c00e178));
          bVar23 = unaff_r4[0x382] + uRam0c00e178 <= (uint)unaff_r11;
          if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23) {
            (*(code *)unaff_r4[0x380])
                      (6,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            in_stack_00000004 = (float)func_0x0c029398();
            iVar8 = (int)*(char *)(iRam0c00e184 + 4);
            in_stack_00000000 = fRam0c00e160;
            uVar7 = uRam0c00e180;
            goto code_r0x0c00df98;
          }
        }
      }
      else {
        fVar17 = (float)(unaff_r4[0x371] + 0x45 + (uint)CARRY4(unaff_r4[0x370],uRam0c00e15c));
        bVar23 = unaff_r4[0x370] + uRam0c00e15c <= (uint)unaff_r11;
        if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23) {
          (*(code *)unaff_r4[0x37f])(3,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
          *(undefined1 *)((int)unaff_r4 + 0xdf9) = 3;
          in_stack_00000004 = (float)func_0x0c029398();
          in_stack_00000000 = fRam0c00e160;
          iVar8 = (int)*(char *)(iRam0c00e184 + 4);
          uVar7 = uRam0c00e164;
code_r0x0c00df98:
          fRam0c00e160 = in_stack_00000000;
          func_0x0c029618(4,in_stack_00000000,uVar7,iVar8);
        }
      }
    }
  }
  uVar12 = unaff_r4[0x38d];
  uVar13 = (int)unaff_r5 + (uint)CARRY4((uint)unaff_r11,uRam0c00d41c) + 0x1a3;
  if (uVar13 <= uVar12 &&
      (uint)((uint)unaff_r4[0x38c] <= (int)unaff_r11 + uRam0c00d41c) <= uVar13 - uVar12) {
    in_stack_00000004 = (float)func_0x0c029398(unaff_r4[0x38c],uVar12,uRam0c00d410,uRam0c00d414);
    fVar24 = fRam0c00d430;
    in_stack_00000000 = fRam0c00d43c;
    func_0x0c029618(4,fRam0c00d43c,uRam0c00d444,(int)*(char *)((int)fRam0c00d430 + 4));
    unaff_r4[0x38c] = 0;
    unaff_r4[0x38d] = 0;
  }
  fVar17 = fRam0c00e4ac;
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
    if (*(char *)(unaff_r4 + 0x381) != '\0') {
      uVar12 = unaff_r4[0x38c];
      if ((uVar12 != 0 || unaff_r4[0x38d] != 0) &&
         (fVar9 = (float)(unaff_r4[0x38d] + 0x37 + (uint)CARRY4(uVar12,uRam0c00e4a8)),
         (uint)fVar9 <= (uint)unaff_r5 &&
         (uint)((uint)unaff_r11 <= uVar12 + uRam0c00e4a8) <= (uint)((int)fVar9 - (int)unaff_r5))) {
        *(undefined1 *)(unaff_r4 + 0x381) = 0;
        in_stack_00000000 = fVar17;
        func_0x0c029618(4,fVar17,uRam0c00e4b4,(int)*(char *)((int)fRam0c00e4b0 + 4));
        if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto code_r0x0c00d338;
      }
    }
  }
  else {
code_r0x0c00d338:
    if (*(char *)(unaff_r4 + 0x37e) == '\x01') {
      if ((((*(char *)(unaff_r4 + 0x38a) == '\0') && (*(char *)(unaff_r4 + 0x376) == '\x02')) &&
          (fVar17 = (float)(unaff_r4[0x387] + 0xd1 + (uint)CARRY4(unaff_r4[0x386],uRam0c00d448)),
          (uint)fVar17 <= (uint)unaff_r5 &&
          (uint)((uint)unaff_r11 <= unaff_r4[0x386] + uRam0c00d448) <=
          (uint)((int)fVar17 - (int)unaff_r5))) && (*(char *)(unaff_r4 + 0x381) == '\0')) {
        if (*(char *)((int)unaff_r4 + 0xe29) == '\0') {
          in_stack_00000004 = (float)func_0x0c029398();
          fVar24 = fRam0c00d43c;
          in_stack_00000000 = fRam0c00d43c;
          func_0x0c029618(4,fRam0c00d43c,uRam0c00d44c,(int)*(char *)((int)fRam0c00d430 + 4));
          unaff_r4[0x388] = unaff_r11;
          unaff_r4[0x389] = unaff_r5;
          *(undefined1 *)((int)unaff_r4 + 0xe29) = 1;
        }
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 0xe29) = 0;
        unaff_r4[0x388] = 0;
        unaff_r4[0x389] = 0;
      }
      if (*(char *)((int)unaff_r4 + 0xdf9) == '\x03') {
        if ((*(char *)(unaff_r4 + 0x376) == '\x02') && (*(char *)((int)unaff_r4 + 0xe29) == '\0')) {
          uVar12 = unaff_r4[0x382];
          iVar8 = unaff_r4[899];
          if (*(char *)((int)unaff_r4 + 0xdfa) != '\x05') {
            if (uVar12 != 0 || iVar8 != 0) {
              fVar17 = (float)(iVar8 + 0xd + (uint)CARRY4(uVar12,uRam0c00e4b8));
              bVar23 = uVar12 + uRam0c00e4b8 <= (uint)unaff_r11;
              iVar8 = ((int)unaff_r5 - (int)fVar17) - (uint)!bVar23;
              if ((uint)unaff_r5 <= (uint)fVar17 &&
                  (uint)bVar23 <= (uint)((int)unaff_r5 - (int)fVar17)) goto code_r0x0c00e1ca;
            }
            (*(code *)unaff_r4[0x380])(5,unaff_r4[900],iVar8);
            in_stack_00000000 = fRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 5;
            fVar17 = fRam0c00e4b0;
            unaff_r4[0x382] = unaff_r11;
            unaff_r4[899] = unaff_r5;
            iVar8 = (int)*(char *)((int)fVar17 + 4);
            uVar7 = uRam0c00e4bc;
            goto code_r0x0c00d3f2;
          }
          fVar17 = (float)(iVar8 + 0xd + (uint)CARRY4(uVar12,uRam0c00e4b8));
          bVar23 = uVar12 + uRam0c00e4b8 <= (uint)unaff_r11;
          if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23) {
            (*(code *)unaff_r4[0x380])
                      (6,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
            in_stack_00000000 = fRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            iVar8 = (int)*(char *)((int)fRam0c00e4b0 + 4);
            uVar7 = uRam0c00e4c0;
            goto code_r0x0c00d3f2;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
          fVar17 = (float)(unaff_r4[899] + 0xd + (uint)CARRY4(unaff_r4[0x382],uRam0c00e4b8));
          bVar23 = unaff_r4[0x382] + uRam0c00e4b8 <= (uint)unaff_r11;
          if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23) {
            (*(code *)unaff_r4[0x380])
                      (6,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
            in_stack_00000000 = fRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            iVar8 = (int)*(char *)((int)fRam0c00e4b0 + 4);
            uVar7 = uRam0c00e4c4;
            goto code_r0x0c00d3f2;
          }
        }
      }
      else {
        fVar17 = (float)(unaff_r4[0x261] + 0x1b + (uint)CARRY4(unaff_r4[0x260],uRam0c00d450));
        bVar23 = unaff_r4[0x260] + uRam0c00d450 <= (uint)unaff_r11;
        if ((uint)fVar17 < (uint)unaff_r5 || (uint)((int)unaff_r5 - (int)fVar17) < (uint)bVar23) {
          (*(code *)unaff_r4[0x37f])(3,unaff_r4[900],((int)unaff_r5 - (int)fVar17) - (uint)!bVar23);
          *(undefined1 *)((int)unaff_r4 + 0xdf9) = 3;
          iVar8 = (int)*(char *)((int)fRam0c00d430 + 4);
          in_stack_00000000 = fRam0c00d43c;
          uVar7 = uRam0c00d454;
code_r0x0c00d3f2:
          func_0x0c029618(4,in_stack_00000000,uVar7,iVar8);
        }
      }
    }
  }
code_r0x0c00e1ca:
  if (*(char *)((int)unaff_r4 + 0xd) != '\0') {
    unaff_r4[0x26e] = unaff_r4[0x26e] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x97e)) {
  case 1:
    iVar8 = 0;
code_r0x0c00e2d0:
    unaff_r4[0x270] = iVar8;
    break;
  case 2:
    unaff_r4[0x26d] = unaff_r4[0x26d] + 1;
    if (*(char *)(unaff_r4 + 0x271) == '\x02') {
      unaff_r4[0x26f] = unaff_r4[0x26f] + 1;
    }
    break;
  case 3:
    unaff_r4[0x26d] = unaff_r4[0x26d] + 1;
    if (*(char *)(unaff_r4 + 0x271) == '\x02') {
      unaff_r4[0x26f] = unaff_r4[0x26f] + 1;
      if ((uint)unaff_r4[0x281] < (uint)unaff_r4[0x272]) {
        unaff_r4[0x281] = unaff_r4[0x272];
      }
    }
    else if ((*(char *)(unaff_r4 + 0x271) == '\0') && (unaff_r4[0x272] == 1)) {
      iVar8 = unaff_r4[0x270] + 1;
      goto code_r0x0c00e2d0;
    }
    break;
  case 4:
    break;
  default:
    in_stack_00000000 = fRam0c00e540;
    func_0x0c029618(4,fRam0c00e540,uRam0c00e548,(int)*(char *)(iRam0c00e544 + 4));
  }
  fVar17 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 600) * 1000) / fRam0c00e4c8;
  uVar12 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
  if ((((0x352 < uVar12) && (*(char *)(unaff_r4[0x391] + 0x138) == '\x02')) &&
      (*(char *)(unaff_r4 + 3) != '\0')) && (unaff_r4[9] != 0)) {
    func_0x0c010248(unaff_r4[5]);
    func_0x0c007718(unaff_r4[0x39c]);
    (*(code *)unaff_r4[9])(4);
    *(undefined1 *)(unaff_r4[0x391] + 0x138) = 4;
    uVar26 = func_0x0c029398();
    in_stack_00000004 = (float)uVar26;
    iVar8 = unaff_r4[0x391];
    if (*(int *)(iVar8 + 0x130) == 0 && *(int *)(iVar8 + 0x134) == 0) {
      *(undefined8 *)(iVar8 + 0x130) = uVar26;
    }
    in_stack_00000000 = fRam0c00e4ac;
    func_0x0c029618(4,fRam0c00e4ac,uRam0c00e4cc,(int)*(char *)((int)fRam0c00e4b0 + 4));
  }
  if (*(byte *)((int)unaff_r4 + 0x97e) - 2 < 2) {
    if ((*(char *)((int)unaff_r4 + 0xda1) == '\x01') &&
       (bVar18 = *(byte *)(unaff_r4[0x391] + 0x138), (float)(uint)bVar18 != 4.2039e-45)) {
      func_0x0c029398();
      fVar24 = fRam0c00e4b0;
      in_stack_00000000 = fRam0c00e4ac;
      in_stack_00000004 = (float)(uint)bVar18;
      func_0x0c029618(4,fRam0c00e4ac,uRam0c00e4d0,(int)*(char *)((int)fRam0c00e4b0 + 4));
      *(undefined1 *)(unaff_r4[0x391] + 0x138) = 3;
      (*(code *)unaff_r4[9])();
      goto code_r0x0c00e3dc;
    }
  }
  else {
code_r0x0c00e3dc:
    if ((uVar12 < 0x96) && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) {
      fVar17 = (float)(uint)*(byte *)(unaff_r4[0x391] + 0x138);
      if (*(char *)((int)unaff_r4 + 0xe) == '\0') {
        if (2 < (uint)fVar17) {
          func_0x0c029398();
          in_stack_00000000 = fRam0c00e540;
          in_stack_00000004 = fVar17;
          func_0x0c029618(4,fRam0c00e540,uRam0c00e54c,(int)*(char *)(iRam0c00e544 + 4));
          (*(code *)unaff_r4[9])(2);
          *(undefined1 *)(unaff_r4[0x391] + 0x138) = 2;
          func_0x0c0076b0(unaff_r4[0x391]);
        }
      }
      else if (fVar17 != 5.60519e-45) {
        func_0x0c010248(unaff_r4[5]);
        in_stack_00000004 = (float)(uint)*(byte *)(unaff_r4[0x391] + 0x138);
        in_stack_00000000 = fRam0c00e4ac;
        func_0x0c029618(4,fRam0c00e4ac,uRam0c00e4d4,(int)*(char *)((int)fRam0c00e4b0 + 4));
        (*(code *)unaff_r4[9])(4);
        func_0x0c0076b0(unaff_r4[0x391]);
        *(undefined1 *)(unaff_r4[0x391] + 0x138) = 4;
      }
    }
  }
  if (0x5dc < (int)fVar25) {
    fVar25 = 2.10335e-42;
  }
  in_stack_00000000 = fVar25;
  switch(*(undefined1 *)((int)unaff_r4 + 0xda5)) {
  case 0:
    func_0x0c00afd8();
    break;
  case 1:
  case 3:
    func_0x0c00aac8();
    break;
  case 2:
    func_0x0c00a620();
    break;
  default:
    in_stack_00000000 = fRam0c00e9bc;
    func_0x0c029618(4,fRam0c00e9bc,uRam0c00e9d4,(int)*(char *)(iRam0c00e9c0 + 4));
  }
code_r0x0c00e55c:
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') {
    func_0x0c00c400();
  }
  iVar8 = 0;
  pbStack00000028 = (byte *)((int)unaff_r4 + 0xcf9);
  puStack00000020 = unaff_r4 + 0x2ce;
  puVar20 = unaff_r4 + 0x328;
code_r0x0c00e580:
  pbStack00000028 = pbStack00000028 + 1;
  uVar12 = (uint)*pbStack00000028;
  if (uVar12 != 0) {
    uVar13 = 0;
    pbVar10 = (byte *)((int)puVar20 + -1);
code_r0x0c00e590:
    pbVar10 = pbVar10 + 1;
    if (*pbVar10 < 0x7e) goto code_r0x0c00e59a;
    iVar21 = iVar8 * 0xf;
    uVar15 = uVar13 & 0xff;
    for (uVar22 = uVar15; (int)uVar22 < (int)(uVar12 + uVar13); uVar22 = uVar22 + 1 & 0xff) {
      unaff_r4[iVar21 + (uVar22 - uVar13) + 0x2ce] = unaff_r4[iVar21 + uVar22 + 0x2ce];
      *(char *)((int)unaff_r4 + (uVar22 - uVar13) + iVar21 + 0xca0) =
           *(char *)((int)unaff_r4 + uVar22 + iVar21 + 0xca0) + -0x7d;
    }
    uVar13 = uVar12 - uVar15 & 0xff;
    bVar18 = (byte)(uVar12 - uVar15);
    fVar24 = (float)(uint)(uVar13 < 0x10);
    iVar21 = ((uVar15 - uVar12) + 0xf & 0xff) << 2;
    if (fVar24 == 0.0) {
      iVar21 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar8 * 0xf + 0x2ce + uVar13,0,iVar21);
    func_0x0c0025a4(iVar8 * 0xf + 0xca0 + uVar13 + (int)unaff_r4,0);
    goto code_r0x0c00e5b8;
  }
  goto code_r0x0c00e5d0;
code_r0x0c00e59a:
  uVar13 = uVar13 + 1;
  if (uVar13 == 0xf) goto code_r0x0c00e5a0;
  goto code_r0x0c00e590;
code_r0x0c00e5a0:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(puVar20,0,0xf);
  bVar18 = 0;
code_r0x0c00e5b8:
  iVar8 = iVar8 + 1;
  *pbStack00000028 = bVar18;
  puStack00000020 = puStack00000020 + 0xf;
  puVar20 = (undefined4 *)((int)puVar20 + 0xf);
  if (iVar8 == 3) goto code_r0x0c00e5d0;
  goto code_r0x0c00e580;
code_r0x0c00e5d0:
  iVar8 = 0;
  pbStack00000028 = (byte *)(unaff_r4 + 0x33f);
  puStack00000020 = unaff_r4 + 0x2fb;
  iVar21 = (int)unaff_r4 + 0xccd;
code_r0x0c00e5e2:
  pbStack00000028 = pbStack00000028 + 1;
  uVar12 = (uint)*pbStack00000028;
  if (uVar12 != 0) {
    uVar13 = 0;
    pbVar10 = (byte *)(iVar21 + -1);
code_r0x0c00e5f2:
    pbVar10 = pbVar10 + 1;
    if (*pbVar10 < 0x7e) goto code_r0x0c00e5fc;
    iVar6 = iVar8 * 0xf;
    uVar15 = uVar13 & 0xff;
    for (uVar22 = uVar15; (int)uVar22 < (int)(uVar12 + uVar13); uVar22 = uVar22 + 1 & 0xff) {
      unaff_r4[iVar6 + (uVar22 - uVar13) + 0x2fb] = unaff_r4[iVar6 + uVar22 + 0x2fb];
      *(char *)((int)unaff_r4 + (uVar22 - uVar13) + iVar6 + 0xccd) =
           *(char *)((int)unaff_r4 + uVar22 + iVar6 + 0xccd) + -0x7d;
    }
    uVar13 = uVar12 - uVar15 & 0xff;
    bVar18 = (byte)(uVar12 - uVar15);
    fVar24 = (float)(uint)(uVar13 < 0x10);
    iVar6 = ((uVar15 - uVar12) + 0xf & 0xff) << 2;
    if (fVar24 == 0.0) {
      iVar6 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar8 * 0xf + 0x2fb + uVar13,0,iVar6);
    func_0x0c0025a4(iVar8 * 0xf + 0xccd + uVar13 + (int)unaff_r4,0);
    goto code_r0x0c00e61a;
  }
  goto code_r0x0c00e632;
code_r0x0c00e5fc:
  uVar13 = uVar13 + 1;
  if (uVar13 == 0xf) goto code_r0x0c00e602;
  goto code_r0x0c00e5f2;
code_r0x0c00e602:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(iVar21,0,0xf);
  bVar18 = 0;
code_r0x0c00e61a:
  iVar8 = iVar8 + 1;
  *pbStack00000028 = bVar18;
  puStack00000020 = puStack00000020 + 0xf;
  iVar21 = iVar21 + 0xf;
  if (iVar8 == 3) goto code_r0x0c00e632;
  goto code_r0x0c00e5e2;
code_r0x0c00e632:
  uVar26 = CONCAT44(iVar21,fVar24);
  *(undefined1 *)(unaff_r4 + 0x340) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  unaff_r4[0x1b] = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
  uVar12 = 600;
  func_0x0c029398(*unaff_r4,unaff_r4[1],600,0);
  puVar20 = unaff_r4;
  if ((uVar12 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r5;
    func_0x0c0293b0(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    puVar19 = puRam0c00e9b8;
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar12;
    func_0x0c0293b0(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*(code *)*puVar19)(unaff_r4[0xc6]);
    uVar12 = (uint)*(byte *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (uVar12 != 0) {
      iVar8 = (*(code *)*puRam0c00ec84)(uVar12);
      unaff_r4[200] = iVar8;
      if (iVar8 != 0) {
        func_0x0c029460(iVar8,0,uVar12);
        for (uVar13 = 0; uVar22 = uVar13 & 0xff, uVar22 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar13 = uVar13 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar22) = *(undefined1 *)((int)unaff_r4 + uVar22 + 0x32c);
        }
      }
    }
    func_0x0c029460(unaff_r4 + 0xcb,0,0x78);
    (*(code *)*puVar19)(unaff_r4[0xe9]);
    cVar2 = *(char *)((int)unaff_r4 + 0x3b7);
    unaff_r4[0xe9] = unaff_r4[0xea];
    unaff_r4[0xea] = unaff_r4[0xeb];
    unaff_r4[0xeb] = unaff_r4[0xec];
    if (cVar2 != '\0') {
      iVar8 = (*(code *)*puRam0c00ec84)(cVar2);
      unaff_r4[0xeb] = iVar8;
      if (iVar8 != 0) {
        func_0x0c029460(iVar8,0,cVar2);
        for (bVar18 = 0; uVar13 = (uint)bVar18, uVar13 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar18 = bVar18 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar13) = *(undefined1 *)((int)unaff_r4 + uVar13 + 0x3b8)
          ;
        }
      }
    }
    func_0x0c029460(unaff_r4 + 0xee,0,0xf0);
    uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (*(byte *)(unaff_r4 + 0x271) < 4) {
      *(byte *)((int)unaff_r4 + 0x30f) =
           *(byte *)(unaff_r4 + 0x271) + *(char *)((int)unaff_r4 + 0x30f);
    }
    if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
      bVar23 = true;
      in_stack_0000009c = 0xc00e719;
      in_stack_00000088 = puVar19;
      uVar27 = (ulonglong)CONCAT14(cVar2,uVar12);
      goto code_r0x0c006194;
    }
    func_0x0c0293b0(unaff_r4 + 0x2e,(int)unaff_r4 + 0x14e,0x1c2);
    func_0x0c029460((int)unaff_r4 + 0x27a,0,0x96);
    func_0x0c0293b0(unaff_r4 + 0xca,(int)unaff_r4 + 0x329,3);
    func_0x0c0293b0(unaff_r4 + 0xed,(int)unaff_r4 + 0x3b5,3);
    *(undefined1 *)((int)unaff_r4 + 0x32b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x3b7) = 0;
  }
  else if (*(byte *)(unaff_r4 + 0x271) < 4) {
    uVar12 = (uVar12 & 0xffff) - 1;
    uVar13 = uVar12 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar13 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x271) << (~((uVar12 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar13 + 0x27a);
  }
  uVar27 = func_0x0c029398();
  uVar12 = (uint)(uVar27 >> 0x20);
  uVar13 = (uint)uVar27;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (*(char *)((int)unaff_r4 + 0xda1) == '\x02') {
      uVar26 = func_0x0c029398();
      in_stack_00000000 = (float)(uint)*(byte *)(unaff_r4 + 0x271);
      func_0x0c011a0c(unaff_r4[0x390],2,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
      uVar22 = (uint)*(ushort *)(unaff_r4[0x390] + 0x77a);
      uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
      if ((((uVar22 % 10 == 0) &&
           (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar22 != 0)) &&
          (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000),
          *(char *)(unaff_r4[5] + 0x4f4) != '\0')) &&
         (uVar22 = (uint)*(byte *)(unaff_r4[0x390] + 0x17ce),
         uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar22 == 0)) {
        do {
          iVar8 = unaff_r4[0x390] + uVar22;
          uVar22 = uVar22 + 1;
          *(undefined1 *)(iVar8 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x390] + 0x77a) + iVar8 + 0x66);
        } while (uVar22 != 10);
        uVar30 = uVar26;
        func_0x0c010400(unaff_r4[5],0x14,1);
        uVar5 = uVar30;
        in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
        in_stack_00000000 = (float)uVar5;
      }
    }
    if ((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
      in_stack_00000088 = unaff_r4 + 0x268;
      uVar30 = uVar5;
      uVar29 = func_0x0c005a90();
      uVar5 = uVar30;
      in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
      in_stack_00000000 = (float)uVar5;
      uVar22 = (uint)((ulonglong)uVar29 >> 0x20);
      uVar15 = unaff_r4[0x266];
      uVar14 = unaff_r4[0x267] + (uint)(0xffffff90 < uVar15);
      if ((uVar14 <= uVar12 && (uint)(uVar13 <= uVar15 + 0x6f) <= uVar14 - uVar12) ||
         (uVar14 = unaff_r4[0x267] + (uint)(0xffffffc3 < uVar15),
         uVar14 <= uVar22 && (uint)((uint)uVar29 <= uVar15 + 0x3c) <= uVar14 - uVar22)) {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
        *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        if (unaff_r4[10] != 0) {
          in_stack_00000004 = (float)((uint)uVar29 * 0x3c);
          in_stack_00000000 = (float)uRam0c00eebc;
          func_0x0c029618(2,uRam0c00eebc,uRam0c00eec4,(int)*(char *)(iRam0c00eec0 + 2));
          func_0x0c007e00();
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        bVar23 = false;
        in_stack_0000009c = 0xc00ed99;
        goto code_r0x0c006194;
      }
    }
    in_stack_00000000 = (float)uRam0c00eebc;
    in_stack_00000004 = (float)((ulonglong)uVar5 >> 0x20);
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      uVar22 = unaff_r4[0x266];
      if (uVar22 == 0 && unaff_r4[0x267] == 0) {
        uVar22 = unaff_r4[0x260];
        if (uVar22 == 0 && unaff_r4[0x261] == 0) goto code_r0x0c00ee6a;
        fVar24 = (float)(unaff_r4[0x261] + (uint)CARRY4(uVar22,uRam0c00eec8) + 0x22e);
        bVar23 = (uint)fVar24 < (uint)unaff_r5 ||
                 (uint)((int)unaff_r5 - (int)fVar24) <
                 (uint)(uVar22 + uRam0c00eec8 <= (uint)unaff_r11);
      }
      else {
        uVar15 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar22);
        bVar23 = uVar15 < uVar12 || uVar12 - uVar15 < (uint)(uVar22 + 0x28 <= uVar13);
      }
      if (bVar23) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          in_stack_00000000 = unaff_r11;
          in_stack_00000004 = unaff_r5;
          func_0x0c010400(unaff_r4[5],9);
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        uVar30 = uVar5;
        func_0x0c029398(*(undefined4 *)(unaff_r4[0x390] + 0x60),
                        *(undefined4 *)(unaff_r4[0x390] + 100),1000,0);
        uVar26 = uVar30;
        in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
        in_stack_00000000 = (float)uVar26;
        uVar30 = uVar26;
        uVar7 = func_0x0c029398();
        uVar26 = uVar30;
        in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
        in_stack_00000000 = (float)uVar26;
        in_stack_00000000 = (float)uRam0c00eebc;
        in_stack_00000004 = (float)uVar7;
        func_0x0c029618(2,uRam0c00eebc,uRam0c00eecc,(int)*(char *)(iRam0c00eec0 + 2));
        iVar8 = unaff_r4[0x390];
        *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(iVar8 + 0x60);
        *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar8 + 100);
        uVar30 = func_0x0c029398();
        *(undefined8 *)(unaff_r4[0x390] + 0x48) = uVar30;
        *(undefined1 *)(unaff_r4[0x390] + 0x26) = 0;
        *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
        *(undefined2 *)(unaff_r4 + 4) = 0;
        unaff_r4[0x38e] = 0;
        unaff_r4[0x38f] = 0;
        return;
      }
    }
code_r0x0c00ee6a:
    if ((*(char *)((int)unaff_r4 + 0x11) == '\0') && (*(char *)((int)unaff_r4 + 0x97e) == '\x02')) {
      uVar22 = unaff_r4[0x266];
      if ((uVar22 != 0 || unaff_r4[0x267] != 0) &&
         (uVar15 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar22),
         uVar12 <= uVar15 && (uint)(uVar22 + 0x28 <= uVar13) <= uVar12 - uVar15)) {
        *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
        func_0x0c029618(2,in_stack_00000000,uRam0c00eed0,(int)*(char *)(iRam0c00eec0 + 2));
      }
    }
    return;
  }
  if (*(char *)(unaff_r4 + 4) == '\0') {
    uVar22 = unaff_r4[0x266];
    iVar8 = unaff_r4[0x267];
    if (uVar22 != 0 || iVar8 != 0) {
      uVar26 = func_0x0c005a90();
      uVar15 = (uint)((ulonglong)uVar26 >> 0x20);
      uVar14 = iVar8 + (uint)(0xffffffc3 < uVar22);
      if (uVar15 < uVar14 || uVar14 - uVar15 < (uint)((uint)uVar26 <= uVar22 + 0x3c)) {
        if ((*(char *)(unaff_r4 + 3) == '\0') &&
           (uVar14 <= uVar12 && (uint)(uVar13 <= uVar22 + 0x3c) <= uVar14 - uVar12)) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            cVar2 = *(char *)(iRam0c00ec8c + 2);
            in_stack_00000000 = fRam0c00ec88;
            uVar7 = uRam0c00ec90;
            uVar22 = uVar13;
            goto code_r0x0c00e7c6;
          }
        }
        else if ((uVar12 - iVar8 != (uint)(uVar13 < uVar22) ||
                  (uVar12 - iVar8) - (uint)(uVar13 < uVar22) < (uint)(0x6f < uVar13 - uVar22)) &&
                ((unaff_r4[0x264] == 0 && unaff_r4[0x265] == 0 &&
                 (*(undefined1 *)(unaff_r4 + 4) = 1, unaff_r4[10] != 0)))) {
          in_stack_00000004 = (float)(uVar13 * 0x3c);
          in_stack_00000000 = fRam0c00ec88;
          func_0x0c029618(2,fRam0c00ec88,uRam0c00ec94,(int)*(char *)(iRam0c00ec8c + 2));
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        if (unaff_r4[10] != 0) {
          cVar2 = *(char *)(iRam0c00e9c0 + 2);
          in_stack_00000000 = fRam0c00e9bc;
          uVar7 = uRam0c00e9c4;
          uVar22 = (uint)uVar26;
code_r0x0c00e7c6:
          in_stack_00000004 = (float)(uVar22 * 0x3c);
          func_0x0c029618(2,in_stack_00000000,uVar7,(int)cVar2);
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
    }
  }
  if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
    return;
  }
  iVar8 = (int)*(char *)(iRam0c00e9c0 + 2);
  uVar22 = func_0x0c029398();
  fVar24 = fRam0c00e9bc;
  in_stack_00000000 = fRam0c00e9bc;
  in_stack_00000004 = (float)uVar22;
  func_0x0c029618(2,fRam0c00e9bc,uRam0c00e9c8,iVar8);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x390] != 0) {
    *(undefined1 *)(unaff_r4[0x390] + 0x26) = 1;
    iVar21 = unaff_r4[0x390];
    if (*(int *)(iVar21 + 0x40) == 0 && *(int *)(iVar21 + 0x44) == 0) {
      if ((*(int *)(iVar21 + 0x48) == 0 && *(int *)(iVar21 + 0x4c) == 0) ||
         (*(ushort *)(iVar21 + 0x77a) < 2)) goto code_r0x0c00e884;
      iVar6 = func_0x0c029398(*(int *)(iVar21 + 0x48),*(int *)(iVar21 + 0x4c),1000,0);
      uVar22 = (uVar22 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar21 + 0x48) = 0;
      *(undefined4 *)(iVar21 + 0x4c) = 0;
      *(char *)(unaff_r4[0x390] + 0x2a) = *(char *)(unaff_r4[0x390] + 0x2a) + (char)uVar22;
    }
    else {
      iVar6 = func_0x0c029398(*(int *)(iVar21 + 0x40),*(int *)(iVar21 + 0x44),1000,0);
      uVar22 = (uVar22 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar21 + 0x40) = 0;
      *(undefined4 *)(iVar21 + 0x44) = 0;
      *(char *)(unaff_r4[0x390] + 0x29) = *(char *)(unaff_r4[0x390] + 0x29) + (char)uVar22;
    }
    if (uVar22 != 0) {
      in_stack_00000004 = (float)(uint)*(byte *)(unaff_r4[0x390] + 0x27);
      in_stack_00000000 = fVar24;
      func_0x0c029618(2,fRam0c00e9bc,uRam0c00e9cc,iVar8);
    }
  }
code_r0x0c00e884:
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x03') {
    if (*(char *)(unaff_r4 + 4) == '\0') {
      lVar28 = func_0x0c029398(unaff_r4[0x262],unaff_r4[0x263],uRam0c00e9a8,uRam0c00e9ac);
      lVar4 = (lVar28 - *(longlong *)(unaff_r4 + 0x266)) + -0x3d;
      uVar12 = (uint)((ulonglong)lVar4 >> 0x20);
      if (uVar12 != 0 || uVar12 < (0x31 < (uint)lVar4)) goto code_r0x0c00ec36;
      *(undefined1 *)(unaff_r4 + 4) = 1;
      if (unaff_r4[10] != 0) {
        in_stack_00000004 = (float)((int)lVar28 * 0x3c);
        in_stack_00000000 = fVar24;
        func_0x0c029618(2,fRam0c00e9bc,uRam0c00e9d0,iVar8);
        func_0x0c007e00();
        *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
      }
    }
    else {
code_r0x0c00ec36:
      *(undefined1 *)(unaff_r4 + 4) = 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
  }
  else {
    if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 4) == '\0') {
      uVar22 = unaff_r4[0x266];
      if ((uVar22 != 0 || unaff_r4[0x267] != 0) &&
         (uVar12 = uVar12 - unaff_r4[0x267],
         uVar12 == uVar13 < uVar22 && (uint)(0x6f < uVar13 - uVar22) <= uVar12 - (uVar13 < uVar22)))
      {
        in_stack_00000000 = fVar24;
        func_0x0c029618(2,fRam0c00ec88,uRam0c00ec98,iVar8);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
  bVar23 = false;
  register0x00000054 = (BADSPACEBASE *)&stack0x000000a0;
  puVar20 = in_stack_0000007c;
  unaff_r5 = in_stack_00000080;
  unaff_r11 = in_stack_00000098;
  uVar27 = CONCAT44(in_stack_00000084,in_stack_0000008c);
  uVar26 = CONCAT44(in_stack_00000090,in_stack_00000094);
code_r0x0c006194:
  *(undefined4 *)((int)register0x00000054 + -4) = in_stack_0000009c;
  *(float *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = (int)uVar26;
  *(int *)((int)register0x00000054 + -0x10) = (int)((ulonglong)uVar26 >> 0x20);
  *(int *)((int)register0x00000054 + -0x14) = (int)uVar27;
  *(undefined4 **)((int)register0x00000054 + -0x18) = in_stack_00000088;
  *(int *)((int)register0x00000054 + -0x1c) = (int)(uVar27 >> 0x20);
  *(float *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x24) = puVar20;
  if (bVar23) {
    *(int *)((int)register0x00000054 + -0x2c) = (int)unaff_r4 + 0x27a;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
    uVar7 = unaff_r4[0x2d];
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
    uVar30 = uVar5;
    func_0x0c010400(unaff_r4[5],0);
    uVar26 = uVar30;
    in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
    in_stack_00000000 = (float)uVar26;
    if (*(byte *)((int)unaff_r4 + 0x32b) != 0) {
      uVar7 = unaff_r4[200];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x32b);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
      uVar7 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
      uVar30 = uVar26;
      func_0x0c010400(unaff_r4[5],10,0);
      uVar26 = uVar30;
      in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
      in_stack_00000000 = (float)uVar26;
    }
    if (*(byte *)((int)unaff_r4 + 0x3b7) != 0) {
      uVar7 = unaff_r4[0xeb];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x3b7);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
      uVar7 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
      uVar30 = uVar26;
      func_0x0c010400(unaff_r4[5],0xb,0);
      uVar26 = uVar30;
      in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
      in_stack_00000000 = (float)uVar26;
    }
    unaff_r4[0x18] = unaff_r4[0x2c];
    unaff_r4[0x19] = unaff_r4[0x2d];
  }
  else {
    puVar20 = unaff_r4 + 0xc6;
    pbVar10 = (byte *)(unaff_r4 + 0xca);
    puVar19 = unaff_r4 + 0x2e;
    iVar8 = iRam0c006324 - (int)unaff_r4;
    puVar16 = unaff_r4 + 0x24;
    do {
      puVar1 = puVar16 + 2;
      uVar12 = puVar16[3];
      if ((uint)unaff_r4[0x19] <= uVar12 &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - uVar12) {
        *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
        *(uint *)((int)register0x00000054 + -0x34) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
        *(undefined4 **)((int)register0x00000054 + -0x2c) = puVar19;
        uVar30 = uVar5;
        func_0x0c010400(unaff_r4[5],0);
        uVar26 = uVar30;
        in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
        in_stack_00000000 = (float)uVar26;
        if (!bVar23) {
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda1);
          uVar12 = puVar16[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar12;
          uVar30 = uVar26;
          func_0x0c010400(unaff_r4[5],0xc,1);
          uVar26 = uVar30;
          in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
          in_stack_00000000 = (float)uVar26;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda2);
          uVar12 = puVar16[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar12;
          uVar30 = uVar26;
          func_0x0c010400(unaff_r4[5],0xd,1);
          uVar26 = uVar30;
          in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
          in_stack_00000000 = (float)uVar26;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda3);
          uVar12 = puVar16[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar12;
          uVar30 = uVar26;
          func_0x0c010400(unaff_r4[5],0x12,1);
          uVar26 = uVar30;
          in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
          in_stack_00000000 = (float)uVar26;
        }
        if (*pbVar10 != 0) {
          uVar7 = *puVar20;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*pbVar10;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
          uVar12 = puVar16[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar12;
          uVar30 = uVar26;
          func_0x0c010400(unaff_r4[5],10,0);
          uVar26 = uVar30;
          in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
          in_stack_00000000 = (float)uVar26;
        }
        if (pbVar10[0x8c] != 0) {
          uVar7 = puVar20[0x23];
          *(uint *)((int)register0x00000054 + -0x30) = (uint)pbVar10[0x8c];
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
          uVar12 = puVar16[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar12;
          uVar30 = uVar26;
          func_0x0c010400(unaff_r4[5],0xb,0);
          uVar26 = uVar30;
          in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
          in_stack_00000000 = (float)uVar26;
        }
        uVar12 = *puVar1;
        uVar13 = puVar16[3];
        unaff_r4[0x18] = uVar12;
        unaff_r4[0x19] = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        uVar3 = *(ushort *)(iVar8 + (int)pbVar10 * 2);
        *(uint *)((int)register0x00000054 + -0x38) = uVar12;
        *(uint *)((int)register0x00000054 + -0x34) = uVar13;
        *(uint *)((int)register0x00000054 + -0x30) = (uint)(400 < uVar3);
        uVar30 = uVar26;
        func_0x0c010400(unaff_r4[5],9);
        uVar5 = uVar30;
        in_stack_00000004 = (float)((ulonglong)uVar30 >> 0x20);
        in_stack_00000000 = (float)uVar5;
        bVar23 = true;
      }
      puVar20 = puVar20 + 1;
      pbVar10 = pbVar10 + 1;
      puVar19 = (undefined4 *)((int)puVar19 + 0x96);
      puVar16 = puVar1;
    } while (puVar1 != unaff_r4 + 0x2a);
  }
  return;
}

