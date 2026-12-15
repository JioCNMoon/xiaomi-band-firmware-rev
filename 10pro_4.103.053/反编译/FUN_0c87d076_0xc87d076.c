// FUN_0c87d076 @ 0xc87d076  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c87de9c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c87d076(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  int iVar19;
  int *unaff_r7;
  int iVar20;
  int iVar21;
  undefined1 uVar22;
  undefined4 uVar23;
  undefined8 in_d0;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  iVar7 = func_0x0c5971f8();
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1e)) goto LAB_0c87d088;
  *(byte *)(iVar7 + 0x3e) = *(byte *)(iVar7 + 0x3e) & 0xfd;
  if (*(int *)(iVar7 + 0x34) == 0) {
    return;
  }
  iVar8 = func_0x0c596100(iVar7,0,0x5a);
  unaff_r7[0x34] = iVar8;
  iVar10 = *(int *)(iVar8 + 0xc);
  iVar9 = func_0x0c596100(iVar7,0,0x5b);
  unaff_r7[0x34] = iVar9;
  if (*(char *)(iVar7 + 0x3f) == '\x01') {
    iVar19 = iVar10 / 2;
  }
  else {
    iVar19 = iVar10;
    if (*(char *)(iVar7 + 0x3f) != '\x02') {
      iVar19 = 0;
    }
  }
  sVar5 = *(short *)(iVar7 + 0x38) - (short)iVar19;
  *(short *)(iVar7 + 0x42) = (short)iVar10 + sVar5;
  *(short *)(iVar7 + 0x40) = sVar5;
  if (sVar5 < 1) {
    uVar13 = 0;
    *(undefined4 *)(iVar7 + 0x60) = 0;
    FUN_0c87cc80(iVar7);
    uVar24 = FUN_0ca9d35c((int)in_d0);
    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
    sVar5 = *(short *)(iVar7 + 0x3c);
    if (sVar5 < 0) {
      sVar5 = -sVar5;
    }
    unaff_r7[0x34] = 0;
    unaff_r7[0x35] = 0;
    func_0x0c596f78(unaff_r7 + 0x34,0x2ccc1730,iVar8,iVar9);
  }
  else {
    uVar24 = FUN_0ca9d338();
    uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar25 = FUN_0ca9d338((int)(short)iVar9);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
    uVar25 = norflash_calib_magic_word_valid_4
                       ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar14);
    uVar23 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar13 = (undefined4)uVar25;
    iVar10 = FUN_0ca9d92c(uVar13,uVar23,0,0x3ff00000);
    if (iVar10 == 0) {
      iVar10 = FUN_0ca9d8f0(uVar13,uVar23,0,0xbff00000);
      if (iVar10 != 0) {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 0;
    }
    uVar25 = FUN_0caa06e0(uVar13);
    uVar26 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40668000);
    norflash_calib_magic_word_valid_4
              ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d11,0x400921fb);
    uVar13 = FUN_0ca9d9fc();
    *(undefined4 *)(iVar7 + 0x60) = uVar13;
    FUN_0c87cc80(iVar7);
    uVar25 = FUN_0ca9d35c((int)uVar25);
    *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
    sVar5 = *(short *)(iVar7 + 0x3c);
    unaff_r7[0x34] = 0;
    unaff_r7[0x35] = 0;
    if (sVar5 < 0) {
      sVar5 = -sVar5;
    }
    func_0x0c596f78(unaff_r7 + 0x34,0x2ccc1730,iVar8,iVar9);
    uVar25 = FUN_0ca9d338((int)(short)unaff_r7[0x34]);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
    uVar24 = norflash_calib_magic_word_valid_4
                       ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar14);
    uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar13 = (undefined4)uVar24;
    iVar8 = FUN_0ca9d92c(uVar13,uVar14,0,0x3ff00000);
    if (iVar8 == 0) {
      iVar8 = FUN_0ca9d8f0(uVar13,uVar14,0,0xbff00000);
      if (iVar8 != 0) {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 0;
    }
    in_d0 = FUN_0caa06e0(uVar13);
    uVar24 = FUN_0ca9d0a0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
    uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
    norflash_calib_magic_word_valid_4
              ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d11,0x400921fb);
    uVar13 = FUN_0ca9d9fc();
  }
  iVar8 = (int)sVar5;
  *(undefined4 *)(iVar7 + 0x5c) = uVar13;
  uVar11 = (*pcRam2cd86ae0)(*(undefined4 *)(iVar7 + 0x34));
  if (uVar11 < 4) {
    uVar11 = 0;
  }
  else {
    uVar24 = FUN_0ca9d338(iVar8);
    uVar11 = FUN_0ca9d8f0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),unaff_r7[0x20],unaff_r7[0x21]
                         );
    if (uVar11 != 0) {
      uVar11 = 1;
    }
  }
  uVar11 = *(byte *)(iVar7 + 0x3e) & 0xfffffffb | (uVar11 & 1) << 2;
  *(char *)(iVar7 + 0x3e) = (char)uVar11;
  if ((int)(uVar11 << 0x1d) < 0) {
    uVar24 = FUN_0ca9d338(iVar8);
    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
  }
  else {
    sVar5 = FUN_0ca9d96c(unaff_r7[0x20],unaff_r7[0x21]);
  }
  uVar11 = func_0x0c596100(iVar7,0,0x5e);
  unaff_r7[0x2e] = uVar11;
  uVar11 = uVar11 & 0xff;
  uVar24 = FUN_0ca9d338((int)*(short *)(iVar7 + 0x3a));
  uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar13 = (undefined4)uVar24;
  uVar23 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*(short *)(iVar7 + 0x3c) < 0) {
    if (uVar11 == 2) {
      uVar24 = FUN_0ca9d338(iVar8);
      uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),unaff_r7[0x20],
                            unaff_r7[0x21]);
      uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
