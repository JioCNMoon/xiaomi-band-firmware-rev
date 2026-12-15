// FUN_0c898a70 @ 0xc898a70  (thumb)

/* WARNING: Possible PIC construction at 0x0c898e34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c898f60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c898e38) */
/* WARNING: Removing unreachable block (ram,0x0c899d38) */
/* WARNING: Removing unreachable block (ram,0x0c898e44) */
/* WARNING: Removing unreachable block (ram,0x0c898f64) */
/* WARNING: Removing unreachable block (ram,0x0c899d90) */
/* WARNING: Removing unreachable block (ram,0x0c898f6e) */
/* WARNING: Removing unreachable block (ram,0x0c899db6) */
/* WARNING: Removing unreachable block (ram,0x0c898f86) */

void FUN_0c898a70(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  code *pcVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  uint uStack_bc;
  int iStack_b0;
  int iStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar4 = func_0x0c595ce0(0x2cdfad84);
  if (iVar4 != 1) {
    return;
  }
  uVar5 = func_0x0c5971f8(param_2);
  uVar6 = func_0x0c5976f0(param_2);
  if (uVar5 != uVar6) {
    return;
  }
  uVar6 = (uint)*(byte *)(uVar5 + 0xad);
  uVar21 = uVar6 & 8;
  if ((*(byte *)(uVar5 + 0xad) & 8) != 0) {
    return;
  }
  switch(*(undefined2 *)(param_2 + 8)) {
  case 9:
    iVar4 = func_0x0c5971f8(param_2);
    bVar2 = *(byte *)(iVar4 + 0xad);
    *(byte *)(iVar4 + 0xad) = bVar2 | 0x40;
    if (((int)((uint)bVar2 << 0x1b) < 0) && (iVar10 = func_0x0c596a98(param_2), iVar10 != 0)) {
      uStack_a8 = func_0x0c596100(iVar4,0,100);
      fVar12 = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
      uVar5 = uStack_a8;
      if (uStack_a8 == 0) {
        uVar5 = 0x960;
      }
      if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
        fVar12 = -fVar12;
      }
      uVar15 = func_0x0c596418(uVar5,0,(int)fVar12);
      *(undefined4 *)(iVar10 + 0x34) = uVar15;
    }
    if ((*(byte *)(iVar4 + 0xae) & 4) == 0) {
      FUN_0c895f38(iVar4);
    }
    iVar11 = *(int *)(iVar4 + 0x7c);
    if (iVar11 == 0) {
      return;
    }
    iVar4 = func_0x0c597298(iVar11);
    if (iVar4 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
      return;
    }
    iVar4 = func_0x0c596478();
    iVar4 = iVar4 + -1;
    goto SUB_0c5973a8;
  case 0xb:
    iVar4 = func_0x0c5971f8(param_2);
    iVar10 = func_0x0c5973f0(param_2);
    if (iVar10 != 0) {
      uStack_a8 = func_0x0c596100(iVar4,0,100);
      fVar12 = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
      uVar5 = uStack_a8;
      if (uStack_a8 == 0) {
        uVar5 = 0x960;
      }
      if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
        fVar12 = -fVar12;
      }
      uVar15 = func_0x0c596418(uVar5,0,(int)fVar12);
      *(undefined4 *)(iVar10 + 0x34) = uVar15;
      *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar10 + 0x14) = 0xc890e35;
      if (0 < *(int *)(iVar4 + 0x98)) {
        iVar10 = 0;
        do {
          iVar11 = func_0x0c596478(iVar4);
          if (iVar11 != 0) {
            iVar8 = 0;
            iVar9 = 0;
            do {
              iVar16 = func_0x0c597210(iVar4,iVar8);
              if (iVar16 == 0) break;
              iVar17 = func_0x0c596168(iVar16,0x2cdfad60);
              if (iVar17 != 0) {
                if (iVar9 == iVar10) {
                  func_0x0c5964b8(iVar16,0x300);
                  goto code_r0x0c8993ba;
                }
                iVar9 = iVar9 + 1;
              }
              iVar8 = iVar8 + 1;
            } while (iVar11 != iVar8);
          }
          FUN_0ca4ef40(3,0,0x2ccc1c34,0x2ccbe4d8);
code_r0x0c8993ba:
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(iVar4 + 0x98));
      }
    }
    break;
  case 0xd:
    iVar4 = func_0x0c5971f8(param_2);
    if (*(int *)(iVar4 + 0x80) == 0) {
      FUN_0ca4ef40(3,0,0x2ccc1b7c);
code_r0x0c89921a:
      uStack_a8 = func_0x0c596100(iVar4,0,0x27);
      if ((uStack_a8 & 0xff) == 1) {
code_r0x0c89922e:
        uVar6 = 0x1008U >> uVar21 & 1;
code_r0x0c899238:
        bVar2 = *(byte *)(iVar4 + 0xad);
        if (uVar6 != 0) {
          if ((bVar2 & 0x40) != 0) {
            if (-1 < (int)((uint)*(byte *)(iVar4 + 0xae) << 0x1b)) {
              *(byte *)(iVar4 + 0xad) =
                   bVar2 & 0xbf | (byte)((((uint)*(byte *)(iVar4 + 0xae) << 0x1b) >> 0x1f) << 6);
            }
            *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
            if (((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1a) < 0) ||
               (iVar10 = FUN_0c390d64(0xc895fdd,iVar4), iVar10 != 1)) {
              FUN_0ca4ef40(6,0,0x2ccc2a1c,0x2ccbe4d8);
              if (-1 < (int)((uint)*(byte *)(iVar4 + 0xae) << 0x1d)) {
                FUN_0c895f38(iVar4,1);
              }
              FUN_0c88fc68(iVar4);
              iVar10 = *(int *)(iVar4 + 0x84);
              if ((((iVar10 != -1) && (*(int *)(iVar4 + 200) != 0)) && (*(int *)(iVar4 + 0x88) != 0)
                  ) && ((iVar10 != *(int *)(iVar4 + 0xcc) &&
                        (iVar11 = *(int *)(*(int *)(iVar4 + 0x88) + iVar10 * 4), iVar11 != 0)))) {
                FUN_0c8ab63c(*(int *)(iVar4 + 200),*(undefined2 *)(iVar11 + 0x24));
                *(int *)(iVar4 + 0xcc) = iVar10;
              }
              FUN_0c890aac(iVar4);
              *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) | 8;
              func_0x0c596a48(iVar4,0xd,0);
              FUN_0c86ef00();
              *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) & 0xf7;
            }
          }
          goto code_r0x0c890d60;
        }
      }
      else {
        bVar2 = *(byte *)(iVar4 + 0xad);
      }
      if (((bVar2 & 0x40) != 0) && (*(char *)(iVar4 + 0x96) != '\x04')) {
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0xae) << 0x1b)) {
          *(byte *)(iVar4 + 0xad) =
               *(byte *)(iVar4 + 0xad) & 0xbf |
               (byte)((((uint)*(byte *)(iVar4 + 0xae) << 0x1b) >> 0x1f) << 6);
        }
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
        if (((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1a) < 0) ||
           (iVar10 = FUN_0c390d64(0xc893325,iVar4), iVar10 != 1)) {
          FUN_0ca4ef40(6,0,0x2ccc2a3c);
          FUN_0c893324(iVar4);
        }
      }
      goto code_r0x0c890d60;
    }
    iVar10 = func_0x0c596de8();
    iVar11 = func_0x0c596fa0(iVar4);
    iVar8 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0x80));
    iVar9 = func_0x0c596fa0(*(undefined4 *)(iVar4 + 0x80));
    uVar6 = func_0x0c596100(iVar4,0,0x15);
    uStack_a8 = uVar6;
    uStack_a8 = func_0x0c596100(iVar4,0,0x14);
    if (*(char *)(iVar4 + 0x94) == '\0') {
      iVar10 = iVar10 - iVar8 >> 1;
      iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 0x1c) - *(int *)(iVar4 + 0x1c);
      if (iVar8 + iVar10 + uVar6 == iVar11) {
        uStack_a8 = func_0x0c596100(iVar4,0,0x27);
      }
      else {
        if (((iVar8 + uVar6) - iVar10) + iVar11 != 0) {
          if (iVar10 != iVar11) goto code_r0x0c89921a;
          uStack_a8 = func_0x0c596100(iVar4,0,0x27);
          if ((uStack_a8 & 0xff) != 1) {
            uVar6 = 1;
            goto code_r0x0c899238;
          }
          uVar21 = 3;
          goto code_r0x0c89922e;
        }
        uStack_a8 = func_0x0c596100(iVar4,0,0x27);
      }
      if ((uStack_a8 & 0xff) == 1) {
code_r0x0c8997ce:
        if ((int)((uint)*(byte *)(iVar4 + 0xad) << 0x19) < 0) {
          if (-1 < (int)((uint)*(byte *)(iVar4 + 0xae) << 0x1b)) {
            *(byte *)(iVar4 + 0xad) =
                 *(byte *)(iVar4 + 0xad) & 0xbf |
                 (byte)((((uint)*(byte *)(iVar4 + 0xae) << 0x1b) >> 0x1f) << 6);
          }
          *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
          if (((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1a) < 0) ||
             (iVar10 = FUN_0c390d64(0xc8966a1,iVar4), iVar10 != 1)) {
            FUN_0ca4ef40(6,0,0x2ccc29fc);
            FUN_0c8966a0(iVar4);
          }
        }
        goto code_r0x0c890d60;
      }
    }
    else {
      if (*(char *)(iVar4 + 0x94) != '\x01') goto code_r0x0c89921a;
      iVar8 = *(int *)(*(int *)(iVar4 + 0x80) + 0x20) - *(int *)(iVar4 + 0x20);
      iVar10 = iVar11 - iVar9 >> 1;
      iVar11 = (iVar9 + uStack_a8) - iVar10;
      if (iVar11 != iVar8) {
        if (iVar11 + iVar8 != 0) {
          if (iVar10 == iVar8) {
            uVar21 = 0xc;
          }
          uStack_a8 = func_0x0c596100(iVar4,0,0x27);
          uVar6 = 0x1008U >> uVar21 & 1;
          goto code_r0x0c899238;
        }
        uStack_a8 = func_0x0c596100(iVar4,0,0x27);
        goto code_r0x0c8997ce;
      }
      uStack_a8 = func_0x0c596100(iVar4,0,0x27);
    }
    if ((int)((uint)*(byte *)(iVar4 + 0xad) << 0x19) < 0) {
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0xae) << 0x1b)) {
        *(byte *)(iVar4 + 0xad) =
             *(byte *)(iVar4 + 0xad) & 0xbf |
             (byte)((((uint)*(byte *)(iVar4 + 0xae) << 0x1b) >> 0x1f) << 6);
      }
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      if (((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1a) < 0) ||
         (iVar10 = FUN_0c390d64(0xc896335,iVar4), iVar10 != 1)) {
        FUN_0ca4ef40(6,0,0x2ccc29dc);
        FUN_0c896334(iVar4);
      }
    }
