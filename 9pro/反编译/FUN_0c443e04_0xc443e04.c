//  @ 0xc443e04  (thumb)

undefined4 FUN_0c443e04(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char *pcVar8;
  byte *pbVar9;
  byte bVar10;
  char cVar11;
  undefined4 extraout_r1;
  undefined4 uVar12;
  uint uVar13;
  byte *pbVar14;
  char cVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  undefined1 uVar19;
  char cVar20;
  ushort uVar21;
  ushort uVar22;
  undefined2 in_r3;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined1 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  byte bVar26;
  ushort uVar27;
  int iVar28;
  float *pfVar29;
  int iVar30;
  byte *pbVar31;
  int iVar32;
  int unaff_r11;
  char cVar33;
  byte bVar35;
  bool bVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float unaff_s16;
  float fVar42;
  undefined8 uVar43;
  byte bStack00000028;
  byte bStack00000048;
  undefined3 uStack00000049;
  ushort in_stack_0000004c;
  undefined4 in_stack_00000090;
  char cVar34;
  byte bVar36;
  
  *(undefined2 *)(unaff_r4 + 8) = in_r3;
  if (0.05 < unaff_s16) {
    uVar19 = 0;
LAB_0c443c16:
    unaff_r4[2] = uVar19;
  }
  else {
    cVar20 = unaff_r4[2];
    unaff_r4[2] = cVar20 + '\x01';
    if ((char)(cVar20 + '\x01') != '\0') {
      *(int *)(unaff_r4 + 0x10) = unaff_r6;
      *(int *)(unaff_r4 + 0x14) = unaff_r11;
      *(undefined2 *)(unaff_r5 + 4) = 0;
      if (0x19 < (byte)unaff_r4[2]) {
        uVar19 = 0x19;
        goto LAB_0c443c16;
      }
    }
  }
  if (0.056 < unaff_s16) {
    unaff_r4[3] = 0;
  }
  else {
    if (unaff_r4[3] != -1) {
      unaff_r4[3] = unaff_r4[3] + '\x01';
    }
    unaff_r4[0x20] = 0;
    *(undefined4 *)(unaff_r4 + 0x58) = 3000000;
    uVar21 = (ushort)*(byte *)((int)unaff_r5 + 0x19);
    *(undefined2 *)(unaff_r5 + 4) = 0;
    if (*(byte *)((int)unaff_r5 + 0x19) == 0) {
LAB_0c443c84:
      uVar21 = (ushort)(byte)unaff_r4[3];
      if (1 < (byte)unaff_r4[3]) {
        if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
          cVar20 = (char)unaff_r5[5];
          bVar37 = cVar20 == '\x02';
          if (bVar37) {
            cVar20 = '\0';
          }
          if (bVar37) {
            *(char *)(unaff_r5 + 5) = cVar20;
          }
        }
        *(int *)(unaff_r4 + 0x38) = unaff_r6;
        *(int *)(unaff_r4 + 0x3c) = unaff_r11;
        *(int *)(unaff_r4 + 0x40) = unaff_r6;
        *(int *)(unaff_r4 + 0x44) = unaff_r11;
        *(undefined1 *)(unaff_r5 + 0x12) = 0;
        uVar21 = 1;
        unaff_r4[4] = 1;
      }
    }
    else if (unaff_r4[3] != '\0') {
      func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x248),*(undefined4 *)(unaff_r4 + 0x24c),1000,0);
      func_0x0c18b3e0(2,0x2c76456c,0x2c77051c,0x49);
      goto LAB_0c443c84;
    }
    iVar23 = (uint)(unaff_s16 < 0.08) << 0x1f;
    if (iVar23 < 0) {
      uVar21 = 0;
    }
    if (iVar23 < 0) {
      *(ushort *)((int)unaff_r5 + 0x12) = uVar21;
    }
    if ((*(uint *)(unaff_r4 + 0x1c) == 0 &&
         (uint)(5999 < *(uint *)(unaff_r4 + 0x18)) <= *(uint *)(unaff_r4 + 0x1c)) ||
       (*(ushort *)(*unaff_r5 + 4) < 0x2ee)) {
LAB_0c443e0a:
      if ((byte)unaff_r4[3] < 5) goto LAB_0c443d1a;
    }
    else if ((byte)unaff_r4[3] < 0xb) {
      if ((*(char *)((int)unaff_r5 + 0x19) == '\x01') && (9 < *(uint *)(*unaff_r5 + 0xc))) {
        func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x248),*(undefined4 *)(unaff_r4 + 0x24c),1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c77054b,0x45);
        goto LAB_0c443d1a;
      }
      goto LAB_0c443e0a;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
      func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x248),*(undefined4 *)(unaff_r4 + 0x24c),1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c77056f,0x45);
      FUN_0c443474();
      func_0x0c40ab24(unaff_r5[2]);
    }
    *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    func_0x0c40f7d8();
  }
