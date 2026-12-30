// FUN_0c352cc2 @ 0xc352cc2  (thumb)

void FUN_0c352cc2(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint *puVar21;
  char *pcVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  undefined8 uVar30;
  int iStack_ac;
  int iStack_a4;
  uint uStack_9c;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  char *pcStack_50;
  uint uStack_4c;
  uint auStack_48 [9];
  
  func_0x0c4c8980(auStack_48,0,0x20);
  iVar27 = 0x20108134;
  iStack_a4 = 0x20108134;
  puVar21 = auStack_48;
  pcVar22 = (char *)0x20108224;
  uVar18 = 0;
  puVar25 = (ushort *)0x20107e20;
  iStack_ac = 0x20108224;
  pcStack_50 = (char *)0x20108124;
  uStack_5c = 0;
  puStack_54 = puVar21;
  do {
    if (*pcVar22 != '\0') {
      if (pcVar22[1] == '\0') {
        uStack_9c = 0x7051eb4;
        uStack_94 = 0xc7ae14;
        uStack_90 = 0x575c28c;
        uStack_8c = 0xc7ae14;
        uStack_84 = 0x933333;
        uStack_64 = 0xeccccd;
      }
      else {
        uStack_9c = 0x7a6666a;
        uStack_94 = 0xd9999a;
        uStack_8c = 0xd9999a;
        uStack_84 = 0xc00000;
        uStack_90 = 0x5f33336;
        uStack_64 = 0xf33333;
      }
      uVar7 = (uint)*(ushort *)(iVar27 + 0x18);
      uStack_58 = (uint)((ulonglong)*(ushort *)(iVar27 + 0x18) * 0x19999999a >> 0x22);
      uVar19 = (uVar7 * 4) / 5;
      bVar2 = pcVar22[2];
      uStack_4c = uStack_58;
      if (*(char *)(iVar27 + 0x1c) == '\0') {
        uStack_4c = 0;
      }
      else if (*(char *)(iVar27 + 0x1d) == '\0') {
        *(undefined2 *)(iVar27 + 0x1a) = 0;
        *puVar25 = 0;
        puVar25[8] = 0;
        *(undefined1 *)(iVar27 + 0x1d) = 1;
      }
      cVar1 = *pcStack_50;
      if (cVar1 == '\0') {
        uStack_4c = uStack_58;
      }
      if (200 < (int)(uVar19 - uStack_4c)) {
        uStack_4c = uVar19 - 200 & 0xffff;
      }
      if (200 < (int)(uVar19 - uStack_58)) {
        uStack_58 = uVar19 - 200 & 0xffff;
      }
      if (param_2 != 0) {
        iVar17 = uVar18 * 0x1e;
        puVar11 = (uint *)(iVar17 + 0x20108134);
        uVar13 = 1 << (uVar18 & 0xff);
        uVar14 = uVar13 & 0xff;
        uVar16 = 0;
        do {
          if (bVar2 == *(byte *)(param_1 + uVar16) >> 3) {
            iVar8 = param_1 + uVar16;
            uVar15 = (uint)*(byte *)(iVar8 + 2) << 8 | (uint)*(byte *)(iVar8 + 1) << 0x10 |
                     (uint)*(byte *)(iVar8 + 3);
            uVar3 = *(ushort *)(iVar27 + 0x1a);
            uVar9 = (uint)uVar3;
            bVar6 = (byte)uVar13;
            if (uStack_4c <= uVar9) {
              uVar4 = *puVar25;
              uVar23 = (uint)puVar25[8];
              *puVar25 = uVar4 + 1;
              if (uStack_64 < uVar15) {
                uVar24 = uVar23 + 1;
                uVar23 = uVar24 & 0xffff;
                puVar25[8] = (ushort)uVar24;
              }
              if (uVar7 * 0x50000 >> 0x14 < uVar23) {
                bRam20107e40 = bVar6 | bRam20107e40;
                puVar25[8] = 0;
              }
              if ((uVar7 * 5 & 0xffff) <= (uint)(ushort)(uVar4 + 1)) {
                puVar25[8] = 0;
                *puVar25 = 0;
              }
              if (uVar9 == uStack_4c) {
                *(undefined2 *)(iVar17 + 0x2010813c) = 0;
                *(undefined2 *)(iVar17 + 0x2010813e) = 0;
                *(undefined2 *)puVar11 = 0;
                *(undefined2 *)(iVar17 + 0x20108136) = 0;
                *(undefined2 *)(iVar17 + 0x20108138) = 0;
                *(undefined2 *)(iVar17 + 0x2010813a) = 0x100;
              }
            }
            if (uVar9 == uStack_58) {
              *(undefined2 *)(iVar17 + 0x20108140) = 0;
              *(undefined2 *)(iVar17 + 0x20108142) = 0;
            }
            if (uVar9 < uVar19) {
              *(uint *)(iVar17 + 0x2010813c) = *(int *)(iVar17 + 0x2010813c) + uVar15;
              *(uint *)(iVar17 + 0x20108140) = *(int *)(iVar17 + 0x20108140) + uVar15;
              *(ushort *)(iVar27 + 0x1a) = uVar3 + 1;
              uVar9 = *puVar11;
              if (*puVar11 < uVar15) {
                uVar9 = uVar15;
              }
              *puVar11 = uVar9;
              uVar9 = *(uint *)(iVar17 + 0x20108138);
              if (uVar15 <= *(uint *)(iVar17 + 0x20108138)) {
                uVar9 = uVar15;
              }
              *(uint *)(iVar17 + 0x20108138) = uVar9;
            }
            if (*(ushort *)(iVar27 + 0x1a) == uVar19) {
              if (uStack_4c < uVar19) {
                uVar7 = *(uint *)(uVar18 * 0x1e + 0x2010813c) / (uVar19 - uStack_4c);
                uVar15 = *(uint *)(uVar18 * 0x1e + 0x20108140) / (uVar19 - uStack_58);
                *puStack_54 = uVar7;
              }
              else {
                *puStack_54 = uVar15;
                uVar7 = uVar15;
              }
              *(uint *)(uVar18 * 0x1e + 0x20108144) = uVar7;
              *(undefined2 *)(iVar27 + 0x1a) = 0;
              *(undefined1 *)(iVar27 + 0x1c) = 0;
              bVar2 = bRam20107e40;
              if ((uVar15 < uStack_84) || (uStack_64 < uVar15)) {
                uStack_5c = uStack_5c | uVar14;
              }
              if (((int)(uint)bRam20107e40 >> (uVar18 & 0xff)) << 0x1f < 0) {
                uVar19 = *(uint *)(uVar18 * 0x1e + 0x20108134);
                if (uStack_64 < uVar19) {
                  lVar5 = (ulonglong)uVar19 * (ulonglong)uStack_94;
                  uVar19 = FUN_0c67e758((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),0xe66666,0);
                  if (uStack_8c < uVar7) {
                    if (uVar7 < uVar19) {
                      uVar7 = uVar19;
                    }
LAB_0c352f72:
                    uStack_5c = uVar14 | uStack_5c;
                    *puStack_54 = uVar7;
                  }
                  else {
                    *puStack_54 = uVar19;
                    uStack_5c = uVar14 | uStack_5c;
                  }
                }
                else if (uStack_8c < uVar7) goto LAB_0c352f72;
LAB_0c352f76:
                pcStack_50[1] = '\0';
              }
              else {
                uVar19 = (int)uStack_5c >> (uVar18 & 0xff) & 1;
                bVar12 = (byte)uVar19;
                if (uVar19 != 0) goto LAB_0c352f76;
                if ((uVar7 * 8 < uStack_90) ||
                   (uStack_9c <= uVar7 * 8 && uVar7 * 8 - uStack_9c != 0)) {
                  iVar17 = *(int *)(uVar18 * 0x1e + 0x20108134);
                  uVar7 = *(int *)(uVar18 * 0x1e + 0x20108138) * 0xc;
                  if ((uint)(iVar17 * 10) <= uVar7 && uVar7 + iVar17 * -10 != 0) {
                    if (cVar1 == '\0') {
                      uStack_5c = uVar14 | uStack_5c;
                    }
                    else {
                      bVar12 = pcStack_50[1] + 1;
                      if (bVar12 < 0x13) goto LAB_0c3538ca;
                      uStack_5c = uVar14 | uStack_5c;
                      pcStack_50[1] = '\0';
                    }
                    goto LAB_0c352f7c;
                  }
                  bVar12 = 0;
                }
LAB_0c3538ca:
                pcStack_50[1] = bVar12;
              }
LAB_0c352f7c:
              bRam20107e40 = bVar2 & ~bVar6;
              *pcStack_50 = '\x01';
              break;
            }
          }
          uVar16 = uVar16 + 4 & 0xffff;
        } while (uVar16 < param_2);
      }
    }
    uVar18 = uVar18 + 1;
    pcStack_50 = pcStack_50 + 2;
    puStack_54 = puStack_54 + 1;
    pcVar22 = pcVar22 + 0xc;
    iVar27 = iVar27 + 0x1e;
    puVar25 = puVar25 + 1;
  } while (uVar18 != 8);
  uVar18 = 0;
  do {
    if (((int)uStack_5c >> (uVar18 & 0xff)) << 0x1f < 0) {
      bVar29 = *(char *)(iStack_ac + 1) != '\0';
      if (bVar29) {
        uVar7 = 0xf33333;
      }
      else {
        uVar7 = 0xeccccd;
      }
      iVar27 = uVar18 * 0x1e;
      uVar19 = 0x47ae14;
      if (bVar29) {
        uVar19 = 0x59999a;
      }
      uVar14 = *(uint *)(iVar27 + 0x20108144);
      uVar16 = (uint)*(byte *)(iStack_ac + 5);
      uVar24 = (uint)*(byte *)(iStack_ac + 3);
      uVar9 = (uint)*(byte *)(iStack_ac + 9);
      uVar15 = (uint)*(byte *)(iStack_ac + 4);
      uVar13 = 0;
      uVar28 = *puVar21;
      uVar23 = (uint)*(byte *)(iStack_ac + 0xb);
      uVar26 = (uint)*(byte *)(iStack_ac + 10);
      uStack_4c = uVar9;
      if (((uVar7 < uVar14) && (uVar7 < *(uint *)(iVar27 + 0x20108148))) && (uVar24 != 0)) {
        *(undefined2 *)(iStack_a4 + 0x1a) = 0;
        *(uint *)(iVar27 + 0x20108148) = uVar14;
        iVar27 = uVar9 - uVar15;
        if (iVar27 != 0) {
          iVar27 = 1;
        }
        uVar7 = (uint)*(byte *)(iStack_ac + 2);
        *(undefined1 *)(uVar18 * 2 + 0x20108124) = 0;
LAB_0c3532c6:
        uVar7 = (uVar7 << 0x1a) >> 0x1c;
        gateball(*(char *)(iStack_ac + 8) + '\x05',uVar7,uVar13);
        *(char *)(iStack_ac + 3) = (char)uVar13;
        *(char *)((uint)*(byte *)(iStack_ac + 8) + uVar7 * 4 + param_4 + 0x20) = (char)uVar13;
        if (iVar27 != 0) {
          *(char *)(iStack_ac + 4) = (char)uStack_4c;
          bVar2 = *(byte *)(iStack_ac + 7);
          goto joined_r0x0c353554;
        }
      }
      else {
        *(uint *)(uVar18 * 0x1e + 0x20108148) = uVar14;
        if (uVar28 < 0x800801) {
          pcStack_50 = (char *)0x800;
        }
        else {
          pcStack_50 = (char *)(uVar28 - 0x800000);
          if (7999999 < pcStack_50) {
            if (pcStack_50 < 8100000) {
              pcStack_50 = (char *)((int)pcStack_50 * 6 + 0xfd9da600);
            }
            else if (pcStack_50 < 8200000) {
              pcStack_50 = (char *)(uVar28 * 8 + 0xf8a98200);
            }
            else {
              pcStack_50 = (char *)((int)pcStack_50 * 0xe + 0xf9cd1600);
            }
          }
        }
        lVar5 = (ulonglong)(uVar15 * *(ushort *)(uVar24 * 2 + 0x2cd0b300)) * (ulonglong)uVar19;
        uVar10 = (undefined4)lVar5;
        uVar20 = (undefined4)((ulonglong)lVar5 >> 0x20);
        uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar23 * 2 + 0x2cd0b300),0);
        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
        uVar13 = uVar23;
        if (uVar26 < uVar7) {
          uStack_4c = uVar26;
          if (uVar23 < uVar16) {
            uVar13 = uVar23 + 1 & 0xff;
            uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
            uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
            uVar19 = uVar13;
            uStack_74 = uVar7;
            if (uVar26 < uVar7) {
LAB_0c35339c:
              uVar13 = uVar19;
              uStack_4c = uVar26;
              if (uVar19 < uVar16) {
                uStack_70 = uVar19 + 1;
                uVar13 = uStack_70 & 0xff;
                uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
                uStack_6c = uVar13;
                if (uVar26 < uVar7) goto LAB_0c3533ca;
                if (uVar9 <= uVar7) goto FUN_0c3535e8;
                uVar13 = uVar19;
                if (uVar26 < uStack_74) goto LAB_0c35317e;
LAB_0c353616:
                if (uStack_74 < uVar9) {
                  uStack_4c = uVar9;
                  if (uVar13 != 0) {
                    uStack_6c = uVar13 - 1 & 0xff;
                    uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),
                                          0);
                    uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
                    if (uVar7 <= uVar26) goto LAB_0c35364a;
                    goto LAB_0c353766;
                  }
                }
                else {
                  uStack_4c = uStack_74 & 0xff;
                }
              }
            }
            else {
              uStack_6c = uVar23;
              if (uVar9 <= uVar7) goto FUN_0c3535e8;
LAB_0c3533ca:
              uVar13 = uStack_6c;
              uStack_4c = uVar26;
              if (uStack_6c < uVar16) {
                uStack_70 = uStack_6c + 1;
                uVar13 = uStack_70 & 0xff;
                uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
                if (uVar26 < uVar7) {
LAB_0c353172:
                  uStack_4c = uVar26;
                  if (uVar13 < uVar16) {
                    uStack_70 = uVar13 + 1;
                    uVar19 = uVar13;
LAB_0c35317e:
                    uStack_6c = uStack_70 & 0xff;
                    uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),
                                          0);
                    uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
                    if (uVar26 < uVar7) {
LAB_0c353766:
                      uVar13 = uStack_6c;
                      uStack_4c = uVar26;
                      if (uStack_6c < uVar16) {
                        uStack_70 = uStack_6c + 1;
                        goto LAB_0c35341e;
                      }
                    }
                    else {
                      uVar13 = uStack_6c;
                      if (uVar9 <= uVar7) goto FUN_0c3535e8;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar19 * 2 + 0x2cd0b300),0
                                           );
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      uVar13 = uVar19;
                      if (uVar26 < uVar7) {
LAB_0c3531c8:
                        uStack_6c = uStack_70 & 0xff;
                        uVar30 = FUN_0c67e758(uVar10,uVar20,
                                              *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50
                                             ,0);
                        if (uVar26 < uVar7) goto LAB_0c35378e;
                        uVar13 = uStack_6c;
                        if (uVar9 <= uVar7) goto FUN_0c3535e8;
                        uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar19 * 2 + 0x2cd0b300)
                                              ,0);
                        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50
                                             ,0);
                        uVar13 = uVar19;
                        if (uVar26 < uVar7) goto LAB_0c353212;
LAB_0c3536d2:
                        if (uVar9 <= uVar7) goto FUN_0c3535e8;
                        uStack_4c = uVar9;
                        if (uVar13 == 0) goto LAB_0c3532ae;
                        uStack_6c = uVar13 - 1 & 0xff;
                        uVar30 = FUN_0c67e758(uVar10,uVar20,
                                              *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50
                                             ,0);
                        if (uVar7 <= uVar26) goto LAB_0c353702;
                        goto LAB_0c353814;
                      }