code_r0x0c890d60:
    iVar10 = *(int *)(uVar5 + 0x80);
    iVar4 = func_0x0c596478();
    if (iVar4 == 0) {
      iVar11 = 0;
    }
    else {
      iVar8 = 0;
      iVar11 = 0;
      do {
        iVar9 = func_0x0c597210(uVar5,iVar8);
        iVar16 = func_0x0c596168(iVar9,0x2cdfad60);
        iVar8 = iVar8 + 1;
        if (iVar16 != 0) {
          if (iVar10 == iVar9) break;
          iVar11 = iVar11 + 1;
        }
      } while (iVar4 != iVar8);
    }
    if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x19)) {
      FUN_0c890738(uVar5);
    }
    if (*(char *)(uVar5 + 0x94) == '\0') {
      iVar4 = func_0x0c596de8(uVar5);
      iVar8 = *(int *)(uVar5 + 0x84);
      iVar10 = func_0x0c595f78(uVar5);
      iVar10 = iVar10 + iVar8 * iVar4;
    }
    else {
      if (*(char *)(uVar5 + 0x94) != '\x01') {
        return;
      }
      iVar4 = func_0x0c596fa0(uVar5);
      iVar8 = *(int *)(uVar5 + 0x84);
      iVar10 = func_0x0c597318(uVar5);
      iVar10 = iVar10 + iVar8 * iVar4;
    }
    uVar6 = iVar10 - iVar11 * iVar4;
    if ((int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e) < 0) {
      if ((int)uVar6 < 0) {
        uVar6 = iVar4 * *(int *)(uVar5 + 0x90) + uVar6;
      }
      else {
        uVar21 = iVar4 * (*(int *)(uVar5 + 0x90) + -1);
        if (uVar21 < uVar6) {
          uVar6 = uVar6 - (uVar21 + iVar4);
        }
      }
    }
    if ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1f) < 0) {
      *(uint *)(uVar5 + 0x4c) = uVar6;
      if (*(char *)(uVar5 + 0x3c) == '\x02') {
        *(byte *)(uVar5 + 0x48) = *(byte *)(uVar5 + 0x48) | 1;
        func_0x0c5966b0(uVar5,&UNK_0c89d7ad);
        uStack_90 = func_0x0c596100(uVar5,0x20000,0x4d);
        uVar6 = uStack_90 & 0xff;
        func_0x0c595d30(&uStack_90);
        fStack_68 = (float)uVar6;
        uStack_5c = 100;
        uStack_64 = 0xcf000000;
        uStack_60 = 0x437f0000;
        puStack_8c = &UNK_0c89d7ad;
        uStack_70 = 0x1c05e5c1;
        uStack_90 = uVar5;
        func_0x0c597680(&uStack_90);
        if (*(int *)(uVar5 + 0x44) != 0) {
          func_0x0c596470();
          func_0x0c596148(*(undefined4 *)(uVar5 + 0x44));
        }
      }
      (*(code *)0x1c02b969)(uVar5);
      return;
    }
    return;
  case 0xe:
    iVar4 = func_0x0c5971f8(param_2);
    iVar10 = *(int *)(iVar4 + 0x80);
    if ((iVar10 != 0) && (iVar11 = *(int *)(iVar10 + 0x34), iVar11 != 0)) {
      iVar25 = *(int *)(iVar10 + 0x1c);
      iVar16 = *(int *)(iVar10 + 0x20);
      iVar17 = *(int *)(iVar4 + 0x1c);
      iVar9 = *(int *)(iVar4 + 0x20);
      iVar19 = iVar25 - iVar17;
      iVar8 = iVar16 - iVar9;
      if (*(char *)(iVar4 + 0x94) == '\0') {
        if (iVar25 - iVar17 < 1) {
          uVar26 = FUN_0ca9d338(iVar17 - iVar25);
          norflash_calib_magic_word_valid_4
                    ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40751000);
          fVar12 = (float)FUN_0ca9d9fc();
          bVar1 = fVar12 < 1.0 == NAN(fVar12);
          fVar12 = (float)((uint)(fVar12 != 1.0 && bVar1) * 0x3f800000 +
                          (uint)(fVar12 == 1.0 || !bVar1) * (int)fVar12);
          goto code_r0x0c8997ae;
        }
        uVar26 = FUN_0ca9d338();
        norflash_calib_magic_word_valid_4((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40751000)
        ;
        fVar12 = (float)FUN_0ca9d9fc();
        bVar1 = fVar12 < 1.0 == NAN(fVar12);
        fVar12 = (float)((uint)(fVar12 != 1.0 && bVar1) * 0x3f800000 +
                        (uint)(fVar12 == 1.0 || !bVar1) * (int)fVar12);
code_r0x0c89979a:
        iStack_ac = iVar19;
        if (iVar19 != 0) {
          iStack_ac = 1;
        }
        iStack_ac = iStack_ac << 1;
      }
      else if (*(char *)(iVar4 + 0x94) == '\x01') {
        if (iVar16 - iVar9 < 1) {
          uVar26 = FUN_0ca9d338(iVar9 - iVar16);
          norflash_calib_magic_word_valid_4
                    ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x407e1000);
          fVar12 = (float)FUN_0ca9d9fc();
          bVar1 = fVar12 < 1.0 == NAN(fVar12);
          fVar12 = (float)((uint)(fVar12 != 1.0 && bVar1) * 0x3f800000 +
                          (uint)(fVar12 == 1.0 || !bVar1) * (int)fVar12);
          iStack_ac = 1;
          if (iVar8 != 0) goto code_r0x0c898e00;
        }
        else {
          uVar26 = FUN_0ca9d338(iVar16 - iVar9);
          norflash_calib_magic_word_valid_4
                    ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x407e1000);
          fVar12 = (float)FUN_0ca9d9fc();
          bVar1 = fVar12 < 1.0 == NAN(fVar12);
          fVar12 = (float)((uint)(fVar12 != 1.0 && bVar1) * 0x3f800000 +
                          (uint)(fVar12 == 1.0 || !bVar1) * (int)fVar12);
        }
        iStack_ac = iVar8;
        if (iVar8 != 0) {
          iStack_ac = 1;
        }
        iStack_ac = iStack_ac << 1;
      }
      else {
        fVar12 = 0.0;
code_r0x0c8997ae:
        if (-1 < iVar19) goto code_r0x0c89979a;
        iStack_ac = 1;
      }
