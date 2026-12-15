// FUN_0c898d80 @ 0xc898d80  (thumb)

void FUN_0c898d80(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_r5;
  int iVar12;
  int unaff_r7;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar17;
  
  iVar2 = func_0x0c5971f8();
  iVar14 = *(int *)(iVar2 + 0x80);
  if ((iVar14 != 0) && (iVar12 = *(int *)(iVar14 + 0x34), iVar12 != 0)) {
    iVar16 = *(int *)(iVar14 + 0x1c);
    iVar9 = *(int *)(iVar14 + 0x20);
    iVar11 = *(int *)(iVar2 + 0x1c);
    iVar3 = *(int *)(iVar2 + 0x20);
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(iVar2 + 0x94);
    *(int *)(unaff_r7 + 0x10) = iVar16 - iVar11;
    *(int *)(unaff_r7 + 0xc) = iVar9 - iVar3;
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (iVar16 - iVar11 < 1) {
        uVar17 = FUN_0ca9d338(iVar11 - iVar16);
        norflash_calib_magic_word_valid_4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40751000)
        ;
        fVar4 = (float)FUN_0ca9d9fc();
        bVar1 = fVar4 < 1.0 == NAN(fVar4);
        fVar4 = (float)((uint)(fVar4 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar4 == 1.0 || !bVar1) * (int)fVar4);
        goto LAB_0c8997ae;
      }
      uVar17 = FUN_0ca9d338();
      norflash_calib_magic_word_valid_4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40751000);
      fVar4 = (float)FUN_0ca9d9fc();
      bVar1 = fVar4 < 1.0 == NAN(fVar4);
      fVar4 = (float)((uint)(fVar4 != 1.0 && bVar1) * 0x3f800000 +
                     (uint)(fVar4 == 1.0 || !bVar1) * (int)fVar4);