LAB_0c353678:
                      if (uVar9 <= uVar7) goto FUN_0c3535e8;
                      uStack_4c = uVar9;
                      if (uVar13 == 0) goto LAB_0c3532ae;
                      uStack_6c = uVar13 - 1 & 0xff;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,
                                            *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      if (uVar7 <= uVar26) goto LAB_0c3536a6;
LAB_0c35378e:
                      uVar13 = uStack_6c;
                      uStack_4c = uVar26;
                      if (uStack_6c < uVar16) {
                        uStack_70 = uStack_6c + 1;
LAB_0c353468:
                        uVar13 = uStack_70 & 0xff;
                        uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300)
                                              ,0);
                        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50
                                             ,0);
                        if (uVar26 < uVar7) goto LAB_0c35379c;
                        if (uVar7 < uVar9) {
                          uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                          uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                               pcStack_50,0);
                          if (uVar26 < uVar7) goto LAB_0c3534b2;
LAB_0c353702:
                          uVar13 = uStack_6c;
                          if (uVar7 < uVar9) {
                            uStack_4c = uVar9;
                            if (uStack_6c != 0) {
                              uVar13 = uStack_6c - 1 & 0xff;
                              uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                    *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                              uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                   pcStack_50,0);
                              if (uVar7 <= uVar26) goto LAB_0c3537aa;
                              goto LAB_0c353730;
                            }
                            goto LAB_0c3532ae;
                          }
                        }
                        goto FUN_0c3535e8;
                      }
                    }
                  }
                }
                else {
                  if (uVar7 < uVar9) {
                    uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),
                                          0);
                    uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
                    if (uVar26 < uVar7) {
LAB_0c35341e:
                      uVar13 = uStack_70 & 0xff;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0
                                           );
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      if (uVar26 < uVar7) {
LAB_0c353780:
                        uStack_4c = uVar26;
                        if (uVar13 < uVar16) {
                          uStack_70 = uVar13 + 1;
                          uVar19 = uVar13;
                          goto LAB_0c3531c8;
                        }
                        goto LAB_0c3532ae;
                      }
                      if (uVar9 <= uVar7) goto FUN_0c3535e8;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,
                                            *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      if (uVar26 < uVar7) goto LAB_0c353468;
