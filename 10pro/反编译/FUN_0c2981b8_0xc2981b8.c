// FUN_0c2981b8 @ 0xc2981b8  (thumb)

int FUN_0c2981b8(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  undefined2 *puVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined4 uVar30;
  uint uVar31;
  int unaff_r4;
  int *piVar32;
  int iVar33;
  undefined1 *puVar34;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar35;
  int iVar36;
  ushort *puVar37;
  int *piVar38;
  int *unaff_r11;
  undefined4 uVar39;
  undefined4 uVar40;
  uint uVar41;
  char in_ZR;
  bool bVar42;
  undefined8 uVar43;
  
code_r0x0c2981b8:
  if (in_ZR == '\0') goto LAB_0c298032;
  if (param_1 == 0) {
    iVar23 = 2;
  }
  else {
    iVar23 = 4;
  }
  *(int *)(unaff_r7 + 0x2c) = iVar23;
  if ((unaff_r4 * iVar23 + iVar23 == *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) &&
     (0x23 < *(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc))) {
    piVar38 = *(int **)(unaff_r7 + 0x90);
    iVar23 = 0x24;
    piVar32 = piVar38 + 0x15;
    do {
      uVar31 = FUN_0c280c04(unaff_r11,unaff_r6);
      iVar20 = unaff_r8 + iVar23;
      if (*unaff_r6 != 0) {
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r7 + 0xc0) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x80) = 0;
        goto LAB_0c298592;
      }
      uVar14 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar23;
      iVar23 = iVar23 + uVar31;
      if (uVar14 < uVar31) goto LAB_0c2981d8;
      piVar38[2] = uVar31;
      *piVar38 = iVar20;
      piVar38[1] = iVar20;
      piVar38 = piVar38 + 3;
    } while (piVar32 != piVar38);
    uVar26 = *(undefined4 *)(unaff_r7 + 0xd4);
    uVar30 = FUN_0c280dfc(uVar26,4,0,unaff_r4 + 1);
    iVar23 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x80) = uVar30;
    if (iVar23 != 0) {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      goto LAB_0c298042;
    }
    iVar20 = *(int *)(unaff_r7 + 0x90);
    iVar15 = *(int *)(unaff_r7 + 0x68);
    iVar23 = *(int *)(iVar20 + 0x40);
    *(int *)(unaff_r7 + 0x28) = iVar23;
    *(uint *)(iVar20 + 0x40) = iVar23 + (iVar15 + 0x1fU >> 5) * 4;
    puVar16 = (undefined2 *)FUN_0c280dfc(uVar26,1,0,0x1400);
    iVar23 = *unaff_r6;
    *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
    if (iVar23 != 0) goto LAB_0c298042;
    uVar30 = FUN_0c280dfc(uVar26,2,0,iVar15);
    iVar23 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 200) = uVar30;
    if (iVar23 != 0) goto LAB_0c298042;
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(int *)(unaff_r7 + 8) = unaff_r4 + 1;
    while (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x68)) {
      iVar23 = FUN_0c280844(unaff_r11,*(int *)(unaff_r7 + 0x28) + (*(uint *)(unaff_r7 + 0xc0) >> 3))
      ;
      *unaff_r6 = iVar23;
      if (iVar23 != 0) {
LAB_0c298af8:
        *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        goto LAB_0c29804c;
      }
      bVar3 = FUN_0c280b68(unaff_r11,unaff_r6);
      if (*unaff_r6 != 0) goto LAB_0c298af8;
      uVar31 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar3;
      iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 4));
      *unaff_r6 = iVar23;
      if (iVar23 != 0) goto LAB_0c298af8;
      iVar23 = FUN_0c280bb4(unaff_r11,unaff_r6);
      iVar15 = *unaff_r6;
      *(int *)(unaff_r7 + 0x84) = iVar23;
      if (iVar15 != 0) goto LAB_0c298af8;
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 2;
      if (iVar23 == 0xffff) {
        puVar37 = (ushort *)(unaff_r7 + 0xe4);
        *puVar37 = 0;
        if (uVar31 != 0) {
          iVar15 = *(int *)(iVar20 + 0x34);
          *(undefined4 *)(unaff_r7 + 300) = 0;
          iVar23 = FUN_0c280844(unaff_r11,iVar15);
          *(int *)(unaff_r7 + 300) = iVar23;
          if (iVar23 == 0) {
            uVar31 = 0x20;
            *(undefined4 *)(unaff_r7 + 0x9c) = 0;
            while ((uVar31 & 0x20) != 0) {
              uVar31 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
              if ((uVar31 & 1) == 0) {
                iVar23 = 4;
              }
              else {
                iVar23 = 6;
              }
              *(uint *)(unaff_r7 + 0x9c) = *(uint *)(unaff_r7 + 0x9c) | (uVar31 << 0x17) >> 0x1f;
              if ((uVar31 & 8) == 0) {
                if ((uVar31 & 0x40) == 0) {
                  if ((uVar31 & 0x80) != 0) {
                    iVar23 = iVar23 + 8;
                  }
                }
                else {
                  iVar23 = iVar23 + 4;
                }
              }
              else {
                iVar23 = iVar23 + 2;
              }
              iVar23 = FUN_0c280868(unaff_r11,iVar23);
              *(int *)(unaff_r7 + 300) = iVar23;
              if (iVar23 != 0) goto LAB_0c2985ec;
            }
            iVar23 = FUN_0c280898(unaff_r11);
            *(int *)(unaff_r7 + 0x98) = iVar23 - iVar15;
            if (*(int *)(unaff_r7 + 300) == 0) {
              if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c2989ae:
                uVar1 = *puVar37;
                uVar31 = (uint)uVar1;
                uVar14 = uVar31 + 0xc + *(int *)(unaff_r7 + 0x98);
                if (*(uint *)(unaff_r7 + 0x78) < uVar14) {
                  puVar16 = (undefined2 *)
                            FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                         *(uint *)(unaff_r7 + 0x78),uVar14);
                  if (*unaff_r6 != 0) goto LAB_0c2985ec;
                }
                else {
                  uVar14 = *(uint *)(unaff_r7 + 0x78);
                }
                *puVar16 = 0xffff;
                iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x40));
                *unaff_r6 = iVar23;
                if (iVar23 == 0) {
                  uVar30 = FUN_0c280bb4(unaff_r11,unaff_r6);
                  iVar23 = *unaff_r6;
                  *(undefined4 *)(unaff_r7 + 0x70) = uVar30;
                  if (iVar23 == 0) {
                    iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x40));
                    *unaff_r6 = iVar23;
                    if (iVar23 == 0) {
                      iVar23 = FUN_0c2808a8(unaff_r11,puVar16 + 1,8);
                      *unaff_r6 = iVar23;
                      if (iVar23 == 0) {
                        *(int *)(iVar20 + 0x40) = *(int *)(iVar20 + 0x40) + 8;
                        iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x34));
                        *unaff_r6 = iVar23;
                        if (iVar23 == 0) {
                          iVar15 = *(int *)(unaff_r7 + 0x98);
                          iVar23 = FUN_0c2808a8(unaff_r11,puVar16 + 5,iVar15);
                          *unaff_r6 = iVar23;
                          if (iVar23 == 0) {
                            *(int *)(iVar20 + 0x34) = *(int *)(iVar20 + 0x34) + iVar15;
                            iVar23 = iVar15 + 10;
                            if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c298a68:
                              *(uint *)(unaff_r7 + 0x78) = uVar14;
                              goto LAB_0c2984a6;
                            }
                            *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
                            *(char *)((int)puVar16 + iVar23) = (char)(uVar1 >> 8);
                            *(char *)((int)puVar16 + iVar15 + 0xb) = (char)uVar1;
                            iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x4c));
                            *unaff_r6 = iVar23;
                            if (iVar23 == 0) {
                              iVar23 = FUN_0c2808a8(unaff_r11,
                                                    (int)puVar16 + *(int *)(unaff_r7 + 0x9c),uVar31)
                              ;
                              *unaff_r6 = iVar23;
                              if (iVar23 == 0) {
                                iVar23 = *(int *)(unaff_r7 + 0x9c) + uVar31;
                                *(uint *)(iVar20 + 0x4c) = *(int *)(iVar20 + 0x4c) + uVar31;
                                goto LAB_0c298a68;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x28));
                *unaff_r6 = iVar23;
                if (iVar23 == 0) {
                  iVar23 = FUN_0c29142c(unaff_r11,puVar37);
                  *unaff_r6 = iVar23;
                  if (iVar23 == 0) {
                    uVar30 = FUN_0c280898(unaff_r11);
                    *(undefined4 *)(iVar20 + 0x28) = uVar30;
                    goto LAB_0c2989ae;
                  }
                }
              }
            }
          }
        }
