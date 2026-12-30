// FUN_0c42db54 @ 0xc42db54  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c42db54(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  undefined4 *puVar16;
  uint uVar17;
  char cVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte bVar36;
  bool bVar37;
  int iStack_390;
  uint uStack_378;
  int iStack_36c;
  int iStack_368;
  int iStack_364;
  int iStack_360;
  int iStack_35c;
  int iStack_354;
  int iStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  int iStack_33c;
  int iStack_338;
  int iStack_334;
  int iStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  int iStack_320;
  uint uStack_31c;
  undefined4 uStack_308;
  undefined4 uStack_2f8;
  undefined2 uStack_2ec;
  undefined1 uStack_2ea;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 uStack_2cc;
  undefined1 uStack_2c9;
  byte bStack_2c8;
  undefined1 auStack_2c0 [100];
  undefined1 auStack_25c [4];
  int iStack_258;
  uint uStack_254;
  undefined4 uStack_240;
  undefined1 uStack_23c;
  undefined1 uStack_23b;
  undefined1 uStack_23a;
  undefined1 uStack_239;
  undefined1 uStack_1c8;
  byte bStack_1c7;
  undefined1 auStack_1a0 [188];
  int aiStack_e4 [7];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
  iVar6 = func_0x0c4c8ce8();
  if (*(int *)(iVar6 + 0x40) == 0) {
    return;
  }
  iVar7 = func_0x0c4c87c8(param_1);
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
  func_0x0c4c8768(iVar6,&iStack_364);
  uVar1 = *(ushort *)(iVar6 + 0x30);
  *(uint *)(iVar6 + 0x30) = *(uint *)(iVar6 + 0x30) & 0xfff70000 | 0x80000;
  func_0x0c4c8268(auStack_1a0);
  func_0x0c4c9098(auStack_2c0);
  func_0x0c4c81a8(iVar6,0x50000,auStack_1a0);
  func_0x0c4c8e20(iVar6,0x50000,auStack_2c0);
  *(ushort *)(iVar6 + 0x30) = uVar1;
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
  iVar8 = func_0x0c4c9448(iVar6,0,0x10);
  aiStack_e4[0] = iVar8;
  iVar9 = func_0x0c4c9448(iVar6,0,0x11);
  aiStack_e4[0] = iVar9;
  iVar10 = func_0x0c4c9448(iVar6,0,0x12);
  aiStack_e4[0] = iVar10;
  iVar11 = func_0x0c4c9448(iVar6,0,0x13);
  uVar31 = (uint)*(char *)(*(int *)(iVar6 + 4) + 0x40);
  uVar29 = (uint)*(ushort *)(*(int *)(iVar6 + 4) + 0x3e);
  iVar24 = uVar31 - 1;
  if (iVar24 < 0) {
    uVar20 = uVar29 - 1;
    iVar24 = uVar31 + 0xb;
  }
  else {
    uVar20 = uVar29;
    if (0xb < iVar24) {
      uVar20 = uVar29 + 1;
    }
    if (iVar24 != 0xb && (int)(uVar31 - 0xc) < 0 == SBORROW4(iVar24,0xb)) {
      iVar24 = uVar31 - 0xd;
    }
  }
  if (iVar24 == 1) {
    if ((uVar20 & 3) == 0) {
      if ((uVar20 * -0x3d70a3d7 >> 2 | uVar20 * 0x40000000) < 0x28f5c29) {
        uVar20 = ((uVar20 * -0x3d70a3d7 >> 4 | uVar20 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar20 = 0x1d;
      }
    }
    else {
      uVar20 = 0x1c;
    }
  }
  else {
    uVar20 = iVar24 % 7 & 1;
    if (iVar24 % 7 < 0) {
      uVar20 = -uVar20;
    }
    uVar20 = 0x1f - uVar20 & 0xff;
  }
  uVar29 = uVar29 - (uVar31 < 3);
  if (uVar31 < 3 == 0) {
    iVar24 = 0;
  }
  else {
    iVar24 = 0xc;
  }
  uVar12 = (iVar24 + uVar31) * 0x1f - 0x3e;
  uVar31 = (uint)((ulonglong)uVar12 * 0xaaaaaaab >> 0x20);
  uVar29 = (uint)(6 < (uVar20 + (((uVar29 + 1 + (uVar29 >> 2) + uVar29 / 400) - uVar29 / 100) +
                                uVar12 / 0xc) % 7) - 0x24);
  if (*(int *)(iVar6 + 0x40) != 0) {
    iVar24 = 0;
    uVar20 = 0;
    aiStack_e4[0] = iVar11;
    do {
      bVar33 = (byte)uVar31;
      iVar25 = *(int *)(iVar6 + 0x38) + uVar20 * 0x10;
      iStack_354 = *(int *)(*(int *)(iVar6 + 0x38) + uVar20 * 0x10) + iStack_364;
      iStack_34c = iStack_364 + *(int *)(iVar25 + 8);
      iStack_350 = *(int *)(iVar25 + 4) + iStack_360;
      iStack_348 = iStack_360 + *(int *)(iVar25 + 0xc);
      puVar16 = (undefined4 *)(*(int *)(iVar6 + 0x34) + (iVar24 + 0x3fffffff) * 4);
      do {
        iVar25 = iVar24;
        puVar16 = puVar16 + 1;
        iVar24 = iVar25 + 1;
        uVar12 = *(byte *)*puVar16 - 10;
        if (uVar12 == 0) {
          uVar12 = (uint)((byte *)*puVar16)[1];
        }
      } while (uVar12 == 0);
      iVar13 = func_0x0c4c7f50(&iStack_354,iVar7 + 0x18);
      if (iVar13 != 0) {
        uVar12 = *(uint *)(*(int *)(iVar6 + 0x3c) + uVar20 * 4);
        if (-1 < (int)(uVar12 << 0x1b)) {
          if ((int)(uVar12 << 0x17) < 0) {
            if ((uVar12 & 0x40) == 0) {
              if (*(uint *)(iVar6 + 0x48) == uVar20) {
                uVar4 = 0x21;
                uVar22 = 1;
LAB_0c42e926:
                if ((uVar1 & 0x20) == 0) {
                  uVar4 = uVar22;
                }
                if ((int)((uint)uVar1 << 0x1e) < 0) {
                  uVar22 = uVar4 | 2;
                  uVar23 = uVar4;
                  uVar4 = uVar22;
                  if ((uVar1 & 4) != 0) {
LAB_0c42e948:
                    uVar4 = uVar22 | 4;
                    uVar23 = uVar22;
                  }
                  uVar22 = uVar4;
                  if ((uVar1 & 8) == 0) {
                    uVar22 = uVar23 & 0x20;
                    goto LAB_0c42dd82;
                  }
                }
                else {
                  uVar22 = uVar4;
                  if ((uVar1 & 4) != 0) goto LAB_0c42e948;
                  if ((uVar1 & 8) == 0) {
                    if (uVar4 == 0) goto LAB_0c42e2ec;
                    uVar22 = uVar4 & 0x20;
                    goto LAB_0c42dd82;
                  }
                }
                uVar4 = uVar22 | 8;
                uVar22 = uVar22 & 0x20;
              }
              else {
                uVar4 = 1;
                uVar22 = 0;
              }
            }
            else {
              uVar4 = 0x81;
LAB_0c42e4a0:
              uVar22 = 0;
            }
LAB_0c42dd82:
            *(ushort *)(iVar6 + 0x30) = uVar4;
            *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
            func_0x0c4c8268(auStack_25c);
            func_0x0c4c9098(auStack_324);
            func_0x0c4c81a8(iVar6,0x50000,auStack_25c);
            func_0x0c4c8e20(iVar6,0x50000,auStack_324);
            *(ushort *)(iVar6 + 0x30) = uVar1;
            *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
            if (0xf < (bStack_1c7 & 0x1f)) {
LAB_0c42e322:
              bVar2 = bStack_1c7 & 0xe0;
              bVar37 = iStack_354 != *(int *)(iVar6 + 0x1c) + iVar10;
              if (bVar37) {
                bStack_1c7 = 0xf;
                bVar14 = 6;
              }
              else {
                bStack_1c7 = 0xb;
                bVar14 = 2;
              }
              if (bVar37) {
                bVar33 = 0xc;
              }
              if (bVar37) {
                bVar19 = 0xe;
                bVar3 = 0xd;
                bVar15 = 4;
                bVar36 = 5;
                bVar34 = 7;
              }
              else {
                bVar33 = 8;
                bVar19 = 10;
                bVar3 = 9;
                bVar15 = 0;
                bVar36 = 1;
                bVar34 = 3;
              }
              if (iStack_34c == *(int *)(iVar6 + 0x24) - iVar11) {
                bVar3 = bVar36;
                bVar33 = bVar15;
                bVar19 = bVar14;
                bStack_1c7 = bVar34;
              }
              if (iStack_350 == *(int *)(iVar6 + 0x20) + iVar8) {
                bVar19 = bVar33;
                bStack_1c7 = bVar3;
              }
              bStack_1c7 = bVar2 | bStack_1c7;
              if (iStack_348 == *(int *)(iVar6 + 0x28) - iVar9) {
                bStack_1c7 = bVar2 | bVar19 & 0x1f;
              }
            }
            iStack_390 = (iStack_348 - iStack_350) + 1;
            if (uVar22 != 0) {
              if (*(int *)(*(int *)(iVar6 + 0x3c) + uVar20 * 4) << 0x15 < 0) {
                iStack_350 = iStack_350 - iStack_390;
              }
              uVar22 = 0x20;
            }
          }
          else {
            if ((uVar12 & 0x40) != 0) {
              uVar4 = 0x80;
              goto LAB_0c42e4a0;
            }
            if (uVar20 == *(uint *)(iVar6 + 0x48)) {
              uVar4 = 0x20;
              uVar22 = 0;
              goto LAB_0c42e926;
            }
LAB_0c42e2ec:
            func_0x0c4c89d0(auStack_25c,auStack_1a0,0xbc);
            func_0x0c4c89d0(auStack_324,auStack_2c0,100);
            if (0xf < (bStack_1c7 & 0x1f)) {
              uVar22 = 0;
              goto LAB_0c42e322;
            }
            iStack_390 = (iStack_348 - iStack_350) + 1;
            uVar22 = 0;
          }
          uStack_254 = uVar20;
          if (iStack_258 == 0x50000) {
            if (((int)uVar20 < 7) || (iVar13 = func_0x0c4c79f8(iVar6,uVar20,0x40), iVar13 != 0)) {
LAB_0c42de1c:
              uStack_23c = 0;
            }
            else {
              iVar13 = func_0x0c4c79f8(iVar6,uVar20,0x8000);
              if (iVar13 == 0) {
                iVar13 = func_0x0c4c79f8(iVar6,uVar20,0x4000);
                if (iVar13 == 0) goto LAB_0c42de1c;
                uStack_23c = 0xff;
                uVar30 = func_0x0c4c8498(5);
                if (cRam2010f050 == '\0') {
                  uStack_240 = 0x16;
                }
                else {
                  uStack_240 = 10;
                }
                uStack_23b = (undefined1)uVar30;
                uStack_23a = (undefined1)((uint)uVar30 >> 8);
                uStack_239 = (undefined1)((uint)uVar30 >> 0x10);
              }
              else {
                uStack_23c = 0;
              }
            }
            uStack_1c8 = 0;
            iVar13 = func_0x0c4c79f8(iVar6,uVar20,0x1000);
            if ((iVar13 != 0) || (iVar13 = func_0x0c4c79f8(iVar6,uVar20,0x2000), iVar13 != 0)) {
              func_0x0c4c79f8(iVar6,uVar20,0x4000);
            }
            if (*(char *)(*(int *)(iVar6 + 4) + 0x1f8) != '\x01') goto LAB_0c42de64;
LAB_0c42e092:
            uVar31 = uStack_254;
            iVar13 = func_0x0c4c8938(iVar6,0x20);
            if (iVar13 != 0) {
              func_0x0c4c7a90();
              iVar13 = func_0x0c4c9078();
              if (iVar13 == 0) {
                func_0x0c4c7a90();
                iVar13 = func_0x0c4c8568();
                if (iVar13 == 0) {
                  uVar4 = func_0x0c4c9038(iVar6);
                  func_0x0c4c7db8(iVar6,uVar4);
                  sVar5 = FUN_0c12bcd8();
                  uVar12 = uVar4 / 7;
                  if ((((uVar12 + (uVar4 - uVar12 >> 1)) * 0x4000 >> 0x10) * 7 == uVar31) &&
                     (sVar5 != 0)) {
                    func_0x0c4c7c88(iVar6,&iStack_344);
                    iStack_330 = iStack_350 + -5;
                    iStack_32c = iStack_33c + 5;
                    iStack_334 = iStack_344 + -5;
                    iStack_328 = iStack_348 + 5;
                    func_0x0c4c8268(aiStack_e4);
                    uStack_c8 = 0x7fff;
                    uStack_c4 = 0x222222ff;
                    func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                  }
                }
              }
            }
            if (*(char *)(*(int *)(iVar6 + 4) + 0x1f8) != '\x01') goto LAB_0c42de64;
          }
          else {
            if (*(char *)(*(int *)(iVar6 + 4) + 0x1f8) == '\x01') goto LAB_0c42e092;
LAB_0c42de64:
            uVar31 = uStack_254;
            iVar13 = func_0x0c4c8938(iVar6,0x20);
            if (iVar13 != 0) {
              func_0x0c4c7a90();
              iVar13 = func_0x0c4c9078();
              if (iVar13 == 0) {
                func_0x0c4c7a90();
                iVar13 = func_0x0c4c8568();
                if (iVar13 == 0) {
                  uVar4 = func_0x0c4c9038(iVar6);
                  func_0x0c4c7db8(iVar6,uVar4);
                  sVar5 = FUN_0c12bcd8();
                  uVar12 = uVar4 / 7;
                  if ((uVar31 == ((uVar12 + (uVar4 - uVar12 >> 1)) * 0x4000 >> 0x10) * 7) &&
                     (sVar5 != 0)) {
                    func_0x0c4c7c88(iVar6,&iStack_344);
                    iStack_330 = iStack_350 + -5;
                    iStack_32c = iStack_33c + 5;
                    iStack_334 = iStack_344 + -5;
                    iStack_328 = iStack_348 + 5;
                    func_0x0c4c8268(aiStack_e4);
                    uStack_c8 = 0x7fff;
                    uStack_c4 = 0x222222ff;
                    func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                  }
                }
              }
            }
          }
          iStack_340 = iStack_350 + -5;
          iVar13 = iStack_348 + 5;
          if (cRam2010f050 == '\0') {
            iVar27 = -4;
            iStack_340 = iStack_340 + uVar29 * -8;
            iVar13 = iVar13 + uVar29 * 8;
            iVar26 = iStack_34c + 4;
            uStack_240 = 0x7fff;
          }
          else {
            iVar27 = -2;
            iVar26 = iStack_34c + 2;
          }
          iVar26 = (iVar26 - (iStack_354 + iVar27)) + 1;
          iVar13 = (iVar13 - iStack_340) + 1;
          iStack_338 = iVar13;
          if (iVar26 <= iVar13) {
            iStack_338 = iVar26;
          }
          iStack_340 = iStack_340 + (iVar13 - iStack_338) / 2;
          iStack_344 = iStack_354 + iVar27 + (iVar26 - iStack_338) / 2;
          iStack_33c = iStack_344 + iStack_338;
          iStack_338 = iStack_338 + iStack_340;
          func_0x0c4c8350(iVar7,auStack_25c,&iStack_344);
          uVar30 = *(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar25 * 4);
          func_0x0c4c8030(&iStack_36c,uVar30,uStack_2f8,uStack_2dc,uStack_2e0,
                          (iStack_35c - iStack_364) + 1,uStack_2c9);
          iStack_354 = iStack_354 + (((iStack_34c - iStack_354) + 1) - iStack_36c) / 2;
          iStack_350 = iStack_350 + (((iStack_348 - iStack_350) + 1) - iStack_368) / 2;
          iStack_34c = iStack_36c + iStack_354;
          iStack_348 = iStack_368 + iStack_350;
          if ((uVar22 != 0) && (*(int *)(*(int *)(iVar6 + 0x3c) + uVar20 * 4) << 0x15 < 0)) {
            iStack_350 = iStack_350 + -(iStack_390 / 2);
            iStack_348 = iStack_348 + -(iStack_390 / 2);
          }
          bStack_2c8 = bStack_2c8 | 0x40;
          uStack_31c = uVar20;
          uStack_308 = uVar30;
          if (iStack_320 == 0x50000) {
            if ((int)uVar20 < 7) {
              if (cRam2010f050 == '\0') {
                if ((uVar20 == 0) || (uVar20 == 6)) {
                  iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x1000);
                  if ((iVar25 == 0) && (iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x2000), iVar25 == 0))
                  {
                    uStack_2cc = 0x99;
                  }
                  else if (cRam2010f050 == '\0') {
                    uStack_2cc = 0xff;
                  }
                }
LAB_0c42e4f0:
                uStack_2ec = 0xffff;
                uStack_2ea = 0xff;
              }
              else {
                if ((uVar20 == 0) || (uVar20 == 6)) {
                  uStack_2cc = 0x4c;
                }
LAB_0c42dfb0:
                uStack_2ec = 0;
                uStack_2ea = 0;
              }
            }
            else {
              iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x40);
              if (iVar25 == 0) {
                iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x8000);
                if (iVar25 == 0) {
                  iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x4000);
                  if (iVar25 == 0) {
                    if (cRam2010f050 != '\0') goto LAB_0c42f18a;
                    uStack_2ec = 0xffff;
                    uStack_2cc = 0xff;
                    uStack_2ea = 0xff;
                  }
                  else {
                    if (cRam2010f050 != '\0') {
LAB_0c42f18a:
                      iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x4000);
                      if (iVar25 != 0) goto LAB_0c42e4f0;
                      goto LAB_0c42dfb0;
                    }
                    uStack_2ec = 0xffff;
                    uStack_2ea = 0xff;
                    if ((int)((0x41U >> ((int)uVar20 % 7 & 0xffU)) << 0x1f) < 0) {
                      uStack_2cc = 0xff;
                    }
                  }
                }
              }
              else {
                uStack_2cc = 0;
              }
            }
            iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x1000);
            if (iVar25 == 0) {
              iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x2000);
              if (((iVar25 != 0) && (iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x4000), iVar25 == 0)) &&
                 (cRam2010f050 == '\0')) {
                uStack_2ec = 0x7af7;
                uStack_2ea = 0x27;
                uStack_2cc = 0xff;
              }
            }
            else {
              iVar25 = func_0x0c4c79f8(iVar6,uVar20,0x4000);
              if ((iVar25 == 0) && (cRam2010f050 == '\0')) {
                uStack_2ec = 0x4c42;
                uStack_2ea = 0xf9;
                uStack_2cc = 0xff;
              }
            }
            iVar25 = *(int *)(iVar6 + 4);
            cVar18 = *(char *)(iVar25 + 0x1f8);
            if (cVar18 != '\x01') goto LAB_0c42dffa;