LAB_0c3536a6:
                      uVar13 = uStack_6c;
                      if (uVar9 <= uVar7) goto FUN_0c3535e8;
                      uStack_4c = uVar9;
                      if (uStack_6c == 0) goto LAB_0c3532ae;
                      uVar13 = uStack_6c - 1 & 0xff;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0
                                           );
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      if (uVar7 <= uVar26) goto LAB_0c3536d2;
LAB_0c35379c:
                      uStack_4c = uVar26;
                      if (uVar13 < uVar16) {
                        uStack_70 = uVar13 + 1;
                        uVar19 = uVar13;
LAB_0c353212:
                        uStack_6c = uStack_70 & 0xff;
                        uVar30 = FUN_0c67e758(uVar10,uVar20,
                                              *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                        uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50
                                             ,0);
                        if (uVar7 <= uVar26) {
                          uVar13 = uStack_6c;
                          if (uVar7 < uVar9) {
                            uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                  *(undefined2 *)(uVar19 * 2 + 0x2cd0b300),0);
                            uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                 pcStack_50,0);
                            uVar13 = uVar19;
                            if (uVar26 < uVar7) {
LAB_0c35325c:
                              uStack_6c = uStack_70 & 0xff;
                              uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                    *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                              uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                   pcStack_50,0);
                              if (uVar26 < uVar7) {
LAB_0c3537d8:
                                uVar13 = uStack_6c;
                                uStack_4c = uVar26;
                                if (uStack_6c < uVar16) {
                                  uStack_70 = uStack_6c + 1;
LAB_0c3537e2:
                                  uVar13 = uStack_70 & 0xff;
                                  uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                        *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                                  uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                       pcStack_50,0);
                                  if (uVar26 < uVar7) goto LAB_0c35352c;
                                  if (uVar9 <= uVar7) goto FUN_0c3535e8;
LAB_0c35380e:
                                  uVar13 = uStack_6c;
                                  uStack_4c = uVar7 & 0xff;
                                }
                              }
                              else {
                                uVar13 = uStack_6c;
                                if (uVar9 <= uVar7) goto FUN_0c3535e8;
                                uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                      *(undefined2 *)(uVar19 * 2 + 0x2cd0b300),0);
                                uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                     pcStack_50,0);
                                uVar13 = uVar19;
                                if (uVar26 < uVar7) {
                                  uVar13 = uStack_70 & 0xff;
                                  uStack_4c = uVar7 & 0xff;
                                }
                                else {
LAB_0c353820:
                                  if (uVar7 < uVar9) {
                                    uStack_4c = uVar9;
                                    if (uVar13 != 0) {
                                      uStack_6c = uVar13 - 1 & 0xff;
                                      goto LAB_0c35380e;
                                    }
                                  }
                                  else {
                                    uStack_4c = uVar7 & 0xff;
                                  }
                                }
                              }
                              goto LAB_0c3532ae;
                            }
