// FUN_0c87cf68 @ 0xc87cf68  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c87de9c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c87cf68(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  short sVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined4 uVar35;
  undefined8 in_d0;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  int iStack_150;
  int iStack_148;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  uint uStack_11c;
  int iStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  uint uStack_f8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  char cStack_c1;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  ushort uStack_94;
  ushort uStack_92;
  short sStack_90;
  short sStack_8e;
  uint auStack_80 [7];
  int iStack_64;
  uint uStack_60;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined4 uStack_58;
  undefined1 uStack_3c;
  
  iVar7 = func_0x0c595ce0(0x2cdfa32c);
  if (iVar7 != 1) {
    return;
  }
  uVar8 = func_0x0c596998(param_2);
  iVar7 = func_0x0c5976f0(param_2);
  switch(uVar8) {
  case 0x15:
    sVar31 = *(short *)(iVar7 + 0x46);
    for (sVar5 = *(short *)(iVar7 + 0x44); sVar5 < 0; sVar5 = sVar5 + 0x168) {
    }
    for (; sVar31 < 0; sVar31 = sVar31 + 0x168) {
    }
    piVar9 = (int *)func_0x0c596908(param_2);
    iVar30 = *(int *)(iVar7 + 0x1c);
    iVar32 = *(int *)*piVar9;
    iVar12 = ((int *)*piVar9)[1];
    iVar33 = *(int *)(iVar7 + 0x20);
    iVar29 = func_0x0c596de8(iVar7);
    iVar28 = func_0x0c596fa0(iVar7);
    uVar36 = FUN_0ca9d338((iVar32 - iVar30) - iVar29 / 2);
    uVar22 = (undefined4)((ulonglong)uVar36 >> 0x20);
    uVar8 = (undefined4)uVar36;
    uVar20 = FUN_0ca9d338((iVar12 - iVar33) - iVar28 / 2);
    uVar36 = FUN_0ca9d40c();
    uVar37 = FUN_0ca9d40c(uVar8,uVar22,uVar8,uVar22);
    uVar22 = FUN_0ca9d0a0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                          (int)((ulonglong)uVar37 >> 0x20));
    uVar36 = FUN_0caa097c(uVar22);
    uVar22 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar29 = FUN_0ca9d96c((int)uVar36,uVar22);
    if ((iVar29 < *(short *)(iVar7 + 0x40)) || (*(short *)(iVar7 + 0x42) < iVar29)) {
      *(undefined1 *)(piVar9 + 1) = 0;
      return;
    }
    if ((sVar31 == sVar5) || (0x167 < *(short *)(iVar7 + 0x48))) {
code_r0x0c87d99a:
      *(undefined1 *)(piVar9 + 1) = 1;
    }
    else {
      uVar36 = FUN_0caa0748(uVar20,uVar22,uVar8);
      uVar20 = (undefined4)((ulonglong)uVar36 >> 0x20);
      uVar36 = norflash_calib_magic_word_valid_4((int)uVar36,uVar20,0x54442d11,0x400921fb);
      uVar36 = FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40668000);
      uVar8 = FUN_0ca9d0a0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40768000);
      uVar36 = FUN_0caa0910(uVar8,uVar20,0);
      sVar4 = FUN_0ca9d96c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
      if (sVar5 < sVar31) {
        if (sVar4 < sVar5) {
          *(undefined1 *)(piVar9 + 1) = 0;
          return;
        }
      }
      else if (sVar5 <= sVar4) goto code_r0x0c87d99a;
      *(bool *)(piVar9 + 1) = sVar4 <= sVar31;
    }
    break;
  case 0x1b:
    iVar7 = func_0x0c5971f8(param_2);
    if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1e) < 0) {
      *(byte *)(iVar7 + 0x3e) = *(byte *)(iVar7 + 0x3e) & 0xfd;
      if (*(int *)(iVar7 + 0x34) == 0) {
        return;
      }
      uVar10 = func_0x0c596100(iVar7,0,0x5a);
      iVar29 = *(int *)(uVar10 + 0xc);
      auStack_80[0] = uVar10;
      uVar11 = func_0x0c596100(iVar7,0,0x5b);
      if (*(char *)(iVar7 + 0x3f) == '\x01') {
        iVar28 = iVar29 / 2;
      }
      else {
        iVar28 = iVar29;
        if (*(char *)(iVar7 + 0x3f) != '\x02') {
          iVar28 = 0;
        }
      }
      sVar5 = *(short *)(iVar7 + 0x38) - (short)iVar28;
      *(short *)(iVar7 + 0x42) = (short)iVar29 + sVar5;
      *(short *)(iVar7 + 0x40) = sVar5;
      auStack_80[0] = uVar11;
      if (sVar5 < 1) {
        uVar8 = 0;
        *(undefined4 *)(iVar7 + 0x60) = 0;
        FUN_0c87cc80(iVar7);
        uVar36 = FUN_0ca9d35c((int)in_d0);
        sVar5 = *(short *)(iVar7 + 0x3c);
        if (sVar5 < 0) {
          sVar5 = -sVar5;
        }
        auStack_80[0] = 0;
        auStack_80[1] = 0;
        func_0x0c596f78(auStack_80,0x2ccc1730,uVar10,uVar11,0,0x1fffffff,0);
      }
      else {
        uVar37 = FUN_0ca9d338();
        uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar36 = FUN_0ca9d338((int)(short)uVar11);
        uVar36 = FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
        uVar36 = norflash_calib_magic_word_valid_4
                           ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,uVar20);
        uVar22 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar8 = (undefined4)uVar36;
        iVar29 = FUN_0ca9d92c(uVar8,uVar22,0,0x3ff00000);
        if (iVar29 == 0) {
          iVar29 = FUN_0ca9d8f0(uVar8,uVar22,0,0xbff00000);
          if (iVar29 != 0) {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0;
        }
        uVar36 = FUN_0caa06e0(uVar8);
        uVar38 = FUN_0ca9d0a0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
        uVar38 = FUN_0ca9d40c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x40668000);
        norflash_calib_magic_word_valid_4
                  ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x54442d11,0x400921fb);
        uVar8 = FUN_0ca9d9fc();
        *(undefined4 *)(iVar7 + 0x60) = uVar8;
        FUN_0c87cc80(iVar7);
        uVar36 = FUN_0ca9d35c((int)uVar36);
        sVar5 = *(short *)(iVar7 + 0x3c);
        auStack_80[0] = 0;
        auStack_80[1] = 0;
        if (sVar5 < 0) {
          sVar5 = -sVar5;
        }
        func_0x0c596f78(auStack_80,0x2ccc1730,uVar10,uVar11,0,0x1fffffff,0);
        uVar38 = FUN_0ca9d338((int)(short)auStack_80[0]);
        uVar38 = FUN_0ca9d40c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x3fe00000);
        uVar37 = norflash_calib_magic_word_valid_4
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar20);
        uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar8 = (undefined4)uVar37;
        iVar29 = FUN_0ca9d92c(uVar8,uVar20,0,0x3ff00000);
        if (iVar29 == 0) {
          iVar29 = FUN_0ca9d8f0(uVar8,uVar20,0,0xbff00000);
          if (iVar29 != 0) {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0;
        }
        in_d0 = FUN_0caa06e0(uVar8);
        uVar37 = FUN_0ca9d0a0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
        uVar37 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x40668000);
        norflash_calib_magic_word_valid_4
                  ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0x54442d11,0x400921fb);
        uVar8 = FUN_0ca9d9fc();
      }
      uStack_cc = (undefined4)((ulonglong)uVar36 >> 0x20);
      uStack_d0 = (undefined4)uVar36;
      iVar29 = (int)sVar5;
      *(undefined4 *)(iVar7 + 0x5c) = uVar8;
      uVar10 = (*pcRam2cd86ae0)(*(undefined4 *)(iVar7 + 0x34));
      if (uVar10 < 4) {
        uVar10 = 0;
      }
      else {
        uVar37 = FUN_0ca9d338(iVar29);
        uVar10 = FUN_0ca9d8f0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uStack_d0,uStack_cc);
        if (uVar10 != 0) {
          uVar10 = 1;
        }
      }
      uVar10 = *(byte *)(iVar7 + 0x3e) & 0xfffffffb | (uVar10 & 1) << 2;
      *(char *)(iVar7 + 0x3e) = (char)uVar10;
      if ((int)(uVar10 << 0x1d) < 0) {
        uVar36 = FUN_0ca9d338(iVar29);
      }
      else {
        sVar5 = FUN_0ca9d96c(uStack_d0,uStack_cc);
      }
      uStack_cc = (undefined4)((ulonglong)uVar36 >> 0x20);
      uStack_d0 = (undefined4)uVar36;
      uStack_98 = func_0x0c596100(iVar7,0,0x5e);
      uVar10 = uStack_98 & 0xff;
      uVar36 = FUN_0ca9d338((int)*(short *)(iVar7 + 0x3a));
      uVar20 = (undefined4)((ulonglong)uVar36 >> 0x20);
      uVar8 = (undefined4)uVar36;
      uVar22 = (undefined4)((ulonglong)in_d0 >> 0x20);
      if (*(short *)(iVar7 + 0x3c) < 0) {
        if (uVar10 == 2) {
          uVar36 = FUN_0ca9d338(iVar29);
          uVar36 = FUN_0ca9d09c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
          uVar36 = FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
code_r0x0c87e15a:
          uVar36 = FUN_0ca9d09c(uVar8,uVar20,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
        }
        else if (uVar10 == 3) {
          uVar36 = FUN_0ca9d338(iVar29);
          uVar36 = FUN_0ca9d09c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
          goto code_r0x0c87e15a;
        }
        uVar8 = FUN_0ca9d9fc();
        *(undefined4 *)(iVar7 + 0x58) = uVar8;
        *(short *)(iVar7 + 0x48) = sVar5;
        uVar8 = FUN_0ca9d09c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
        uVar37 = FUN_0caa0910(uVar8,uVar22,0);
        uVar6 = FUN_0ca9d96c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
        *(undefined2 *)(iVar7 + 0x44) = uVar6;
        uVar36 = FUN_0ca9d338();
      }
      else {
        if (uVar10 == 2) {
          uVar36 = FUN_0ca9d338(iVar29);
          uVar36 = FUN_0ca9d09c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
          uVar36 = FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
code_r0x0c87e100:
          uVar8 = FUN_0ca9d0a0(uVar8,uVar20,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
          uVar20 = FUN_0ca9d9fc();
        }
        else {
          if (uVar10 == 3) {
            uVar36 = FUN_0ca9d338(iVar29);
            uVar36 = FUN_0ca9d09c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
            goto code_r0x0c87e100;
          }
          uVar20 = FUN_0ca9d9fc();
        }
        *(undefined4 *)(iVar7 + 0x58) = uVar20;
        *(short *)(iVar7 + 0x48) = sVar5;
        uVar37 = FUN_0caa0910(uVar8,uVar22,0);
        uVar6 = FUN_0ca9d96c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
        *(undefined2 *)(iVar7 + 0x44) = uVar6;
        uVar36 = FUN_0ca9d338();
      }
      uVar8 = FUN_0ca9d0a0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uStack_d0,uStack_cc);
      uVar36 = FUN_0caa0910(uVar8,(int)((ulonglong)uVar37 >> 0x20),0);
      uVar6 = FUN_0ca9d96c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
      *(undefined2 *)(iVar7 + 0x46) = uVar6;
    }
    if ((*(int *)(iVar7 + 0x34) != 0) && (*(short *)(iVar7 + 0x50) != 0)) {
      iVar29 = func_0x0c596218(param_2);
      uVar10 = func_0x0c596100(iVar7,0,0x5a);
      auStack_80[0] = uVar10;
      uStack_a8 = func_0x0c596100(iVar7,0,0x58);
      auStack_80[0] = func_0x0c596c18(iVar7,0);
      uStack_f8 = auStack_80[0] & 0xff;
      uStack_11c = (auStack_80[0] << 0x10) >> 0x18;
      uStack_120 = (auStack_80[0] << 8) >> 0x18;
      uVar11 = func_0x0c596100(iVar7,0,0x59);
      iVar28 = *(int *)(uVar10 + 0xc);
      if (*(char *)(iVar7 + 0x3f) == '\x01') {
        iVar30 = iVar28 / 2;
      }
      else {
        iVar30 = iVar28;
        if (*(char *)(iVar7 + 0x3f) != '\x02') {
          iVar30 = 0;
        }
      }
      iVar32 = *(int *)(iVar7 + 0x1c);
      iVar30 = *(short *)(iVar7 + 0x38) - iVar30;
      auStack_80[0] = uVar11;
      iVar12 = func_0x0c596de8(iVar7);
      iVar32 = iVar32 + iVar12 / 2;
      iVar33 = *(int *)(iVar7 + 0x20);
      iVar12 = func_0x0c596fa0(iVar7);
      iVar33 = iVar33 + iVar12 / 2;
      uVar2 = *(ushort *)(iVar7 + 0x3c);
      if ((short)uVar2 < 0) {
        iStack_148 = (iVar28 + iVar30) - *(int *)(uVar10 + 0x10);
      }
      else {
        iStack_148 = iVar30 + *(int *)(uVar10 + 0x10);
      }
      iVar28 = (int)(short)((uVar2 ^ (short)uVar2 >> 0xf) - ((short)uVar2 >> 0xf));
      uVar36 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x60));
      uVar20 = (undefined4)((ulonglong)uVar36 >> 0x20);
      uVar8 = (undefined4)uVar36;
      uVar36 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x58));
      cStack_c1 = '\0';
      iStack_c0 = 0;
      if (*(short *)(iVar7 + 0x50) != 0) {
        if ((short)iVar30 < 1) {
          uStack_108 = 0;
          iVar30 = 0;
          iVar12 = 0;
          do {
            uStack_cc = (undefined4)((ulonglong)uVar36 >> 0x20);
            uStack_d0 = (undefined4)uVar36;
            func_0x0c596090(*(undefined4 *)(iVar7 + 0x34),&iStack_bc,&uStack_b8,&iStack_c0);
            cVar3 = cStack_c1;
            if (iStack_bc == 0) {
              return;
            }
            if (iStack_bc == 10) {
              return;
            }
            if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) {
              if ((iStack_bc == 0x23) && (cStack_c1 == '\0')) {
                iVar30 = iStack_c0;
              }
              iVar13 = FUN_0c87c758(&cStack_c1);
              if (iVar13 == 0) goto code_r0x0c87dae6;
              if (cStack_c1 == '\x02') {
                uVar23 = (uint)*(byte *)(*(int *)(iVar7 + 0x34) + iVar30);
                iVar13 = *(int *)(iVar7 + 0x34) + iVar30;
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_120 = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_120 = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_120 = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_120 = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 1);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_120 = uStack_120 | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87df0c;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_120 = uStack_120 | uVar26 & 0xff;
                }
code_r0x0c87df0c:
                uVar23 = (uint)*(byte *)(iVar13 + 2);
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_11c = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_11c = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_11c = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_11c = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 3);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_11c = uStack_11c | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87df58;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_11c = uStack_11c | uVar26 & 0xff;
                }