LAB_0c2985ec:
        *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
        goto LAB_0c2985f0;
      }
      if (*(int *)(unaff_r7 + 0x84) != 0) {
        uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2);
        iVar23 = *unaff_r6;
        *(undefined4 *)(unaff_r7 + 0x98) = uVar30;
        if (iVar23 == 0) {
          iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x10));
          *unaff_r6 = iVar23;
          if (iVar23 == 0) {
            puVar37 = (ushort *)(unaff_r7 + 0xe4);
            uVar14 = 0;
            uVar19 = 0;
            do {
              *(ushort **)(unaff_r7 + 0x9c) = puVar37;
              iVar23 = FUN_0c29142c(unaff_r11);
              *unaff_r6 = iVar23;
              if (iVar23 != 0) {
LAB_0c298b06:
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
                goto LAB_0c298b0a;
              }
              puVar37 = *(ushort **)(unaff_r7 + 0x9c);
              uVar1 = *puVar37;
              uVar35 = (uint)uVar1;
              bVar42 = CARRY4(uVar14,uVar35);
              uVar14 = uVar14 + uVar35;
              *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar19 * 2) = uVar1;
              uVar35 = (uint)bVar42;
              uVar19 = uVar19 + 1;
              if (bVar42) goto LAB_0c298b06;
            } while (uVar19 < *(uint *)(unaff_r7 + 0x84));
            *(uint *)(unaff_r7 + 0x9c) = uVar14;
            *(uint *)(unaff_r7 + 100) = uVar14;
            uVar30 = FUN_0c280898(unaff_r11);
            uVar14 = *(uint *)(unaff_r7 + 0x9c);
            *(undefined4 *)(iVar20 + 0x10) = uVar30;
            if (uVar14 <= *(uint *)(iVar20 + 0x20)) {
              iVar23 = *(int *)(iVar20 + 0x24);
              iVar15 = *(int *)(iVar20 + 0x28);
              iVar29 = *unaff_r11;
              *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(iVar20 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(iVar20 + 0x1c);
              *(int *)(unaff_r7 + 0x3c) = iVar29 + iVar15;
              if ((uint)(iVar15 - iVar23) <= *(uint *)(unaff_r7 + 0x9c)) {
                *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar23) - iVar15;
                *(uint *)(unaff_r7 + 0x70) = uVar14;
                puVar11 = (uint *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,uVar35);
                iVar23 = *unaff_r6;
                *(uint **)(unaff_r7 + 0x9c) = puVar11;
                if ((iVar23 == 0) &&
                   (uVar14 = *(uint *)(unaff_r7 + 0x70), uVar14 <= *(uint *)(unaff_r7 + 0x38))) {
                  iVar29 = *(int *)(unaff_r7 + 0x74) + iVar29;
                  *(undefined2 **)(unaff_r7 + 0x70) = puVar16;
                  *(int *)(unaff_r7 + 0x74) = iVar20;
                  *(int *)(unaff_r7 + 0x54) = iVar29;
                  *(uint *)(unaff_r7 + 0x20) = uVar14 + iVar29;
                  *(uint **)(unaff_r7 + 0x1c) = puVar11;
                  *(uint *)(unaff_r7 + 4) = uVar35;
                  uVar14 = uVar35;
                  uVar19 = uVar35;
                  while (*(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x54)) {
                    bVar3 = **(byte **)(unaff_r7 + 0x54);
                    uVar41 = (uint)bVar3;
                    *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
                    uVar27 = uVar41 & 0x7f;
                    *(uint *)(unaff_r7 + 0x24) = (~uVar41 << 0x18) >> 0x1f;
                    if (uVar27 < 0x54) {
                      uVar24 = 1;
                    }
                    else if (uVar27 < 0x78) {
                      uVar24 = 2;
                    }
                    else if (uVar27 < 0x7c) {
                      uVar24 = 3;
                    }
                    else {
                      uVar24 = 4;
                    }
                    if ((*(uint *)(unaff_r7 + 0x38) < uVar19 + uVar24) || (CARRY4(uVar19,uVar24))) {
LAB_0c298b26:
                      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                      *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
                      goto LAB_0c298592;
                    }
                    bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + uVar19);
                    uVar17 = (uint)bVar2;
                    if (9 < uVar27) {
                      if (uVar27 < 0x14) {
                        uVar28 = ((uVar27 - 10) * 0x80 & 0x700) + uVar17;
                        if ((bVar3 & 1) == 0) {
                          uVar28 = -uVar28;
                          uVar17 = uVar41 & 1;
                          goto LAB_0c298778;
                        }
                        uVar17 = 0;
                      }
                      else {
                        if (uVar27 < 0x54) {
                          uVar28 = (uVar27 - 0x14 & 0x30) + 1 + (uint)(bVar2 >> 4);
                          if ((bVar3 & 1) == 0) {
                            uVar28 = -uVar28;
                          }
                          uVar17 = (uVar17 & 0xf) + ((uVar27 - 0x14) * 4 & 0x30) + 1;
                        }
                        else {
                          iVar23 = *(int *)(unaff_r7 + 0x3c) + uVar19;
                          uVar41 = (uint)*(byte *)(iVar23 + 1);
                          if (uVar27 < 0x78) {
                            uVar28 = uVar17 + ((uVar27 - 0x54) / 0xc) * 0x100 + 1;
                            if ((bVar3 & 1) == 0) {
                              uVar28 = -uVar28;
                            }
                            uVar17 = uVar41 + ((int)((uVar27 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                          }
                          else if (uVar27 < 0x7c) {
                            uVar28 = ((int)uVar41 >> 4) + uVar17 * 0x10;
                            if ((bVar3 & 1) == 0) {
                              uVar28 = -uVar28;
                            }
                            uVar17 = (uint)*(byte *)(iVar23 + 2) + (uVar41 & 0xf) * 0x100;
                          }
                          else {
                            uVar28 = uVar41 + uVar17 * 0x100;
                            if ((bVar3 & 1) == 0) {
                              uVar28 = -uVar28;
                            }
                            uVar17 = (uint)*(byte *)(iVar23 + 3) +
                                     (uint)*(byte *)(iVar23 + 2) * 0x100;
                          }
                        }
                        if ((bVar3 & 2) == 0) {
                          uVar17 = -uVar17;
                        }
                      }
                      if ((int)uVar14 < 1) goto LAB_0c298b34;
                      if ((int)uVar28 <= (int)(0x7fffffff - uVar14)) goto LAB_0c298780;
                      goto LAB_0c298b26;
                    }
                    uVar17 = uVar17 + (uVar41 & 0xe) * 0x80;
                    if ((bVar3 & 1) == 0) {
                      uVar17 = -uVar17;
                      uVar28 = uVar41 & 1;
                    }
                    else {
                      uVar28 = 0;
                    }
LAB_0c298778:
                    if ((int)uVar14 < 1) {
LAB_0c298b34:
                      if ((uVar14 != 0) && ((int)uVar28 < (int)(-0x80000000 - uVar14)))
                      goto LAB_0c298b26;
                    }
LAB_0c298780:
                    uVar14 = uVar14 + uVar28;
                    if ((int)uVar35 < 1) {
                      if ((uVar35 != 0) && ((int)uVar17 < (int)(-0x80000000 - uVar35)))
                      goto LAB_0c298b26;
                    }
                    else if ((int)(0x7fffffff - uVar35) < (int)uVar17) goto LAB_0c298b26;
                    uVar30 = *(undefined4 *)(unaff_r7 + 0x24);
                    uVar35 = uVar35 + uVar17;
                    *puVar11 = uVar14;
                    puVar11[1] = uVar35;
                    *(char *)(puVar11 + 2) = (char)uVar30;
                    puVar11 = puVar11 + 3;
                    uVar19 = uVar19 + uVar24;
                  }
                  puVar16 = *(undefined2 **)(unaff_r7 + 0x70);
                  iVar20 = *(int *)(unaff_r7 + 0x74);
                  uVar14 = *(uint *)(unaff_r7 + 4);
                  *(int *)(iVar20 + 0x1c) = *(int *)(iVar20 + 0x1c) + *(int *)(unaff_r7 + 100);
                  *(uint *)(iVar20 + 0x28) = uVar19 + *(int *)(iVar20 + 0x28);
                  iVar23 = FUN_0c280844(unaff_r11);
                  *unaff_r6 = iVar23;
                  if (iVar23 == 0) {
                    iVar23 = FUN_0c29142c(unaff_r11,unaff_r7 + 300);
                    *unaff_r6 = iVar23;
                    if (iVar23 == 0) {
                      uVar30 = FUN_0c280898(unaff_r11);
                      uVar19 = *(uint *)(unaff_r7 + 100);
                      *(undefined4 *)(iVar20 + 0x28) = uVar30;
                      if (uVar19 < 0x8000000) {
                        uVar1 = *(ushort *)(unaff_r7 + 300);
                        uVar35 = (uint)uVar1;
                        iVar23 = uVar35 + (*(int *)(unaff_r7 + 0x84) + 6) * 2;
                        uVar19 = uVar19 * 5 + iVar23;
                        *(int *)(unaff_r7 + 0x54) = iVar23;
                        *(uint *)(unaff_r7 + 0x74) = uVar19;
                        if (*(uint *)(unaff_r7 + 0x78) < uVar19) {
                          puVar16 = (undefined2 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1);
                          if (*unaff_r6 != 0) goto LAB_0c298d12;
                        }
                        else {
                          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x78);
                        }
                        uVar30 = *(undefined4 *)(unaff_r7 + 0x84);
                        *(char *)((int)puVar16 + 1) = (char)uVar30;
                        *(char *)puVar16 = (char)((uint)uVar30 >> 8);
                        if (uVar31 == 0) {
                          if (*(int *)(unaff_r7 + 100) == 0) {
                            uVar19 = *(uint *)(unaff_r7 + 100);
                            uVar31 = 0;
                          }
                          else {
                            uVar31 = **(uint **)(unaff_r7 + 0x9c);
                            uVar19 = (*(uint **)(unaff_r7 + 0x9c))[1];
                          }
                          uVar24 = 1;
                          *(int *)(unaff_r7 + 0x78) = iVar20;
                          uVar27 = uVar19;
                          uVar41 = uVar31;
                          puVar11 = *(uint **)(unaff_r7 + 0x9c);
                          while (puVar12 = puVar11 + 3, uVar24 < *(uint *)(unaff_r7 + 100)) {
                            uVar17 = *puVar12;
                            uVar24 = uVar24 + 1;
                            if ((int)uVar17 <= (int)uVar41) {
                              uVar41 = uVar17;
                            }
                            if ((int)uVar31 < (int)uVar17) {
                              uVar31 = uVar17;
                            }
                            uVar17 = puVar11[4];
                            if ((int)uVar17 <= (int)uVar19) {
                              uVar19 = uVar17;
                            }
                            puVar11 = puVar12;
                            if ((int)uVar27 < (int)uVar17) {
                              uVar27 = uVar17;
                            }
                          }
                          iVar20 = *(int *)(unaff_r7 + 0x78);
                          *(uint *)(unaff_r7 + 0x78) = uVar27;
                          *(uint *)(unaff_r7 + 0x70) = uVar41 & 0xffff;
                          iVar23 = *(int *)(unaff_r7 + 0x78);
                          *(uint *)(puVar16 + 1) =
                               (int)uVar41 >> 8 & 0xffU | (uVar41 & 0xff) << 8 |
                               ((int)uVar19 >> 8 & 0xffU) << 0x10 | uVar19 << 0x18;
                          *(uint *)(puVar16 + 3) =
                               (int)uVar31 >> 8 & 0xffU | (uVar31 & 0xff) << 8 |
                               (iVar23 >> 8 & 0xffU) << 0x10 | iVar23 << 0x18;
LAB_0c298cdc:
                          puVar25 = puVar16 + 6;
                          iVar23 = **(ushort **)(unaff_r7 + 0x98) - 1;
                          uVar31 = 0;
                          while( true ) {
                            *(char *)(puVar25 + -1) = (char)((uint)iVar23 >> 8);
                            uVar19 = *(uint *)(unaff_r7 + 0x84);
                            uVar27 = uVar31 + 1;
                            *(char *)((int)puVar25 + -1) = (char)iVar23;
                            if (uVar19 <= uVar27) break;
                            puVar25 = puVar25 + 1;
                            iVar23 = iVar23 + (uint)*(ushort *)
                                                     (*(int *)(unaff_r7 + 0x98) + uVar27 * 2);
                            uVar31 = uVar27;
                            if (0xffff < iVar23) goto LAB_0c298d12;
                          }
                          *(char *)((int)puVar25 + 1) = (char)uVar1;
                          *(char *)puVar25 = (char)(uVar1 >> 8);
                          iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x4c));
                          *unaff_r6 = iVar23;
                          if (iVar23 == 0) {
                            iVar23 = FUN_0c2808a8(unaff_r11,puVar16 + uVar31 + 7,uVar35);
                            *unaff_r6 = iVar23;
                            if (iVar23 == 0) {
                              piVar38 = *(int **)(unaff_r7 + 0x9c);
                              iVar23 = *(int *)(iVar20 + 0x4c);
                              *(int **)(unaff_r7 + 0x38) = piVar38 + *(int *)(unaff_r7 + 100) * 3;
                              *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
                              uVar19 = *(uint *)(unaff_r7 + 0x54);
                              *(uint *)(iVar20 + 0x4c) = iVar23 + uVar35;
                              *(int **)(unaff_r7 + 0x78) = unaff_r11;
                              *(int *)(unaff_r7 + 100) = iVar20;
                              *(undefined4 *)(unaff_r7 + 0x24) = 0;
                              cVar13 = '\0';
                              iVar23 = 0;
                              uVar31 = 0;
                              iVar20 = 0;
                              for (; *(int **)(unaff_r7 + 0x38) != piVar38; piVar38 = piVar38 + 3) {
                                uVar35 = (uint)*(byte *)(piVar38 + 2);
                                iVar15 = piVar38[1];
                                if (uVar35 != 0) {
                                  uVar35 = 1;
                                }
                                iVar20 = iVar15 - iVar20;
                                iVar23 = *piVar38 - iVar23;
                                *(int *)(unaff_r7 + 0x54) = *piVar38;
                                if (iVar23 == 0) {
                                  uVar35 = uVar35 | 0x10;
                                }
                                else if (iVar23 + 0xffU < 0x1ff) {
                                  if (iVar23 < 1) {
                                    uVar27 = 2;
                                  }
                                  else {
                                    uVar27 = 0x12;
                                  }
                                  uVar14 = uVar14 + 1;
                                  uVar35 = uVar27 | uVar35;
                                }
                                else {
                                  uVar14 = uVar14 + 2;
                                }
                                if (iVar20 == 0) {
                                  uVar35 = uVar35 | 0x20;
                                }
                                else if (iVar20 + 0xffU < 0x1ff) {
                                  if (iVar20 < 1) {
                                    uVar27 = 4;
                                  }
                                  else {
                                    uVar27 = 0x24;
                                  }
                                  uVar31 = uVar31 + 1;
                                  uVar35 = uVar35 | uVar27;
                                }
                                else {
                                  uVar31 = uVar31 + 2;
                                }
                                if (*(uint *)(unaff_r7 + 0x3c) == uVar35) {
                                  if (cVar13 == -1) {
LAB_0c298db4:
                                    if (uVar19 < *(uint *)(unaff_r7 + 0x74)) {
                                      *(char *)((int)puVar16 + uVar19) = cVar13;
                                      uVar19 = uVar19 + 1;
                                      goto LAB_0c298dbe;
                                    }
                                    goto LAB_0c298e7e;
                                  }
                                  cVar13 = cVar13 + '\x01';
                                  *(byte *)((int)puVar16 + (uVar19 - 1)) =
                                       *(byte *)((int)puVar16 + (uVar19 - 1)) | 8;
                                }
                                else {
                                  if (cVar13 != '\0') goto LAB_0c298db4;
LAB_0c298dbe:
                                  if (*(uint *)(unaff_r7 + 0x74) <= uVar19) {
LAB_0c298e7e:
                                    unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                    *(undefined4 *)(unaff_r7 + 0x90) =
                                         *(undefined4 *)(unaff_r7 + 100);
                                    *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
                                    goto LAB_0c298592;
                                  }
                                  cVar13 = '\0';
                                  *(char *)((int)puVar16 + uVar19) = (char)uVar35;
                                  uVar19 = uVar19 + 1;
                                }
                                iVar23 = *(int *)(unaff_r7 + 0x54);
                                *(uint *)(unaff_r7 + 0x3c) = uVar35;
                                iVar20 = iVar15;
                              }
                              unaff_r11 = *(int **)(unaff_r7 + 0x78);
                              uVar30 = *(undefined4 *)(unaff_r7 + 100);
                              iVar20 = *(int *)(unaff_r7 + 0x24);
                              *(uint *)(unaff_r7 + 0x54) = uVar19;
                              if (cVar13 != '\0') {
                                if (*(uint *)(unaff_r7 + 0x74) <= uVar19) goto LAB_0c298d12;
                                *(char *)((int)puVar16 + uVar19) = cVar13;
                                *(uint *)(unaff_r7 + 0x54) = uVar19 + 1;
                              }
                              if (!CARRY4(uVar14,uVar31)) {
                                uVar19 = *(uint *)(unaff_r7 + 0x54);
                                if ((!CARRY4(uVar14 + uVar31,uVar19)) &&
                                   (uVar14 + uVar31 + uVar19 <= *(uint *)(unaff_r7 + 0x74))) {
                                  *(undefined4 *)(unaff_r7 + 100) = uVar30;
                                  piVar32 = *(int **)(unaff_r7 + 0x1c);
                                  iVar23 = uVar14 + uVar19;
                                  *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                  iVar15 = 0;
                                  for (; piVar38 != piVar32; piVar32 = piVar32 + 3) {
                                    iVar29 = *piVar32;
                                    iVar33 = piVar32[1];
                                    iVar20 = iVar29 - iVar20;
                                    iVar15 = iVar33 - iVar15;
                                    if (iVar20 != 0) {
                                      cVar13 = (char)iVar20;
                                      if (iVar20 + 0xffU < 0x1ff) {
                                        if (iVar20 < 0) {
                                          cVar13 = -cVar13;
                                        }
                                        *(char *)((int)puVar16 + uVar19) = cVar13;
                                        uVar19 = uVar19 + 1;
                                      }
                                      else {
                                        *(char *)((int)puVar16 + uVar19) = (char)((uint)iVar20 >> 8)
                                        ;
                                        ((char *)((int)puVar16 + uVar19))[1] = cVar13;
                                        uVar19 = uVar19 + 2;
                                      }
                                    }
                                    if (iVar15 != 0) {
                                      cVar13 = (char)iVar15;
                                      if (iVar15 + 0xffU < 0x1ff) {
                                        if (iVar15 < 0) {
                                          cVar13 = -cVar13;
                                        }
                                        *(char *)((int)puVar16 + iVar23) = cVar13;
                                        iVar23 = iVar23 + 1;
                                      }
                                      else {
                                        *(char *)((int)puVar16 + iVar23) = (char)((uint)iVar15 >> 8)
                                        ;
                                        ((char *)((int)puVar16 + iVar23))[1] = cVar13;
                                        iVar23 = iVar23 + 2;
                                      }
                                    }
                                    iVar20 = iVar29;
                                    iVar15 = iVar33;
                                  }
                                  uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
                                  unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                  iVar20 = *(int *)(unaff_r7 + 100);
                                  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x9c));
                                  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x98));
                                  *(undefined4 *)(unaff_r7 + 0x78) =
                                       *(undefined4 *)(unaff_r7 + 0x74);
                                  goto LAB_0c2984a6;
                                }
                              }
                            }
                          }
                        }
                        else {
                          iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x40));
                          *unaff_r6 = iVar23;
                          if (iVar23 == 0) {
                            uVar30 = FUN_0c280bb4(unaff_r11,unaff_r6);
                            iVar23 = *unaff_r6;
                            *(undefined4 *)(unaff_r7 + 0x70) = uVar30;
                            if (iVar23 == 0) {
                              iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x40));
                              *unaff_r6 = iVar23;
                              if (iVar23 == 0) {
                                iVar23 = FUN_0c2808a8(unaff_r11,puVar16 + 1,8);
                                *unaff_r6 = iVar23;
                                if (iVar23 == 0) {
                                  *(int *)(iVar20 + 0x40) = *(int *)(iVar20 + 0x40) + 8;
                                  goto LAB_0c298cdc;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c298d12:
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
                goto LAB_0c298592;
              }
            }
          }
        }
        *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
