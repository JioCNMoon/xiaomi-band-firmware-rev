// FUN_0c1bf04e @ 0xc1bf04e  (thumb)

int FUN_0c1bf04e(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint3 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte bVar10;
  int unaff_r4;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 *puVar15;
  int unaff_r7;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int unaff_r11;
  bool bVar20;
  
  do {
    iVar14 = *(int *)(unaff_r7 + 0x20);
    iVar16 = *(int *)(unaff_r7 + 0x24);
    if ((uint)(*(int *)(unaff_r7 + 0x1c) - unaff_r4) < (uint)(iVar16 + iVar14)) {
      FUN_0c19fc20();
    }
    *(int *)(unaff_r7 + 0x14) = iVar16 + unaff_r4;
    iVar19 = unaff_r11 + 1;
    FUN_0c1a01a4();
    iVar16 = iVar19;
    switch(param_1) {
    case 0:
    case 1:
      iVar16 = iVar14;
      if (7 < iVar14) {
        iVar16 = 8;
      }
      pbVar17 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x2c);
      if (iVar16 + -1 < 0) {
        uVar9 = 0;
        uVar11 = 0;
LAB_0c1bf398:
        if (iVar14 < 8) goto LAB_0c1bf39e;
LAB_0c1bf5be:
        if (iVar14 != 8) {
LAB_0c1bf258:
          bVar10 = 0;
LAB_0c1bf25a:
          if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c1bf5da;
LAB_0c1bf262:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar11;
          *(uint *)(unaff_r7 + 8) = uVar9;
          pbVar13 = pbVar17 + 7;
          do {
            if (bVar10 != pbVar13[1]) {
              FUN_0c19fbac();
            }
            pbVar18 = pbVar13 + (2 - (int)pbVar17);
            pbVar13 = pbVar13 + 1;
          } while ((int)pbVar18 < iVar14);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
        }
LAB_0c1bf29e:
        FUN_0c19e0f0();
      }
      else {
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          bVar10 = pbVar17[iVar14 - iVar16];
          uVar9 = (uint)bVar10;
          iVar12 = iVar14 + -1;
          if (iVar16 != 1) {
            uVar9 = (uint)CONCAT11(bVar10,pbVar17[iVar12 - (iVar16 + -2)]);
            if (iVar16 != 2) {
              uVar11 = 0;
              uVar5 = CONCAT21(CONCAT11(bVar10,pbVar17[iVar12 - (iVar16 + -2)]),
                               pbVar17[iVar12 - (iVar16 + -3)]);
              uVar9 = (uint)uVar5;
              if (iVar16 != 3) {
                uVar11 = 0;
                uVar9 = CONCAT31(uVar5,pbVar17[iVar12 - (iVar16 + -4)]);
                if (iVar16 != 4) {
                  uVar11 = (uint)bVar10;
                  uVar1 = uVar9 << 8;
                  uVar9 = pbVar17[iVar12 - (iVar16 + -5)] | uVar1;
                  if (iVar16 != 5) {
                    uVar11 = uVar11 << 8 | uVar1 >> 0x18;
                    uVar1 = uVar9 << 8;
                    uVar9 = pbVar17[iVar12 - (iVar16 + -6)] | uVar1;
                    if (iVar16 != 6) {
                      if (iVar14 != 7) {
                        uVar11 = (uVar11 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
                        uVar9 = (uint)pbVar17[iVar12] |
                                ((uint)pbVar17[iVar12 - (iVar16 + -7)] | uVar9 << 8) << 8;
                        goto LAB_0c1bf248;
                      }
                      goto LAB_0c1bf39e;
                    }
                  }
                }
              }
              goto LAB_0c1bf398;
            }
          }
          uVar11 = 0;
          if (iVar14 < 8) goto LAB_0c1bf39e;
          if (iVar14 == 8) goto LAB_0c1bf29e;
          bVar10 = 0;
LAB_0c1bf5da:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar11;
          *(uint *)(unaff_r7 + 8) = uVar9;
          pbVar13 = pbVar17 + iVar14 + -8;
          do {
            if (pbVar13[-1] != bVar10) {
              FUN_0c19fbac();
            }
            iVar16 = 1 - (int)pbVar13;
            pbVar13 = pbVar13 + -1;
          } while ((int)(pbVar17 + iVar16 + iVar14) < iVar14);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
          goto LAB_0c1bf29e;
        }
        bVar10 = pbVar17[iVar16 + -1];
        uVar9 = (uint)bVar10;
        if (iVar16 == 1) {
          if (iVar14 < 8) goto LAB_0c1bf39e;
          if (iVar14 == 8) goto LAB_0c1bf29e;
LAB_0c1bf67c:
          uVar11 = 0;
          bVar10 = 0;
          goto LAB_0c1bf262;
        }
        uVar9 = (uint)CONCAT11(bVar10,pbVar17[iVar16 + -2]);
        if (iVar16 == 2) {
          if (iVar14 < 8) goto LAB_0c1bf39e;
          if (iVar14 != 8) goto LAB_0c1bf67c;
          goto LAB_0c1bf29e;
        }
        uVar5 = CONCAT21(CONCAT11(bVar10,pbVar17[iVar16 + -2]),pbVar17[iVar16 + -3]);
        uVar9 = (uint)uVar5;
        uVar11 = 0;
        if (iVar16 != 3) {
          uVar9 = CONCAT31(uVar5,pbVar17[iVar16 + -4]);
          if (iVar16 == 4) goto LAB_0c1bf5b6;
          uVar11 = (uint)bVar10;
          uVar1 = uVar9 << 8;
          uVar9 = pbVar17[iVar16 + -5] | uVar1;
          if (iVar16 == 5) goto LAB_0c1bf5b6;
          uVar11 = uVar11 << 8 | uVar1 >> 0x18;
          uVar1 = uVar9 << 8;
          uVar9 = pbVar17[iVar16 + -6] | uVar1;
          if (iVar16 == 6) goto LAB_0c1bf5b6;
          if (iVar14 == 7) goto LAB_0c1bf39e;
          uVar11 = (uVar11 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
          uVar9 = (uint)*pbVar17 | ((uint)pbVar17[iVar16 + -7] | uVar9 << 8) << 8;
LAB_0c1bf248:
          if (iVar14 < 8) goto LAB_0c1bf39e;
          if (iVar14 == 8) goto LAB_0c1bf29e;
          if ((param_1 == 1) || (-1 < (int)uVar11)) goto LAB_0c1bf258;
          bVar10 = 0xff;
          goto LAB_0c1bf25a;
        }
LAB_0c1bf5b6:
        if (7 < iVar14) goto LAB_0c1bf5be;
LAB_0c1bf39e:
        if (param_1 == 1) goto LAB_0c1bf29e;
        FUN_0c19e0f0();
      }
      iVar12 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      break;
    case 2:
      puVar8 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        if (iVar14 != 0) {
          iVar16 = iVar14 + -1;
          do {
            iVar12 = (iVar14 + -1) - iVar16;
            puVar6 = (undefined1 *)((unaff_r7 + 0x37 + iVar14) - iVar16);
            bVar20 = iVar16 != 0;
            iVar16 = iVar16 + -1;
            *puVar6 = puVar8[iVar12];
          } while (bVar20);
          goto LAB_0c1bf352;
        }
LAB_0c1bf358:
        uVar7 = (undefined4)*(undefined8 *)(unaff_r7 + 0x38);
      }
      else {
        puVar6 = (undefined1 *)(iVar14 + unaff_r7 + 0x37);
        if (iVar14 == 0) goto LAB_0c1bf358;
        puVar15 = puVar8 + iVar14;
        do {
          uVar3 = *puVar8;
          puVar8 = puVar8 + 1;
          *puVar6 = uVar3;
          puVar6 = puVar6 + -1;
        } while (puVar8 != puVar15);
LAB_0c1bf352:
        if (iVar14 != 4) goto LAB_0c1bf358;
        uVar7 = FUN_0ca9d35c(*(undefined4 *)(unaff_r7 + 0x38));
      }
      FUN_0c19e0d4(uVar7);
      iVar12 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      break;
    case 3:
      FUN_0c19e110();
    default:
      iVar16 = unaff_r11 + 2;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
joined_r0x0c1bf2f6:
      if (cVar2 != '\0') goto LAB_0c1bf036;
      goto LAB_0c1bf16a;
    case 4:
      iVar16 = iVar14;
      if (7 < iVar14) {
        iVar16 = 8;
      }
      pbVar17 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      uVar11 = *(uint *)(unaff_r7 + 0x2c);
      if (iVar16 + -1 < 0) {
        if (8 < iVar14) {
          iVar12 = *(int *)(unaff_r7 + 0x14);
          if (uVar11 == 0) goto LAB_0c1bf536;
          uVar11 = 0;
LAB_0c1bf628:
          *(uint *)(unaff_r7 + 0xc) = uVar11;
          *(int *)(unaff_r7 + 8) = iVar12;
          pbVar13 = pbVar17 + 7;
          do {
            if (pbVar13[1] != 0) {
              FUN_0c19fbac();
            }
            pbVar18 = pbVar13 + (2 - (int)pbVar17);
            pbVar13 = pbVar13 + 1;
          } while ((int)pbVar18 < iVar14);
          iVar12 = *(int *)(unaff_r7 + 8);
          uVar11 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c1bf12c;
        }
        iVar12 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        if (uVar11 == 0) {
          uVar11 = (uint)pbVar17[iVar14 - iVar16];
          iVar12 = iVar14 + -1;
          if (iVar16 != 1) {
            uVar4 = CONCAT11(pbVar17[iVar14 - iVar16],pbVar17[iVar12 - (iVar16 + -2)]);
            uVar11 = (uint)uVar4;
            if (iVar16 != 2) {
              uVar5 = CONCAT21(uVar4,pbVar17[iVar12 - (iVar16 + -3)]);
              uVar11 = (uint)uVar5;
              if (iVar16 != 3) {
                uVar11 = CONCAT31(uVar5,pbVar17[iVar12 - (iVar16 + -4)]);
                if (iVar16 != 4) {
                  uVar11 = (uint)pbVar17[iVar12 - (iVar16 + -5)] | uVar11 << 8;
                  if (iVar16 != 5) {
                    uVar11 = (uint)pbVar17[iVar12 - (iVar16 + -6)] | uVar11 << 8;
                    if (iVar16 != 6) {
                      uVar9 = (uint)pbVar17[iVar12 - (iVar16 + -7)];
                      uVar11 = uVar9 | uVar11 << 8;
                      if (iVar14 != 7) {
                        uVar9 = (uint)pbVar17[iVar12];
                      }
                      if (iVar14 != 7) {
                        uVar11 = uVar9 | uVar11 << 8;
                      }
                    }
                  }
                }
              }
            }
          }
          iVar12 = *(int *)(unaff_r7 + 0x14) + uVar11;
          if (8 < iVar14) {
LAB_0c1bf536:
            *(uint *)(unaff_r7 + 0xc) = uVar11;
            *(int *)(unaff_r7 + 8) = iVar12;
            pbVar13 = pbVar17 + iVar14 + -8;
            do {
              if (pbVar13[-1] != 0) {
                FUN_0c19fbac();
              }
              iVar16 = 1 - (int)pbVar13;
              pbVar13 = pbVar13 + -1;
            } while ((int)(pbVar17 + iVar16 + iVar14) < iVar14);
            iVar12 = *(int *)(unaff_r7 + 8);
            uVar11 = *(uint *)(unaff_r7 + 0xc);
          }
        }
        else {
          uVar11 = (uint)pbVar17[iVar16 + -1];
          if (iVar16 != 1) {
            uVar4 = CONCAT11(pbVar17[iVar16 + -1],pbVar17[iVar16 + -2]);
            uVar11 = (uint)uVar4;
            if (iVar16 != 2) {
              uVar5 = CONCAT21(uVar4,pbVar17[iVar16 + -3]);
              uVar11 = (uint)uVar5;
              if (iVar16 != 3) {
                uVar11 = CONCAT31(uVar5,pbVar17[iVar16 + -4]);
                if (iVar16 != 4) {
                  uVar11 = (uint)pbVar17[iVar16 + -5] | uVar11 << 8;
                  if (iVar16 != 5) {
                    uVar11 = (uint)pbVar17[iVar16 + -6] | uVar11 << 8;
                    if ((iVar16 != 6) &&
                       (uVar11 = (uint)pbVar17[iVar16 + -7] | uVar11 << 8, iVar14 != 7)) {
                      uVar11 = (uint)*pbVar17 | uVar11 << 8;
                    }
                  }
                }
              }
            }
          }
          iVar12 = *(int *)(unaff_r7 + 0x14) + uVar11;
          if (8 < iVar14) goto LAB_0c1bf628;
        }
LAB_0c1bf12c:
        if ((uint)((*(int *)(unaff_r7 + 0x1c) - iVar14) - *(int *)(unaff_r7 + 0x14)) < uVar11) {
          FUN_0c19fc20();
        }
      }
      FUN_0c19e110();
      iVar16 = unaff_r11 + 2;
      *(int *)(unaff_r7 + 0x14) = iVar12;
      unaff_r11 = iVar19;
    case 6:
    case 7:
    case 8:
      iVar12 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      iVar19 = unaff_r11;
      goto joined_r0x0c1bf2f6;
    case 5:
      iVar12 = *(int *)(unaff_r7 + 0x14);
      iVar16 = func_0x0c5975d8(*(int *)(unaff_r7 + 0x10) + iVar12);
      uVar11 = iVar16 + iVar12;
      if (*(uint *)(unaff_r7 + 0x1c) <= uVar11) {
        FUN_0c19fc20();
      }
      FUN_0c19e110();
      iVar16 = unaff_r11 + 2;
      *(uint *)(unaff_r7 + 0x14) = uVar11 + 1;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      goto joined_r0x0c1bf2f6;
    }
    iVar16 = unaff_r11 + 2;
    if (cVar2 == '\0') {
LAB_0c1bf16a:
      FUN_0c19e0f0();
      return iVar16;
    }
LAB_0c1bf036:
    unaff_r4 = iVar12 + iVar14;
    param_1 = FUN_0c1bef18(unaff_r7 + 0x28,unaff_r4,unaff_r7 + 0x18,unaff_r7 + 0x20);
    unaff_r11 = iVar19;
  } while( true );
}


