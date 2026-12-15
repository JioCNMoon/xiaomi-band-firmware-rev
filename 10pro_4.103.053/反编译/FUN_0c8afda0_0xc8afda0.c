// FUN_0c8afda0 @ 0xc8afda0  (thumb)

undefined4 FUN_0c8afda0(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  int iVar25;
  int iVar26;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  int *piStack_228;
  int iStack_224;
  int aiStack_128 [65];
  
  iVar2 = FUN_0c8d1fcc(param_2);
  iVar18 = param_1 + 0x40;
  FUN_0ca4ef40(6,0,0x2ccc6408,0x2cc66bd0,0x2cdfc47c,iVar18,*(undefined4 *)(param_1 + 0x80),param_3);
  func_0x0c596e18(auStack_428,0,0x100);
  iVar26 = 0x2cc9d018;
  FUN_0ca46938(auStack_428,0x100,0x2ccc5be8,*(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18,
               0x2cc9d018);
  iVar3 = FUN_0ca53f70(auStack_428,0);
  if ((iVar3 == 0) || (iVar2 == 0)) {
LAB_0c8afe36:
    iVar26 = FUN_0c8aebfc(iVar18);
    if (iVar26 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc64ac,0x2cc66bd0,0x2cdfc47c);
      uVar11 = ((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f;
      uVar13 = ((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f;
      uVar14 = ((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f;
      uVar16 = *(byte *)(param_1 + 0x94) & 1;
      FUN_0ca4ef40(6,0,0x2ccc64f0,0x2cc66bd0,0x2cdfc50c,uVar16,uVar14,uVar13,uVar11);
      if ((*(ushort *)(param_1 + 0x94) & 0x1403) != 0) {
        iVar3 = FUN_0c8ae588(param_1,param_3);
        if (-1 < iVar3) {
          if (iVar2 == 0) goto LAB_0c8b009a;
          iVar3 = FUN_0c8ae138(iVar2,param_1,param_3);
          if (-1 < iVar3) goto LAB_0c8b007c;
          FUN_0ca4ef40(3,0,0x2ccc6548,0x2cc66bd0,0x2cdfc47c,uVar16,uVar14,uVar13,uVar11);
        }
        goto LAB_0c8b05d4;
      }
      if (iVar2 != 0) goto LAB_0c8b007c;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccc6574,0x2cc66bd0,0x2cdfc47c);
      uVar11 = ((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f;
      uVar13 = ((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f;
      uVar14 = ((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f;
      uVar16 = *(byte *)(param_1 + 0x94) & 1;
      FUN_0ca4ef40(6,0,0x2ccc64f0,0x2cc66bd0,0x2cdfc50c,uVar16,uVar14,uVar13,uVar11);
      uVar1 = *(ushort *)(param_1 + 0x94);
      if ((uVar1 & 0x1403) != 0) {
        FUN_0ca4ef40(6,0,0x2ccc65d4,0x2cc66bd0,0x2cdfc47c,uVar16,uVar14,uVar13,uVar11);
        iVar3 = FUN_0c8ae588(param_1,param_3);
        if (-1 < iVar3) {
          iVar3 = iVar18;
          FUN_0ca4ef40(6,0,0x2ccc661c,0x2cc66bd0,0x2cdfc444,iVar18,uVar14,uVar13,uVar11);
          iVar4 = FUN_0c8d2b94(iVar18);
          if (iVar4 == 0) {
            uVar7 = 0x2ccc6648;
LAB_0c8b0f44:
            FUN_0ca4ef40(3,0,uVar7,0x2cc66bd0,0x2cdfc444,iVar3);
          }
          else {
            puVar5 = (uint *)FUN_0c8aebfc(iVar18);
            if (puVar5 == (uint *)0x0) {
              uVar7 = 0x2ccc6668;
              goto LAB_0c8b0f44;
            }
            piVar6 = (int *)ps_record_2(1,8);
            if (piVar6 == (int *)0x0) {
              FUN_0ca4ef40(3,0,0x2ccc6688,0x2cc66bd0,0x2cdfc444,iVar3);
              FUN_0c8adf90(puVar5);
            }
            else {
              *piVar6 = (int)puVar5;
              iVar3 = ps_record_2(1,0x9c);
              piVar6[1] = iVar3;
              if (iVar3 == 0) {
                FUN_0ca4ef40(3,0,0x2ccc66b0,0x2cc66bd0,0x2cdfc444);
LAB_0c8b049a:
                iVar3 = -1;
              }
              else {
                func_0x0c596e18(auStack_328,0,0x100);
                func_0x0c596e18(&piStack_228,0,0x100);
                uVar11 = (uint)*(byte *)(iVar4 + 0x88);
                FUN_0ca46938(auStack_328,0x100,0x2ccc66d8,*(undefined4 *)(param_3 * 4 + 0x20116f94),
                             iVar18);
                FUN_0ca46938(&piStack_228,0x100,0x2ccc66d8,
                             *(undefined4 *)((uint)*(byte *)(iVar4 + 0x88) * 4 + 0x20116f94),iVar18)
                ;
                iVar3 = FUN_0ca3e3b0(auStack_328);
                if (iVar3 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc66e0,0x2cc66bd0,0x2cdfc41c,auStack_328);
                }
                else {
                  uVar7 = FUN_0ca57fd4(0x200);
                  while (iVar8 = norflash_calib_magic_word_valid_2(iVar3), iVar8 != 0) {
                    iVar8 = iVar8 + 1;
                    iVar9 = func_0x0c597140(iVar8,0x2cc774f8);
                    if ((iVar9 != 0) && (iVar9 = func_0x0c597140(iVar8,0x2cbc9d20), iVar9 != 0)) {
                      func_0x0c596e18(uVar7,0,0x200);
                      FUN_0ca46938(uVar7,0x200,0x2cc30b44,auStack_328,iVar8);
                      iVar8 = FUN_0ca4ea60(uVar7,0x2ccb23b8);
                      if ((iVar8 == 0) &&
                         (((((iVar8 = FUN_0ca4ea60(uVar7,0x2ccc5bf0), iVar8 == 0 &&
                             (iVar8 = FUN_0ca4ea60(uVar7,0x2ccc5ffc), iVar8 == 0)) &&
                            (iVar8 = FUN_0ca4ea60(uVar7,0x2ccc62bc), iVar8 == 0)) &&
                           ((iVar8 = FUN_0ca4ea60(uVar7,0x2cc9d018), iVar8 == 0 &&
                            (iVar8 = FUN_0ca4ea60(uVar7,0x2cc750c0), iVar8 == 0)))) &&
                          (iVar8 = FUN_0ca4ea60(uVar7,0x2ccc5dd8), iVar8 == 0)))) {
                        FUN_0ca4ef40(6,0,0x2ccc6700,0x2cc66bd0,0x2cdfc41c,uVar7);
                        FUN_0c913794(uVar7);
                      }
                    }
                  }
                  FUN_0ca57f88(uVar7);
                  FUN_0ca3e3ec(iVar3);
                }
                uVar13 = *(uint *)*piVar6;
                if (*(uint *)(iVar4 + 0x9c) == 0) {
                  if (*(byte *)(param_1 + 0x96) <= uVar13) {
                    uVar13 = 0;
                  }
                  *(uint *)piVar6[1] = uVar13;
                }
                else if (uVar13 < *(uint *)(iVar4 + 0x9c)) {
                  FUN_0ca4ecfc(aiStack_128,uVar13 * 0x41 + *(int *)(iVar4 + 0xa0));
                  if (*(char *)(param_1 + 0x96) != '\0') {
                    uVar13 = 0;
                    do {
                      iVar3 = func_0x0c597140(*(int *)(param_1 + 0x98) + uVar13 * 0x41,aiStack_128);
                      if ((iVar3 == 0) &&
                         (*(char *)(*(int *)(param_1 + 0x98) + uVar13 * 0x41 + 0x40) ==
                          *(char *)(*(int *)(iVar4 + 0xa0) + *puVar5 * 0x41 + 0x40))) {
                        *(uint *)piVar6[1] = uVar13;
                        break;
                      }
                      uVar13 = uVar13 + 1;
                      *(undefined4 *)piVar6[1] = 0;
                    } while (uVar13 < *(byte *)(param_1 + 0x96));
                  }
                }
                else {
                  *(undefined4 *)piVar6[1] = 0;
                }
                if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1c) < 0) {
                  uVar12 = (undefined1)puVar5[1];
                }
                else {
                  uVar12 = 1;
                }
                *(undefined1 *)(piVar6[1] + 4) = uVar12;
                uVar16 = *puVar5;
                uVar14 = *(uint *)(iVar4 + 0x9c);
                iVar3 = *(int *)(iVar4 + 0xa0);
                uVar13 = puVar5[0x25];
                if (iVar3 != 0) {
                  if (uVar16 < uVar14) {
                    pcVar24 = (char *)(uVar16 * 0x41 + iVar3);
                    uVar17 = uVar16;
                    if (pcVar24[0x40] != '\0') {
                      if ((char)puVar5[0x26] != '\0') {
                        if (uVar13 < uVar14) goto LAB_0c8b05e8;
LAB_0c8b05f8:
                        if (uVar14 <= uVar16) goto LAB_0c8b060c;
                        pcVar24 = (char *)(iVar3 + uVar16 * 0x41);
                      }
                      uVar13 = uVar14;
                      uVar16 = 0;
                      do {
                        uVar17 = uVar16;
                        if (*(char *)(iVar3 + 0x40) == '\0') {
                          if (uVar14 == uVar13) {
                            uVar13 = uVar17;
                          }
                          if ((*pcVar24 != '\0') &&
                             (iVar8 = func_0x0c597140(iVar3,pcVar24), iVar8 == 0)) break;
                        }
                        uVar16 = uVar17 + 1;
                        iVar3 = iVar3 + 0x41;
                        uVar17 = uVar13;
                      } while (uVar14 != uVar16);
                      uVar14 = *(uint *)(iVar4 + 0x9c);
LAB_0c8b01c6:
                      if (uVar14 <= uVar17) goto LAB_0c8b0282;
                    }
LAB_0c8b01ca:
                    iVar3 = *(int *)(param_1 + 0x98);
                    if ((iVar3 != 0) && (uVar13 = (uint)*(byte *)(param_1 + 0x96), uVar13 != 0)) {
                      uVar14 = 0;
                      do {
                        iVar3 = iVar3 + uVar14 * 0x41;
                        if (*(char *)(iVar3 + 0x40) == '\0') {
                          iVar3 = func_0x0c597140(iVar3,*(int *)(iVar4 + 0xa0) + uVar17 * 0x41);
                          if (iVar3 == 0) {
                            *(uint *)(piVar6[1] + 0x94) = uVar14;
                            *(undefined1 *)(piVar6[1] + 0x98) = 1;
                            break;
                          }
                          uVar13 = (uint)*(byte *)(param_1 + 0x96);
                        }
                        uVar14 = uVar14 + 1;
                        if (uVar13 <= uVar14) break;
                        iVar3 = *(int *)(param_1 + 0x98);
                      } while( true );
                    }
                  }
                  else if ((char)puVar5[0x26] == '\0') {
                    if (uVar14 != 0) {
LAB_0c8b060c:
                      uVar13 = 0;
                      uVar17 = uVar14;
                      do {
                        pcVar24 = (char *)(iVar3 + 0x40);
                        iVar3 = iVar3 + 0x41;
                        if ((*pcVar24 == '\0') && (uVar14 == uVar17)) {
                          uVar17 = uVar13;
                        }
                        uVar13 = uVar13 + 1;
                      } while (uVar13 < uVar14);
                      goto LAB_0c8b01c6;
                    }
                  }
                  else {
                    if (uVar13 < uVar14) {
LAB_0c8b05e8:
                      uVar17 = uVar13;
                      if (*(char *)(uVar13 * 0x41 + iVar3 + 0x40) != '\0') goto LAB_0c8b05f8;
                      goto LAB_0c8b01ca;
                    }
                    if (uVar14 != 0) goto LAB_0c8b05f8;
                  }
                }
LAB_0c8b0282:
                FUN_0ca4ef40(6,0,0x2ccc6720,0x2cc66bd0,0x2cdfc444,*(undefined4 *)piVar6[1]);
                puVar21 = (undefined4 *)piVar6[1];
                puVar21[6] = 0xffffffff;
                puVar21[4] = (uint)*(byte *)(param_1 + 0x9d);
                if (*(char *)(param_1 + 0x9d) != '\0') {
                  if ((iVar2 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
                    uVar7 = *puVar21;
                    uVar13 = puVar5[6];
                    if (uVar13 == 0xffffffff) {
                      uVar13 = puVar5[5];
                    }
                    if (((0 < *(int *)(iVar4 + 0xac)) &&
                        (iVar3 = FUN_0c8c09cc(*(undefined4 *)(iVar4 + 0xb0),*(int *)(iVar4 + 0xac),
                                              uVar13), iVar3 != 0)) &&
                       (iVar3 = FUN_0c8d2258(iVar2,uVar7,aiStack_128,0x10), 0 < iVar3)) {
                      iVar8 = 0;
                      piVar15 = aiStack_128;
                      do {
                        iVar22 = *piVar15;
                        iVar9 = FUN_0c8c09cc(*(undefined4 *)(param_1 + 0xa4),
                                             *(undefined1 *)(param_1 + 0x9d),iVar22);
                        if ((iVar9 != 0) &&
                           (*(int *)(*(int *)(param_1 + 0xa4) + iVar22 * 4) ==
                            *(int *)(*(int *)(iVar4 + 0xb0) + uVar13 * 4))) goto LAB_0c8b0358;
                        iVar8 = iVar8 + 1;
                        piVar15 = piVar15 + 1;
                      } while (iVar3 != iVar8);
                    }
                    iVar22 = -1;
LAB_0c8b0358:
                    puVar21[5] = iVar22;
                    puVar21[6] = iVar22;
                    iVar3 = FUN_0c8c07ac(puVar5[8]);
                    if (iVar3 == 0) {
                      uVar13 = 0;
                    }
                    else {
                      uVar13 = puVar5[8];
                    }
                    puVar21[8] = uVar13;
                    if (*(int *)(iVar4 + 0xac) < 1) {
                      iVar3 = 0;
                    }
                    else if ((char)puVar5[7] == '\0') {
                      iVar3 = 0;
                    }
                    *(char *)(puVar21 + 7) = (char)iVar3;
                    iVar3 = FUN_0c8d3f60(iVar2,*(undefined4 *)(param_1 + 0xa4),
                                         *(undefined1 *)(param_1 + 0x9d),*puVar21,puVar21);
                    if (iVar3 != 0) goto LAB_0c8b03a4;
                  }
                  goto LAB_0c8b049a;
                }
                if ((((char)puVar5[7] == '\0') || (iVar3 = *(int *)(param_1 + 0xa0), iVar3 == 0)) ||
                   (*(char *)(param_1 + 0x9c) == '\0')) {
LAB_0c8b03a4:
                  uVar13 = puVar21[8];
                  uVar14 = (uint)*(byte *)(puVar21 + 7);
                }
                else {
                  uVar14 = puVar5[8];
                  uVar13 = 0;
                  do {
                    FUN_0ca4ef40(6,0,0x2ccc673c,0x2cc66bd0,0x2cdfc40c,uVar14,
                                 *(undefined4 *)(iVar3 + uVar13 * 4));
                    iVar3 = *(int *)(param_1 + 0xa0);
                    uVar14 = puVar5[8];
                    iVar4 = uVar13 * 4;
                    uVar13 = uVar13 + 1;
                    if (uVar14 == *(uint *)(iVar3 + iVar4)) {
                      uVar14 = 1;
                      *(undefined1 *)(puVar21 + 7) = 1;
                      uVar13 = puVar5[8];
                      goto LAB_0c8b0564;
                    }
                  } while ((uVar13 & 0xff) < (uint)*(byte *)(param_1 + 0x9c));
                  uVar14 = 0;
                  *(undefined1 *)(puVar21 + 7) = 0;
                  uVar13 = **(uint **)(param_1 + 0xa0);
LAB_0c8b0564:
                  puVar21[8] = uVar13;
                }
                uVar7 = puVar21[5];
                uVar16 = puVar5[5];
                FUN_0ca4ef40(6,0,0x2ccc6788,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13,uVar14);
                uVar17 = *(byte *)(param_1 + 0x94) & 2;
                if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
                  FUN_0ca4ef40(6,0,0x2ccc67cc,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13,uVar14);
                  func_0x0c596e18(aiStack_128,0,0x100);
                  uVar16 = 0x2ccb23b8;
                  FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,
                               *(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18,0x2ccb23b8);
                  iVar3 = FUN_0c9136f0(aiStack_128);
                  if (iVar3 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc538,aiStack_128);
                    FUN_0ca4ef40(3,0,0x2ccc6818,0x2cc66bd0,0x2cdfc444);
                  }
                  else {
                    if (param_3 != uVar11) {
                      FUN_0c8ae42c(&piStack_228,auStack_328,0x2ccb23b8);
                    }
                    iVar8 = *piVar6;
                    iVar4 = piVar6[1];
                    uVar17 = 0;
                    *(undefined4 *)(iVar4 + 0x28) = 0;
                    *(undefined4 *)(iVar4 + 0x2c) = 0;
                    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
                    iVar3 = *(int *)(iVar8 + 0x2c);
                    *(int *)(iVar4 + 0x2c) = iVar3;
                    if (iVar3 != 0) {
                      iVar3 = ps_record_2(iVar3,4);
                      *(int *)(iVar4 + 0x28) = iVar3;
                      if (iVar3 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccc60b8,0x2cc66bd0,0x2cdfc3f4);
                        goto LAB_0c8b049a;
                      }
                      do {
                        uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0x28) + uVar17 * 4);
                        iVar3 = func_0x0c5975d8(uVar20);
                        iVar9 = *(int *)(iVar4 + 0x28);
                        uVar10 = ps_record_2(iVar3 + 1);
                        *(undefined4 *)(iVar9 + uVar17 * 4) = uVar10;
                        iVar9 = *(int *)(*(int *)(iVar4 + 0x28) + uVar17 * 4);
                        if (iVar9 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc60e0,0x2cc66bd0,0x2cdfc3f4);
                          goto LAB_0c8b049a;
                        }
                        FUN_0ca46938(iVar9,iVar3 + 1,0x2cbe8de4,uVar20);
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *(uint *)(iVar4 + 0x2c));
                    }
                    iVar3 = *(int *)(iVar8 + 0x34);
                    *(int *)(iVar4 + 0x34) = iVar3;
                    if (iVar3 == 0) goto LAB_0c8b03f0;
                    iVar3 = ps_record_2(iVar3,0x14);
                    *(int *)(iVar4 + 0x30) = iVar3;
                    if (iVar3 != 0) {
                      iVar9 = 0;
                      do {
                        iVar25 = *(int *)(iVar8 + 0x30);
                        iVar23 = iVar3 + iVar9 * 0x14;
                        iVar22 = func_0x0c5975d8(*(undefined4 *)(iVar25 + iVar9 * 0x14));
                        uVar10 = ps_record_2(iVar22 + 1);
                        *(undefined4 *)(iVar3 + iVar9 * 0x14) = uVar10;
                        iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar25 + iVar9 * 0x14));
                        iVar22 = iVar25 + iVar9 * 0x14;
                        FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,
                                     *(undefined4 *)(iVar25 + iVar9 * 0x14));
                        iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar22 + 4));
                        uVar10 = ps_record_2(iVar3 + 1);
                        *(undefined4 *)(iVar23 + 4) = uVar10;
                        iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar22 + 4));
                        FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,*(undefined4 *)(iVar22 + 4));
                        if (*(int *)(iVar22 + 8) == 0) {
                          *(undefined1 *)(iVar23 + 0xc) = *(undefined1 *)(iVar22 + 0xc);
                          *(undefined1 *)(iVar23 + 0xd) = *(undefined1 *)(iVar22 + 0xd);
                          *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(iVar22 + 0x10);
                          if (*(uint *)(iVar4 + 0x34) <= iVar9 + 1U) goto LAB_0c8b03f0;
                        }
                        else {
                          iVar3 = func_0x0c5975d8();
                          uVar10 = ps_record_2(iVar3 + 1);
                          *(undefined4 *)(iVar23 + 8) = uVar10;
                          iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar22 + 8));
                          FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,*(undefined4 *)(iVar22 + 8));
                          *(undefined1 *)(iVar23 + 0xc) = *(undefined1 *)(iVar22 + 0xc);
                          *(undefined1 *)(iVar23 + 0xd) = *(undefined1 *)(iVar22 + 0xd);
                          *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(iVar22 + 0x10);
                          if (*(uint *)(iVar4 + 0x34) <= iVar9 + 1U) goto LAB_0c8b03f0;
                        }
                        iVar9 = iVar9 + 1;
                        iVar3 = *(int *)(iVar4 + 0x30);
                      } while( true );
                    }
                    FUN_0ca4ef40(3,0,0x2ccc6104,0x2cc66bd0,0x2cdfc3f4);
                  }
                  goto LAB_0c8b049a;
                }
                *(uint *)(piVar6[1] + 0x28) = uVar17;
                *(uint *)(piVar6[1] + 0x2c) = uVar17;
                *(undefined4 *)(piVar6[1] + 0x24) = 0xffffffff;
                *(uint *)(piVar6[1] + 0x34) = uVar17;
                *(uint *)(piVar6[1] + 0x30) = uVar17;