LAB_0c298b0a:
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        goto LAB_0c298592;
      }
      if (uVar31 != 0) {
        *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
        goto LAB_0c2981ea;
      }
      iVar23 = *(int *)(unaff_r7 + 0x84);
      *(int *)(unaff_r7 + 0x70) = iVar23;
LAB_0c2984a6:
      iVar15 = *(int *)(unaff_r7 + 0x8c);
      *(int *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0) * 4) =
           iVar15 - *(int *)(unaff_r7 + 0x94);
      uVar31 = iVar15 + iVar23;
      *(undefined4 *)(unaff_r7 + 300) = 0;
      if (0x1e00000 < uVar31) goto LAB_0c2985ec;
      if (*(uint *)(unaff_r7 + 0xa4) < uVar31) {
        uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar31);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
        *(uint *)(unaff_r7 + 0xa4) = uVar31;
      }
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),puVar16,iVar23);
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      uVar14 = uVar31 + 3 & 0xfffffffc;
      *(undefined2 *)(unaff_r7 + 0xe4) = 0;
      *(undefined1 *)(unaff_r7 + 0xe6) = 0;
      *(uint *)(unaff_r7 + 0x8c) = uVar14;
      *(uint *)(unaff_r7 + 0x9c) = uVar14 - uVar31;
      if (uVar14 - uVar31 == 0) {
        uVar30 = *(undefined4 *)(unaff_r7 + 0xb4);
        *(uint *)(unaff_r7 + 0x8c) = uVar31;
      }
      else {
        iVar15 = *(int *)(unaff_r7 + 0xb4);
        if (*(uint *)(unaff_r7 + 0xa4) < uVar14) {
          iVar15 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar14
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
        }
        uVar30 = *(undefined4 *)(unaff_r7 + 0x9c);
        *(int *)(unaff_r7 + 0x9c) = iVar15;
        func_0x0c4c8db0(iVar15 + uVar31,unaff_r7 + 0xe4,uVar30);
        uVar30 = *(undefined4 *)(unaff_r7 + 0x9c);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
      iVar23 = FUN_0c28f910(puVar16,iVar23);
      *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar23;
      uVar30 = *(undefined4 *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0x84) != 0) {
        *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
             (short)*(undefined4 *)(unaff_r7 + 0x70);
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
      *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
    }
    iVar20 = *(int *)(unaff_r7 + 0x88);
    uVar31 = *(uint *)(unaff_r7 + 8);
    iVar29 = *(int *)(unaff_r7 + 0x8c);
    iVar23 = uVar31 * *(int *)(unaff_r7 + 0x2c);
    iVar15 = *(int *)(iVar20 + 0x1c);
    *(undefined2 **)(unaff_r7 + 0xc0) = puVar16;
    *(int *)(iVar20 + 8) = iVar29 - iVar15;
    piVar38 = (int *)(unaff_r7 + 0xe4);
    *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar29;
    uVar30 = *(undefined4 *)(iVar20 + 8);
    *(int *)(unaff_r7 + 0x9c) = iVar23;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x68) * 4) = uVar30;
    *piVar38 = 0;
    puVar6 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar23);
    if (*piVar38 == 0) {
      uVar14 = 0;
      puVar34 = puVar6;
      do {
        iVar23 = *(int *)(*(int *)(unaff_r7 + 0x80) + uVar14 * 4);
        if (*(int *)(unaff_r7 + 0x30) == 0) {
          uVar4 = (undefined1)((uint)(iVar23 << 0xf) >> 0x18);
          puVar7 = puVar34 + 2;
          iVar20 = 0x17;
        }
        else {
          uVar4 = (undefined1)((uint)iVar23 >> 0x18);
          puVar34[3] = (char)iVar23;
          puVar34[2] = (char)((uint)iVar23 >> 8);
          iVar20 = 8;
          puVar7 = puVar34 + 4;
        }
        uVar14 = uVar14 + 1;
        puVar34[1] = (char)((uint)(iVar23 << iVar20) >> 0x18);
        *puVar34 = uVar4;
        puVar34 = puVar7;
      } while (uVar14 < uVar31);
      uVar43 = FUN_0c28f910(puVar6,*(undefined4 *)(unaff_r7 + 0x9c));
      *(undefined4 *)(unaff_r7 + 300) = 0;
      uVar31 = (int)((ulonglong)uVar43 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
      *(int *)(unaff_r7 + 0x34) = (int)uVar43;
      if (0x1e00000 < uVar31) {
LAB_0c298e96:
        if (*piVar38 == 0) {
          *piVar38 = 8;
        }
        goto LAB_0c298e9e;
      }
      if (*(uint *)(unaff_r7 + 0xa4) < uVar31) {
        iVar23 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar31);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
        *(uint *)(unaff_r7 + 0xa4) = uVar31;
      }
      else {
        iVar23 = *(int *)(unaff_r7 + 0xb4);
      }
      func_0x0c4c8db0(iVar23 + *(int *)(unaff_r7 + 0x8c),puVar6,*(undefined4 *)(unaff_r7 + 0x9c));
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar6);
      iVar20 = *piVar38;
      *(int *)(unaff_r7 + 0xb4) = iVar23;
    }
    else {
LAB_0c298e9e:
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar6);
      uVar31 = *(uint *)(unaff_r7 + 0x8c);
      iVar20 = *piVar38;
    }
    if (iVar20 == 0) {
      uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
      *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) = uVar31 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c)
      ;
      FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x90));
      FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x80));
      FUN_0c2812cc(uVar30,0);
      FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0xc0));
      FUN_0c2812cc(uVar30,0);
      *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
      iVar23 = *unaff_r6;
      goto LAB_0c29808e;
    }