LAB_0c89979a:
      iVar3 = *(int *)(unaff_r7 + 0x10);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(int *)(unaff_r7 + 0x14) = iVar3 << 1;
    }
    else if (*(int *)(unaff_r7 + 0x14) == 1) {
      if (iVar9 - iVar3 < 1) {
        uVar17 = FUN_0ca9d338(iVar3 - iVar9);
        norflash_calib_magic_word_valid_4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x407e1000)
        ;
        fVar4 = (float)FUN_0ca9d9fc();
        bVar1 = fVar4 < 1.0 == NAN(fVar4);
        fVar4 = (float)((uint)(fVar4 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar4 == 1.0 || !bVar1) * (int)fVar4);
        if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c898e00;
      }
      else {
        uVar17 = FUN_0ca9d338(iVar9 - iVar3);
        norflash_calib_magic_word_valid_4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x407e1000)
        ;
        fVar4 = (float)FUN_0ca9d9fc();
        bVar1 = fVar4 < 1.0 == NAN(fVar4);
        fVar4 = (float)((uint)(fVar4 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar4 == 1.0 || !bVar1) * (int)fVar4);
      }
      iVar3 = *(int *)(unaff_r7 + 0xc);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(int *)(unaff_r7 + 0x14) = iVar3 << 1;
    }
    else {
      fVar4 = 0.0;
LAB_0c8997ae:
      if (-1 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c89979a;
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
    }
LAB_0c898e00:
    iVar3 = iVar14;
    if (*(char *)(iVar12 + 0x35) != '\0') {
      if ((*(code **)(iVar12 + 0x14) == (code *)0x0) || (*(int *)(iVar12 + 0x30) == 0)) {
LAB_0c898e2e:
        if (*(int *)(iVar12 + 0x2c) != 0) {
          func_0x0c5973a8(*(int *)(iVar12 + 0x2c),0);
          iVar12 = *(int *)(iVar14 + 0x34);
          if (*(code **)(iVar12 + 0x18) == (code *)0x0) {
            func_0x0c596708(*(undefined4 *)(iVar12 + 0x2c),
                            ~((uint)(0.0 < fVar4 * 255.0) * (int)(fVar4 * 255.0)) & 0xff,0);
            iVar3 = *(int *)(iVar2 + 0x80);
            goto LAB_0c898e56;
          }
          (**(code **)(iVar12 + 0x18))
                    (fVar4,*(undefined4 *)(iVar12 + 0x2c),0,*(undefined4 *)(unaff_r7 + 0x14));
        }
      }
      else {
        (**(code **)(iVar12 + 0x14))
                  (fVar4,*(int *)(iVar12 + 0x30),0,*(undefined4 *)(unaff_r7 + 0x14),
                   *(undefined4 *)(iVar12 + 0x28));
        iVar12 = *(int *)(iVar14 + 0x34);
        if (*(char *)(iVar12 + 0x35) != '\0') goto LAB_0c898e2e;
      }
      iVar3 = *(int *)(iVar2 + 0x80);
    }
LAB_0c898e56:
    iVar12 = func_0x0c596478(iVar2);
    if (iVar12 != 0) {
      *(int *)(unaff_r7 + 8) = iVar14;
      iVar14 = 0;
      bVar1 = false;
      do {
        iVar9 = func_0x0c597210(iVar2,iVar14);
        iVar11 = func_0x0c596168(iVar9,0x2cdfad60);
        if (iVar11 != 0) {
          if (bVar1) {
            iVar14 = *(int *)(unaff_r7 + 8);
            goto LAB_0c898ea6;
          }
          bVar1 = iVar9 == iVar3;
        }
        iVar14 = iVar14 + 1;
      } while (iVar12 != iVar14);
      iVar14 = *(int *)(unaff_r7 + 8);
    }
    iVar9 = 0;
LAB_0c898ea6:
    iVar3 = *(int *)(iVar2 + 0x80);
    iVar12 = func_0x0c596478(iVar2);
    if (iVar12 == 0) {
      if (*(char *)(iVar2 + 0x94) == '\x01') {
        iVar12 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar12 = *(int *)(unaff_r7 + 0x10);
      }
      if (iVar12 < 0) goto LAB_0c899506;
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar9;
      *(int *)(unaff_r7 + 8) = unaff_r5;
      iVar9 = 0;
      iVar11 = 0;
      do {
        iVar5 = func_0x0c597210(iVar2,iVar9);
        iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
        iVar16 = iVar11;
        if ((iVar6 != 0) && (iVar16 = iVar5, iVar3 == iVar5)) {
          iVar9 = *(int *)(unaff_r7 + 4);
          unaff_r5 = *(int *)(unaff_r7 + 8);
          goto LAB_0c898eea;
        }
        iVar9 = iVar9 + 1;
        iVar11 = iVar16;
      } while (iVar12 != iVar9);
      iVar11 = 0;
      iVar9 = *(int *)(unaff_r7 + 4);
      unaff_r5 = *(int *)(unaff_r7 + 8);
LAB_0c898eea:
      if (*(char *)(iVar2 + 0x94) == '\x01') {
        iVar12 = *(int *)(unaff_r7 + 0xc);
        if (-1 < iVar12) goto LAB_0c898efc;
LAB_0c899506:
        if (iVar9 == 0) goto LAB_0c899518;
        iVar12 = *(int *)(iVar9 + 0x34);
      }
      else {
        iVar12 = *(int *)(unaff_r7 + 0x10);
        if (iVar12 < 0) goto LAB_0c899506;
LAB_0c898efc:
        if ((iVar12 == 0) || (iVar11 == 0)) goto LAB_0c899518;
        iVar12 = *(int *)(iVar11 + 0x34);
      }
      if ((iVar12 != 0) && (*(int *)(iVar12 + 0x30) != 0)) {
        if ((*(char *)(iVar12 + 0x35) == '\0') ||
           ((((*(code **)(iVar12 + 0x14) != (code *)0x0 && (*(int *)(iVar12 + 0x30) != 0)) &&
             ((**(code **)(iVar12 + 0x14))
                        (fVar4,*(int *)(iVar12 + 0x30),1,*(undefined4 *)(unaff_r7 + 0x14),
                         *(undefined4 *)(iVar12 + 0x28)), *(char *)(iVar12 + 0x35) == '\0')) ||
            (*(int *)(iVar12 + 0x2c) == 0)))) {
          iVar9 = *(int *)(iVar14 + 0x34);
          iVar3 = *(int *)(iVar2 + 200);
          if (iVar3 == 0) goto LAB_0c899896;
LAB_0c898f8a:
          *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar4 * 100.0) * (int)(fVar4 * 100.0);
          FUN_0c8ab65c(iVar3,*(undefined2 *)(iVar9 + 0x24),*(undefined2 *)(iVar12 + 0x24),
                       *(undefined1 *)(unaff_r7 + 0x14));
          iVar9 = *(int *)(iVar14 + 0x34);
          if (*(int *)(iVar9 + 0x38) != 0) {
            cVar13 = *(char *)(iVar9 + 0x4c);
joined_r0x0c8998aa:
            if (cVar13 != '\0') {
              func_0x0c5966b0(iVar9 + 0x38,0xc88fb3d);
              (**(code **)(iVar9 + 0x48))
                        (*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar9 + 0x44),
                         *(undefined4 *)(iVar9 + 0x40));
              *(undefined1 *)(iVar9 + 0x4c) = 0;
            }
          }
        }
        else {
          func_0x0c5964b8(*(int *)(iVar12 + 0x2c),1);
          func_0x0c5973a8(*(undefined4 *)(iVar12 + 0x2c),0);
          if (*(code **)(iVar12 + 0x18) == (code *)0x0) {
            *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar4 * 255.0) * (int)(fVar4 * 255.0);
            func_0x0c596708(*(undefined4 *)(iVar12 + 0x2c),*(undefined1 *)(unaff_r7 + 0x14),0);
            iVar3 = *(int *)(iVar2 + 200);
          }
          else {
            (**(code **)(iVar12 + 0x18))
                      (fVar4,*(undefined4 *)(iVar12 + 0x2c),1,*(undefined4 *)(unaff_r7 + 0x14));
            iVar3 = *(int *)(iVar2 + 200);
          }
          if (iVar3 != 0) {
            iVar9 = *(int *)(iVar14 + 0x34);
            goto LAB_0c898f8a;
          }
          iVar9 = *(int *)(iVar14 + 0x34);
LAB_0c899896:
          if (*(int *)(iVar9 + 0x38) != 0) {
            cVar13 = *(char *)(iVar9 + 0x4c);
            goto joined_r0x0c8998aa;
          }
        }
        if (((*(int *)(iVar12 + 0x38) != 0) && (*(char *)(iVar12 + 0x4c) == '\0')) &&
           ((0.5 < fVar4 &&
            (*(undefined1 *)(iVar12 + 0x4c) = 1, *(int *)(iVar12 + 0x40) != *(int *)(iVar12 + 0x3c))
            ))) {
          (**(code **)(iVar12 + 0x48))(*(int *)(iVar12 + 0x38),*(undefined4 *)(iVar12 + 0x44));
          func_0x0c595d30(unaff_r7 + 0x18);
          *(int *)(unaff_r7 + 0x18) = iVar12 + 0x38;
          iVar14 = *(int *)(iVar12 + 0x3c);
          *(float *)(unaff_r7 + 0x48) = (float)(longlong)*(int *)(iVar12 + 0x40);
          *(float *)(unaff_r7 + 0x40) = (float)(longlong)iVar14;
          *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
          *(undefined4 *)(unaff_r7 + 0x4c) = 0x19a;
          *(undefined4 *)(unaff_r7 + 0x38) = 0x1c05dc21;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0xc88fb3d;
          func_0x0c597680(unaff_r7 + 0x18);
        }
        goto LAB_0c89902a;
      }
    }