LAB_0c443d1a:
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x210),
                  unaff_s16 != 0.1 && unaff_s16 < 0.1 == NAN(unaff_s16));
  iVar23 = (uint)(unaff_s16 < 0.08) << 0x1f;
  uVar12 = extraout_r1;
  if (iVar23 < 0) {
    uVar12 = 1;
  }
  if (-1 < iVar23) {
    uVar12 = 0;
  }
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x214),uVar12);
  iVar23 = *(int *)(unaff_r4 + 0x210);
  uVar21 = *(ushort *)(iVar23 + 2);
  iVar28 = *(int *)(unaff_r4 + 0x214);
  if (uVar21 < 4) {
    iVar23 = 0;
  }
  uVar19 = (undefined1)iVar23;
  if (3 < uVar21) {
    uVar19 = 1;
  }
  *unaff_r4 = uVar19;
  uVar27 = *(ushort *)(iVar28 + 2);
  unaff_r4[1] = 7 < uVar27;
  if ((int)((uint)(unaff_s16 < 0.08) << 0x1f) < 0) {
    uVar22 = *(short *)(unaff_r4 + 6) + 1;
    if (uVar22 < 0xfffb) goto LAB_0c443d84;
    *(undefined2 *)(unaff_r4 + 6) = 0xfffa;
  }
  else {
    uVar22 = 0;
LAB_0c443d84:
    *(ushort *)(unaff_r4 + 6) = uVar22;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    if (3 < uVar21) {
      cVar20 = *(char *)(*unaff_r5 + 2);
      bVar10 = *(byte *)(*unaff_r5 + 3);
      if (cVar20 == '\0') {
        if (1 < bVar10) goto LAB_0c4440d0;
      }
      else if ((bVar10 != 0) || (cVar20 != '\x01')) {
LAB_0c4440d0:
        iVar23 = func_0x0c40a998();
        if ((iVar23 != 0) && ((char)unaff_r5[0x12] == '\0')) {
          *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(unaff_r4 + 0x248);
          *(undefined4 *)(unaff_r4 + 0x54) = *(undefined4 *)(unaff_r4 + 0x24c);
          func_0x0c40aaa0(iVar28);
          uVar16 = (uint)*(byte *)((int)unaff_r5 + 0x17);
          uVar24 = uVar16;
          if (1 < uVar16) {
            uVar24 = unaff_r5[2];
            *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
          }
          if (1 < uVar16) {
            *(undefined4 *)(uVar24 + 0x58) = 900000;
          }
          iVar23 = unaff_r5[2];
          uVar16 = *(uint *)(iVar23 + 0x40) + 900000;
          uVar24 = *(int *)(iVar23 + 0x44) + (uint)(0xfff2445f < *(uint *)(iVar23 + 0x40));
          uVar13 = *(uint *)(iVar23 + 0x24c);
          if (uVar24 < uVar13 || uVar13 - uVar24 < (uint)(uVar16 <= *(uint *)(iVar23 + 0x248))) {
            if ((((char)unaff_r5[5] != '\x02') || (299999 < *(uint *)(unaff_r4 + 0x58))) ||
               (*(char *)((int)unaff_r5 + 0x16) != '\0')) {
              if (((uVar24 == uVar13 && uVar16 == *(uint *)(iVar23 + 0x248)) ||
                  (*(short *)(*(int *)(unaff_r4 + 0x224) + 2) != 0)) || (unaff_r4[0x20c] != '\0'))
              goto LAB_0c444174;
              goto LAB_0c44421e;
            }
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          }
          else {
LAB_0c444174:
            if ((*(byte *)(*unaff_r5 + 3) < 2) || (*(char *)(*unaff_r5 + 2) == '\0')) {
LAB_0c44421e:
              if (((((((*(short *)(*(int *)(unaff_r4 + 0x228) + 2) != 0) ||
                      ((int)((uint)(*(float *)(unaff_r4 + 0x200) < 0.08) << 0x1f) < 0)) ||
                     ((char)unaff_r5[5] == '\x02')) ||
                    ((*(short *)((int)unaff_r5 + 0x12) != 0 ||
                     (*(char *)((int)unaff_r5 + 0x15) == '\x02')))) &&
                   (2 < *(byte *)(*unaff_r5 + 3))) &&
                  ((2 < *(byte *)(*unaff_r5 + 1) && ((char)unaff_r5[5] != '\x01')))) &&
                 (*(char *)(unaff_r5[1] + 0x638) != '\x01')) {
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x101;
                (*(code *)unaff_r5[0x14])(1);
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c7705e9,0x45);
                unaff_r5[0x10] = unaff_r6;
                unaff_r5[0x11] = unaff_r11;
                *(undefined2 *)(unaff_r5 + 5) = 0x101;
              }
            }
            else {
              if ((*(char *)((int)unaff_r5 + 0x15) != '\0') &&
                 (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c18b3e0(4,0x2c76456c,0x2c77058d,0x45);
                (*(code *)unaff_r5[0x14])(2);
                func_0x0c40f538(unaff_r5[1]);
              }
              func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x44),1000
                              ,0);
              func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x248),*(undefined4 *)(unaff_r4 + 0x24c),
                              1000,0);
              func_0x0c18b3e0(4,0x2c76456c,0x2c7705a6,0x45);
              func_0x0c40aaa0(*(undefined4 *)(unaff_r4 + 0x228));
              func_0x0c40aaa0(*(undefined4 *)(unaff_r4 + 0x224));
              *(undefined2 *)(unaff_r5 + 4) = 0;
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              *(undefined2 *)(unaff_r5 + 5) = 0;
              unaff_r4[0x20c] = 0;
            }
          }
        }
      }
    }
  }
  else if ((7 < uVar27) &&
          ((iVar23 = func_0x0c40a998(), iVar23 != 0 ||
           ((299 < *(ushort *)(unaff_r4 + 6) && (0x18 < *(ushort *)(*unaff_r5 + 4))))))) {
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x248),*(undefined4 *)(unaff_r4 + 0x24c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c770617,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    FUN_0c443474();
    func_0x0c40ab24(unaff_r5[2]);
    func_0x0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
    func_0x0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
    func_0x0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
    if ((char)unaff_r5[5] != '\0') {
      if ((char)unaff_r5[5] == '\x02') {
        func_0x0c18b3e0(4,0x2c76456c,0x2c77063e,0x45);
      }
      if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        (*(code *)unaff_r5[0x14])(2);
        func_0x0c18b3e0(4,0x2c76456c,0x2c77065a,0x45);
      }
      *(undefined1 *)(unaff_r5 + 5) = 0;
      func_0x0c40f538(unaff_r5[1]);
    }
  }
  *(undefined4 *)(unaff_r4 + 0x200) = *(undefined4 *)(unaff_r4 + 0x204);
  *(undefined4 *)(unaff_r4 + 0x204) = *(undefined4 *)(unaff_r4 + 0x208);
  iVar23 = func_0x0c40a998();
  if (iVar23 == 0) {
    uVar24 = *(uint *)(unaff_r5[2] + 0x10);
    iVar23 = *(int *)(unaff_r5[2] + 0x14);
    if ((uVar24 != 0 || iVar23 != 0) &&
       (uVar16 = iVar23 + (uint)(0xfff2445f < uVar24),
       *(uint *)(unaff_r4 + 0x24c) < uVar16 ||
       uVar16 - *(uint *)(unaff_r4 + 0x24c) < (uint)(*(uint *)(unaff_r4 + 0x248) <= uVar24 + 900000)
       )) goto LAB_0c443eda;
  }
  else {
LAB_0c443eda:
    if ((299 < *(ushort *)(*unaff_r5 + 4)) &&
       (((*(char *)((int)unaff_r5 + 0x19) == '\x01' && ((char)unaff_r5[5] == '\0')) &&
        (*(char *)(unaff_r5[1] + 0x638) != '\x01')))) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x101;
      (*(code *)unaff_r5[0x14])(1);
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c770671,0x45);
      unaff_r5[0x10] = unaff_r6;
      unaff_r5[0x11] = unaff_r11;
      *(undefined1 *)(unaff_r5 + 5) = 1;
    }
  }
  if (((0x28 < *(ushort *)(unaff_r4 + 8)) && (9 < *(ushort *)(*unaff_r5 + 4))) &&
     ((*(char *)((int)unaff_r5 + 0x19) == '\x01' &&
      (((char)unaff_r5[5] != '\x01' && (*(char *)(unaff_r5[1] + 0x638) != '\x01')))))) {
    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x101;
    (*(code *)unaff_r5[0x14])(1);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c76456c,0x2c77069c,0x45);
    *(undefined2 *)(unaff_r4 + 8) = 0;
    unaff_r5[0x10] = unaff_r6;
    unaff_r5[0x11] = unaff_r11;
    *(undefined1 *)(unaff_r5 + 5) = 1;
  }
  if ((uint)(byte)unaff_r4[0x24] !=
      (uint)*(ushort *)(unaff_r4 + 0x238) *
      ((uint)(byte)unaff_r4[0x24] / (uint)*(ushort *)(unaff_r4 + 0x238))) {
    return 0;
  }
  if ((*(char *)((int)unaff_r5 + 0x1b) != '\0') && (*(char *)((int)unaff_r5 + 0x19) == '\x02')) {
    iVar23 = unaff_r5[1];
    cVar20 = *(char *)(iVar23 + 0xf);
    if (cVar20 == '\0') {
      if (((*(char *)(iVar23 + 0x10) == '\x01') && (4 < *(ushort *)(*(int *)(iVar23 + 0x60c) + 2)))
         && (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        uVar12 = 0x2c7706ca;
LAB_0c443fde:
        func_0x0c18b3e0(4,0x2c76456c,uVar12,0x45);
        *(char *)((int)unaff_r5 + 0x19) = cVar20;
      }
    }
    else if ((cVar20 == '\x01') && (*(char *)(iVar23 + 0x10) == '\0')) {
      uVar12 = 0x2c7706e8;
      goto LAB_0c443fde;
    }
  }
  cVar20 = *(char *)(*unaff_r5 + 3);
  if (((cVar20 != '\0') || (1 < *(byte *)(*unaff_r5 + 2))) &&
     ((*(char *)((int)unaff_r5 + 0x1b) == '\0' || (cVar20 != '\x01')))) {
    func_0x0c40aaca();
    goto LAB_0c4448ca;
  }
  if ((*(char *)((int)unaff_r5 + 0x19) == '\0') || ((byte)unaff_r4[0x24] < 0x14)) goto LAB_0c4448ca;
  fVar42 = 0.0;
  pfVar29 = (float *)(unaff_r4 + 0xfc);
  func_0x0c45d008(*(undefined4 *)(unaff_r4 + 0x260),unaff_r4 + 0x5c,unaff_r4[0x24],pfVar29);
  uVar24 = 0;
  uVar16 = (uint)(byte)unaff_r4[0x22];
  do {
    uVar13 = (uint)(byte)unaff_r4[0x23];
    if (((uVar24 & 0xff) < uVar16) || (uVar13 <= (uVar24 & 0xff))) {
      *pfVar29 = 0.0;
    }
    else {
      fVar40 = *pfVar29;
      bVar37 = fVar40 < fVar42 == (NAN(fVar40) || NAN(fVar42));
      fVar42 = (float)((uint)(fVar40 != fVar42 && bVar37) * (int)fVar40 +
                      (uint)(fVar40 == fVar42 || !bVar37) * (int)fVar42);
    }
    uVar24 = uVar24 + 1;
    pfVar29 = pfVar29 + 1;
  } while (uVar24 != 0x41);
  if (0x40 < uVar13) {
    uVar13 = 0x41;
  }
  pfVar29 = (float *)(unaff_r4 + (uVar16 + 0x3f) * 4);
  for (; uVar16 < uVar13; uVar16 = uVar16 + 1 & 0xff) {
    fVar40 = *pfVar29;
    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
      fVar40 = -fVar40;
    }
    *pfVar29 = fVar40 / fVar42;
    pfVar29 = pfVar29 + 1;
  }
  cVar20 = '\x03';
  _bStack00000048 = 0;
  iVar23 = 0;
  pfVar29 = (float *)(unaff_r4 + 0x104);
  do {
    fVar40 = pfVar29[1];
    iVar28 = iVar23;
    if ((((int)((uint)(*pfVar29 < fVar40) << 0x1f) < 0) &&
        (fVar40 < pfVar29[2] == (NAN(fVar40) || NAN(pfVar29[2])))) &&
       (fVar40 != 0.55 && fVar40 < 0.55 == NAN(fVar40))) {
      bVar10 = 0;
      pcVar8 = (char *)&stack0x00000048;
      do {
        iVar32 = (int)(char)bVar10;
        uVar24 = (uint)bVar10;
        if (iVar23 <= iVar32) {
          iVar32 = iVar23;
          if (iVar23 < 4) goto LAB_0c44443c;
          goto LAB_0c444452;
        }
        bVar10 = bVar10 + 1;
        fVar38 = *(float *)(unaff_r4 + *pcVar8 * 4 + 0xfc);
        pcVar8 = pcVar8 + 1;
      } while (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38)));
      uVar24 = 3 - uVar24 & 0xff;
      iVar25 = 3 - uVar24;
      iVar30 = 4 - uVar24;
      if (3 < iVar32) {
        iVar25 = 3;
        iVar30 = 4;
        uVar24 = 0;
      }
      func_0x0c434b28(&stack0x00000048 + iVar30,&stack0x00000048 + iVar25,uVar24);