LAB_0c2985f0:
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0x9c) = 0;
LAB_0c298592:
    if (*unaff_r6 != 0) goto LAB_0c29804c;
  }
  else {
LAB_0c2981d8:
    *(undefined4 *)(unaff_r7 + 0x9c) = 0;
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
  }
LAB_0c2981ea:
  *unaff_r6 = 8;
LAB_0c29804c:
  do {
    uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
    FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x90));
    FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x80));
    FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x98));
    FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0xc0));
    FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0x9c));
    uVar31 = *(uint *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
    iVar23 = *unaff_r6;
LAB_0c29808e:
    if (iVar23 != 0) {
LAB_0c297d8c:
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar20 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar23 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d94;
    }
    *(undefined4 *)(unaff_r7 + 0x9c) = 1;
LAB_0c297b24:
    puVar18 = *(undefined4 **)(unaff_r7 + 0x60);
    uVar14 = *(uint *)(unaff_r7 + 0xa0);
    *puVar18 = *(undefined4 *)(unaff_r7 + 0x14);
    puVar18[3] = *(undefined4 *)(unaff_r7 + 0x18);
    iVar23 = *(int *)(unaff_r7 + 0x4c);
    puVar18[1] = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
    uVar19 = *(uint *)(unaff_r7 + 0x94);
    puVar18[2] = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18;
    *(undefined4 *)(unaff_r7 + 300) = 0;
    uVar19 = *(int *)(unaff_r7 + 0x48) + 0x10;
    if (uVar19 < 0x1e00001) {
      if (*(uint *)(unaff_r7 + 0xa4) < uVar19) {
        uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar19);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297c0e;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
        *(uint *)(unaff_r7 + 0xa4) = uVar19;
      }
      puVar18 = *(undefined4 **)(unaff_r7 + 0x60);
      iVar15 = *(int *)(unaff_r7 + 0x48);
      uVar26 = *puVar18;
      uVar30 = puVar18[1];
      uVar39 = puVar18[2];
      uVar40 = puVar18[3];
      iVar20 = *(int *)(unaff_r7 + 0xb4);
      *(uint *)(unaff_r7 + 0x48) = uVar19;
      *(undefined4 *)(iVar20 + iVar15) = uVar26;
      iVar15 = iVar20 + iVar15;
      *(undefined4 *)(iVar15 + 4) = uVar30;
      *(undefined4 *)(iVar15 + 8) = uVar39;
      *(undefined4 *)(iVar15 + 0xc) = uVar40;
    }
    else {
LAB_0c297c0e:
      iVar20 = *(int *)(unaff_r7 + 0xb4);
    }
    iVar15 = 0;
    pbVar21 = *(byte **)(unaff_r7 + 0x60);
    do {
      pbVar22 = pbVar21 + 4;
      iVar15 = iVar15 + ((uint)pbVar21[1] << 0x10 | (uint)*pbVar21 << 0x18 | (uint)pbVar21[3] |
                        (uint)pbVar21[2] << 8);
      pbVar21 = pbVar22;
    } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar22);
    *(uint *)(unaff_r7 + 0x4c) = iVar23 + uVar14 + iVar15;
    uVar14 = uVar31 + 3 & 0xfffffffc;
    *(undefined2 *)(unaff_r7 + 0xe4) = 0;
    *(undefined1 *)(unaff_r7 + 0xe6) = 0;
    if (uVar14 - uVar31 != 0) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      if (uVar14 < 0x1e00001) {
        if (*(uint *)(unaff_r7 + 0xa4) < uVar14) {
          uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar14
                               );
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297fe8;
          *(uint *)(unaff_r7 + 0xa4) = uVar14;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + uVar31,(undefined2 *)(unaff_r7 + 0xe4),
                        uVar14 - uVar31);
        uVar31 = uVar14;
        if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c297bfa;
      }