LAB_0c42e0c6:
            uVar12 = uStack_31c;
            iVar13 = (int)uStack_31c % 7;
            if ((iVar13 == 0) || (((int)uStack_31c / 7) * 7 + 6U == uStack_31c)) {
              uVar31 = uStack_31c;
              if (6 < (int)uStack_31c) {
                iVar27 = func_0x0c4c79f8(iVar6,uStack_31c,0x40);
                if (iVar27 == 0) {
                  iVar27 = func_0x0c4c79f8(iVar6,uVar12,0x4000);
                  if (iVar27 == 0) {
                    iVar27 = func_0x0c4c79f8(iVar6,uVar12,0x1000);
                    if ((iVar27 == 0) &&
                       (iVar27 = func_0x0c4c79f8(iVar6,uVar12,0x2000), iVar27 == 0)) {
                      uStack_2cc = 0x99;
                    }
                    else if (cRam2010f050 == '\0') goto LAB_0c42eb00;
                  }
                  else {
LAB_0c42eb00:
                    uStack_2cc = 0xff;
                  }
                }
                else {
                  uStack_2cc = 0;
                }
                goto LAB_0c42e0ea;
              }
            }
            else {
LAB_0c42e0ea:
              uVar31 = (int)*(char *)(iVar25 + 0x3b) + (uint)*(byte *)(iVar25 + 0x1f0) & 0xffff;
              uVar32 = uVar31 - 1 & 0xffff;
              if (((int)uVar32 <= (int)uVar12) && ((int)uVar12 <= (int)(uVar32 + 6))) {
                uVar28 = (uint)*(ushort *)(iVar25 + 0x38);
                uVar35 = (uint)*(char *)(iVar25 + 0x3a);
                iVar27 = uVar35 - 1;
                if (iVar27 < 0) {
                  uVar17 = uVar28 - 1;
                  iVar27 = uVar35 + 0xb;
                }
                else {
                  uVar17 = uVar28;
                  if (0xb < iVar27) {
                    uVar17 = uVar28 + 1;
                    iVar27 = uVar35 - 0xd;
                  }
                }
                if (iVar27 == 1) {
                  if ((uVar17 & 3) == 0) {
                    if ((uVar17 * -0x3d70a3d7 >> 2 | uVar17 * 0x40000000) < 0x28f5c29) {
                      uVar17 = ((uVar17 * -0x3d70a3d7 >> 4 | uVar17 * -0x70000000) < 0xa3d70b) +
                               0x1c;
                    }
                    else {
                      uVar17 = 0x1d;
                    }
                  }
                  else {
                    uVar17 = 0x1c;
                  }
                }
                else {
                  uVar17 = iVar27 % 7 & 1;
                  if (iVar27 % 7 < 0) {
                    uVar17 = -uVar17;
                  }
                  uVar17 = 0x1f - uVar17 & 0xff;
                }
                uVar21 = uVar17 + (*(byte *)(iVar25 + 0x1f0) - 1) & 0xffff;
                uVar28 = uVar28 - (uVar35 < 3);
                if (uVar35 < 3 == 0) {
                  iVar27 = 0;
                }
                else {
                  iVar27 = 0xc;
                }
                uRam2010f054 = (((uVar28 / 400 + (uVar28 >> 2) + uVar28) - uVar28 / 100) +
                                ((iVar27 + uVar35) * 0x1f - 0x3e) / 0xc + uVar17) % 7;
                *(uint *)(iVar25 + 0x1fc) = uRam2010f054;
                if (uVar21 < uVar32) {
                  uRam2010f058 = 0;
                }
                else {
                  if ((0 < *(int *)(iVar25 + 0x1d4)) && (uVar32 == uVar12)) {
                    if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                      uStack_2cc = 0xff;
                    }
                    iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                    iStack_32c = iStack_334 + 5;
                    iStack_330 = iStack_350 + -2;
                    iStack_328 = iStack_350 + 3;
                    func_0x0c4c8268(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                  }
                  if (uVar21 < uVar31) {
                    uRam2010f058 = 1;
                  }
                  else {
                    if ((0 < *(int *)(iVar25 + 0x1d8)) && (uVar31 == uVar12)) {
                      if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                        uStack_2cc = 0xff;
                      }
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                    }
                    uVar32 = uVar31 + 1 & 0xffff;
                    if (uVar21 < uVar32) {
                      uRam2010f058 = 2;
                    }
                    else {
                      if ((0 < *(int *)(iVar25 + 0x1dc)) && (uVar32 == uVar12)) {
                        if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                          uStack_2cc = 0xff;
                        }
                        iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                        iStack_32c = iStack_334 + 5;
                        iStack_330 = iStack_350 + -2;
                        iStack_328 = iStack_350 + 3;
                        func_0x0c4c8268(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                      }
                      uVar32 = uVar31 + 2 & 0xffff;
                      if (uVar21 < uVar32) {
                        uRam2010f058 = 3;
                      }
                      else {
                        if ((0 < *(int *)(iVar25 + 0x1e0)) && (uVar32 == uVar12)) {
                          if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                            uStack_2cc = 0xff;
                          }
                          iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                          iStack_32c = iStack_334 + 5;
                          iStack_330 = iStack_350 + -2;
                          iStack_328 = iStack_350 + 3;
                          func_0x0c4c8268(aiStack_e4);
                          uStack_c4 = 0xffffffff;
                          uStack_c8 = 0x7fff;
                          func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                        }
                        uVar32 = uVar31 + 3 & 0xffff;
                        if (uVar21 < uVar32) {
                          uRam2010f058 = 4;
                        }
                        else {
                          if ((0 < *(int *)(iVar25 + 0x1e4)) && (uVar32 == uVar12)) {
                            if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                              uStack_2cc = 0xff;
                            }
                            iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                            iStack_32c = iStack_334 + 5;
                            iStack_330 = iStack_350 + -2;
                            iStack_328 = iStack_350 + 3;
                            func_0x0c4c8268(aiStack_e4);
                            uStack_c4 = 0xffffffff;
                            uStack_c8 = 0x7fff;
                            func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                          }
                          uVar32 = uVar31 + 4 & 0xffff;
                          if (uVar21 < uVar32) {
                            uRam2010f058 = 5;
                          }
                          else {
                            if ((0 < *(int *)(iVar25 + 0x1e8)) && (uVar32 == uVar12)) {
                              if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                                uStack_2cc = 0xff;
                              }
                              iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                              iStack_32c = iStack_334 + 5;
                              iStack_330 = iStack_350 + -2;
                              iStack_328 = iStack_350 + 3;
                              func_0x0c4c8268(aiStack_e4);
                              uStack_c4 = 0xffffffff;
                              uStack_c8 = 0x7fff;
                              func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                            }
                            uVar32 = uVar31 + 5 & 0xffff;
                            if (uVar32 <= uVar21) {
                              if ((0 < *(int *)(iVar25 + 0x1ec)) && (uVar32 == uVar12)) {
                                if ((int)((0x1040U >> (iVar13 + 6U & 0xff)) << 0x1f) < 0) {
                                  uStack_2cc = 0xff;
                                }
                                iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                                iStack_32c = iStack_334 + 5;
                                iStack_330 = iStack_350 + -2;
                                iStack_328 = iStack_350 + 3;
                                func_0x0c4c8268(aiStack_e4);
                                uStack_c4 = 0xffffffff;
                                uStack_c8 = 0x7fff;
                                func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                              }
                              *(undefined2 *)(iVar25 + 0x1fa) = 0;
                              uRam2010f058 = 0;
                              goto LAB_0c42e286;
                            }
                            uRam2010f058 = 6;
                          }
                        }
                      }
                    }
                  }
                }
                *(ushort *)(iVar25 + 0x1fa) = uRam2010f058;
              }