LAB_0c8b03f0:
                uVar17 = *(byte *)(param_1 + 0x95) & 0x10;
                if ((*(byte *)(param_1 + 0x95) & 0x10) == 0) {
                  *(uint *)(piVar6[1] + 0x38) = uVar17;
                  *(uint *)(piVar6[1] + 0x3c) = uVar17;
                  *(undefined4 *)(piVar6[1] + 0x40) = 0xffffffff;
                }
                else {
                  FUN_0ca4ef40(6,0,0x2ccc683c,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13,uVar14);
                  iVar4 = *piVar6;
                  iVar8 = piVar6[1];
                  *(undefined4 *)(iVar8 + 0x38) = 0;
                  *(undefined4 *)(iVar8 + 0x3c) = 0;
                  iVar3 = *(int *)(iVar4 + 0x3c);
                  *(int *)(iVar8 + 0x3c) = iVar3;
                  *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(iVar4 + 0x40);
                  if (iVar3 != 0) {
                    iVar3 = ps_record_2(iVar3,0x14);
                    *(int *)(iVar8 + 0x38) = iVar3;
                    if (iVar3 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc6134,0x2cc66bd0,0x2cdfc3e4,uVar16,uVar7,uVar13,uVar14);
                      goto LAB_0c8b049a;
                    }
                    uVar16 = 0;
                    while( true ) {
                      iVar23 = *(int *)(iVar4 + 0x38);
                      iVar22 = iVar3 + uVar16 * 0x14;
                      iVar9 = func_0x0c5975d8(*(undefined4 *)(iVar23 + uVar16 * 0x14));
                      uVar10 = ps_record_2(iVar9 + 1);
                      *(undefined4 *)(iVar3 + uVar16 * 0x14) = uVar10;
                      iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar23 + uVar16 * 0x14));
                      iVar9 = iVar23 + uVar16 * 0x14;
                      FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,
                                   *(undefined4 *)(iVar23 + uVar16 * 0x14));
                      iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 4));
                      uVar10 = ps_record_2(iVar3 + 1);
                      *(undefined4 *)(iVar22 + 4) = uVar10;
                      iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 4));
                      FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,*(undefined4 *)(iVar9 + 4));
                      if (*(int *)(iVar9 + 8) != 0) {
                        iVar3 = func_0x0c5975d8();
                        uVar10 = ps_record_2(iVar3 + 1);
                        *(undefined4 *)(iVar22 + 8) = uVar10;
                        iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 8));
                        FUN_0ca46938(uVar10,iVar3 + 1,0x2cbe8de4,*(undefined4 *)(iVar9 + 8));
                      }
                      uVar16 = uVar16 + 1;
                      *(undefined1 *)(iVar22 + 0xc) = *(undefined1 *)(iVar9 + 0xc);
                      *(undefined1 *)(iVar22 + 0xd) = *(undefined1 *)(iVar9 + 0xd);
                      *(undefined4 *)(iVar22 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
                      if (*(uint *)(iVar8 + 0x3c) <= uVar16) break;
                      iVar3 = *(int *)(iVar8 + 0x38);
                    }
                  }
                  func_0x0c596e18(aiStack_128,0,0x100);
                  uVar16 = 0x2ccc5bf0;
                  FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,
                               *(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18,0x2ccc5bf0);
                  iVar3 = FUN_0c9136f0(aiStack_128);
                  if (iVar3 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc524,aiStack_128);
                    FUN_0ca4ef40(3,0,0x2ccc6888,0x2cc66bd0,0x2cdfc444);
                    goto LAB_0c8b049a;
                  }
                  if (param_3 != uVar11) {
                    FUN_0c8ae42c(&piStack_228,auStack_328,0x2ccc5bf0);
                  }
                }
                uVar17 = *(byte *)(param_1 + 0x95) & 4;
                if ((*(byte *)(param_1 + 0x95) & 4) == 0) {
                  *(char *)(piVar6[1] + 0x7c) = (char)uVar17;
                  *(uint *)(piVar6[1] + 0x80) = uVar17;
                }
                else {
                  FUN_0ca4ef40(6,0,0x2ccc68ac,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13,uVar14);
                  iVar3 = *piVar6;
                  iVar4 = piVar6[1];
                  if (((*(char *)(iVar3 + 0x7c) != '\0') && (*(int *)(iVar3 + 0x80) != 0)) &&
                     (0 < *(int *)(*(int *)(iVar3 + 0x80) + 4))) {
                    *(undefined1 *)(iVar4 + 0x7c) = 1;
                    iVar8 = ps_record_2(1,*(int *)(*(int *)(iVar3 + 0x80) + 4) * 0x14 + 8);
                    *(int *)(iVar4 + 0x80) = iVar8;
                    if (iVar8 == 0) {
LAB_0c8b0f92:
                      FUN_0ca4ef40(3,0,0x2ccc615c,0x2cc66bd0,0x2cdfc3d0);
                    }
                    else {
                      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(*(int *)(iVar3 + 0x80) + 4);
                      piVar15 = *(int **)(iVar3 + 0x80);
                      if (piVar15[1] != 0) {
                        uVar14 = 0;
                        do {
                          iVar9 = *(int *)(iVar4 + 0x80) + uVar14 * 0x14;
                          *(int *)(iVar9 + 8) = piVar15[uVar14 * 5 + 2];
                          *(int *)(iVar9 + 0xc) = piVar15[uVar14 * 5 + 3];
                          iVar8 = ps_record_2(piVar15[uVar14 * 5 + 5],4);
                          *(int *)(iVar9 + 0x18) = iVar8;
                          if (iVar8 == 0) {
LAB_0c8b0e0a:
                            FUN_0ca4ef40(3,0,0x2ccc6174,0x2cc66bd0,0x2cdfc3d0);
                            goto LAB_0c8b092c;
                          }
                          iVar8 = piVar15[uVar14 * 5 + 5];
                          *(int *)(iVar9 + 0x14) = iVar8;
                          if (iVar8 != 0) {
                            uVar16 = 0;
                            do {
                              uVar20 = *(undefined4 *)(piVar15[uVar14 * 5 + 6] + uVar16 * 4);
                              iVar8 = func_0x0c5975d8(uVar20);
                              iVar22 = *(int *)(iVar9 + 0x18);
                              uVar10 = ps_record_2(iVar8 + 1);
                              *(undefined4 *)(iVar22 + uVar16 * 4) = uVar10;
                              iVar8 = *(int *)(*(int *)(iVar9 + 0x18) + uVar16 * 4);
                              if (iVar8 == 0) goto LAB_0c8b0e0a;
                              iVar22 = func_0x0c5975d8(uVar20);
                              func_0x0c595e30(iVar8,uVar20,iVar22 + 1);
                              uVar16 = uVar16 + 1;
                            } while (uVar16 < (uint)piVar15[uVar14 * 5 + 5]);
                          }
                          piVar15 = *(int **)(iVar3 + 0x80);
                          uVar14 = uVar14 + 1;
                        } while (uVar14 < (uint)piVar15[1]);
                      }
                      if (*piVar15 != 0) {
                        iVar8 = func_0x0c5975d8();
                        puVar21 = *(undefined4 **)(iVar4 + 0x80);
                        uVar10 = ps_record_2(iVar8 + 1);
                        *puVar21 = uVar10;
                        iVar4 = **(int **)(iVar4 + 0x80);
                        if (iVar4 == 0) goto LAB_0c8b0f92;
                        uVar20 = **(undefined4 **)(iVar3 + 0x80);
                        uVar10 = func_0x0c5975d8(uVar20);
                        func_0x0c595e30(iVar4,uVar20,uVar10);
                      }
                    }
                  }
LAB_0c8b092c:
                  func_0x0c596e18(aiStack_128,0,0x100);
                  uVar16 = 0x2ccc5ffc;
                  FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,
                               *(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18,0x2ccc5ffc);
                  iVar3 = FUN_0c9136f0(aiStack_128);
                  if (iVar3 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc458,aiStack_128);
                    FUN_0ca4ef40(3,0,0x2ccc68fc,0x2cc66bd0,0x2cdfc444);
                    goto LAB_0c8b049a;
                  }
                  if (param_3 != uVar11) {
                    FUN_0c8ae42c(&piStack_228,auStack_328,0x2ccc5ffc);
                  }
                }
                iVar3 = *piVar6;
                uVar14 = *(uint *)(iVar3 + 0x6c);
                if (uVar14 != 0) {
                  uVar17 = 0;
                  do {
                    iVar3 = *(int *)(iVar3 + 0x70) + uVar17 * 0x10;
                    uVar13 = *(uint *)(iVar3 + 0xc);
                    uVar7 = *(undefined4 *)(iVar3 + 8);
                    uVar19 = uVar17 + 1;
                    uVar16 = uVar17;
                    FUN_0ca4ef40(6,0,0x2ccc6920,0x2cc66bd0,0x2cdfc444,uVar17,uVar7,uVar13);
                    iVar3 = *piVar6;
                    uVar14 = *(uint *)(iVar3 + 0x6c);
                    uVar17 = uVar19;
                  } while (uVar19 < uVar14);
                }
                if (iVar2 == 0) {
                  *(uint *)(piVar6[1] + 0x6c) = uVar14;
                  iVar3 = *piVar6;
                  iVar4 = *(int *)(iVar3 + 0x6c) << 4;
                  if (iVar4 != 0) {
                    FUN_0ca4ef40(6,0,0x2ccc6964,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13);
                    iVar3 = piVar6[1];
                    uVar10 = FUN_0ca57fd4(iVar4);
                    *(undefined4 *)(iVar3 + 0x70) = uVar10;
                    if (*(int *)(piVar6[1] + 0x70) == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc615c,0x2cc66bd0,0x2cdfc444,uVar16,uVar7,uVar13);
                      goto LAB_0c8b049a;
                    }
                    func_0x0c595e30(*(int *)(piVar6[1] + 0x70),*(undefined4 *)(*piVar6 + 0x70),iVar4
                                   );
                    iVar3 = *piVar6;
                  }
                  *(undefined4 *)(piVar6[1] + 0x84) = *(undefined4 *)(iVar3 + 0x84);
                  iVar3 = piVar6[1];
                  iVar4 = *(int *)(iVar3 + 0x84);
                  if ((*(uint *)(*piVar6 + 0x84) & 0xfffffff) != 0) {
                    uVar7 = FUN_0ca57fd4();
                    *(undefined4 *)(iVar3 + 0x88) = uVar7;
                    iVar3 = *(int *)(piVar6[1] + 0x88);
                    if (iVar3 == 0) {
                      FUN_0c8adf90();
                      if (*piVar6 == 0) {
                        FUN_0ca57f88(piVar6);
                      }
                      else {
                        FUN_0c8adf90();
                        FUN_0ca57f88(piVar6);
                      }
                      goto LAB_0c8b0f18;
                    }
                    if (iVar4 != 0) {
                      iVar8 = 0;
                      while( true ) {
                        iVar22 = iVar3 + iVar8 * 0x10;
                        iVar9 = *(int *)(*piVar6 + 0x88) + iVar8 * 0x10;
                        *(undefined4 *)(iVar3 + iVar8 * 0x10) =
                             *(undefined4 *)(*(int *)(*piVar6 + 0x88) + iVar8 * 0x10);
                        *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar9 + 8);
                        iVar3 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 4));
                        iVar3 = FUN_0ca57fd4(iVar3 + 1);
                        *(int *)(iVar22 + 4) = iVar3;
                        if (iVar3 == 0) break;
                        func_0x0c596378(iVar3,*(undefined4 *)(iVar9 + 4));
                        if ((*(int *)(iVar9 + 8) == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
                          *(undefined4 *)(iVar22 + 0xc) = 0;
                        }
                        else {
                          iVar3 = FUN_0ca57fd4(*(int *)(iVar9 + 8) << 3);
                          *(int *)(iVar22 + 0xc) = iVar3;
                          if (iVar3 == 0) {
                            FUN_0ca4ef40(3,0,0x2ccc69c0,0x2cc66bd0,0x2cdfc444);
                            goto LAB_0c8b049a;
                          }
                          func_0x0c595e30(iVar3,*(undefined4 *)(iVar9 + 0xc),
                                          *(int *)(iVar9 + 8) << 3);
                        }
                        iVar8 = iVar8 + 1;
                        if (iVar4 == iVar8) goto LAB_0c8b0898;
                        iVar3 = *(int *)(piVar6[1] + 0x88);
                      }
                      FUN_0ca4ef40(3,0,0x2ccc699c,0x2cc66bd0,0x2cdfc444);
                      goto LAB_0c8b049a;
                    }
                  }
                }
                else if (*(char *)(param_1 + 0x96) != '\0') {
                  uVar13 = 0;
                  do {
                    iVar3 = FUN_0c8d24dc(iVar2,uVar13,0xc8ad4c5,piVar6);
                    uVar13 = uVar13 + 1;
                    if (iVar3 < 0) goto LAB_0c8b049a;
                  } while (uVar13 < *(byte *)(param_1 + 0x96));
                  if (*(byte *)(param_1 + 0x96) != 0) {
                    uVar13 = 0;
                    do {
                      iVar3 = FUN_0c8d24dc(iVar2,uVar13,0xc8ae909,piVar6[1]);
                      uVar13 = uVar13 + 1;
                      if (iVar3 < 0) goto LAB_0c8b049a;
                    } while (uVar13 < *(byte *)(param_1 + 0x96));
                  }
                }