LAB_0c3537aa:
                            if (uVar7 < uVar9) {
                              uStack_4c = uVar9;
                              if (uVar13 == 0) goto LAB_0c3532ae;
                              uStack_6c = uVar13 - 1 & 0xff;
                              uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                    *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                              uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                   pcStack_50,0);
                              if (uVar7 <= uVar26) goto LAB_0c3534fc;
                              goto LAB_0c3537d8;
                            }
                          }
                          goto FUN_0c3535e8;
                        }
LAB_0c353814:
                        uVar13 = uStack_6c;
                        uStack_4c = uVar26;
                        if (uStack_6c < uVar16) {
                          uStack_70 = uStack_6c + 1;
LAB_0c3534b2:
                          uVar13 = uStack_70 & 0xff;
                          uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                          uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                               pcStack_50,0);
                          if (uVar26 < uVar7) {
LAB_0c353730:
                            uStack_4c = uVar26;
                            if (uVar13 < uVar16) {
                              uStack_70 = uVar13 + 1;
                              uVar19 = uVar13;
                              goto LAB_0c35325c;
                            }
                          }
                          else {
                            if (uVar9 <= uVar7) goto FUN_0c3535e8;
                            uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                  *(undefined2 *)(uStack_6c * 2 + 0x2cd0b300),0);
                            uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                 pcStack_50,0);
                            if (uVar26 < uVar7) goto LAB_0c3537e2;