code_r0x0c898e00:
      iVar9 = iVar10;
      if (*(char *)(iVar11 + 0x35) != '\0') {
        if ((*(code **)(iVar11 + 0x14) == (code *)0x0) || (*(int *)(iVar11 + 0x30) == 0)) {
code_r0x0c898e2e:
          iVar11 = *(int *)(iVar11 + 0x2c);
          if (iVar11 != 0) {
            iVar4 = 0;
            goto SUB_0c5973a8;
          }
        }
        else {
          (**(code **)(iVar11 + 0x14))
                    (fVar12,*(int *)(iVar11 + 0x30),0,iStack_ac,*(undefined4 *)(iVar11 + 0x28));
          iVar11 = *(int *)(iVar10 + 0x34);
          if (*(char *)(iVar11 + 0x35) != '\0') goto code_r0x0c898e2e;
        }
        iVar9 = *(int *)(iVar4 + 0x80);
      }
      iVar11 = func_0x0c596478(iVar4);
      if (iVar11 != 0) {
        iVar16 = 0;
        bVar1 = false;
        do {
          iVar17 = func_0x0c597210(iVar4,iVar16);
          iVar25 = func_0x0c596168(iVar17,0x2cdfad60);
          if (iVar25 != 0) {
            if (bVar1) goto code_r0x0c898ea6;
            bVar1 = iVar17 == iVar9;
          }
          iVar16 = iVar16 + 1;
        } while (iVar11 != iVar16);
      }
      iVar17 = 0;