LAB_0c87e15a:
      uVar24 = FUN_0ca9d09c(uVar13,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    }
    else if (uVar11 == 3) {
      uVar24 = FUN_0ca9d338(iVar8);
      uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),unaff_r7[0x20],
                            unaff_r7[0x21]);
      goto LAB_0c87e15a;
    }
    uVar13 = FUN_0ca9d9fc();
    iVar8 = unaff_r7[0x20];
    iVar9 = unaff_r7[0x21];
    *(undefined4 *)(iVar7 + 0x58) = uVar13;
    *(short *)(iVar7 + 0x48) = sVar5;
    uVar13 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar8,iVar9);
    uVar25 = FUN_0caa0910(uVar13,uVar23,0);
    uVar6 = FUN_0ca9d96c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    *(undefined2 *)(iVar7 + 0x44) = uVar6;
    uVar24 = FUN_0ca9d338();
  }
  else {
    if (uVar11 == 2) {
      uVar24 = FUN_0ca9d338(iVar8);
      uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),unaff_r7[0x20],
                            unaff_r7[0x21]);
      uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
LAB_0c87e100:
      uVar13 = FUN_0ca9d0a0(uVar13,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      uVar14 = FUN_0ca9d9fc();
    }
    else {
      if (uVar11 == 3) {
        uVar24 = FUN_0ca9d338(iVar8);
        uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),unaff_r7[0x20],
                              unaff_r7[0x21]);
        goto LAB_0c87e100;
      }
      uVar14 = FUN_0ca9d9fc();
    }
    *(undefined4 *)(iVar7 + 0x58) = uVar14;
    *(short *)(iVar7 + 0x48) = sVar5;
    uVar25 = FUN_0caa0910(uVar13,uVar23,0);
    uVar6 = FUN_0ca9d96c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    *(undefined2 *)(iVar7 + 0x44) = uVar6;
    uVar24 = FUN_0ca9d338();
    iVar8 = unaff_r7[0x20];
    iVar9 = unaff_r7[0x21];
  }
  uVar13 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar8,iVar9);
  uVar24 = FUN_0caa0910(uVar13,(int)((ulonglong)uVar25 >> 0x20),0);
  uVar6 = FUN_0ca9d96c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  *(undefined2 *)(iVar7 + 0x46) = uVar6;