LAB_0c44443c:
      if (iVar23 < 4) {
        iVar28 = iVar23 + 1;
      }
      *(char *)((int)&stack0x00000048 + iVar32) = cVar20;
      if (iVar23 < 4) {
        iVar28 = (int)(char)iVar28;
      }
    }
LAB_0c444452:
    cVar20 = cVar20 + '\x01';
    iVar23 = iVar28;
    pfVar29 = pfVar29 + 1;
  } while (cVar20 != '@');
  iVar23 = (int)*(short *)(unaff_r4 + 0x2c);
  uVar24 = (uint)*(ushort *)(unaff_r4 + 0x238);
  if (iVar23 == -1000) {
    iVar32 = 0;
  }
  else {
    cVar20 = '\x01';
    iVar32 = iVar23 - (short)(int)((float)(longlong)(int)(uVar24 * (int)(char)bStack00000048) * 60.0
                                  * 0.0078125);
    if (iVar32 < 0) {
      iVar32 = -iVar32;
    }
    iVar25 = (int)(short)iVar32;
    pcVar8 = (char *)&stack0x00000048;
    iVar32 = 0;
    while (iVar30 = (int)cVar20, iVar30 < iVar28) {
      pcVar8 = pcVar8 + 1;
      cVar20 = cVar20 + '\x01';
      iVar18 = iVar23 - (short)(int)((float)(longlong)(int)(uVar24 * (int)*pcVar8) * 60.0 *
                                    0.0078125);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      if (iVar18 < iVar25) {
        iVar25 = (int)(short)iVar18;
        iVar32 = iVar30;
      }
    }
  }
  bVar10 = *(byte *)((int)&stack0x00000048 + iVar32);
  if ((byte)unaff_r4[0x25] < 5) {
    uVar16 = (uint)(byte)(unaff_r4[0x25] + 1);
  }
  else {
    uVar16 = 1;
  }
  unaff_r4[0x25] = (char)uVar16;
  unaff_r4[uVar16 + 0x25] = (char)(int)((float)(longlong)(int)(uVar24 * bVar10) * 60.0 * 0.0078125);
  if (unaff_r4[0x2a] == '\0') goto LAB_0c4448ca;
  pbVar31 = unaff_r4 + 0x25;
  pbVar14 = &stack0x00000048;
  fVar40 = 0.0;
  _bStack00000048 = 0;
  in_stack_0000004c = in_stack_0000004c & 0xff00;
  pbVar9 = pbVar14;
  pbVar17 = pbVar31;
  do {
    pbVar17 = pbVar17 + 1;
    fVar40 = fVar40 + (float)*pbVar17;
    *pbVar9 = *pbVar17;
    pbVar9 = pbVar9 + 1;
  } while (unaff_r4 + 0x2a != pbVar17);
  fVar38 = (float)(longlong)(int)(_bStack00000048 & 0xff) - fVar40 / 5.0;
  iVar23 = 0;
  fVar38 = fVar38 * fVar38;
  do {
    pbVar14 = pbVar14 + 1;
    bVar10 = *pbVar14;
    iVar28 = (int)(char)iVar23;
    do {
      iVar32 = iVar28;
      if (*(byte *)((int)&stack0x00000048 + iVar28) <= bVar10) break;
      iVar32 = (int)(char)((char)iVar28 + -1);
      *(byte *)((int)&stack0x00000048 + iVar28 + 1) = *(byte *)((int)&stack0x00000048 + iVar28);
      iVar28 = iVar32;
    } while (iVar32 != -1);
    fVar41 = (float)bVar10 - fVar40 / 5.0;
    iVar23 = iVar23 + 1;
    fVar38 = fVar38 + fVar41 * fVar41;
    *(byte *)((int)&stack0x00000048 + (int)(char)((char)iVar32 + '\x01')) = bVar10;
  } while (iVar23 != 4);
  *(ushort *)(unaff_r4 + 0x2c) = (ushort)uStack00000049._1_1_;
  fVar40 = (float)func_0x0c487eb0(fVar38 / 5.0);
  bVar37 = false;
  bVar36 = 0;
  bVar35 = 0;
  cVar34 = '\0';
  cVar33 = '\0';
  bVar26 = 0;
  bVar10 = 0;
  cVar7 = '\0';
  cVar20 = '\0';
  cVar11 = '\0';
  _bStack00000048 = 0;
  in_stack_0000004c = 0;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  cVar15 = '\0';
  do {
    pbVar31 = pbVar31 + 1;
    bVar1 = *pbVar31;
    if (bVar1 < 0x33) {
      cVar15 = cVar15 + '\x01';
      bVar6 = true;
    }
    else if (bVar1 < 0x47) {
      cVar11 = cVar11 + '\x01';
      bVar5 = true;
    }
    else if (bVar1 < 0x5b) {
      cVar20 = cVar7 + '\x01';
      bVar4 = true;
      cVar7 = cVar20;
    }
    else if (bVar1 < 0x6f) {
      bVar10 = bVar26 + 1;
      bVar3 = true;
      bVar26 = bVar10;
    }
    else if (bVar1 < 0x83) {
      cVar33 = cVar34 + '\x01';
      bVar2 = true;
      cVar34 = cVar33;
    }
    else {
      bVar35 = bVar36 + 1;
      bVar37 = true;
      bVar36 = bVar35;
    }
  } while (pbVar31 != unaff_r4 + 0x2a);
  if (bVar37) {
    in_stack_0000004c = (ushort)bVar35 << 8;
  }
  if (bVar2) {
    in_stack_0000004c = CONCAT11(in_stack_0000004c._1_1_,cVar33);
  }
  if (bVar3) {
    _bStack00000048 = (uint)bVar10 << 0x18;
  }
  if (bVar4) {
    _bStack00000048 = (uint)CONCAT11(uStack00000049._2_1_,cVar20) << 0x10;
  }
  if (bVar5) {
    _bStack00000048 = (uint)CONCAT21(uStack00000049._1_2_,cVar11) << 8;
  }
  if (bVar6) {
    _bStack00000048 = CONCAT31(uStack00000049,cVar15);
  }
  cVar20 = '\x06';
  fVar38 = 0.0;
  pbVar14 = &stack0x00000048;
  do {
    if (*pbVar14 != 0) {
      fVar41 = (float)*pbVar14 / 5.0;
      uVar12 = func_0x0c486028(fVar41);
      uVar39 = func_0x0c48f1e8(uVar12);
      uVar43 = func_0x0c486028(-fVar41);
      uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar39,
                               (int)((ulonglong)uVar39 >> 0x20));
      uVar39 = func_0x0c48f1e8(0);
      uVar39 = func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar39,
                               (int)((ulonglong)uVar39 >> 0x20));
      pbVar31 = (byte *)uVar39;
      uVar43 = func_0x0c486028(fVar38);
      func_0x0c485d6c(pbVar31,(int)((ulonglong)uVar39 >> 0x20),(int)uVar43,
                      (int)((ulonglong)uVar43 >> 0x20));
      fVar38 = (float)func_0x0c4866c8();
    }
    cVar20 = cVar20 + -1;
    pbVar14 = pbVar14 + 1;
  } while (cVar20 != '\0');
  fVar40 = (float)func_0x0c3f0ad4(fVar40 * 0.1 + fVar38 * 0.9,*(undefined4 *)(unaff_r4 + 0x250));
  if (((int)((uint)(fVar40 < 0.28) << 0x1f) < 0) &&
     (fVar42 != 12000.0 && fVar42 < 12000.0 == NAN(fVar42))) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x218),uVar12);
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x21c));
  func_0x0c40a9fe(*(undefined4 *)(unaff_r4 + 0x220),fVar40 != 1.8 && fVar40 < 1.8 == NAN(fVar40));
  iVar23 = (uint)(fVar42 < 1300.0) << 0x1f;
  if (-1 < iVar23) {
    pbVar31 = (byte *)0x0;
  }
  if (iVar23 < 0) {
    pbVar31 = (byte *)(uint)*(ushort *)(unaff_r4 + 0x30);
  }
  if (iVar23 < 0) {
    pbVar31 = (byte *)((uint)(pbVar31 + 1) & 0xffff);
  }
  *(short *)(unaff_r4 + 0x30) = (short)pbVar31;
  if ((unaff_r4[0x20] == '\0') && (0x11 < *(ushort *)(*(int *)(unaff_r4 + 0x218) + 2))) {
    unaff_r4[0x20] = 1;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    bVar37 = 0x4a < *(ushort *)(*unaff_r5 + 4);
  }
  else {
    bVar37 = 0x95 < *(ushort *)(*unaff_r5 + 4);
  }
  fVar42 = 0.75;
  if (bVar37) {
    fVar42 = 0.6;
  }
  bStack00000028 = (0.0 < fVar42 * 15.0) * (char)(int)(fVar42 * 15.0);
  uVar21 = *(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2);
  bVar37 = bStack00000028 <= uVar21;
  if (bVar37) {
    uVar27 = *(ushort *)(unaff_r4 + 0x2e);
  }
  else {
    uVar27 = 0;
  }
  unaff_r4[0x21] = bVar37;
  if (bVar37) {
    uVar27 = uVar27 + 1;
  }
  *(ushort *)(unaff_r4 + 0x2e) = uVar27;
  if ((bStack00000028 <= uVar21) &&
     ((char)unaff_r5[5] == '\0' && *(char *)((int)unaff_r5 + 0x1b) == '\0')) {
    cVar20 = unaff_r4[0x20];
    iVar23 = *unaff_r5;
    if ((cVar20 == '\0') &&
       (((iVar28 = func_0x0c40a998(), iVar28 != 0 || (0x27 < uVar27)) ||
        (0x117 < *(short *)(iVar23 + 0x44))))) {
      func_0x0c486a24(*(undefined4 *)(iVar23 + 0x48),*(undefined4 *)(iVar23 + 0x4c),1000,0);
      func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c770706,0x45);
LAB_0c444818:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c44481e:
      FUN_0c443474();
    }
    else {
      bStack00000028 = (0.0 < fVar42 * 30.0) * (char)(int)(fVar42 * 30.0);
      if ((ushort)bStack00000028 <= *(ushort *)(*(int *)(unaff_r4 + 0x220) + 2)) {
        iVar28 = func_0x0c40a998();
        if (((iVar28 == 0) && (uVar27 < 0x5b)) &&
           (iVar28 = *unaff_r5, *(short *)(iVar28 + 0x44) < 0x118)) {
          uVar24 = *(uint *)(iVar28 + 0x48);
          if (((uVar24 == 0 && *(int *)(iVar28 + 0x4c) == 0) ||
              (uVar16 = *(int *)(iVar28 + 0x4c) + (uint)(0xfffb6c1f < uVar24),
              uVar16 <= *(uint *)(iVar28 + 0x7c) &&
              (uint)(*(uint *)(iVar28 + 0x78) <= uVar24 + 300000) <=
              uVar16 - *(uint *)(iVar28 + 0x7c))) || (cVar20 != '\0')) goto LAB_0c444a6e;
        }
        func_0x0c486a24(*(undefined4 *)(iVar23 + 0x48),*(undefined4 *)(iVar23 + 0x4c),1000,0);
        func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c770740,0x45);
        goto LAB_0c444818;
      }