LAB_0c3534fc:
                            uVar13 = uStack_6c;
                            if (uVar9 <= uVar7) goto FUN_0c3535e8;
                            uStack_4c = uVar9;
                            if (uStack_6c == 0) goto LAB_0c3532ae;
                            uVar13 = uStack_6c - 1 & 0xff;
                            uVar30 = FUN_0c67e758(uVar10,uVar20,
                                                  *(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
                            uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),
                                                 pcStack_50,0);
                            if (uVar7 <= uVar26) goto LAB_0c353820;
LAB_0c35352c:
                            uStack_4c = uVar26;
                            if (uVar13 < uVar16) {
                              uVar13 = uVar13 + 1 & 0xff;
                              uStack_4c = uVar7 & 0xff;
                            }
                          }
                        }
                      }
                      goto LAB_0c3532ae;
                    }
LAB_0c35364a:
                    uVar13 = uStack_6c;
                    if (uVar7 < uVar9) {
                      uStack_4c = uVar9;
                      if (uStack_6c == 0) goto LAB_0c3532ae;
                      uVar13 = uStack_6c - 1 & 0xff;
                      uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0
                                           );
                      uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0
                                          );
                      if (uVar7 <= uVar26) goto LAB_0c353678;
                      goto LAB_0c353780;
                    }
                  }