LAB_0c8b0898:
                func_0x0c596e18(aiStack_128,0,0x100);
                FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,*(undefined4 *)(param_3 * 4 + 0x20116f94),
                             iVar18,0x2ccc5dd8);
                iVar3 = FUN_0c8b6f44(aiStack_128,piVar6[1]);
                if ((-1 < iVar3) && (param_3 != uVar11)) {
                  iVar4 = FUN_0c913794(&piStack_228);
                  uVar7 = 0x2cbf83b4;
                  if (iVar4 != 0) {
                    uVar7 = 0x2cbc4d90;
                  }
                  FUN_0ca4ef40(6,0,0x2ccc69e4,0x2cc66bd0,0x2cdfc444,uVar7);
                }
              }
              if (piVar6[1] != 0) {
                FUN_0c8adf90();
              }
              if (*piVar6 != 0) {
                FUN_0c8adf90();
              }
              FUN_0ca57f88(piVar6);
              if (-1 < iVar3) goto LAB_0c8b0078;
            }
          }
LAB_0c8b0f18:
          FUN_0ca4ef40(3,0,0x2ccc6548,0x2cc66bd0,0x2cdfc47c);
        }
LAB_0c8b05ce:
        FUN_0c8adf90(iVar26);
        goto LAB_0c8b05d4;
      }
      FUN_0ca4ef40(6,0,0x2ccc6a04,0x2cc66bd0,0x2cdfc47c,uVar16,uVar14,uVar13,uVar11);
      func_0x0c596e18(aiStack_128,uVar1 & 0x1403,0x100);
      FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,*(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18,
                   0x2ccc5dd8);
      FUN_0c913794(aiStack_128);