LAB_0c297fe8:
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar23 = *(int *)(unaff_r7 + 0xac);
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      goto LAB_0c297d94;
    }
LAB_0c297bfa:
    if (uVar31 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) goto LAB_0c297d8c;
    *(uint *)(unaff_r7 + 0x94) = uVar31;
    if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar23 = *(int *)(unaff_r7 + 0xac);
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar20 = *(int *)(unaff_r7 + 0xb4);
      piVar32 = *(int **)(unaff_r7 + 0xc);
      goto LAB_0c298132;
    }
    iVar23 = **(int **)(unaff_r7 + 0x50);
    iVar20 = *(int *)(iVar23 + 0x14);
    uVar19 = *(uint *)(iVar23 + 0x10);
    *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
    uVar14 = *(uint *)(iVar23 + 0x18);
    uVar30 = *(undefined4 *)(iVar23 + 0x1c);
    uVar35 = *(uint *)(iVar23 + 4);
    uVar31 = *(uint *)(iVar23 + 8);
    *(uint *)(unaff_r7 + 0x10) = uVar31;
    *(uint *)(unaff_r7 + 0x14) =
         uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
         uVar35 >> 0x18;
    *(uint *)(unaff_r7 + 0x18) =
         uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
         uVar31 >> 0x18;
    iVar23 = FUN_0c280844(unaff_r11,iVar20);
    *(int *)(unaff_r7 + 0xdc) = iVar23;
    if (iVar23 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar20 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar23 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297da0;
    }
    if (*(uint *)(unaff_r7 + 0x40) < iVar20 + uVar14) {
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar20 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar23 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d9a;
    }
    if (uVar35 == 0x68686561) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      iVar23 = FUN_0c280868(unaff_r11,0x22);
      *(int *)(unaff_r7 + 300) = iVar23;
      if (iVar23 != 0) goto LAB_0c297d8c;
      uVar26 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
      *(undefined4 *)(unaff_r7 + 0x7c) = uVar26;
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
      if (-1 < (int)(uVar19 << 0x17)) {
LAB_0c297c44:
        iVar20 = *(int *)(unaff_r7 + 0xc4) + iVar20;
        goto LAB_0c297ab2;
      }