FUN_0c3535e8:
                  uStack_4c = uVar7 & 0xff;
                }
              }
            }
          }
        }
        else {
          if (uVar9 <= uVar7) goto FUN_0c3535e8;
          if (uVar23 == 0) goto LAB_0c3532ae;
          uVar13 = uVar23 - 1 & 0xff;
          uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
          uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
          uVar19 = uVar13;
          uStack_74 = uVar7;
          if (uVar26 < uVar7) goto LAB_0c35339c;
          if (uVar9 <= uVar7) goto FUN_0c3535e8;
          if (uVar13 == 0) goto LAB_0c3532ae;
          uVar13 = uVar23 - 2 & 0xff;
          uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
          uVar7 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
          uStack_6c = uVar13;
          if (uVar26 < uVar7) goto LAB_0c3533ca;
          if (uVar7 < uVar9) {
            if (uVar13 != 0) {
              uVar13 = uVar23 - 3 & 0xff;
              uVar30 = FUN_0c67e758(uVar10,uVar20,*(undefined2 *)(uVar13 * 2 + 0x2cd0b300),0);
              uStack_74 = FUN_0c67e758((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),pcStack_50,0);
              if (uStack_74 <= uVar26) goto LAB_0c353616;
              goto LAB_0c353172;
            }
          }
          else {
            uStack_4c = uVar7 & 0xff;
          }
        }