code_r0x0c898ea6:
      iVar9 = *(int *)(iVar4 + 0x80);
      iVar11 = func_0x0c596478(iVar4);
      if (iVar11 == 0) {
        if (*(char *)(iVar4 + 0x94) != '\x01') {
          iVar8 = iVar19;
        }
        if (iVar8 < 0) goto code_r0x0c899506;
      }
      else {
        iVar25 = 0;
        iVar16 = 0;
        do {
          iVar13 = func_0x0c597210(iVar4,iVar25);
          iVar14 = func_0x0c596168(iVar13,0x2cdfad60);
          iVar24 = iVar16;
          if ((iVar14 != 0) && (iVar24 = iVar13, iVar9 == iVar13)) goto code_r0x0c898eea;
          iVar25 = iVar25 + 1;
          iVar16 = iVar24;
        } while (iVar11 != iVar25);
        iVar16 = 0;
code_r0x0c898eea:
        if (*(char *)(iVar4 + 0x94) == '\x01') {
          if (iVar8 < 0) goto code_r0x0c899506;
code_r0x0c898efc:
          if ((iVar8 == 0) || (iVar16 == 0)) goto code_r0x0c899518;
          iVar11 = *(int *)(iVar16 + 0x34);
        }
        else {
          iVar8 = iVar19;
          if (-1 < iVar19) goto code_r0x0c898efc;
code_r0x0c899506:
          if (iVar17 == 0) goto code_r0x0c899518;
          iVar11 = *(int *)(iVar17 + 0x34);
        }
        if ((iVar11 != 0) && (*(int *)(iVar11 + 0x30) != 0)) {
          if ((*(char *)(iVar11 + 0x35) != '\0') &&
             ((((*(code **)(iVar11 + 0x14) == (code *)0x0 || (*(int *)(iVar11 + 0x30) == 0)) ||
               ((**(code **)(iVar11 + 0x14))
                          (fVar12,*(int *)(iVar11 + 0x30),1,iStack_ac,*(undefined4 *)(iVar11 + 0x28)
                          ), *(char *)(iVar11 + 0x35) != '\0')) && (*(int *)(iVar11 + 0x2c) != 0))))
          {
            func_0x0c5964b8(*(int *)(iVar11 + 0x2c),1);
            iVar4 = 0;
            iVar11 = *(int *)(iVar11 + 0x2c);
SUB_0c5973a8:
            (*(code *)0x1c02fabd)(iVar11,iVar4);
            return;
          }
          iVar8 = *(int *)(iVar10 + 0x34);
          if (*(int *)(iVar4 + 200) == 0) {
            if (*(int *)(iVar8 + 0x38) != 0) {
              cVar22 = *(char *)(iVar8 + 0x4c);
joined_r0x0c898fb6:
              if (cVar22 != '\0') {
                func_0x0c5966b0(iVar8 + 0x38,0xc88fb3d);
                (**(code **)(iVar8 + 0x48))
                          (*(undefined4 *)(iVar8 + 0x38),*(undefined4 *)(iVar8 + 0x44),
                           *(undefined4 *)(iVar8 + 0x40));
                *(undefined1 *)(iVar8 + 0x4c) = 0;
              }
            }
          }
          else {
            FUN_0c8ab65c(*(int *)(iVar4 + 200),*(undefined2 *)(iVar8 + 0x24),
                         *(undefined2 *)(iVar11 + 0x24),
                         (uint)(0.0 < fVar12 * 100.0) * (int)(fVar12 * 100.0) & 0xff);
            iVar8 = *(int *)(iVar10 + 0x34);
            if (*(int *)(iVar8 + 0x38) != 0) {
              cVar22 = *(char *)(iVar8 + 0x4c);
              goto joined_r0x0c898fb6;
            }
          }
          if (((*(int *)(iVar11 + 0x38) != 0) && (*(char *)(iVar11 + 0x4c) == '\0')) &&
             ((0.5 < fVar12 &&
              (*(undefined1 *)(iVar11 + 0x4c) = 1,
              *(int *)(iVar11 + 0x40) != *(int *)(iVar11 + 0x3c))))) {
            (**(code **)(iVar11 + 0x48))(*(int *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x44));
            func_0x0c595d30(&uStack_a8);
            uStack_a8 = iVar11 + 0x38;
            fStack_78 = (float)(longlong)*(int *)(iVar11 + 0x40);
            fStack_80 = (float)(longlong)*(int *)(iVar11 + 0x3c);
            uStack_7c = 0xcf000000;
            uStack_74 = 0x19a;
            uStack_88 = 0x1c05dc21;
            uStack_a4 = 0xc88fb3d;
            func_0x0c597680(&uStack_a8);
          }
          goto code_r0x0c89902a;
        }
      }