LAB_0c87d088:
  if ((*(int *)(iVar7 + 0x34) != 0) && (*(short *)(iVar7 + 0x50) != 0)) {
    iVar8 = func_0x0c596218();
    iVar9 = func_0x0c596100(iVar7,0,0x5a);
    unaff_r7[0x34] = iVar9;
    iVar10 = func_0x0c596100(iVar7,0,0x58);
    unaff_r7[0x2a] = iVar10;
    uVar11 = func_0x0c596c18(iVar7,0);
    unaff_r7[0x34] = uVar11;
    unaff_r7[0x16] = uVar11 & 0xff;
    unaff_r7[0xc] = (uVar11 << 8) >> 0x18;
    unaff_r7[0xd] = (uVar11 << 0x10) >> 0x18;
    iVar10 = func_0x0c596100(iVar7,0,0x59);
    unaff_r7[0x34] = iVar10;
    cVar1 = *(char *)(iVar7 + 0x3f);
    iVar19 = *(int *)(iVar9 + 0xc);
    unaff_r7[3] = iVar10;
    if (cVar1 == '\x01') {
      iVar10 = iVar19 / 2;
    }
    else {
      iVar10 = iVar19;
      if (cVar1 != '\x02') {
        iVar10 = 0;
      }
    }
    iVar20 = *(int *)(iVar7 + 0x1c);
    iVar10 = *(short *)(iVar7 + 0x38) - iVar10;
    iVar12 = func_0x0c596de8(iVar7);
    iVar21 = *(int *)(iVar7 + 0x20);
    unaff_r7[5] = iVar20 + iVar12 / 2;
    iVar12 = func_0x0c596fa0(iVar7);
    unaff_r7[4] = iVar21 + iVar12 / 2;
    sVar5 = *(short *)(iVar7 + 0x3c);
    unaff_r7[0x17] = (int)sVar5;
    if (sVar5 < 0) {
      unaff_r7[2] = (iVar19 + iVar10) - *(int *)(iVar9 + 0x10);
    }
    else {
      unaff_r7[2] = iVar10 + *(int *)(iVar9 + 0x10);
    }
    uVar4 = (ushort)(unaff_r7[0x17] >> 0x1f);
    iVar19 = (int)(short)(((ushort)unaff_r7[0x17] ^ uVar4) - uVar4);
    uVar24 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x60));
    *(undefined8 *)(unaff_r7 + 6) = uVar24;
    uVar24 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x58));
    sVar5 = *(short *)(iVar7 + 0x50);
    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
    *(undefined1 *)((int)unaff_r7 + 0x8f) = 0;
    unaff_r7[0x24] = 0;
    if (sVar5 != 0) {
      unaff_r7[0x1d] = (int)(unaff_r7 + 0x24);
      unaff_r7[0x1c] = (int)(unaff_r7 + 0x26);
      unaff_r7[0x1a] = (int)(unaff_r7 + 0x25);
      if ((short)iVar10 < 1) {
        unaff_r7[0x1e] = iVar9;
        unaff_r7[0x12] = 0;
        unaff_r7[0x13] = 0;
        unaff_r7[10] = 0;
        iVar9 = 0;
        do {
          func_0x0c596090(*(undefined4 *)(iVar7 + 0x34),unaff_r7[0x1a],unaff_r7[0x1c],unaff_r7[0x1d]
                         );
          iVar10 = unaff_r7[0x25];
          if (iVar10 == 0) {
            return;
          }
          if (iVar10 == 10) {
            return;
          }
          if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) {
            cVar1 = *(char *)((int)unaff_r7 + 0x8f);
            if ((iVar10 == 0x23) && (cVar1 == '\0')) {
              unaff_r7[10] = unaff_r7[0x24];
            }
            iVar10 = FUN_0c87c758((int)unaff_r7 + 0x8f);
            if (iVar10 == 0) {
              iVar10 = unaff_r7[0x25];
              goto LAB_0c87dae6;
            }
            if (*(char *)((int)unaff_r7 + 0x8f) == '\x02') {
              uVar11 = (uint)*(byte *)(*(int *)(iVar7 + 0x34) + unaff_r7[10]);
              iVar10 = *(int *)(iVar7 + 0x34) + unaff_r7[10];
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0xc] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0xc] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else {
                if (uVar11 - 0x41 < 6) {
                  uVar11 = (uVar11 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uVar11 = 0;
                }
                unaff_r7[0xc] = uVar11;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 1);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0xc] = unaff_r7[0xc] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87df0c;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0xc] = (unaff_r7[0xc] | uVar16) & 0xff;
              }
LAB_0c87df0c:
              uVar11 = (uint)*(byte *)(iVar10 + 2);
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0xd] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0xd] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else {
                if (uVar11 - 0x41 < 6) {
                  uVar11 = (uVar11 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uVar11 = 0;
                }
                unaff_r7[0xd] = uVar11;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 3);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0xd] = unaff_r7[0xd] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87df58;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0xd] = (unaff_r7[0xd] | uVar16) & 0xff;
              }