LAB_0c899518:
    iVar14 = *(int *)(iVar14 + 0x34);
    if (*(int *)(iVar2 + 200) == 0) {
      if (*(int *)(iVar14 + 0x38) != 0) {
        cVar13 = *(char *)(iVar14 + 0x4c);
        goto joined_r0x0c8998dc;
      }
    }
    else if (*(int *)(iVar14 + 0x38) != 0) {
      cVar13 = *(char *)(iVar14 + 0x4c);
joined_r0x0c8998dc:
      if (cVar13 != '\0') {
        func_0x0c5966b0(iVar14 + 0x38,0xc88fb3d);
        (**(code **)(iVar14 + 0x48))
                  (*(undefined4 *)(iVar14 + 0x38),*(undefined4 *)(iVar14 + 0x44),
                   *(undefined4 *)(iVar14 + 0x40));
        *(undefined1 *)(iVar14 + 0x4c) = 0;
      }
    }
  }
LAB_0c89902a:
  if (((int)((uint)*(byte *)(iVar2 + 0x95) << 0x1e) < 0) && (*(int *)(iVar2 + 0x90) == 2)) {
    if (*(int *)(iVar2 + 0x80) == 0) {
      FUN_0ca4ef40(3,0,0x2ccc29bc,0x2ccbe4d8);
    }
    else {
      uVar7 = func_0x0c596100(iVar2,0,0x27);
      *(uint *)(unaff_r7 + 0x18) = uVar7;
      iVar14 = *(int *)(iVar2 + 0x80);
      cVar13 = *(char *)(iVar2 + 0x94);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar14 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar14 + 0x20);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar2 + 0x20);
      if (cVar13 == '\0') {
        iVar12 = func_0x0c596478(iVar2);
        if (iVar12 == 0) {
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x10) = unaff_r5;
          *(uint *)(unaff_r7 + 8) = uVar7;
          iVar3 = 0;
          iVar9 = 0;
          do {
            iVar11 = func_0x0c597210(iVar2,iVar9);
            iVar16 = func_0x0c596168(iVar11,0x2cdfad60);
            if (iVar16 != 0) {
              if (iVar14 == iVar11) break;
              iVar3 = iVar3 + 1;
            }
            iVar9 = iVar9 + 1;
          } while (iVar12 != iVar9);
          unaff_r5 = *(int *)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x10) = iVar3;
          uVar7 = *(uint *)(unaff_r7 + 8);
        }
        uVar10 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0xc);
        *(uint *)(unaff_r7 + 8) = uVar7 & 0xff;
        *(uint *)(unaff_r7 + 0x14) = uVar10;
        if ((uVar7 & 0xff) == 1) {
          *(uint *)(unaff_r7 + 4) = uVar10 >> 0x1f;
        }
        else {
          *(uint *)(unaff_r7 + 4) = (uint)(0 < *(int *)(unaff_r7 + 0x14));
        }
        iVar14 = func_0x0c596478(iVar2);
        iVar12 = 0;
        do {
          if ((iVar14 == iVar12) || (iVar3 = func_0x0c597210(iVar2,iVar12), iVar3 == 0)) {
            iVar3 = 0;
            break;
          }
          iVar9 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar12 = iVar12 + 1;
        } while (iVar9 == 0);
        *(int *)(unaff_r7 + 0xc) = *(int *)(iVar2 + 0x98) + -1;
        iVar14 = func_0x0c596478(iVar2);
        if (iVar14 != 0) {
          iVar9 = 0;
          iVar12 = 0;
          do {
            iVar11 = func_0x0c597210(iVar2,iVar9);
            if (iVar11 == 0) break;
            iVar16 = func_0x0c596168(iVar11,0x2cdfad60);
            if (iVar16 != 0) {
              if (*(int *)(unaff_r7 + 0xc) == iVar12) goto LAB_0c899a86;
              iVar12 = iVar12 + 1;
            }
            iVar9 = iVar9 + 1;
          } while (iVar14 != iVar9);
        }
        iVar11 = 0;