code_r0x0c899518:
      iVar10 = *(int *)(iVar10 + 0x34);
      if (*(int *)(iVar4 + 200) == 0) {
        if (*(int *)(iVar10 + 0x38) != 0) {
          cVar22 = *(char *)(iVar10 + 0x4c);
          goto joined_r0x0c8998dc;
        }
      }
      else if (*(int *)(iVar10 + 0x38) != 0) {
        cVar22 = *(char *)(iVar10 + 0x4c);
joined_r0x0c8998dc:
        if (cVar22 != '\0') {
          func_0x0c5966b0(iVar10 + 0x38,0xc88fb3d);
          (**(code **)(iVar10 + 0x48))
                    (*(undefined4 *)(iVar10 + 0x38),*(undefined4 *)(iVar10 + 0x44),
                     *(undefined4 *)(iVar10 + 0x40));
          *(undefined1 *)(iVar10 + 0x4c) = 0;
        }
      }
    }
code_r0x0c89902a:
    if (((int)((uint)*(byte *)(iVar4 + 0x95) << 0x1e) < 0) && (*(int *)(iVar4 + 0x90) == 2)) {
      if (*(int *)(iVar4 + 0x80) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc29bc,0x2ccbe4d8);
      }
      else {
        uVar6 = func_0x0c596100(iVar4,0,0x27);
        iVar16 = *(int *)(iVar4 + 0x80);
        iVar10 = *(int *)(iVar16 + 0x1c);
        iVar11 = *(int *)(iVar16 + 0x20);
        iVar8 = *(int *)(iVar4 + 0x1c);
        iVar9 = *(int *)(iVar4 + 0x20);
        uStack_a8 = uVar6;
        if (*(char *)(iVar4 + 0x94) == '\0') {
          iVar11 = func_0x0c596478(iVar4);
          if (iVar11 == 0) {
            iStack_b0 = 0;
          }
          else {
            iStack_b0 = 0;
            iVar9 = 0;
            do {
              iVar17 = func_0x0c597210(iVar4,iVar9);
              iVar19 = func_0x0c596168(iVar17,0x2cdfad60);
              if (iVar19 != 0) {
                if (iVar16 == iVar17) break;
                iStack_b0 = iStack_b0 + 1;
              }
              iVar9 = iVar9 + 1;
            } while (iVar11 != iVar9);
          }
          uVar6 = uVar6 & 0xff;
          uVar21 = iVar10 - iVar8;
          if (uVar6 == 1) {
            uStack_bc = uVar21 >> 0x1f;
          }
          else {
            uStack_bc = (uint)(0 < (int)uVar21);
          }
          iVar10 = func_0x0c596478(iVar4);
          iVar11 = 0;
          do {
            if ((iVar10 == iVar11) || (iVar8 = func_0x0c597210(iVar4,iVar11), iVar8 == 0)) {
              iVar8 = 0;
              break;
            }
            iVar9 = func_0x0c596168(iVar8,0x2cdfad60);
            iVar11 = iVar11 + 1;
          } while (iVar9 == 0);
          iVar11 = *(int *)(iVar4 + 0x98);
          iVar10 = func_0x0c596478(iVar4);
          if (iVar10 != 0) {
            iVar16 = 0;
            iVar9 = 0;
            do {
              iVar17 = func_0x0c597210(iVar4,iVar16);
              if (iVar17 == 0) break;
              iVar19 = func_0x0c596168(iVar17,0x2cdfad60);
              if (iVar19 != 0) {
                if (iVar11 + -1 == iVar9) goto code_r0x0c899a86;
                iVar9 = iVar9 + 1;
              }
              iVar16 = iVar16 + 1;
            } while (iVar10 != iVar16);
          }
          iVar17 = 0;
code_r0x0c899a86:
          if ((uStack_bc == 0) || (iStack_b0 != 0)) {
            iVar11 = *(int *)(iVar4 + 0x80);
            iVar10 = func_0x0c596478(iVar4);
            if (iVar10 == 0) {
              if (uVar6 == 1) {
                if (0 < (int)uVar21) goto code_r0x0c899b00;
              }
              else if ((int)uVar21 < 0) {
code_r0x0c899b00:
                FUN_0c88fd44(iVar8,iVar17);
              }
            }
            else {
              iVar19 = 0;
              iVar16 = 0;
              iVar9 = 0;
              do {
                iVar25 = func_0x0c597210(iVar4,iVar19);
                iVar24 = func_0x0c596168(iVar25,0x2cdfad60);
                iVar19 = iVar19 + 1;
                if (iVar24 != 0) {
                  if (iVar16 != 0) {
                    iVar9 = iVar9 + 1;
                  }
                  if (iVar11 == iVar25) {
                    iVar16 = iVar24;
                  }
                }
              } while (iVar10 != iVar19);
              if (uVar6 == 1) {
                uVar21 = (uint)(0 < (int)uVar21);
              }
              else {
                uVar21 = uVar21 >> 0x1f;
              }
              if (uVar21 != 0) {
joined_r0x0c899afc:
                if (iVar9 == 0) goto code_r0x0c899b00;
              }
            }
          }
          else {
code_r0x0c899dce:
            FUN_0c88fd44(iVar17,iVar8);
          }
        }
        else if (*(char *)(iVar4 + 0x94) == '\x01') {
          iVar10 = func_0x0c596478(iVar4);
          if (iVar10 == 0) {
            iVar19 = 0;
          }
          else {
            iVar8 = 0;
            iVar19 = 0;
            do {
              iVar17 = func_0x0c597210(iVar4,iVar8);
              iVar25 = func_0x0c596168(iVar17,0x2cdfad60);
              if (iVar25 != 0) {
                if (iVar16 == iVar17) break;
                iVar19 = iVar19 + 1;
              }
              iVar8 = iVar8 + 1;
            } while (iVar10 != iVar8);
          }
          iVar10 = func_0x0c596478(iVar4);
          iVar16 = 0;
          do {
            if ((iVar10 == iVar16) || (iVar8 = func_0x0c597210(iVar4,iVar16), iVar8 == 0)) {
              iVar8 = 0;
              break;
            }
            iVar17 = func_0x0c596168(iVar8,0x2cdfad60);
            iVar16 = iVar16 + 1;
          } while (iVar17 == 0);
          iVar16 = *(int *)(iVar4 + 0x98);
          iVar10 = func_0x0c596478(iVar4);
          if (iVar10 != 0) {
            iVar25 = 0;
            iVar24 = 0;
            do {
              iVar17 = func_0x0c597210(iVar4,iVar25);
              if (iVar17 == 0) break;
              iVar13 = func_0x0c596168(iVar17,0x2cdfad60);
              if (iVar13 != 0) {
                if (iVar24 == iVar16 + -1) goto code_r0x0c899c80;
                iVar24 = iVar24 + 1;
              }
              iVar25 = iVar25 + 1;
            } while (iVar10 != iVar25);
          }
          iVar17 = 0;
code_r0x0c899c80:
          iVar10 = iVar11 - iVar9;
          if (iVar10 < 1) {
            iStack_b0 = *(int *)(iVar4 + 0x80);
            iVar16 = func_0x0c596478(iVar4);
            if (iVar16 == 0) {
              if (iVar11 != iVar9) goto code_r0x0c899b00;
            }
            else {
code_r0x0c899caa:
              iVar19 = 0;
              iVar9 = 0;
              iVar11 = 0;
              do {
                iVar25 = func_0x0c597210(iVar4,iVar19);
                iVar24 = func_0x0c596168(iVar25,0x2cdfad60);
                iVar19 = iVar19 + 1;
                if (iVar24 != 0) {
                  if (iVar11 != 0) {
                    iVar9 = iVar9 + 1;
                  }
                  if (iVar25 == iStack_b0) {
                    iVar11 = iVar24;
                  }
                }
              } while (iVar19 != iVar16);
              if (iVar10 < 0) goto joined_r0x0c899afc;
            }
          }
          else {
            if (iVar19 == 0) goto code_r0x0c899dce;
            iStack_b0 = *(int *)(iVar4 + 0x80);
            iVar16 = func_0x0c596478(iVar4);
            if (iVar16 != 0) goto code_r0x0c899caa;
          }
        }
      }
    }
    FUN_0c890d60(uVar5);
    iVar4 = *(int *)(uVar5 + 0x7c);
    if (iVar4 == 0) {
      return;
    }
    iVar10 = *(int *)(uVar5 + 0x84);
    if (iVar10 == -1) {
      return;
    }
    if (*(int *)(uVar5 + 0x80) == 0) {
      FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8);
      return;
    }
    iVar11 = func_0x0c596de8(uVar5);
    iVar8 = func_0x0c596fa0(uVar5);
    iVar9 = func_0x0c596de8(*(undefined4 *)(uVar5 + 0x80));
    iVar16 = func_0x0c596fa0(*(undefined4 *)(uVar5 + 0x80));
    if (*(char *)(uVar5 + 0x94) == '\0') {
      iVar8 = *(int *)(*(int *)(uVar5 + 0x80) + 0x1c) - *(int *)(uVar5 + 0x1c);
      iVar11 = iVar11 - iVar9 >> 1;
      if (-1 < iVar8 - iVar11) {
        if (iVar8 == iVar11) {
          return;
        }
        uStack_a8 = func_0x0c596100(uVar5,0,0x27);
        iVar11 = *(int *)(uVar5 + 0x88);
        uVar6 = 2;
        cVar22 = *(char *)(*(int *)(iVar11 + iVar10 * 4) + 0x1c);
        if (cVar22 == '\0') {
          cVar22 = '\x01';
        }
        if ((uStack_a8 & 0xff) == 1) goto code_r0x0c899988;
        goto code_r0x0c89911a;
      }
      uStack_a8 = func_0x0c596100(uVar5,0,0x27);
      iVar11 = *(int *)(uVar5 + 0x88);
      uVar6 = uStack_a8 & 0xff;
      cVar22 = *(char *)(*(int *)(iVar11 + iVar10 * 4) + 0x1c);
      if (cVar22 == '\0') {
        cVar22 = '\x01';
      }
      if (uVar6 == 1) goto code_r0x0c89911a;
      uVar6 = 1;
code_r0x0c899988:
      if (*(int *)(uVar5 + 0x84) == -1) {
        return;
      }
      iVar10 = *(int *)(uVar5 + 0x84) + 1;
      if (iVar10 == *(int *)(uVar5 + 0x90)) {
        if (-1 < (int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e)) {
          return;
        }
        iVar10 = 0;
        goto code_r0x0c899136;
      }
code_r0x0c89992a:
      if (iVar10 == -1) {
        return;
      }
    }
    else {
      if (*(char *)(uVar5 + 0x94) != '\x01') {
        return;
      }
      iVar9 = *(int *)(*(int *)(uVar5 + 0x80) + 0x20) - *(int *)(uVar5 + 0x20);
      iVar11 = iVar8 - iVar16 >> 1;
      if (iVar9 - iVar11 < 0) {
        uStack_a8 = func_0x0c596100(uVar5,0,0x27);
        iVar11 = *(int *)(uVar5 + 0x88);
        uVar6 = 4;
        cVar22 = *(char *)(*(int *)(iVar11 + iVar10 * 4) + 0x1c);
        if (cVar22 == '\0') {
          cVar22 = '\x01';
        }
        goto code_r0x0c899988;
      }
      if (iVar9 == iVar11) {
        return;
      }
      uStack_a8 = func_0x0c596100(uVar5,0,0x27);
      iVar11 = *(int *)(uVar5 + 0x88);
      uVar6 = 8;
      cVar22 = *(char *)(*(int *)(iVar11 + iVar10 * 4) + 0x1c);
      if (cVar22 == '\0') {
        cVar22 = '\x01';
      }
code_r0x0c89911a:
      if (*(int *)(uVar5 + 0x84) == -1) {
        return;
      }
      iVar10 = *(int *)(uVar5 + 0x84) + -1;
      if (-1 < (int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e)) goto code_r0x0c89992a;
      if (iVar10 == -1) {
        iVar10 = *(int *)(uVar5 + 0x90) + -1;
        goto code_r0x0c89992a;
      }
    }