code_r0x0c87df58:
                uVar23 = (uint)*(byte *)(iVar13 + 4);
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_f8 = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_f8 = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_f8 = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_f8 = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 5);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_f8 = uStack_f8 | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87dd64;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_f8 = uStack_f8 | uVar26 & 0xff;
                }
              }
              else if ((cVar3 == '\x02') && (cStack_c1 == '\0')) {
                uStack_a4 = func_0x0c596100(iVar7,0,0x58);
                auStack_80[0] = func_0x0c596c18(iVar7,0);
                uStack_f8 = auStack_80[0] & 0xff;
                uStack_11c = (auStack_80[0] << 0x10) >> 0x18;
                uStack_120 = (auStack_80[0] << 8) >> 0x18;
              }
            }
            else {
code_r0x0c87dae6:
              iVar13 = func_0x0c595fb0(uVar10,iStack_bc,uStack_b8);
              if (iVar13 != 0) {
                if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1d) < 0) {
                  uVar37 = FUN_0ca9d0a0((undefined4)uStack_108,uStack_108._4_4_,0,0);
                  uVar38 = FUN_0ca9d35c((float)(longlong)iVar28 - *(float *)(iVar7 + 0x5c));
                  iVar13 = FUN_0ca9d92c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
                                        (int)((ulonglong)uVar38 >> 0x20));
                  if (iVar13 != 0) goto code_r0x0c87e1e4;
                }
                if (-1 < (short)uVar2) {
                  uVar36 = FUN_0ca9d0a0(uStack_d0,uStack_cc,0,0);
                }
                iVar13 = iStack_bc;
                uVar35 = (undefined4)((ulonglong)uVar36 >> 0x20);
                uVar37 = FUN_0ca9d40c((int)uVar36,uVar35,0x54442d11,0x400921fb);
                uVar22 = norflash_calib_magic_word_valid_4
                                   ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x40668000);
                uVar37 = FUN_0caa1728(uVar22);
                uVar15 = (undefined4)uVar37;
                uVar24 = (undefined4)((ulonglong)uVar37 >> 0x20);
                FUN_0caa69c0(uVar22);
                uVar37 = FUN_0ca9d338(iStack_148);
                uVar14 = (undefined4)((ulonglong)uVar37 >> 0x20);
                uVar38 = FUN_0ca9d40c(uVar15,uVar24,(int)uVar37,uVar14);
                uVar39 = FUN_0ca9d338(iVar32);
                uVar22 = FUN_0ca9d0a0((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar39,
                                      (int)((ulonglong)uVar39 >> 0x20));
                iVar16 = FUN_0caa49ec(uVar22);
                uVar37 = FUN_0ca9d40c(uVar15,uVar24,(int)uVar37,uVar14);
                uVar38 = FUN_0ca9d338(iVar33);
                uVar22 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
                                      (int)((ulonglong)uVar38 >> 0x20));
                iVar17 = FUN_0caa49ec(uVar22);
                iVar19 = func_0x0c596f18(uVar10,&uStack_98,iVar13,0);
                if (((iVar19 != 0) && (uStack_92 != 0)) && (sStack_90 != 0)) {
                  iVar19 = (int)sStack_8e;
                  uVar37 = FUN_0ca9d338((uint)(uStack_92 >> 1) - (uint)(uStack_94 >> 1));
                  uVar14 = (undefined4)((ulonglong)uVar37 >> 0x20);
                  uVar22 = FUN_0ca9d40c(uVar15,uVar24);
                  if ((short)uVar2 < 0) {
                    iVar21 = FUN_0caa49ec(uVar22);
                    iVar16 = (iVar16 - iVar19) - iVar21;
                    uVar22 = FUN_0ca9d40c(uVar15,uVar24,(int)uVar37,uVar14);
                    iVar19 = FUN_0caa49ec(uVar22);
                    iVar17 = iVar17 + iVar19;
                  }
                  else {
                    iVar21 = FUN_0caa49ec(uVar22);
                    iVar16 = iVar16 + (iVar21 - iVar19);
                    uVar22 = FUN_0ca9d40c(uVar15,uVar24,(int)uVar37,uVar14);
                    iVar19 = FUN_0caa49ec(uVar22);
                    iVar17 = iVar17 - iVar19;
                  }
                }
                uVar27 = (uint)*(byte *)(iVar29 + 0x60);
                uVar23 = uStack_11c;
                uVar26 = uStack_f8;
                uVar34 = uStack_120;
                if (uVar27 != 0) {
                  iVar19 = 0xff - uVar27;
                  uVar23 = (*(byte *)(iVar29 + 0x5e) * uVar27 + iVar19 * uStack_11c + 0x80) *
                           0x10102 >> 0x18;
                  uVar26 = (*(byte *)(iVar29 + 0x5d) * uVar27 + uStack_f8 * iVar19 + 0x80) * 0x10102
                           >> 0x18;
                  uVar34 = (*(byte *)(iVar29 + 0x5f) * uVar27 + iVar19 * uStack_120 + 0x80) *
                           0x10102 >> 0x18;
                }
                bVar1 = *(byte *)(iVar29 + 0x5c);
                func_0x0c5976d0(auStack_80);
                uStack_5b = (undefined1)uVar23;
                uStack_3c = (undefined1)((uVar11 & 0xff) * (uint)bVar1 >> 8);
                iStack_64 = iVar13;
                uStack_5c = (undefined1)uVar26;
                uStack_5a = (undefined1)uVar34;
                if ((short)uVar2 < 0) {
                  uStack_60 = uVar10;
                  uVar36 = FUN_0ca9d09c();
                  FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40240000);
                  uStack_58 = FUN_0ca9d96c();
                  iStack_a0 = iVar16;
                  iStack_9c = iVar17;
                  func_0x0c596270(iVar29,auStack_80,&iStack_a0);
                  uVar37 = FUN_0ca9d0a0(uVar8,uVar20,0,0);
                  uVar36 = FUN_0ca9d09c(uStack_d0,uStack_cc,(int)uVar37,
                                        (int)((ulonglong)uVar37 >> 0x20));
                }
                else {
                  uStack_60 = uVar10;
                  uVar36 = FUN_0ca9d0a0((int)uVar36,uVar35,0,0x40568000);
                  FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40240000);
                  uStack_58 = FUN_0ca9d96c();
                  iStack_a0 = iVar16;
                  iStack_9c = iVar17;
                  func_0x0c596270(iVar29,auStack_80,&iStack_a0);
                  uVar37 = FUN_0ca9d0a0(uVar8,uVar20,0,0);
                  uVar36 = FUN_0ca9d0a0(uStack_d0,uStack_cc,(int)uVar37,
                                        (int)((ulonglong)uVar37 >> 0x20));
                }
                uStack_108 = FUN_0ca9d0a0((undefined4)uStack_108,uStack_108._4_4_,(int)uVar37,
                                          (int)((ulonglong)uVar37 >> 0x20));
                iVar12 = iVar12 + 1;
              }
            }