LAB_0c899a86:
        if ((*(int *)(unaff_r7 + 4) == 0) || (*(int *)(unaff_r7 + 0x10) != 0)) {
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar2 + 0x80);
          iVar14 = func_0x0c596478(iVar2);
          *(int *)(unaff_r7 + 0x10) = iVar14;
          if (iVar14 == 0) {
            if (*(int *)(unaff_r7 + 8) == 1) {
              if (0 < *(int *)(unaff_r7 + 0x14)) goto LAB_0c899b00;
            }
            else if (*(int *)(unaff_r7 + 0x14) < 0) {
LAB_0c899b00:
              FUN_0c88fd44(iVar3,iVar11);
            }
          }
          else {
            *(int *)(unaff_r7 + 4) = unaff_r5;
            iVar9 = 0;
            iVar12 = 0;
            iVar14 = 0;
            do {
              iVar16 = func_0x0c597210(iVar2,iVar9);
              iVar5 = func_0x0c596168(iVar16,0x2cdfad60);
              iVar9 = iVar9 + 1;
              if (iVar5 != 0) {
                if (iVar12 != 0) {
                  iVar14 = iVar14 + 1;
                }
                if (*(int *)(unaff_r7 + 0xc) == iVar16) {
                  iVar12 = iVar5;
                }
              }
            } while (*(int *)(unaff_r7 + 0x10) != iVar9);
            unaff_r5 = *(int *)(unaff_r7 + 4);
            if (*(int *)(unaff_r7 + 8) == 1) {
              uVar7 = (uint)(0 < (int)*(uint *)(unaff_r7 + 0x14));
            }
            else {
              uVar7 = *(uint *)(unaff_r7 + 0x14) >> 0x1f;
            }
            if (uVar7 != 0) {
joined_r0x0c899afc:
              if (iVar14 == 0) goto LAB_0c899b00;
            }
          }
        }
        else {
LAB_0c899dce:
          FUN_0c88fd44(iVar11,iVar3);
        }
      }
      else if (cVar13 == '\x01') {
        iVar12 = func_0x0c596478(iVar2);
        if (iVar12 == 0) {
          iVar9 = 0;
        }
        else {
          iVar3 = 0;
          iVar9 = 0;
          do {
            iVar11 = func_0x0c597210(iVar2,iVar3);
            iVar16 = func_0x0c596168(iVar11,0x2cdfad60);
            if (iVar16 != 0) {
              if (iVar14 == iVar11) break;
              iVar9 = iVar9 + 1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar12 != iVar3);
        }
        iVar14 = func_0x0c596478(iVar2);
        iVar12 = 0;
        do {
          if ((iVar14 == iVar12) || (iVar3 = func_0x0c597210(iVar2,iVar12), iVar3 == 0)) {
            iVar3 = 0;
            break;
          }
          iVar11 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar12 = iVar12 + 1;
        } while (iVar11 == 0);
        *(int *)(unaff_r7 + 0xc) = *(int *)(iVar2 + 0x98) + -1;
        iVar14 = func_0x0c596478(iVar2);
        *(int *)(unaff_r7 + 0x14) = iVar14;
        if (iVar14 != 0) {
          iVar14 = 0;
          iVar12 = 0;
          do {
            iVar11 = func_0x0c597210(iVar2,iVar14);
            if (iVar11 == 0) break;
            iVar16 = func_0x0c596168(iVar11,0x2cdfad60);
            if (iVar16 != 0) {
              if (iVar12 == *(int *)(unaff_r7 + 0xc)) goto LAB_0c899c80;
              iVar12 = iVar12 + 1;
            }
            iVar14 = iVar14 + 1;
          } while (*(int *)(unaff_r7 + 0x14) != iVar14);
        }
        iVar11 = 0;
LAB_0c899c80:
        iVar14 = *(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 8);
        *(int *)(unaff_r7 + 0x14) = iVar14;
        if (iVar14 < 1) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar2 + 0x80);
          iVar12 = func_0x0c596478(iVar2);
          if (iVar12 == 0) {
            if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c899b00;
          }
          else {
LAB_0c899caa:
            iVar9 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar11;
            *(int *)(unaff_r7 + 8) = iVar3;
            iVar14 = 0;
            iVar3 = 0;
            do {
              iVar11 = func_0x0c597210(iVar2,iVar9);
              iVar16 = func_0x0c596168(iVar11,0x2cdfad60);
              iVar9 = iVar9 + 1;
              if (iVar16 != 0) {
                if (iVar3 != 0) {
                  iVar14 = iVar14 + 1;
                }
                if (iVar11 == *(int *)(unaff_r7 + 0x10)) {
                  iVar3 = iVar16;
                }
              }
            } while (iVar9 != iVar12);
            iVar3 = *(int *)(unaff_r7 + 8);
            iVar11 = *(int *)(unaff_r7 + 0xc);
            if (*(int *)(unaff_r7 + 0x14) < 0) goto joined_r0x0c899afc;
          }
        }
        else {
          if (iVar9 == 0) goto LAB_0c899dce;
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar2 + 0x80);
          iVar12 = func_0x0c596478(iVar2);
          if (iVar12 != 0) goto LAB_0c899caa;
        }
      }
    }
  }
  FUN_0c890d60(unaff_r5);
  iVar2 = *(int *)(unaff_r5 + 0x7c);
  if (iVar2 == 0) {
    return;
  }
  iVar14 = *(int *)(unaff_r5 + 0x84);
  if (iVar14 == -1) {
    return;
  }
  if (*(int *)(unaff_r5 + 0x80) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8);
    return;
  }
  iVar12 = func_0x0c596de8(unaff_r5);
  iVar3 = func_0x0c596fa0(unaff_r5);
  iVar9 = func_0x0c596de8(*(undefined4 *)(unaff_r5 + 0x80));
  iVar11 = func_0x0c596fa0(*(undefined4 *)(unaff_r5 + 0x80));
  if (*(char *)(unaff_r5 + 0x94) == '\0') {
    iVar3 = *(int *)(*(int *)(unaff_r5 + 0x80) + 0x1c) - *(int *)(unaff_r5 + 0x1c);
    iVar12 = iVar12 - iVar9 >> 1;
    if (-1 < iVar3 - iVar12) {
      if (iVar3 == iVar12) {
        return;
      }
      uVar7 = func_0x0c596100(unaff_r5,0,0x27);
      *(uint *)(unaff_r7 + 0x18) = uVar7;
      iVar12 = *(int *)(unaff_r5 + 0x88);
      uVar10 = 2;
      cVar13 = *(char *)(*(int *)(iVar12 + iVar14 * 4) + 0x1c);
      if (cVar13 == '\0') {
        cVar13 = '\x01';
      }
      if ((uVar7 & 0xff) == 1) goto LAB_0c899988;
      goto LAB_0c89911a;
    }
    uVar10 = func_0x0c596100(unaff_r5,0,0x27);
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    iVar12 = *(int *)(unaff_r5 + 0x88);
    uVar10 = uVar10 & 0xff;
    cVar13 = *(char *)(*(int *)(iVar12 + iVar14 * 4) + 0x1c);
    if (cVar13 == '\0') {
      cVar13 = '\x01';
    }
    if (uVar10 == 1) goto LAB_0c89911a;
    uVar10 = 1;
LAB_0c899988:
    if (*(int *)(unaff_r5 + 0x84) == -1) {
      return;
    }
    iVar14 = *(int *)(unaff_r5 + 0x84) + 1;
    if (iVar14 == *(int *)(unaff_r5 + 0x90)) {
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1e)) {
        return;
      }
      iVar14 = 0;
      goto LAB_0c899136;
    }
  }
  else {
    if (*(char *)(unaff_r5 + 0x94) != '\x01') {
      return;
    }
    iVar9 = *(int *)(*(int *)(unaff_r5 + 0x80) + 0x20) - *(int *)(unaff_r5 + 0x20);
    iVar12 = iVar3 - iVar11 >> 1;
    if (iVar9 - iVar12 < 0) {
      uVar8 = func_0x0c596100(unaff_r5,0,0x27);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
      iVar12 = *(int *)(unaff_r5 + 0x88);
      uVar10 = 4;
      cVar13 = *(char *)(*(int *)(iVar12 + iVar14 * 4) + 0x1c);
      if (cVar13 == '\0') {
        cVar13 = '\x01';
      }
      goto LAB_0c899988;
    }
    if (iVar9 == iVar12) {
      return;
    }
    uVar8 = func_0x0c596100(unaff_r5,0,0x27);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    iVar12 = *(int *)(unaff_r5 + 0x88);
    uVar10 = 8;
    cVar13 = *(char *)(*(int *)(iVar12 + iVar14 * 4) + 0x1c);
    if (cVar13 == '\0') {
      cVar13 = '\x01';
    }
LAB_0c89911a:
    if (*(int *)(unaff_r5 + 0x84) == -1) {
      return;
    }
    iVar14 = *(int *)(unaff_r5 + 0x84) + -1;
    if ((int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1e) < 0) {
      if (iVar14 != -1) goto LAB_0c899136;
      iVar14 = *(int *)(unaff_r5 + 0x90) + -1;
    }
  }
  if (iVar14 == -1) {
    return;
  }
LAB_0c899136:
  uVar15 = *(undefined4 *)(iVar12 + iVar14 * 4);
  uVar8 = FUN_0c88fdfc(unaff_r5,uVar10);
  if (iVar14 != *(int *)(unaff_r5 + 0xc4)) {
    FUN_0c88ff14(unaff_r5,uVar15);
    *(int *)(unaff_r5 + 0xc4) = iVar14;
  }
  FUN_0c886508(iVar2,uVar8,iVar14,cVar13);
  return;
}