LAB_0c42e286:
              iVar25 = *(int *)(iVar6 + 4);
              cVar18 = *(char *)(iVar25 + 0x1f8);
              if (cVar18 != '\x01') goto LAB_0c42dffa;
            }
          }
          else {
            iVar25 = *(int *)(iVar6 + 4);
            cVar18 = *(char *)(iVar25 + 0x1f8);
            if (cVar18 == '\x01') goto LAB_0c42e0c6;
LAB_0c42dffa:
            uVar31 = uStack_31c;
            if (((uStack_31c * -0x49249249 + 0x12492492 < 0x24924925) ||
                (((int)uStack_31c / 7) * 7 + 6U == uStack_31c)) && (6 < (int)uStack_31c)) {
              iVar25 = func_0x0c4c79f8(iVar6,uStack_31c,0x40);
              if (iVar25 == 0) {
                if (cRam2010f050 == '\0') {
                  iVar25 = func_0x0c4c79f8(iVar6,uVar31,0x1000);
                  if ((iVar25 == 0) && (iVar25 = func_0x0c4c79f8(iVar6,uVar31,0x2000), iVar25 == 0))
                  {
                    uStack_2cc = 0x99;
                  }
                  else if (cRam2010f050 == '\0') {
                    uStack_2cc = 0xff;
                    iVar25 = *(int *)(iVar6 + 4);
                    cVar18 = *(char *)(iVar25 + 0x1f8);
                    goto LAB_0c42e022;
                  }
                  iVar25 = *(int *)(iVar6 + 4);
                  cVar18 = *(char *)(iVar25 + 0x1f8);
                }
                else {
                  uStack_2cc = 0x4c;
                  iVar25 = *(int *)(iVar6 + 4);
                  cVar18 = *(char *)(iVar25 + 0x1f8);
                }
              }
              else {
                uStack_2cc = 0;
                iVar25 = *(int *)(iVar6 + 4);
                cVar18 = *(char *)(iVar25 + 0x1f8);
              }
            }
LAB_0c42e022:
            uVar12 = uStack_31c;
            if (cVar18 == '\x02') {
              uVar32 = (uint)uRam2010f058;
              *(ushort *)(iVar25 + 0x1fa) = uRam2010f058;
              uVar31 = uVar12;
              if (uVar32 == 0) {
                *(uint *)(iVar25 + 0x1fc) = uRam2010f054;
              }
              else {
                uVar28 = uRam2010f054;
                if (uRam2010f054 == 6) {
                  uVar28 = 0xffffffff;
                }
                *(uint *)(iVar25 + 0x1fc) = uVar28;
                if (uVar32 < 7) {
                  iVar13 = iVar25 + uVar32 * 4;
                  if ((0x41U >> ((int)uStack_31c % 7 & 0xffU) & 1) == 0) {
                    if (0 < *(int *)(iVar13 + 0x1d4)) {
                      uStack_378 = uVar28 + 8 & 0xffff;
                      if (uStack_378 == 0) {
                        if (uVar32 != 6) {
                          if (0 < *(int *)(iVar13 + 0x1d8)) {
LAB_0c42e5f4:
                            uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                            goto LAB_0c42e5f8;
                          }
                          goto LAB_0c42eb1c;
                        }
                      }
                      else if (uStack_31c == uStack_378) {
                        iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                        iStack_32c = iStack_334 + 5;
                        iStack_330 = iStack_350 + -2;
                        iStack_328 = iStack_350 + 3;
                        func_0x0c4c8268(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                        if (uVar32 != 6) {
                          if (0 < *(int *)(iVar13 + 0x1d8)) goto LAB_0c42ebaa;
                          goto LAB_0c42e610;
                        }
                      }
                      else if (uVar32 != 6) {
                        if (0 < *(int *)(iVar13 + 0x1d8)) goto LAB_0c42e5f4;
LAB_0c42e618:
                        if (uVar32 == 5) goto LAB_0c42e028;
                        if (0 < *(int *)(iVar13 + 0x1dc)) {
LAB_0c42e628:
                          uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                          if (uVar28 == 0) goto LAB_0c42e644;
                          goto LAB_0c42e62e;
                        }
                        goto LAB_0c42e64c;
                      }
                      goto LAB_0c42e028;
                    }
                    if (uVar32 == 6) goto LAB_0c42e028;
                    if (*(int *)(iVar13 + 0x1d8) < 1) {
LAB_0c42eb1c:
                      if (uVar32 == 5) goto LAB_0c42e028;
                      if ((0 < *(int *)(iVar13 + 0x1dc)) &&
                         (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e62e:
                        uStack_378 = (uVar32 + 10 + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff;
                        if (uStack_378 != 0) goto LAB_0c42e644;
                      }
                      if (uVar32 != 4) {
                        if ((0 < *(int *)(iVar13 + 0x1e0)) &&
                           (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e662:
                          uStack_378 = (uVar32 + 0xb + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff;
                          if (uStack_378 != 0) goto LAB_0c42e678;
                        }
                        if (uVar32 != 3) {
                          if ((0 < *(int *)(iVar13 + 0x1e4)) &&
                             (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e696:
                            uStack_378 = (uVar32 + 0xc + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff
                            ;
                            if (uStack_378 != 0) goto LAB_0c42e6ac;
                          }
                          if (((uVar32 == 1) && (0 < *(int *)(iVar13 + 0x1e8))) &&
                             (uVar32 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar32 != 0)) {
LAB_0c42e6cc:
                            uStack_378 = (*(int *)(iVar25 + 0x1fc) + 0xe) - uVar32 & 0xffff;
                            if (uStack_378 != 0) goto LAB_0c42e6de;
                          }
                        }
                      }
                    }
                    else {
                      uStack_378 = 0;
LAB_0c42ebaa:
                      uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                      if (uVar28 != 0) {
LAB_0c42e5f8:
                        uStack_378 = (uVar32 + 9 + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff;
                      }
                      if (uStack_378 == 0) goto LAB_0c42eb1c;
LAB_0c42e610:
                      if (uVar12 != uStack_378) goto LAB_0c42e618;
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                      if (uVar32 == 5) goto LAB_0c42e028;
                      if (0 < *(int *)(iVar13 + 0x1dc)) goto LAB_0c42e628;
LAB_0c42e644:
                      if (uVar12 == uStack_378) {
                        iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                        iStack_32c = iStack_334 + 5;
                        iStack_330 = iStack_350 + -2;
                        iStack_328 = iStack_350 + 3;
                        func_0x0c4c8268(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                        if (uVar32 != 4) {
                          if (0 < *(int *)(iVar13 + 0x1e0)) goto LAB_0c42e65c;
LAB_0c42e678:
                          if (uVar12 != uStack_378) goto LAB_0c42e680;
                          iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                          iStack_32c = iStack_334 + 5;
                          iStack_330 = iStack_350 + -2;
                          iStack_328 = iStack_350 + 3;
                          func_0x0c4c8268(aiStack_e4);
                          uStack_c4 = 0xffffffff;
                          uStack_c8 = 0x7fff;
                          func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                          if (uVar32 != 3) {
                            if (0 < *(int *)(iVar13 + 0x1e4)) goto LAB_0c42e690;
                            goto LAB_0c42e6ac;
                          }
                        }
                      }
                      else {
LAB_0c42e64c:
                        if (uVar32 != 4) {
                          if (0 < *(int *)(iVar13 + 0x1e0)) {
LAB_0c42e65c:
                            uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                            if (uVar28 != 0) goto LAB_0c42e662;
                            goto LAB_0c42e678;
                          }
LAB_0c42e680:
                          if (uVar32 != 3) {
                            if (*(int *)(iVar13 + 0x1e4) < 1) {
LAB_0c42e6b4:
                              if ((uVar32 != 1) || (*(int *)(iVar13 + 0x1e8) < 1))
                              goto LAB_0c42e028;
LAB_0c42e6c6:
                              uVar32 = (uint)*(ushort *)(iVar25 + 0x1fa);
                              if (uVar32 != 0) goto LAB_0c42e6cc;
                            }
                            else {
LAB_0c42e690:
                              uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                              if (uVar28 != 0) goto LAB_0c42e696;
LAB_0c42e6ac:
                              if (uVar12 != uStack_378) goto LAB_0c42e6b4;
                              iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                              iStack_32c = iStack_334 + 5;
                              iStack_330 = iStack_350 + -2;
                              iStack_328 = iStack_350 + 3;
                              func_0x0c4c8268(aiStack_e4);
                              uStack_c4 = 0xffffffff;
                              uStack_c8 = 0x7fff;
                              func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                              if (uVar32 != 1) goto LAB_0c42e028;
                              if (0 < *(int *)(iVar13 + 0x1e8)) goto LAB_0c42e6c6;
                            }
LAB_0c42e6de:
                            if (uStack_378 == uVar12) goto LAB_0c42e8bc;
                          }
                        }
                      }
                    }
                  }
                  else if ((*(int *)(iVar13 + 0x1d4) < 1) ||
                          (uStack_378 = uVar28 + 8 & 0xffff, uStack_378 == 0)) {
                    if (uVar32 != 6) {
                      if (0 < *(int *)(iVar13 + 0x1d8)) {
LAB_0c42e7c8:
                        uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
LAB_0c42e7cc:
                        uStack_378 = (uVar32 + 9 + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff;
                        if (uStack_378 != 0) goto LAB_0c42eccc;
                      }
                      if (uVar32 != 5) {
                        if ((0 < *(int *)(iVar13 + 0x1dc)) &&
                           (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e7fe:
                          uStack_378 = (uVar32 + 10 + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff;
                          if (uStack_378 != 0) goto LAB_0c42e814;
                        }
                        if (uVar32 != 4) {
                          if ((0 < *(int *)(iVar13 + 0x1e0)) &&
                             (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e832:
                            uStack_378 = (uVar32 + 0xb + *(int *)(iVar25 + 0x1fc)) - uVar28 & 0xffff
                            ;
                            if (uStack_378 != 0) goto LAB_0c42e848;
                          }
                          if (uVar32 != 3) {
                            if ((0 < *(int *)(iVar13 + 0x1e4)) &&
                               (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0)) {
LAB_0c42e866:
                              uStack_378 = (uVar32 + 0xc + *(int *)(iVar25 + 0x1fc)) - uVar28 &
                                           0xffff;
                              if (uStack_378 != 0) goto LAB_0c42e87c;
                            }
                            if (((uVar32 == 1) && (0 < *(int *)(iVar13 + 0x1e8))) &&
                               (uVar32 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar32 != 0)) {
LAB_0c42e89c:
                              uStack_378 = (*(int *)(iVar25 + 0x1fc) + 0xe) - uVar32 & 0xffff;
                              if (uStack_378 != 0) goto LAB_0c42e8ae;
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (uStack_31c == uStack_378) {
                    uStack_2cc = 0xff;
                    iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                    iStack_32c = iStack_334 + 5;
                    iStack_330 = iStack_350 + -2;
                    iStack_328 = iStack_350 + 3;
                    func_0x0c4c8268(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                    if (uVar32 != 6) {
                      if ((0 < *(int *)(iVar13 + 0x1d8)) &&
                         (uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa), uVar28 != 0))
                      goto LAB_0c42e7cc;
LAB_0c42eccc:
                      if (uVar12 != uStack_378) goto LAB_0c42ecd4;
                      uStack_2cc = 0xff;
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                      if (uVar32 != 5) {
                        if (0 < *(int *)(iVar13 + 0x1dc)) goto LAB_0c42ece6;
                        goto LAB_0c42e814;
                      }
                    }
                  }
                  else if (uVar32 != 6) {
                    if (0 < *(int *)(iVar13 + 0x1d8)) goto LAB_0c42e7c8;
LAB_0c42ecd4:
                    if (uVar32 != 5) {
                      if (*(int *)(iVar13 + 0x1dc) < 1) {
LAB_0c42e81c:
                        if (uVar32 != 4) {
                          if (0 < *(int *)(iVar13 + 0x1e0)) {
LAB_0c42e82c:
                            uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                            if (uVar28 != 0) goto LAB_0c42e832;
                            goto LAB_0c42e848;
                          }
                          goto LAB_0c42e850;
                        }
                        goto LAB_0c42e028;
                      }
LAB_0c42ece6:
                      uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                      if (uVar28 != 0) goto LAB_0c42e7fe;
LAB_0c42e814:
                      if (uVar12 != uStack_378) goto LAB_0c42e81c;
                      uStack_2cc = 0xff;
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                      if (uVar32 == 4) goto LAB_0c42e028;
                      if (0 < *(int *)(iVar13 + 0x1e0)) goto LAB_0c42e82c;
LAB_0c42e848:
                      if (uVar12 != uStack_378) {
LAB_0c42e850:
                        if (uVar32 != 3) {
                          if (0 < *(int *)(iVar13 + 0x1e4)) goto LAB_0c42e860;
                          goto LAB_0c42e884;
                        }
                        goto LAB_0c42e028;
                      }
                      uStack_2cc = 0xff;
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                      if (uVar32 == 3) goto LAB_0c42e028;
                      if (0 < *(int *)(iVar13 + 0x1e4)) {
LAB_0c42e860:
                        uVar28 = (uint)*(ushort *)(iVar25 + 0x1fa);
                        if (uVar28 != 0) goto LAB_0c42e866;
                      }
LAB_0c42e87c:
                      if (uVar12 == uStack_378) {
                        uStack_2cc = 0xff;
                        iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                        iStack_32c = iStack_334 + 5;
                        iStack_330 = iStack_350 + -2;
                        iStack_328 = iStack_350 + 3;
                        func_0x0c4c8268(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                        if (uVar32 != 1) goto LAB_0c42e028;
                        if (0 < *(int *)(iVar13 + 0x1e8)) goto LAB_0c42e896;
                      }
                      else {
LAB_0c42e884:
                        if ((uVar32 != 1) || (*(int *)(iVar13 + 0x1e8) < 1)) goto LAB_0c42e028;
LAB_0c42e896:
                        uVar32 = (uint)*(ushort *)(iVar25 + 0x1fa);
                        if (uVar32 != 0) goto LAB_0c42e89c;
                      }
LAB_0c42e8ae:
                      if (uVar12 != uStack_378) goto LAB_0c42e028;
                      uStack_2cc = 0xff;
LAB_0c42e8bc:
                      iStack_334 = iStack_354 + ((iStack_34c - iStack_354) + -5 >> 1);
                      iStack_32c = iStack_334 + 5;
                      iStack_330 = iStack_350 + -2;
                      iStack_328 = iStack_350 + 3;
                      func_0x0c4c8268(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c4c8350(iVar7,aiStack_e4,&iStack_334);
                    }
                  }
                }
              }
            }
          }
LAB_0c42e028:
          func_0x0c4c8e88(iVar7,auStack_324,&iStack_354);
        }
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(uint *)(iVar6 + 0x40));
  }
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
  return;
}