code_r0x0c87dd64:
          } while (iVar12 < (int)(uint)*(ushort *)(iVar7 + 0x50));
        }
        else {
          uStack_110 = 0;
          iStack_150 = 0;
          iVar12 = 0;
          do {
            uStack_cc = (undefined4)((ulonglong)uVar36 >> 0x20);
            uStack_d0 = (undefined4)uVar36;
            func_0x0c596090(*(undefined4 *)(iVar7 + 0x34),&iStack_bc,&uStack_b8,&iStack_c0);
            cVar3 = cStack_c1;
            if (iStack_bc == 0) {
              return;
            }
            if (iStack_bc == 10) {
              return;
            }
            if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) {
              if ((iStack_bc == 0x23) && (cStack_c1 == '\0')) {
                iStack_150 = iStack_c0;
              }
              iVar13 = FUN_0c87c758(&cStack_c1);
              if (iVar13 == 0) goto code_r0x0c87d1d6;
              if (cStack_c1 == '\x02') {
                uVar23 = (uint)*(byte *)(*(int *)(iVar7 + 0x34) + iStack_150);
                iVar13 = *(int *)(iVar7 + 0x34) + iStack_150;
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_120 = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_120 = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_120 = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_120 = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 1);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_120 = uStack_120 | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87d9f2;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_120 = uStack_120 | uVar26 & 0xff;
                }
code_r0x0c87d9f2:
                uVar23 = (uint)*(byte *)(iVar13 + 2);
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_11c = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_11c = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_11c = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_11c = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 3);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_11c = uStack_11c | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87da3a;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_11c = uStack_11c | uVar26 & 0xff;
                }