LAB_0c297c54:
      if (uVar35 != 0x6c6f6361) {
        if (uVar35 != 0x686d7478) goto LAB_0c297d8c;
        if (*(int *)(unaff_r7 + 0x9c) == 0) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          piVar38 = *(int **)(unaff_r7 + 0xbc);
          do {
            piVar32 = piVar38 + 1;
            iVar23 = *piVar38;
            if (*(int *)(iVar23 + 4) == 0x6d617870) goto LAB_0c297e3a;
            piVar38 = piVar32;
          } while (*(int **)(unaff_r7 + 0x58) != piVar32);
          iVar23 = 0;
LAB_0c297e3a:
          piVar38 = *(int **)(unaff_r7 + 0xbc);
          while( true ) {
            piVar32 = piVar38 + 1;
            iVar20 = *piVar38;
            if (*(int *)(iVar20 + 4) == 0x68656164) break;
            piVar38 = piVar32;
            if (*(int **)(unaff_r7 + 0x58) == piVar32) goto LAB_0c297d8c;
          }
          if ((iVar23 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c297d8c;
          iVar23 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar23 + 0x14));
          *(int *)(unaff_r7 + 300) = iVar23;
          if (iVar23 == 0) {
            iVar23 = FUN_0c280868(unaff_r11,8);
            *(int *)(unaff_r7 + 300) = iVar23;
            if (iVar23 == 0) {
              iVar23 = unaff_r7 + 300;
              uVar30 = FUN_0c280bb4(unaff_r11,iVar23);
              *(undefined4 *)(unaff_r7 + 0xc0) = uVar30;
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
              iVar20 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar20 + 0x14));
              *(int *)(unaff_r7 + 300) = iVar20;
              if (iVar20 == 0) {
                iVar20 = FUN_0c280868(unaff_r11,0x32);
                *(int *)(unaff_r7 + 300) = iVar20;
                if (iVar20 == 0) {
                  iVar20 = FUN_0c280bb4(unaff_r11,iVar23);
                  if (*(int *)(unaff_r7 + 300) == 0) {
                    if (iVar20 == 0) {
                      iVar15 = 2;
                    }
                    else {
                      iVar15 = 4;
                    }
                    uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2,
                                          *(undefined4 *)(unaff_r7 + 0x44),
                                          *(undefined4 *)(unaff_r7 + 0xc0));
                    *(undefined4 *)(unaff_r7 + 200) = uVar30;
                    if (*(int *)(unaff_r7 + 300) == 0) {
                      iVar36 = *(int *)(unaff_r7 + 0x88);
                      iVar33 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
                      iVar29 = 0;
                      while (iVar29 < *(int *)(unaff_r7 + 0xc0)) {
                        iVar8 = FUN_0c280844(unaff_r11,iVar33);
                        iVar33 = iVar33 + iVar15;
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297d8c;
                        if (iVar20 == 0) {
                          iVar8 = FUN_0c280bb4();
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                          iVar8 = iVar8 << 1;
                        }
                        else {
                          iVar8 = FUN_0c280c04(unaff_r11,iVar23);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                        }
                        iVar8 = FUN_0c280844(unaff_r11,*(int *)(iVar36 + 0x14) + iVar8);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        iVar8 = FUN_0c280868(unaff_r11,2);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        uVar5 = FUN_0c280bb4(unaff_r11,iVar23);
                        *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar29 * 2) = uVar5;
                        iVar29 = iVar29 + 1;
                        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                      }
                      goto LAB_0c297c9a;
                    }
                  }
                  goto LAB_0c297d8c;
                }
              }
            }
          }