code_r0x0c899136:
    uVar23 = *(undefined4 *)(iVar11 + iVar10 * 4);
    uVar15 = FUN_0c88fdfc(uVar5,uVar6);
    if (iVar10 != *(int *)(uVar5 + 0xc4)) {
      FUN_0c88ff14(uVar5,uVar23);
      *(int *)(uVar5 + 0xc4) = iVar10;
    }
    FUN_0c886508(iVar4,uVar15,iVar10,cVar22);
    break;
  case 0x27:
    iVar4 = *(int *)(uVar5 + 0xb0);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x128) != 0) {
        func_0x0c596ec8();
        iVar4 = *(int *)(uVar5 + 0xb0);
      }
      func_0x0c597748(*(undefined4 *)(iVar4 + 0xe0));
      func_0x0c596b38(*(undefined4 *)(*(int *)(uVar5 + 0xb0) + 0xe4));
      func_0x0c596b38(*(undefined4 *)(uVar5 + 0xb0));
      *(undefined4 *)(uVar5 + 0xb0) = 0;
    }
    if (*(int *)(uVar5 + 0xb4) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(uVar5 + 0xb4) = 0;
    }
    uVar6 = *(byte *)(uVar5 + 0xae) & 2;
    if ((*(byte *)(uVar5 + 0xae) & 2) != 0) {
      func_0x0c596c78(3,0x2ccc21c8,0x54c,0x2cdfaafc);
      return;
    }
    iVar4 = *(int *)(uVar5 + 0x88);
    if (iVar4 != 0) {
      *(uint *)(uVar5 + 0x80) = uVar6;
      *(uint *)(uVar5 + 0x8c) = uVar6;
      *(undefined4 *)(uVar5 + 0x84) = 0xffffffff;
      uVar21 = uVar6;
      if (0 < *(int *)(uVar5 + 0x90)) {
        do {
          iVar4 = *(int *)(iVar4 + uVar21 * 4);
          iVar10 = *(int *)(iVar4 + 0x30);
          if (iVar10 == 0) {
            pcVar18 = *(code **)(iVar4 + 0x10);
            if (pcVar18 != (code *)0x0) goto LAB_0c895280;
            func_0x0c596b38();
          }
          else {
            FUN_0c890678();
            iVar4 = *(int *)(*(int *)(uVar5 + 0x88) + uVar21 * 4);
            if ((iVar4 == 0) || (pcVar18 = *(code **)(iVar4 + 0x10), pcVar18 == (code *)0x0)) {
              func_0x0c596b38();
            }
            else {
LAB_0c895280:
              (*pcVar18)(iVar4,*(undefined4 *)(iVar4 + 0x28));
              func_0x0c596b38(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uVar21 * 4));
              if (iVar10 == 0) goto LAB_0c895292;
            }
            func_0x0c597748(iVar10);
          }
LAB_0c895292:
          uVar20 = uVar21 + 1;
          *(uint *)(*(int *)(uVar5 + 0x88) + uVar21 * 4) = uVar6;
          iVar4 = *(int *)(uVar5 + 0x88);
          uVar21 = uVar20;
        } while ((int)uVar20 < *(int *)(uVar5 + 0x90));
      }
      func_0x0c596b38();
      *(undefined4 *)(uVar5 + 0x88) = 0;
      *(undefined4 *)(uVar5 + 0x90) = 0;
      *(undefined4 *)(uVar5 + 0x98) = 0;
    }
    *(undefined4 *)(uVar5 + 0x80) = 0;
    *(undefined4 *)(uVar5 + 0x84) = 0xffffffff;
    *(undefined4 *)(uVar5 + 0x8c) = 0;
    *(byte *)(uVar5 + 0xae) = *(byte *)(uVar5 + 0xae) & 0xfe;
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xfe;
    return;
  case 0x30:
    bVar2 = *(byte *)(uVar5 + 0xac);
    uStack_a8 = func_0x0c596100(uVar5,0,0x27);
    if ((uint)bVar2 != (uStack_a8 & 0xff)) {
      uVar3 = func_0x0c596100(uVar5,0,0x27);
      *(undefined1 *)(uVar5 + 0xac) = uVar3;
      if (*(char *)(uVar5 + 0x94) == '\0') {
        *(int *)(*(int *)(uVar5 + 8) + 0x24) = -*(int *)(*(int *)(uVar5 + 8) + 0x24);
      }
    }
    break;
  case 0x41:
    *(byte *)(uVar5 + 0xae) = *(byte *)(uVar5 + 0xae) | 8;
    if (((*(char *)(uVar5 + 0x94) == '\0') && ((int)(uVar6 << 0x1e) < 0)) &&
       (iVar4 = func_0x0c596908(param_2), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x5c);
      *(undefined4 *)(iVar4 + 0x5c) = 0;
    }
    break;
  case 0x42:
    iVar4 = func_0x0c5971f8(param_2);
    if (*(int *)(iVar4 + 0x80) == 0) {
      FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8);
    }
    else {
      iVar8 = func_0x0c596de8();
      iVar9 = func_0x0c596fa0(iVar4);
      iVar10 = func_0x0c596de8(*(undefined4 *)(iVar4 + 0x80));
      iVar11 = func_0x0c596fa0(*(undefined4 *)(iVar4 + 0x80));
      if (*(char *)(iVar4 + 0x94) == '\0') {
        iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 0x1c) -
                 (*(int *)(iVar4 + 0x1c) + (iVar8 - iVar10) / 2);
        iVar10 = iVar10 / 5;
        if (iVar10 < iVar11) {
code_r0x0c89941e:
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          uStack_98 = 0;
          if (*(char *)(iVar4 + 0x96) == '\x04') goto code_r0x0c899482;
code_r0x0c89943a:
          uStack_98 = 0;
          uStack_9c = 0x2cc784bc;
          uStack_a0 = 0;
          uStack_a4 = 0;
          uStack_a8 = 0;
          if (*(int *)(iVar4 + 0x84) == -1) goto code_r0x0c899482;
          iVar10 = *(int *)(iVar4 + 0x84) + -1;
          if ((int)((uint)*(byte *)(iVar4 + 0x95) << 0x1e) < 0) {
            if (iVar10 == -1) {
              iVar10 = *(int *)(iVar4 + 0x90) + -1;
              goto code_r0x0c899762;
            }
          }
          else {
code_r0x0c899762:
            if (iVar10 == -1) goto code_r0x0c899482;
          }
          *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) | 4;
          FUN_0c895670(iVar4,1);
code_r0x0c899468:
          *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) & 0xfb;
          FUN_0c86ee28();
          FUN_0c86eeac();
          FUN_0c8fb0e8(&uStack_a8);
        }
        else {
          if (iVar11 + iVar10 < 0 == SBORROW4(iVar11,-iVar10)) {
            iVar10 = 0;
          }
          else {
            iVar10 = 1;
          }
code_r0x0c898c80:
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          uStack_98 = 0;
          if (*(char *)(iVar4 + 0x96) != '\x04') {
            uStack_9c = 0x2cc784bc;
            switch(iVar10) {
            case 1:
            case 4:
              iVar10 = *(int *)(iVar4 + 0x84);
              if (iVar10 != -1) {
                if (iVar10 + 1 == *(int *)(iVar4 + 0x90)) {
                  if ((int)((uint)*(byte *)(iVar4 + 0x95) << 0x1e) < 0) goto code_r0x0c8994e8;
                  break;
                }
                if (iVar10 == -2) break;
code_r0x0c8994e8:
                *(byte *)(iVar4 + 0xad) = *(byte *)(iVar4 + 0xad) | 4;
                FUN_0c89594c(iVar4,1);
                goto code_r0x0c899468;
              }
              break;
            case 2:
              goto code_r0x0c89943a;
            }
          }
        }
      }
      else if (*(char *)(iVar4 + 0x94) == '\x01') {
        iVar10 = *(int *)(*(int *)(iVar4 + 0x80) + 0x20) -
                 (*(int *)(iVar4 + 0x20) + (iVar9 - iVar11) / 2);
        iVar11 = iVar11 / 5;
        if (iVar11 < iVar10) goto code_r0x0c89941e;
        iVar10 = (uint)(iVar10 + iVar11 < 0 != SBORROW4(iVar10,-iVar11)) << 2;
        goto code_r0x0c898c80;
      }
    }