LAB_0c444a6e:
      if ((*(char *)(iVar23 + 8) == '\0') && ((byte *)0x27 < pbVar31)) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c77077d,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c44481e;
      }
    }
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
      *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
      *(int *)(unaff_r4 + 0x58) = unaff_r6 - *(int *)(unaff_r4 + 0x50);
    }
  }
  cVar20 = *(char *)((int)unaff_r5 + 0x1b);
  cVar15 = *(char *)((int)unaff_r5 + 0x19);
  if (cVar20 == '\0') {
    if (((cVar15 == '\0') && ((char)unaff_r5[5] == '\0')) &&
       (*(char *)(unaff_r5[1] + 0x638) != '\x01')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x101;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      (*(code *)unaff_r5[0x14])(1);
      func_0x0c18b3e0(4,0x2c76456c,0x2c770854,0x45);
      unaff_r5[0x10] = unaff_r6;
      unaff_r5[0x11] = unaff_r11;
      *(undefined1 *)(unaff_r5 + 5) = 1;
    }
    *(undefined2 *)(unaff_r4 + 0x2c) = 0xfc18;
    goto LAB_0c4448ca;
  }
  if (cVar15 == '\x01') {
    iVar23 = unaff_r5[7];
    if (((unaff_r4[0x20] != '\0') || (iVar28 = func_0x0c40a998(), iVar28 == 0)) ||
       (*(char *)(unaff_r5[1] + 0xf) != '\0')) {
      if (((char)iVar23 == '\x01') && (0xe < *(ushort *)(*(int *)(unaff_r4 + 0x220) + 2))) {
        *(undefined1 *)(unaff_r5 + 7) = 0;
        func_0x0c18b3e0(4,0x2c76456c,0x2c77083a,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      }
      goto LAB_0c4448ca;
    }
    if (((char)iVar23 != '\0') ||
       (fVar42 = (float)((uint)(cVar20 == '\x01') * 0x3ee66666 +
                        (uint)(cVar20 != '\x01') * 0x3f0ccccd) * 15.0,
       bStack00000028 = (0.0 < fVar42) * (char)(int)fVar42,
       *(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2) < (ushort)bStack00000028)) goto LAB_0c4448ca;
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c76456c,0x2c7707a9,0x45);
    uVar19 = 2;
  }
  else {
    if (cVar15 != '\x02') goto LAB_0c4448ca;
    fVar42 = (float)((uint)(cVar20 == '\x01') * 0x3f000000 + (uint)(cVar20 != '\x01') * 0x3f19999a);
    bStack00000028 = (0.0 < fVar42 * 15.0) * (char)(int)(fVar42 * 15.0);
    if (((*(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2) < (ushort)bStack00000028) ||
        (*(char *)(unaff_r5[1] + 0x10) != '\x01')) || (*(ushort *)(unaff_r5[1] + 0x5c2) < 3)) {
      bStack00000028 = (0.0 < fVar42 * 30.0) * (char)(int)(fVar42 * 30.0);
      if (((*(ushort *)(*(int *)(unaff_r4 + 0x220) + 2) < (ushort)bStack00000028) ||
          (*(char *)(unaff_r5[1] + 0x10) != '\x01')) || (*(ushort *)(unaff_r5[1] + 0x5c2) < 3)) {
        if ((unaff_r4[0x20] == '\x01') ||
           (fVar42 = (fVar42 - 0.1) * 25.0, bStack00000028 = (0.0 < fVar42) * (char)(int)fVar42,
           (ushort)bStack00000028 <= *(ushort *)(*(int *)(unaff_r4 + 0x218) + 2))) {
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c77081a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined1 *)(unaff_r5 + 7) = 1;
        }
        goto LAB_0c4448ca;
      }
      func_0x0c486a24();
      uVar12 = 0x2c7707fa;
    }
    else {
      func_0x0c486a24();
      uVar12 = 0x2c7707da;
    }
    func_0x0c18b3e0(4,0x2c76456c,uVar12,0x45);
    uVar19 = 0;
  }
  *(undefined1 *)((int)unaff_r5 + 0x19) = uVar19;
LAB_0c4448ca:
  if (0x27 < (byte)unaff_r4[0x24]) {
    uVar24 = (uint)(byte)unaff_r4[0x24] - (uint)*(ushort *)(unaff_r4 + 0x238);
    unaff_r4[0x24] = (char)uVar24;
    func_0x0c474dc0(unaff_r4 + 0x5c,unaff_r4 + 0x5c + (uint)*(ushort *)(unaff_r4 + 0x238) * 4,
                    (uVar24 & 0xff) << 2);
  }
  return 0;
}