LAB_0c297c92:
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        }
LAB_0c297c9a:
        *(undefined4 *)(unaff_r7 + 0xe4) = 0;
        uVar31 = FUN_0c280b68(unaff_r11);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          puVar34 = (undefined1 *)0x0;
          puVar7 = puVar34;
          if ((uVar31 & 0xff) < 4) {
            if (uVar31 == 0) {
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              puVar34 = (undefined1 *)0x0;
              puVar7 = (undefined1 *)0x0;
              puVar6 = (undefined1 *)0x0;
            }
            else {
              if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x7c)) goto LAB_0c29816e;
              if (*(uint *)(unaff_r7 + 0x7c) == 0) {
                puVar34 = *(undefined1 **)(unaff_r7 + 0x7c);
                *(undefined1 **)(unaff_r7 + 0xa0) = puVar34;
                puVar7 = puVar34;
                puVar6 = puVar34;
              }
              else {
                uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
                puVar6 = (undefined1 *)FUN_0c280dfc(uVar30,2,0);
                if (*(int *)(unaff_r7 + 0xe4) == 0) {
                  puVar7 = (undefined1 *)FUN_0c280dfc(uVar30,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
                  iVar23 = *(int *)(unaff_r7 + 0xe4);
                  if (iVar23 == 0) {
                    do {
                      uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                      if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      iVar20 = *(int *)(unaff_r7 + 0x7c);
                      *(undefined2 *)(puVar6 + iVar23 * 2) = uVar5;
                      iVar23 = iVar23 + 1;
                    } while (iVar23 < iVar20);
                    iVar23 = 0;
                    do {
                      if ((uVar31 & 1) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar23 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar23 * 2) = uVar5;
                      iVar20 = *(int *)(unaff_r7 + 0x7c);
                      iVar23 = iVar23 + 1;
                    } while (iVar23 < iVar20);
                    for (; iVar20 < *(int *)(unaff_r7 + 0xc0); iVar20 = iVar20 + 1) {
                      if ((uVar31 & 2) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar20 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar20 * 2) = uVar5;
                    }
                    iVar23 = (*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0)) * 2;
                    puVar34 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
                    if (*(int *)(unaff_r7 + 0xe4) == 0) {
                      puVar16 = (undefined2 *)(puVar7 + -2);
                      puVar10 = puVar34;
                      for (iVar20 = 0; iVar20 < *(int *)(unaff_r7 + 0xc0); iVar20 = iVar20 + 1) {
                        puVar9 = puVar10;
                        if (iVar20 < *(int *)(unaff_r7 + 0x7c)) {
                          puVar9 = puVar10 + 2;
                          *puVar10 = (char)((ushort)*(undefined2 *)(puVar6 + iVar20 * 2) >> 8);
                          puVar10[1] = (char)*(undefined2 *)(puVar6 + iVar20 * 2);
                        }
                        puVar16 = puVar16 + 1;
                        puVar10 = puVar9 + 2;
                        *puVar9 = (char)((ushort)*puVar16 >> 8);
                        puVar9[1] = (char)*puVar16;
                      }
                      uVar43 = FUN_0c28f910(puVar34,iVar23);
                      *(undefined4 *)(unaff_r7 + 300) = 0;
                      uVar31 = (int)((ulonglong)uVar43 >> 0x20) + *(int *)(unaff_r7 + 0x94);
                      *(int *)(unaff_r7 + 0xa0) = (int)uVar43;
                      if (uVar31 < 0x1e00001) {
                        iVar20 = *(int *)(unaff_r7 + 0xb4);
                        if (*(uint *)(unaff_r7 + 0xa4) < uVar31) {
                          iVar20 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                *(uint *)(unaff_r7 + 0xa4),uVar31);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
                          *(uint *)(unaff_r7 + 0xa4) = uVar31;
                        }
                        *(int *)(unaff_r7 + 0x98) = iVar20;
                        func_0x0c4c8db0(iVar20 + *(int *)(unaff_r7 + 0x94),puVar34,iVar23);
                        if (*(int *)(unaff_r7 + 300) == 0) {
                          uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
                          FUN_0c2812cc(uVar30,puVar6);
                          FUN_0c2812cc(uVar30,puVar7);
                          FUN_0c2812cc(uVar30,puVar34);
                          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
                          iVar23 = *(int *)(unaff_r7 + 0xe4);
                          goto joined_r0x0c298316;
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                    }
                  }
                  else {
LAB_0c297d4e:
                    puVar34 = (undefined1 *)0x0;
                    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                  }
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                }
              }
            }
          }
          else {
LAB_0c29816e:
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            puVar6 = (undefined1 *)0x0;
          }
        }
        else {
          puVar6 = (undefined1 *)0x0;
          puVar34 = (undefined1 *)0x0;
          puVar7 = (undefined1 *)0x0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        }