code_r0x0c899482:
    iVar4 = func_0x0c596908(param_2);
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 0x50);
      if (iVar10 < 0) {
        iVar10 = (iVar10 + -1) / 2;
      }
      else if (iVar10 != 0) {
        iVar10 = iVar10 + 1 >> 1;
      }
      iVar11 = *(int *)(iVar4 + 0x54);
      *(int *)(iVar4 + 0x50) = iVar10;
      if (iVar11 < 0) {
        iVar11 = (iVar11 + -1) / 2;
      }
      else if (iVar11 != 0) {
        iVar11 = iVar11 + 1 >> 1;
      }
      *(int *)(iVar4 + 0x54) = iVar11;
      if ((*(char *)(uVar5 + 0x94) == '\0') && ((int)((uint)*(byte *)(uVar5 + 0xad) << 0x1e) < 0)) {
        *(int *)(iVar4 + 0x50) = iVar11;
        *(undefined4 *)(iVar4 + 0x54) = 0;
        *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x5c);
        *(undefined4 *)(iVar4 + 0x5c) = 0;
      }
    }
    break;
  case 0x43:
    *(byte *)(uVar5 + 0xae) = *(byte *)(uVar5 + 0xae) & 0xf7;
    break;
  case 0x44:
    if ((*(char *)(uVar5 + 0x94) == '\0') && ((int)(uVar6 << 0x1e) < 0)) {
      iVar4 = func_0x0c596908(param_2);
      *(undefined1 *)(iVar4 + 4) = 2;
    }
    break;
  case 0x45:
    if ((*(char *)(uVar5 + 0x94) == '\0') && ((int)(uVar6 << 0x1e) < 0)) {
      puVar7 = (undefined1 *)func_0x0c596908(param_2);
      *puVar7 = 1;
    }
    break;
  case 0x46:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
  }
  return;
}