LAB_0c8b0078:
      if (iVar2 != 0) {
LAB_0c8b007c:
        FUN_0c8ae398(iVar2,iVar18,param_3);
        if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1b) < 0) {
          func_0x0c596bc8();
          piStack_228 = (int *)0x0;
          iStack_224 = 0;
          func_0x0c596e18(aiStack_128,0,0x100);
          FUN_0ca46938(aiStack_128,0x100,0x2ccc5be8,*(undefined4 *)(param_3 * 4 + 0x20116f94),iVar18
                       ,0x2ccc6a50);
          iStack_224 = 0;
          piStack_228 = aiStack_128;
          FUN_0c8f7474(0x27,&piStack_228,1);
          if (iStack_224 < 0) {
            FUN_0ca4ef40(3,0,0x2ccc6a58,0x2cc66bd0,0x2cdfc47c);
            if (iVar26 == 0) goto LAB_0c8b05d4;
            goto LAB_0c8b05ce;
          }
        }
        if (iVar26 == 0) goto LAB_0c8b009a;
      }
      FUN_0c8adf90(iVar26);
    }
LAB_0c8b009a:
    FUN_0c8d207c(iVar2);
    uVar7 = 0;
  }
  else {
    iVar3 = FUN_0c8d2168(iVar2,0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc6440,0x2cc66bd0,0x2cdfc498);
    }
    else {
      iVar26 = FUN_0c8afcdc(iVar18,*(undefined4 *)(iVar3 + 0x10));
      if (-1 < iVar26) {
        FUN_0c8d21a0(iVar3);
        goto LAB_0c8afe36;
      }
      FUN_0c8d21a0(iVar3);
      FUN_0ca4ef40(3,0,0x2ccc6464,0x2cc66bd0,0x2cdfc498,iVar18);
      iVar26 = iVar18;
    }
    FUN_0ca4ef40(3,0,0x2ccc6490,0x2cc66bd0,0x2cdfc47c,iVar26);
LAB_0c8b05d4:
    FUN_0c8d207c(iVar2);
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