code_r0x0c87da3a:
                uVar23 = (uint)*(byte *)(iVar13 + 4);
                if ((uVar23 - 0x30 & 0xff) < 10) {
                  uStack_f8 = (uVar23 - 0x30 & 0xf) << 4;
                }
                else if (uVar23 - 0x61 < 6) {
                  uStack_f8 = (uVar23 - 0x57) * 0x10 & 0xff;
                }
                else if (uVar23 - 0x41 < 6) {
                  uStack_f8 = (uVar23 - 0x37) * 0x10 & 0xff;
                }
                else {
                  uStack_f8 = 0;
                }
                uVar26 = (uint)*(byte *)(iVar13 + 5);
                uVar23 = uVar26 - 0x30 & 0xff;
                if (uVar23 < 10) {
                  uStack_f8 = uStack_f8 | uVar23;
                }
                else {
                  if (uVar26 - 0x61 < 6) {
                    uVar26 = uVar26 - 0x57;
                  }
                  else {
                    if (5 < uVar26 - 0x41) goto code_r0x0c87d484;
                    uVar26 = uVar26 - 0x37;
                  }
                  uStack_f8 = uStack_f8 | uVar26 & 0xff;
                }
              }
              else if ((cVar3 == '\x02') && (cStack_c1 == '\0')) {
                uStack_a4 = func_0x0c596100(iVar7,0,0x58);
                auStack_80[0] = func_0x0c596c18(iVar7,0);
                uStack_f8 = auStack_80[0] & 0xff;
                uStack_11c = (auStack_80[0] << 0x10) >> 0x18;
                uStack_120 = (auStack_80[0] << 8) >> 0x18;
              }
            }
            else {
code_r0x0c87d1d6:
              iVar13 = func_0x0c595fb0(uVar10,iStack_bc,uStack_b8);
              if (iVar13 != 0) {
                uVar37 = FUN_0ca9d338((int)*(short *)(*(int *)(iVar7 + 0x4c) + iVar12 * 2));
                uVar37 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fe00000);
                uVar38 = FUN_0ca9d338((int)(short)iVar30);
                uVar37 = norflash_calib_magic_word_valid_4
                                   ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
                                    (int)((ulonglong)uVar38 >> 0x20));
                uVar35 = (undefined4)((ulonglong)uVar37 >> 0x20);
                uVar22 = (undefined4)uVar37;
                iVar13 = FUN_0ca9d92c(uVar22,uVar35,0,0x3ff00000);
                if (iVar13 == 0) {
                  iVar13 = FUN_0ca9d8f0(uVar22,uVar35,0,0xbff00000);
                  if (iVar13 != 0) {
                    uVar22 = 0;
                  }
                }
                else {
                  uVar22 = 0;
                }
                uVar37 = FUN_0caa06e0(uVar22);
                uVar37 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
                uVar37 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x40668000);
                uVar37 = norflash_calib_magic_word_valid_4
                                   ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0x54442d11,
                                    0x400921fb);
                uVar35 = (undefined4)((ulonglong)uVar37 >> 0x20);
                uVar22 = (undefined4)uVar37;
                if ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1d) < 0) {
                  uVar37 = FUN_0ca9d35c((float)(longlong)iVar28 - *(float *)(iVar7 + 0x5c));
                  uVar38 = FUN_0ca9d0a0(uVar22,uVar35,(undefined4)uStack_110,uStack_110._4_4_);
                  iVar13 = FUN_0ca9d8f0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
                                        (int)((ulonglong)uVar38 >> 0x20));
                  if (iVar13 != 0) {
code_r0x0c87e1e4:
                    uStack_cc = (undefined4)((ulonglong)uVar36 >> 0x20);
                    uStack_d0 = (undefined4)uVar36;
                    uStack_ac = 0;
                    func_0x0c596090(0x2ccc1730,&uStack_b4,auStack_b0,&uStack_ac);
                    uVar36 = FUN_0ca9d35c(*(undefined4 *)(iVar7 + 0x5c));
                    uVar36 = FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000)
                    ;
                    uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
                    if ((short)uVar2 < 0) {
                      uVar36 = FUN_0ca9d09c(uStack_d0,uStack_cc,(int)uVar36,uVar8);
                    }
                    else {
                      uVar36 = FUN_0ca9d0a0((int)uVar36,uVar8,uStack_d0,uStack_cc);
                    }
                    uVar20 = (undefined4)((ulonglong)uVar36 >> 0x20);
                    uVar37 = FUN_0ca9d40c((int)uVar36,uVar20,0x54442d11,0x400921fb);
                    uVar8 = norflash_calib_magic_word_valid_4
                                      ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x40668000);
                    uVar37 = FUN_0caa1728(uVar8);
                    uVar38 = FUN_0caa69c0(uVar8);
                    uVar35 = (undefined4)((ulonglong)uVar38 >> 0x20);
                    uVar39 = FUN_0ca9d338(iStack_148);
                    uVar22 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    uStack_d8 = (undefined4)uVar37;
                    uStack_d4 = (undefined4)((ulonglong)uVar37 >> 0x20);
                    uVar37 = FUN_0ca9d40c(uStack_d8,uStack_d4,(int)uVar39,uVar22);
                    uVar40 = FUN_0ca9d338(iVar32);
                    uVar8 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar40,
                                         (int)((ulonglong)uVar40 >> 0x20));
                    iVar7 = FUN_0caa49ec(uVar8);
                    uVar37 = FUN_0ca9d40c((int)uVar38,uVar35,(int)uVar39,uVar22);
                    uVar39 = FUN_0ca9d338(iVar33);
                    uVar8 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar39,
                                         (int)((ulonglong)uVar39 >> 0x20));
                    iVar28 = FUN_0caa49ec(uVar8);
                    iVar30 = func_0x0c596f18(uVar10,&uStack_98,uStack_b4,0);
                    if (((iVar30 != 0) && (uStack_92 != 0)) && (sStack_90 != 0)) {
                      uVar37 = FUN_0ca9d338((uint)(uStack_92 >> 1) - (uint)(uStack_94 >> 1));
                      uVar14 = (undefined4)((ulonglong)uVar37 >> 0x20);
                      uVar8 = (undefined4)uVar37;
                      uVar22 = FUN_0ca9d40c((int)uVar38,uVar35,uVar8,uVar14);
                      if ((short)uVar2 < 0) {
                        iVar30 = FUN_0caa49ec(uVar22);
                        iVar7 = (iVar7 - sStack_8e) - iVar30;
                        uVar8 = FUN_0ca9d40c(uStack_d8,uStack_d4,uVar8,uVar14);
                        iVar30 = FUN_0caa49ec(uVar8);
                        iVar28 = iVar28 + iVar30;
                      }
                      else {
                        iVar30 = FUN_0caa49ec(uVar22);
                        iVar7 = iVar7 + (iVar30 - sStack_8e);
                        uVar8 = FUN_0ca9d40c(uStack_d8,uStack_d4,uVar8,uVar14);
                        iVar30 = FUN_0caa49ec(uVar8);
                        iVar28 = iVar28 - iVar30;
                      }
                    }
                    uVar23 = (uint)*(byte *)(iVar29 + 0x60);
                    if (uVar23 != 0) {
                      iVar30 = 0xff - uVar23;
                      uStack_11c = (*(byte *)(iVar29 + 0x5e) * uVar23 + iVar30 * uStack_11c + 0x80)
                                   * 0x10102 >> 0x18;
                      uStack_120 = (*(byte *)(iVar29 + 0x5f) * uVar23 + iVar30 * uStack_120 + 0x80)
                                   * 0x10102 >> 0x18;
                      uStack_f8 = (*(byte *)(iVar29 + 0x5d) * uVar23 + iVar30 * uStack_f8 + 0x80) *
                                  0x10102 >> 0x18;
                    }
                    bVar1 = *(byte *)(iVar29 + 0x5c);
                    func_0x0c5976d0(auStack_80);
                    uStack_5c = (undefined1)uStack_f8;
                    uStack_5b = (undefined1)uStack_11c;
                    uStack_3c = (undefined1)((uVar11 & 0xff) * (uint)bVar1 >> 8);
                    uStack_5a = (undefined1)uStack_120;
                    iStack_64 = uStack_b4;
                    if ((short)uVar2 < 0) {
                      uStack_60 = uVar10;
                      uVar36 = FUN_0ca9d09c((int)uVar36,uVar20,0,0x40568000);
                    }
                    else {
                      uStack_60 = uVar10;
                      uVar36 = FUN_0ca9d0a0();
                    }
                    FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40240000);
                    uStack_58 = FUN_0ca9d96c();
                    iStack_a0 = iVar7;
                    iStack_9c = iVar28;
                    func_0x0c596270(iVar29,auStack_80,&iStack_a0);
                    return;
                  }
                }
                uVar36 = FUN_0ca9d40c(uVar22,uVar35,0,0x3fe00000);
                if ((short)uVar2 < 0) {
                  uVar36 = FUN_0ca9d09c(uStack_d0,uStack_cc,(int)uVar36,
                                        (int)((ulonglong)uVar36 >> 0x20));
                }
                else {
                  uVar36 = FUN_0ca9d0a0(uStack_d0,uStack_cc);
                }
                iVar13 = iStack_bc;
                uVar24 = (undefined4)((ulonglong)uVar36 >> 0x20);
                uVar14 = (undefined4)uVar36;
                uVar36 = FUN_0ca9d40c(uVar14,uVar24,0x54442d11,0x400921fb);
                uVar15 = norflash_calib_magic_word_valid_4
                                   ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40668000);
                uVar36 = FUN_0caa1728(uVar15);
                uVar37 = FUN_0caa69c0(uVar15);
                uVar38 = FUN_0ca9d338(iStack_148);
                uVar18 = (undefined4)((ulonglong)uVar38 >> 0x20);
                uVar39 = FUN_0ca9d338(iVar32);
                uStack_128 = (undefined4)uVar36;
                uStack_124 = (undefined4)((ulonglong)uVar36 >> 0x20);
                uVar36 = FUN_0ca9d40c(uStack_128,uStack_124,(int)uVar38,uVar18);
                uVar15 = FUN_0ca9d0a0((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),(int)uVar36,
                                      (int)((ulonglong)uVar36 >> 0x20));
                iStack_118 = FUN_0caa49ec(uVar15);
                uVar36 = FUN_0ca9d338(iVar33);
                uStack_130 = (undefined4)uVar37;
                uStack_12c = (undefined4)((ulonglong)uVar37 >> 0x20);
                uVar37 = FUN_0ca9d40c((int)uVar38,uVar18,uStack_130,uStack_12c);
                uVar15 = FUN_0ca9d0a0((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                iVar16 = FUN_0caa49ec(uVar15);
                iVar17 = func_0x0c596f18(uVar10,&uStack_98,iVar13,0);
                if (((iVar17 != 0) && (uStack_92 != 0)) && (sStack_90 != 0)) {
                  iVar17 = (int)sStack_8e;
                  uVar36 = FUN_0ca9d338((uint)(uStack_92 >> 1) - (uint)(uStack_94 >> 1));
                  uVar25 = (undefined4)((ulonglong)uVar36 >> 0x20);
                  uVar15 = (undefined4)uVar36;
                  uVar18 = FUN_0ca9d40c(uVar15,uVar25,uStack_130,uStack_12c);
                  if ((short)uVar2 < 0) {
                    iVar19 = FUN_0caa49ec(uVar18);
                    iStack_118 = (iStack_118 - iVar17) - iVar19;
                    uVar15 = FUN_0ca9d40c(uVar15,uVar25,uStack_128,uStack_124);
                    iVar17 = FUN_0caa49ec(uVar15);
                    iVar16 = iVar16 + iVar17;
                  }
                  else {
                    iVar19 = FUN_0caa49ec(uVar18);
                    iStack_118 = iStack_118 + (iVar19 - iVar17);
                    uVar15 = FUN_0ca9d40c(uVar15,uVar25,uStack_128,uStack_124);
                    iVar17 = FUN_0caa49ec(uVar15);
                    iVar16 = iVar16 - iVar17;
                  }
                }
                uVar27 = (uint)*(byte *)(iVar29 + 0x60);
                uVar23 = uStack_f8;
                uVar26 = uStack_11c;
                uVar34 = uStack_120;
                if (uVar27 != 0) {
                  iVar17 = 0xff - uVar27;
                  uVar23 = (*(byte *)(iVar29 + 0x5d) * uVar27 + uStack_f8 * iVar17 + 0x80) * 0x10102
                           >> 0x18;
                  uVar26 = (*(byte *)(iVar29 + 0x5e) * uVar27 + iVar17 * uStack_11c + 0x80) *
                           0x10102 >> 0x18;
                  uVar34 = (*(byte *)(iVar29 + 0x5f) * uVar27 + iVar17 * uStack_120 + 0x80) *
                           0x10102 >> 0x18;
                }
                bVar1 = *(byte *)(iVar29 + 0x5c);
                func_0x0c5976d0(auStack_80);
                uStack_5c = (undefined1)uVar23;
                uStack_3c = (undefined1)((uint)bVar1 * (uVar11 & 0xff) >> 8);
                uStack_5b = (undefined1)uVar26;
                iStack_64 = iVar13;
                uStack_5a = (undefined1)uVar34;
                if ((short)uVar2 < 0) {
                  uStack_60 = uVar10;
                  uVar36 = FUN_0ca9d09c(uVar14,uVar24,0,0x40568000);
                  FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40240000);
                  uStack_58 = FUN_0ca9d96c();
                  iStack_a0 = iStack_118;
                  iStack_9c = iVar16;
                  func_0x0c596270(iVar29,auStack_80,&iStack_a0);
                  uVar37 = FUN_0ca9d0a0(uVar8,uVar20,uVar22,uVar35);
                  uVar36 = FUN_0ca9d09c(uStack_d0,uStack_cc,(int)uVar37,
                                        (int)((ulonglong)uVar37 >> 0x20));
                }
                else {
                  uStack_60 = uVar10;
                  uVar36 = FUN_0ca9d0a0(uVar14,uVar24,0,0x40568000);
                  FUN_0ca9d40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40240000);
                  uStack_58 = FUN_0ca9d96c();
                  iStack_a0 = iStack_118;
                  iStack_9c = iVar16;
                  func_0x0c596270(iVar29,auStack_80,&iStack_a0);
                  uVar37 = FUN_0ca9d0a0(uVar8,uVar20,uVar22,uVar35);
                  uVar36 = FUN_0ca9d0a0(uStack_d0,uStack_cc,(int)uVar37,
                                        (int)((ulonglong)uVar37 >> 0x20));
                }
                uStack_110 = FUN_0ca9d0a0((undefined4)uStack_110,uStack_110._4_4_,(int)uVar37,
                                          (int)((ulonglong)uVar37 >> 0x20));
                iVar12 = iVar12 + 1;
              }
            }
code_r0x0c87d484:
          } while (iVar12 < (int)(uint)*(ushort *)(iVar7 + 0x50));
        }
      }
    }
    break;
  case 0x30:
    *(byte *)(iVar7 + 0x3e) = *(byte *)(iVar7 + 0x3e) | 2;
    (*(code *)0x1c02b969)();
    return;
  case 0x32:
    auStack_80[0] = func_0x0c596100(iVar7,0,0x5a);
    iVar28 = (int)*(short *)(iVar7 + 0x38) + *(int *)(auStack_80[0] + 0xc);
    piVar9 = (int *)func_0x0c596908(param_2);
    iVar29 = iVar28 * 2;
    iVar7 = *piVar9;
    if (iVar7 + iVar28 * -2 < 0 != SBORROW4(iVar7,iVar29)) {
      iVar7 = iVar29;
    }
    if (iVar29 < piVar9[1]) {
      iVar29 = piVar9[1];
    }
    *piVar9 = iVar7;
    piVar9[1] = iVar29;
  }
  return;
}