LAB_0c87df58:
              uVar11 = (uint)*(byte *)(iVar10 + 4);
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0x16] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0x16] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else {
                if (uVar11 - 0x41 < 6) {
                  uVar11 = (uVar11 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uVar11 = 0;
                }
                unaff_r7[0x16] = uVar11;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 5);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0x16] = unaff_r7[0x16] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87dd64;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0x16] = (unaff_r7[0x16] | uVar16) & 0xff;
              }
            }
            else if ((cVar1 == '\x02') && (*(char *)((int)unaff_r7 + 0x8f) == '\0')) {
              iVar10 = func_0x0c596100(iVar7,0,0x58);
              unaff_r7[0x2b] = iVar10;
              uVar11 = func_0x0c596c18(iVar7,0);
              unaff_r7[0x16] = uVar11 & 0xff;
              unaff_r7[0xd] = (uVar11 << 0x10) >> 0x18;
              unaff_r7[0x34] = uVar11;
              unaff_r7[0xc] = (uVar11 << 8) >> 0x18;
            }
          }
          else {
LAB_0c87dae6:
            iVar10 = func_0x0c595fb0(unaff_r7[0x1e],iVar10,unaff_r7[0x26]);
            if (iVar10 != 0) {
              if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1d) < 0) {
                uVar24 = FUN_0ca9d0a0(unaff_r7[0x12],unaff_r7[0x13],0,0);
                uVar25 = FUN_0ca9d35c((float)(longlong)iVar19 - *(float *)(iVar7 + 0x5c));
                iVar10 = FUN_0ca9d92c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                      (int)((ulonglong)uVar25 >> 0x20));
                if (iVar10 != 0) goto LAB_0c87e1e4;
              }
              if (unaff_r7[0x17] < 0) {
                uVar24 = *(undefined8 *)(unaff_r7 + 0x20);
                *(undefined8 *)(unaff_r7 + 0x18) = uVar24;
              }
              else {
                uVar24 = FUN_0ca9d0a0(unaff_r7[0x20],unaff_r7[0x21],0,0);
                *(undefined8 *)(unaff_r7 + 0x18) = uVar24;
              }
              unaff_r7[0x14] = unaff_r7[0x25];
              uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d11,
                                    0x400921fb);
              uVar13 = norflash_calib_magic_word_valid_4
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
              uVar24 = FUN_0caa1728(uVar13);
              iVar10 = (int)((ulonglong)uVar24 >> 0x20);
              uVar25 = FUN_0caa69c0(uVar13);
              *(undefined8 *)(unaff_r7 + 0x10) = uVar25;
              uVar25 = FUN_0ca9d338(unaff_r7[2]);
              uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
              unaff_r7[0xe] = (int)uVar24;
              unaff_r7[0xf] = iVar10;
              uVar24 = FUN_0ca9d40c((int)uVar24,iVar10,(int)uVar25,uVar14);
              uVar26 = FUN_0ca9d338(unaff_r7[5]);
              uVar13 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                                    (int)((ulonglong)uVar26 >> 0x20));
              iVar10 = FUN_0caa49ec(uVar13);
              uVar24 = FUN_0ca9d40c(unaff_r7[0x10],unaff_r7[0x11],(int)uVar25,uVar14);
              uVar25 = FUN_0ca9d338(unaff_r7[4]);
              uVar13 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                    (int)((ulonglong)uVar25 >> 0x20));
              iVar12 = FUN_0caa49ec(uVar13);
              iVar20 = func_0x0c596f18(unaff_r7[0x1e],unaff_r7 + 0x2e,unaff_r7[0x14],0);
              if (((iVar20 != 0) && (*(ushort *)((int)unaff_r7 + 0xbe) != 0)) &&
                 ((short)unaff_r7[0x30] != 0)) {
                sVar5 = *(short *)((int)unaff_r7 + 0xc2);
                uVar24 = FUN_0ca9d338((uint)(*(ushort *)((int)unaff_r7 + 0xbe) >> 1) -
                                      (uint)(*(ushort *)(unaff_r7 + 0x2f) >> 1));
                iVar20 = unaff_r7[0x10];
                *(undefined8 *)(unaff_r7 + 0x10) = uVar24;
                uVar13 = FUN_0ca9d40c(iVar20,unaff_r7[0x11]);
                if (unaff_r7[0x17] < 0) {
                  iVar20 = FUN_0caa49ec(uVar13);
                  iVar10 = (iVar10 - sVar5) - iVar20;
                  uVar13 = FUN_0ca9d40c(unaff_r7[0xe],unaff_r7[0xf],unaff_r7[0x10],unaff_r7[0x11]);
                  iVar20 = FUN_0caa49ec(uVar13);
                  iVar12 = iVar12 + iVar20;
                }
                else {
                  iVar20 = FUN_0caa49ec(uVar13);
                  iVar10 = iVar10 + (iVar20 - sVar5);
                  uVar13 = FUN_0ca9d40c(unaff_r7[0xe],unaff_r7[0xf],unaff_r7[0x10],unaff_r7[0x11]);
                  iVar20 = FUN_0caa49ec(uVar13);
                  iVar12 = iVar12 - iVar20;
                }
              }
              uVar11 = (uint)*(byte *)(iVar8 + 0x60);
              if (uVar11 == 0) {
                uVar17 = (undefined1)unaff_r7[0x16];
                uVar18 = (undefined1)unaff_r7[0xc];
                uVar16 = unaff_r7[0xd];
              }
              else {
                iVar20 = 0xff - uVar11;
                uVar18 = (undefined1)
                         ((*(byte *)(iVar8 + 0x5f) * uVar11 + iVar20 * unaff_r7[0xc] + 0x80) *
                          0x10102 >> 0x18);
                uVar16 = (*(byte *)(iVar8 + 0x5e) * uVar11 + iVar20 * unaff_r7[0xd] + 0x80) *
                         0x10102 >> 0x18;
                uVar17 = (undefined1)
                         ((*(byte *)(iVar8 + 0x5d) * uVar11 + unaff_r7[0x16] * iVar20 + 0x80) *
                          0x10102 >> 0x18);
              }
              bVar2 = *(byte *)(iVar8 + 0x5c);
              unaff_r7[0xe] = uVar16;
              unaff_r7[0x10] = (uint)*(byte *)(unaff_r7 + 3) * (uint)bVar2 >> 8;
              func_0x0c5976d0(unaff_r7 + 0x34);
              *(char *)((int)unaff_r7 + 0xf5) = (char)unaff_r7[0xe];
              *(char *)(unaff_r7 + 0x45) = (char)unaff_r7[0x10];
              unaff_r7[0x3b] = unaff_r7[0x14];
              unaff_r7[0x3c] = unaff_r7[0x1e];
              *(undefined1 *)(unaff_r7 + 0x3d) = uVar17;
              *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar18;
              if (unaff_r7[0x17] < 0) {
                uVar24 = FUN_0ca9d09c();
                FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                iVar20 = FUN_0ca9d96c();
                unaff_r7[0x3e] = iVar20;
                unaff_r7[0x2d] = iVar12;
                unaff_r7[0x2c] = iVar10;
                func_0x0c596270(iVar8,unaff_r7 + 0x34,unaff_r7 + 0x2c);
                uVar24 = FUN_0ca9d0a0(unaff_r7[6],unaff_r7[7],0,0);
                uVar25 = FUN_0ca9d09c(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
              }
              else {
                uVar24 = FUN_0ca9d0a0(unaff_r7[0x18],unaff_r7[0x19],0,0x40568000);
                FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                iVar20 = FUN_0ca9d96c();
                unaff_r7[0x3e] = iVar20;
                unaff_r7[0x2d] = iVar12;
                unaff_r7[0x2c] = iVar10;
                func_0x0c596270(iVar8,unaff_r7 + 0x34,unaff_r7 + 0x2c);
                uVar24 = FUN_0ca9d0a0(unaff_r7[6],unaff_r7[7],0,0);
                uVar25 = FUN_0ca9d0a0(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
              }
              uVar24 = FUN_0ca9d0a0(unaff_r7[0x12],unaff_r7[0x13],(int)uVar24,
                                    (int)((ulonglong)uVar24 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x12) = uVar24;
              iVar9 = iVar9 + 1;
            }
          }
LAB_0c87dd64:
        } while (iVar9 < (int)(uint)*(ushort *)(iVar7 + 0x50));
      }
      else {
        unaff_r7[0x1e] = iVar9;
        unaff_r7[0x10] = 0;
        unaff_r7[0x11] = 0;
        *unaff_r7 = 0;
        unaff_r7[1] = (int)(short)iVar10;
        iVar9 = 0;
        do {
          func_0x0c596090(*(undefined4 *)(iVar7 + 0x34),unaff_r7[0x1a],unaff_r7[0x1c],unaff_r7[0x1d]
                         );
          iVar10 = unaff_r7[0x25];
          if (iVar10 == 0) {
            return;
          }
          if (iVar10 == 10) {
            return;
          }
          if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) {
            cVar1 = *(char *)((int)unaff_r7 + 0x8f);
            if ((iVar10 == 0x23) && (cVar1 == '\0')) {
              *unaff_r7 = unaff_r7[0x24];
            }
            iVar10 = FUN_0c87c758((int)unaff_r7 + 0x8f);
            if (iVar10 == 0) {
              iVar10 = unaff_r7[0x25];
              goto LAB_0c87d1d6;
            }
            if (*(char *)((int)unaff_r7 + 0x8f) == '\x02') {
              uVar11 = (uint)*(byte *)(*(int *)(iVar7 + 0x34) + *unaff_r7);
              iVar10 = *(int *)(iVar7 + 0x34) + *unaff_r7;
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0xc] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0xc] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else if (uVar11 - 0x41 < 6) {
                unaff_r7[0xc] = (uVar11 - 0x37) * 0x10 & 0xff;
              }
              else {
                unaff_r7[0xc] = 0;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 1);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0xc] = unaff_r7[0xc] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87d9f2;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0xc] = (unaff_r7[0xc] | uVar16) & 0xff;
              }