LAB_0c297d56:
        uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2812cc(uVar30,puVar6);
        FUN_0c2812cc(uVar30,puVar7);
        FUN_0c2812cc(uVar30,puVar34);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          *(undefined4 *)(unaff_r7 + 0xe4) = 8;
        }
        iVar23 = *(int *)(unaff_r7 + 0xe4);
        uVar31 = *(uint *)(unaff_r7 + 0x94);
        goto joined_r0x0c298316;
      }
      uVar31 = *(uint *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x94) = uVar30;
      goto LAB_0c297b24;
    }
    if ((uVar19 & 0x100) == 0) {
      if (uVar35 != 0x68656164) goto LAB_0c297c44;
      if (uVar14 < 0xc) goto LAB_0c297d8c;
      iVar20 = *(int *)(unaff_r7 + 0xc4) + iVar20;
      *(undefined4 *)(iVar20 + 8) = 0;
LAB_0c297ab2:
      uVar30 = FUN_0c28f910(iVar20,uVar14);
      *(undefined4 *)(unaff_r7 + 300) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = uVar30;
      uVar31 = uVar14 + *(int *)(unaff_r7 + 0x94);
      if (0x1e00000 < uVar31) goto LAB_0c297d8c;
      if (*(uint *)(unaff_r7 + 0xa4) < uVar31) {
        uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar31);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar30;
        *(uint *)(unaff_r7 + 0xa4) = uVar31;
      }
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar20,uVar14);
      iVar23 = *(int *)(unaff_r7 + 300);
joined_r0x0c298316:
      if (iVar23 != 0) goto LAB_0c297d8c;
      goto LAB_0c297b24;
    }
    if (uVar35 != 0x676c7966) goto LAB_0c297c54;
    *(undefined4 *)(unaff_r7 + 0xe0) = 0;
    unaff_r8 = FUN_0c280898(unaff_r11);
    unaff_r6 = (int *)(unaff_r7 + 0xe0);
    uVar30 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
    *(undefined4 *)(unaff_r7 + 0x90) = uVar30;
    if (*unaff_r6 == 0) {
      iVar23 = FUN_0c280868(unaff_r11,4);
      *unaff_r6 = iVar23;
      if (iVar23 == 0) {
        unaff_r4 = FUN_0c280bb4(unaff_r11,unaff_r6);
        *(int *)(unaff_r7 + 0x68) = unaff_r4;
        if (*unaff_r6 == 0) break;
      }
    }
LAB_0c298032:
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c298042:
    *(undefined4 *)(unaff_r7 + 0x9c) = 0;
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
  } while( true );
  param_1 = FUN_0c280bb4(unaff_r11,unaff_r6);
  *(int *)(unaff_r7 + 0x30) = param_1;
  in_ZR = *unaff_r6 == 0;
  goto code_r0x0c2981b8;
  while( true ) {
    iVar29 = *piVar32;
    piVar32 = piVar32 + 1;
    if (*(int *)(iVar29 + 4) == 0x68656164) break;
LAB_0c298132:
    if (*(int **)(unaff_r7 + 0x50) == piVar32) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar29 + 8) < 0xc) {
LAB_0c297d94:
    if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c297d9a:
      *(undefined4 *)(unaff_r7 + 0xdc) = 8;
    }
LAB_0c297da0:
    uVar30 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    uVar31 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
    *(uint *)(*(int *)(iVar29 + 0x1c) + iVar20 + 8) =
         uVar31 * 0x1000000 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
         uVar31 >> 0x18;
    uVar30 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
  }
  uVar26 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar26,uVar30);
  uVar30 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c280834(uVar30);
  FUN_0c2812cc(uVar26,uVar30);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if ((*(int *)(unaff_r7 + 0xdc) == 0) &&
     ((*(uint *)(unaff_r7 + 0xa4) <= *(uint *)(unaff_r7 + 0x124) ||
      (iVar20 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1), *(int *)(unaff_r7 + 0xd8) == 0))))
  {
    FUN_0c280818(iVar15,iVar20,*(undefined4 *)(unaff_r7 + 0x124));
    uVar30 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar29 = *(int *)(unaff_r7 + 0xcc);
    *(undefined **)(iVar15 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar15 + 0x1c) = uVar30;
    FUN_0c27e250(*(undefined4 *)(iVar29 + 0x68),(uint)(*(int *)(iVar29 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar29 + 0x68) = iVar15;
    *(uint *)(iVar29 + 8) = *(uint *)(iVar29 + 8) & 0xfffffbff;
    *piVar38 = *piVar38 >> 0x1f;
  }
  uVar30 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2812cc(uVar30,*(undefined4 *)(unaff_r7 + 200));
  iVar29 = *(int *)(unaff_r7 + 0x128);
  if (iVar29 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2812cc(uVar30,*(undefined4 *)(iVar29 + 8));
        *(undefined4 *)(iVar29 + 8) = 0;
        iVar23 = iVar23 + 1;
        iVar29 = iVar29 + 0xc;
      } while (iVar23 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar29 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar29);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar23 = *(int *)(unaff_r7 + 0xd8);
  if (iVar23 != 0) {
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar20);
    if (iVar15 != 0) {
      FUN_0c280834(iVar15);
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar15);
    }
    iVar23 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar23;
}