LAB_0c3532ae:
        uVar7 = (uint)*(byte *)(iStack_ac + 2);
        if (uVar24 != uVar13) {
          iVar27 = uVar15 - uStack_4c;
          if (iVar27 != 0) {
            iVar27 = 1;
          }
          goto LAB_0c3532c6;
        }
        if (uVar15 == uStack_4c) goto LAB_0c353004;
        uVar7 = (uVar7 << 0x1a) >> 0x1c;
        *(char *)(iStack_ac + 4) = (char)uStack_4c;
        bVar2 = *(byte *)(iStack_ac + 7);
joined_r0x0c353554:
        uVar19 = (uint)bVar2;
        if ((int)(uVar19 << 0x1f) < 0) {
          gateball(3,uVar7,uStack_4c);
          *(undefined1 *)(param_4 + 0x40 + uVar7 * 2) = *(undefined1 *)(iStack_ac + 4);
          uVar19 = (uint)*(byte *)(iStack_ac + 7);
        }
        if ((int)(uVar19 << 0x1e) < 0) {
          gateball(4,uVar7,uStack_4c);
          *(ushort *)(param_4 + 0x40 + uVar7 * 2) =
               CONCAT11(*(undefined1 *)(iStack_ac + 4),*(undefined1 *)(param_4 + 0x40 + uVar7 * 2));
        }
        uVar19 = uVar7 * 4;
        uVar13 = uVar19 + 4;
        do {
          iVar17 = 0;
          iVar27 = 0x20107e44;
          do {
            if ((*(char *)(iVar27 + 0x14) != '\0') && (*(byte *)(iVar27 + 0x15) == uVar19)) {
              *(undefined1 *)(iVar17 * 0x17 + 0x20107e50) = 0;
              *(undefined1 *)(iVar17 * 0x17 + 0x20107e51) = 0;
            }
            iVar17 = iVar17 + 1;
            iVar27 = iVar27 + 0x17;
          } while (iVar17 != 0x20);
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar13);
      }
      *(undefined2 *)(iStack_a4 + 0x1c) = 1;
      bRam20107e03 = bRam20107e03 | (byte)(1 << uVar7);
    }
LAB_0c353004:
    uVar18 = uVar18 + 1;
    iStack_a4 = iStack_a4 + 0x1e;
    iStack_ac = iStack_ac + 0xc;
    puVar21 = puVar21 + 1;
    if (uVar18 == 8) {
      return;
    }
  } while( true );
}