LAB_0c87d9f2:
              uVar11 = (uint)*(byte *)(iVar10 + 2);
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0xd] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0xd] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else if (uVar11 - 0x41 < 6) {
                unaff_r7[0xd] = (uVar11 - 0x37) * 0x10 & 0xff;
              }
              else {
                unaff_r7[0xd] = 0;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 3);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0xd] = unaff_r7[0xd] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87da3a;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0xd] = (unaff_r7[0xd] | uVar16) & 0xff;
              }
LAB_0c87da3a:
              uVar11 = (uint)*(byte *)(iVar10 + 4);
              if ((uVar11 - 0x30 & 0xff) < 10) {
                unaff_r7[0x16] = (uVar11 - 0x30 & 0xf) << 4;
              }
              else if (uVar11 - 0x61 < 6) {
                unaff_r7[0x16] = (uVar11 - 0x57) * 0x10 & 0xff;
              }
              else if (uVar11 - 0x41 < 6) {
                unaff_r7[0x16] = (uVar11 - 0x37) * 0x10 & 0xff;
              }
              else {
                unaff_r7[0x16] = 0;
              }
              uVar16 = (uint)*(byte *)(iVar10 + 5);
              uVar11 = uVar16 - 0x30 & 0xff;
              if (uVar11 < 10) {
                unaff_r7[0x16] = unaff_r7[0x16] | uVar11;
              }
              else {
                if (uVar16 - 0x61 < 6) {
                  uVar16 = uVar16 - 0x57;
                }
                else {
                  if (5 < uVar16 - 0x41) goto LAB_0c87d484;
                  uVar16 = uVar16 - 0x37;
                }
                unaff_r7[0x16] = (unaff_r7[0x16] | uVar16) & 0xff;
              }
            }
            else if ((cVar1 == '\x02') && (*(char *)((int)unaff_r7 + 0x8f) == '\0')) {
              iVar10 = func_0x0c596100(iVar7,0,0x58);
              unaff_r7[0x2b] = iVar10;
              uVar11 = func_0x0c596c18(iVar7,0);
              unaff_r7[0x16] = uVar11 & 0xff;
              unaff_r7[0xd] = (uVar11 << 0x10) >> 0x18;
              unaff_r7[0x34] = uVar11;
              unaff_r7[0xc] = (uVar11 << 8) >> 0x18;
            }
          }
          else {
LAB_0c87d1d6:
            iVar10 = func_0x0c595fb0(unaff_r7[0x1e],iVar10,unaff_r7[0x26]);
            if (iVar10 != 0) {
              uVar24 = FUN_0ca9d338((int)*(short *)(*(int *)(iVar7 + 0x4c) + iVar9 * 2));
              uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
              uVar25 = FUN_0ca9d338(unaff_r7[1]);
              uVar24 = norflash_calib_magic_word_valid_4
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                  (int)((ulonglong)uVar25 >> 0x20));
              uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar13 = (undefined4)uVar24;
              iVar10 = FUN_0ca9d92c(uVar13,uVar14,0,0x3ff00000);
              if (iVar10 == 0) {
                iVar10 = FUN_0ca9d8f0(uVar13,uVar14,0,0xbff00000);
                if (iVar10 != 0) {
                  uVar13 = 0;
                }
              }
              else {
                uVar13 = 0;
              }
              uVar24 = FUN_0caa06e0(uVar13);
              uVar24 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
              uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
              uVar24 = norflash_calib_magic_word_valid_4
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d11,0x400921fb
                                 );
              bVar2 = *(byte *)(iVar7 + 0x3e);
              *(undefined8 *)(unaff_r7 + 0x18) = uVar24;
              if ((int)((uint)bVar2 << 0x1d) < 0) {
                uVar24 = FUN_0ca9d35c((float)(longlong)iVar19 - *(float *)(iVar7 + 0x5c));
                uVar25 = FUN_0ca9d0a0(unaff_r7[0x18],unaff_r7[0x19],unaff_r7[0x10],unaff_r7[0x11]);
                iVar10 = FUN_0ca9d8f0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                      (int)((ulonglong)uVar25 >> 0x20));
                if (iVar10 != 0) {
LAB_0c87e1e4:
                  unaff_r7[0x29] = 0;
                  iVar9 = unaff_r7[0x1e];
                  func_0x0c596090(0x2ccc1730,unaff_r7 + 0x27,unaff_r7 + 0x28,unaff_r7 + 0x29);
                  uVar24 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x5c));
                  uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
                  uVar13 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  if (unaff_r7[0x17] < 0) {
                    uVar24 = FUN_0ca9d09c(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,uVar13);
                    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
                  }
                  else {
                    uVar24 = FUN_0ca9d0a0((int)uVar24,uVar13,unaff_r7[0x20],unaff_r7[0x21]);
                    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
                  }
                  unaff_r7[0x1d] = unaff_r7[0x27];
                  uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d11,
                                        0x400921fb);
                  uVar13 = norflash_calib_magic_word_valid_4
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
                  uVar24 = FUN_0caa1728(uVar13);
                  *(undefined8 *)(unaff_r7 + 0x1e) = uVar24;
                  uVar24 = FUN_0caa69c0(uVar13);
                  uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  uVar25 = FUN_0ca9d338(unaff_r7[2]);
                  uVar14 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  uVar26 = FUN_0ca9d40c(unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar25,uVar14);
                  *(undefined8 *)(unaff_r7 + 0x1a) = uVar26;
                  uVar26 = FUN_0ca9d338(unaff_r7[5]);
                  uVar13 = FUN_0ca9d0a0(unaff_r7[0x1a],unaff_r7[0x1b],(int)uVar26,
                                        (int)((ulonglong)uVar26 >> 0x20));
                  iVar7 = FUN_0caa49ec(uVar13);
                  uVar25 = FUN_0ca9d40c((int)uVar24,uVar23,(int)uVar25,uVar14);
                  *(undefined8 *)(unaff_r7 + 0x1a) = uVar25;
                  uVar25 = FUN_0ca9d338(unaff_r7[4]);
                  uVar13 = FUN_0ca9d0a0(unaff_r7[0x1a],unaff_r7[0x1b],(int)uVar25,
                                        (int)((ulonglong)uVar25 >> 0x20));
                  iVar10 = FUN_0caa49ec(uVar13);
                  iVar19 = func_0x0c596f18(iVar9,unaff_r7 + 0x2e,unaff_r7[0x1d],0);
                  if (((iVar19 != 0) && (*(ushort *)((int)unaff_r7 + 0xbe) != 0)) &&
                     ((short)unaff_r7[0x30] != 0)) {
                    sVar5 = *(short *)((int)unaff_r7 + 0xc2);
                    uVar25 = FUN_0ca9d338((uint)(*(ushort *)((int)unaff_r7 + 0xbe) >> 1) -
                                          (uint)(*(ushort *)(unaff_r7 + 0x2f) >> 1));
                    uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
                    uVar13 = (undefined4)uVar25;
                    uVar14 = FUN_0ca9d40c((int)uVar24,uVar23,uVar13,uVar15);
                    if (unaff_r7[0x17] < 0) {
                      iVar19 = FUN_0caa49ec(uVar14);
                      iVar7 = (iVar7 - sVar5) - iVar19;
                      uVar13 = FUN_0ca9d40c(unaff_r7[0x1e],unaff_r7[0x1f],uVar13,uVar15);
                      iVar19 = FUN_0caa49ec(uVar13);
                      iVar10 = iVar10 + iVar19;
                    }
                    else {
                      iVar19 = FUN_0caa49ec(uVar14);
                      iVar7 = iVar7 + (iVar19 - sVar5);
                      uVar13 = FUN_0ca9d40c(unaff_r7[0x1e],unaff_r7[0x1f],uVar13,uVar15);
                      iVar19 = FUN_0caa49ec(uVar13);
                      iVar10 = iVar10 - iVar19;
                    }
                  }
                  uVar11 = (uint)*(byte *)(iVar8 + 0x60);
                  if (uVar11 != 0) {
                    iVar19 = 0xff - uVar11;
                    bVar2 = *(byte *)(iVar8 + 0x5f);
                    unaff_r7[0xd] =
                         (*(byte *)(iVar8 + 0x5e) * uVar11 + iVar19 * unaff_r7[0xd] + 0x80) *
                         0x10102 >> 0x18;
                    bVar3 = *(byte *)(iVar8 + 0x5d);
                    unaff_r7[0xc] =
                         (bVar2 * uVar11 + iVar19 * unaff_r7[0xc] + 0x80) * 0x10102 >> 0x18;
                    unaff_r7[0x16] =
                         (bVar3 * uVar11 + iVar19 * unaff_r7[0x16] + 0x80) * 0x10102 >> 0x18;
                  }
                  bVar2 = *(byte *)(unaff_r7 + 3);
                  bVar3 = *(byte *)(iVar8 + 0x5c);
                  func_0x0c5976d0(unaff_r7 + 0x34);
                  *(char *)(unaff_r7 + 0x3d) = (char)unaff_r7[0x16];
                  unaff_r7[0x3c] = iVar9;
                  *(char *)((int)unaff_r7 + 0xf5) = (char)unaff_r7[0xd];
                  *(char *)(unaff_r7 + 0x45) = (char)((uint)bVar2 * (uint)bVar3 >> 8);
                  *(char *)((int)unaff_r7 + 0xf6) = (char)unaff_r7[0xc];
                  unaff_r7[0x3b] = unaff_r7[0x1d];
                  if (unaff_r7[0x17] < 0) {
                    uVar24 = FUN_0ca9d09c(unaff_r7[0x20],unaff_r7[0x21],0,0x40568000);
                  }
                  else {
                    uVar24 = FUN_0ca9d0a0();
                  }
                  FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                  iVar9 = FUN_0ca9d96c();
                  unaff_r7[0x2c] = iVar7;
                  unaff_r7[0x2d] = iVar10;
                  unaff_r7[0x3e] = iVar9;
                  func_0x0c596270(iVar8,unaff_r7 + 0x34,unaff_r7 + 0x2c);
                  return;
                }
              }
              uVar24 = FUN_0ca9d40c(unaff_r7[0x18],unaff_r7[0x19],0,0x3fe00000);
              if (unaff_r7[0x17] < 0) {
                uVar24 = FUN_0ca9d09c(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x14) = uVar24;
              }
              else {
                uVar24 = FUN_0ca9d0a0(unaff_r7[0x20],unaff_r7[0x21]);
                *(undefined8 *)(unaff_r7 + 0x14) = uVar24;
              }
              unaff_r7[0x12] = unaff_r7[0x25];
              uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d11,
                                    0x400921fb);
              uVar13 = norflash_calib_magic_word_valid_4
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
              uVar24 = FUN_0caa1728(uVar13);
              *(undefined8 *)(unaff_r7 + 10) = uVar24;
              uVar24 = FUN_0caa69c0(uVar13);
              *(undefined8 *)(unaff_r7 + 8) = uVar24;
              uVar24 = FUN_0ca9d338(unaff_r7[2]);
              uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar25 = FUN_0ca9d338(unaff_r7[5]);
              uVar26 = FUN_0ca9d40c(unaff_r7[10],unaff_r7[0xb],(int)uVar24,uVar14);
              uVar13 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                                    (int)((ulonglong)uVar26 >> 0x20));
              iVar10 = FUN_0caa49ec(uVar13);
              unaff_r7[0xe] = iVar10;
              uVar25 = FUN_0ca9d338(unaff_r7[4]);
              uVar24 = FUN_0ca9d40c((int)uVar24,uVar14,unaff_r7[8],unaff_r7[9]);
              uVar13 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                                    (int)((ulonglong)uVar24 >> 0x20));
              iVar10 = FUN_0caa49ec(uVar13);
              iVar12 = func_0x0c596f18(unaff_r7[0x1e],unaff_r7 + 0x2e,unaff_r7[0x12],0);
              if (((iVar12 != 0) && (*(ushort *)((int)unaff_r7 + 0xbe) != 0)) &&
                 ((short)unaff_r7[0x30] != 0)) {
                sVar5 = *(short *)((int)unaff_r7 + 0xc2);
                uVar24 = FUN_0ca9d338((uint)(*(ushort *)((int)unaff_r7 + 0xbe) >> 1) -
                                      (uint)(*(ushort *)(unaff_r7 + 0x2f) >> 1));
                uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
                uVar13 = (undefined4)uVar24;
                uVar14 = FUN_0ca9d40c(uVar13,uVar23,unaff_r7[8],unaff_r7[9]);
                if (unaff_r7[0x17] < 0) {
                  iVar12 = FUN_0caa49ec(uVar14);
                  unaff_r7[0xe] = (unaff_r7[0xe] - (int)sVar5) - iVar12;
                  uVar13 = FUN_0ca9d40c(uVar13,uVar23,unaff_r7[10],unaff_r7[0xb]);
                  iVar12 = FUN_0caa49ec(uVar13);
                  iVar10 = iVar10 + iVar12;
                }
                else {
                  iVar12 = FUN_0caa49ec(uVar14);
                  unaff_r7[0xe] = unaff_r7[0xe] + (iVar12 - sVar5);
                  uVar13 = FUN_0ca9d40c(uVar13,uVar23,unaff_r7[10],unaff_r7[0xb]);
                  iVar12 = FUN_0caa49ec(uVar13);
                  iVar10 = iVar10 - iVar12;
                }
              }
              uVar11 = (uint)*(byte *)(iVar8 + 0x60);
              if (uVar11 == 0) {
                uVar22 = (undefined1)unaff_r7[0xc];
                uVar18 = (undefined1)unaff_r7[0xd];
                uVar17 = (undefined1)unaff_r7[0x16];
              }
              else {
                iVar12 = 0xff - uVar11;
                uVar22 = (undefined1)
                         ((*(byte *)(iVar8 + 0x5f) * uVar11 + iVar12 * unaff_r7[0xc] + 0x80) *
                          0x10102 >> 0x18);
                uVar18 = (undefined1)
                         ((*(byte *)(iVar8 + 0x5e) * uVar11 + iVar12 * unaff_r7[0xd] + 0x80) *
                          0x10102 >> 0x18);
                uVar17 = (undefined1)
                         ((*(byte *)(iVar8 + 0x5d) * uVar11 + unaff_r7[0x16] * iVar12 + 0x80) *
                          0x10102 >> 0x18);
              }
              unaff_r7[10] = (uint)*(byte *)(iVar8 + 0x5c) * (uint)*(byte *)(unaff_r7 + 3) >> 8;
              func_0x0c5976d0(unaff_r7 + 0x34);
              *(undefined1 *)(unaff_r7 + 0x3d) = uVar17;
              *(char *)(unaff_r7 + 0x45) = (char)unaff_r7[10];
              *(undefined1 *)((int)unaff_r7 + 0xf5) = uVar18;
              unaff_r7[0x3b] = unaff_r7[0x12];
              *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar22;
              unaff_r7[0x3c] = unaff_r7[0x1e];
              if (unaff_r7[0x17] < 0) {
                uVar24 = FUN_0ca9d09c(unaff_r7[0x14],unaff_r7[0x15],0,0x40568000);
                FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                iVar12 = FUN_0ca9d96c();
                unaff_r7[0x3e] = iVar12;
                unaff_r7[0x2c] = unaff_r7[0xe];
                unaff_r7[0x2d] = iVar10;
                func_0x0c596270(iVar8,unaff_r7 + 0x34,unaff_r7 + 0x2c);
                uVar24 = FUN_0ca9d0a0(unaff_r7[6],unaff_r7[7],unaff_r7[0x18],unaff_r7[0x19]);
                uVar25 = FUN_0ca9d09c(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
              }
              else {
                uVar24 = FUN_0ca9d0a0(unaff_r7[0x14],unaff_r7[0x15],0,0x40568000);
                FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                iVar12 = FUN_0ca9d96c();
                unaff_r7[0x3e] = iVar12;
                unaff_r7[0x2c] = unaff_r7[0xe];
                unaff_r7[0x2d] = iVar10;
                func_0x0c596270(iVar8,unaff_r7 + 0x34,unaff_r7 + 0x2c);
                uVar24 = FUN_0ca9d0a0(unaff_r7[6],unaff_r7[7],unaff_r7[0x18],unaff_r7[0x19]);
                uVar25 = FUN_0ca9d0a0(unaff_r7[0x20],unaff_r7[0x21],(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
              }
              uVar24 = FUN_0ca9d0a0(unaff_r7[0x10],unaff_r7[0x11],(int)uVar24,
                                    (int)((ulonglong)uVar24 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x10) = uVar24;
              iVar9 = iVar9 + 1;
            }
          }
LAB_0c87d484:
        } while (iVar9 < (int)(uint)*(ushort *)(iVar7 + 0x50));
      }
    }
  }
  return;
}


