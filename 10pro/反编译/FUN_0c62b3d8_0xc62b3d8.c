// FUN_0c62b3d8 @ 0xc62b3d8  (thumb)

int FUN_0c62b3d8(void)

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
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int unaff_r5;
  undefined1 *puVar15;
  int unaff_r7;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int unaff_r9;
  int unaff_r11;
  bool bVar19;
  
code_r0x0c62b3d8:
  iVar14 = *(int *)(unaff_r7 + 0x14);
  iVar11 = unaff_r9;
  do {
    FUN_0c609ddc();
    unaff_r9 = unaff_r11 + 2;
    *(int *)(unaff_r7 + 0x14) = iVar14;
    unaff_r11 = iVar11;
code_r0x0c62aec8:
    cVar2 = **(char **)(unaff_r7 + 0x18);
    iVar11 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
    iVar14 = unaff_r9;
joined_r0x0c62aed2:
    if (cVar2 == '\0') {
      FUN_0c609dbc();
      return iVar14;
    }
    iVar14 = FUN_0c62ac84(unaff_r7 + 0x28,iVar11,unaff_r7 + 0x18,unaff_r7 + 0x20);
    unaff_r5 = *(int *)(unaff_r7 + 0x20);
    iVar16 = *(int *)(unaff_r7 + 0x24);
    if ((uint)(*(int *)(unaff_r7 + 0x1c) - iVar11) < (uint)(iVar16 + unaff_r5)) {
      FUN_0c60b8d8();
    }
    *(int *)(unaff_r7 + 0x14) = iVar16 + iVar11;
    unaff_r9 = unaff_r11 + 1;
    FUN_0c60c250();
    switch(iVar14) {
    case 0:
    case 1:
      iVar11 = unaff_r5;
      if (7 < unaff_r5) {
        iVar11 = 8;
      }
      pbVar17 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x2c);
      if (iVar11 + -1 < 0) {
        uVar9 = 0;
        uVar12 = 0;
LAB_0c62b104:
        if (unaff_r5 < 8) goto LAB_0c62b10a;
LAB_0c62b32a:
        if (unaff_r5 != 8) {
LAB_0c62afc4:
          bVar10 = 0;
LAB_0c62afc6:
          if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c62b346;
LAB_0c62afce:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar12;
          *(uint *)(unaff_r7 + 8) = uVar9;
          pbVar13 = pbVar17 + 7;
          do {
            if (bVar10 != pbVar13[1]) {
              FUN_0c60b864();
            }
            pbVar18 = pbVar13 + (2 - (int)pbVar17);
            pbVar13 = pbVar13 + 1;
          } while ((int)pbVar18 < unaff_r5);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
        }
LAB_0c62b00a:
        FUN_0c609dbc();
      }
      else {
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          bVar10 = pbVar17[unaff_r5 - iVar11];
          uVar9 = (uint)bVar10;
          iVar16 = unaff_r5 + -1;
          if (iVar11 != 1) {
            uVar9 = (uint)CONCAT11(bVar10,pbVar17[iVar16 - (iVar11 + -2)]);
            if (iVar11 != 2) {
              uVar12 = 0;
              uVar5 = CONCAT21(CONCAT11(bVar10,pbVar17[iVar16 - (iVar11 + -2)]),
                               pbVar17[iVar16 - (iVar11 + -3)]);
              uVar9 = (uint)uVar5;
              if (iVar11 != 3) {
                uVar12 = 0;
                uVar9 = CONCAT31(uVar5,pbVar17[iVar16 - (iVar11 + -4)]);
                if (iVar11 != 4) {
                  uVar12 = (uint)bVar10;
                  uVar1 = uVar9 << 8;
                  uVar9 = pbVar17[iVar16 - (iVar11 + -5)] | uVar1;
                  if (iVar11 != 5) {
                    uVar12 = uVar12 << 8 | uVar1 >> 0x18;
                    uVar1 = uVar9 << 8;
                    uVar9 = pbVar17[iVar16 - (iVar11 + -6)] | uVar1;
                    if (iVar11 != 6) {
                      if (unaff_r5 != 7) {
                        uVar12 = (uVar12 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
                        uVar9 = (uint)pbVar17[iVar16] |
                                ((uint)pbVar17[iVar16 - (iVar11 + -7)] | uVar9 << 8) << 8;
                        goto LAB_0c62afb4;
                      }
                      goto LAB_0c62b10a;
                    }
                  }
                }
              }
              goto LAB_0c62b104;
            }
          }
          uVar12 = 0;
          if (unaff_r5 < 8) goto LAB_0c62b10a;
          if (unaff_r5 == 8) goto LAB_0c62b00a;
          bVar10 = 0;
LAB_0c62b346:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar12;
          *(uint *)(unaff_r7 + 8) = uVar9;
          pbVar13 = pbVar17 + unaff_r5 + -8;
          do {
            if (pbVar13[-1] != bVar10) {
              FUN_0c60b864();
            }
            iVar11 = 1 - (int)pbVar13;
            pbVar13 = pbVar13 + -1;
          } while ((int)(pbVar17 + iVar11 + unaff_r5) < unaff_r5);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
          goto LAB_0c62b00a;
        }
        bVar10 = pbVar17[iVar11 + -1];
        uVar9 = (uint)bVar10;
        if (iVar11 == 1) {
          if (unaff_r5 < 8) goto LAB_0c62b10a;
          if (unaff_r5 == 8) goto LAB_0c62b00a;
LAB_0c62b3e8:
          uVar12 = 0;
          bVar10 = 0;
          goto LAB_0c62afce;
        }
        uVar9 = (uint)CONCAT11(bVar10,pbVar17[iVar11 + -2]);
        if (iVar11 == 2) {
          if (unaff_r5 < 8) goto LAB_0c62b10a;
          if (unaff_r5 != 8) goto LAB_0c62b3e8;
          goto LAB_0c62b00a;
        }
        uVar5 = CONCAT21(CONCAT11(bVar10,pbVar17[iVar11 + -2]),pbVar17[iVar11 + -3]);
        uVar9 = (uint)uVar5;
        uVar12 = 0;
        if (iVar11 != 3) {
          uVar9 = CONCAT31(uVar5,pbVar17[iVar11 + -4]);
          if (iVar11 == 4) goto LAB_0c62b322;
          uVar12 = (uint)bVar10;
          uVar1 = uVar9 << 8;
          uVar9 = pbVar17[iVar11 + -5] | uVar1;
          if (iVar11 == 5) goto LAB_0c62b322;
          uVar12 = uVar12 << 8 | uVar1 >> 0x18;
          uVar1 = uVar9 << 8;
          uVar9 = pbVar17[iVar11 + -6] | uVar1;
          if (iVar11 == 6) goto LAB_0c62b322;
          if (unaff_r5 == 7) goto LAB_0c62b10a;
          uVar12 = (uVar12 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
          uVar9 = (uint)*pbVar17 | ((uint)pbVar17[iVar11 + -7] | uVar9 << 8) << 8;
LAB_0c62afb4:
          if (unaff_r5 < 8) goto LAB_0c62b10a;
          if (unaff_r5 == 8) goto LAB_0c62b00a;
          if ((iVar14 == 1) || (-1 < (int)uVar12)) goto LAB_0c62afc4;
          bVar10 = 0xff;
          goto LAB_0c62afc6;
        }
LAB_0c62b322:
        if (7 < unaff_r5) goto LAB_0c62b32a;
LAB_0c62b10a:
        if (iVar14 == 1) goto LAB_0c62b00a;
        FUN_0c609dbc();
      }
      cVar2 = **(char **)(unaff_r7 + 0x18);
      iVar11 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
      iVar14 = unaff_r11 + 2;
      unaff_r11 = unaff_r9;
      goto joined_r0x0c62aed2;
    case 2:
      puVar8 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        if (unaff_r5 != 0) {
          iVar11 = unaff_r5 + -1;
          do {
            iVar14 = (unaff_r5 + -1) - iVar11;
            puVar6 = (undefined1 *)((unaff_r7 + 0x37 + unaff_r5) - iVar11);
            bVar19 = iVar11 != 0;
            iVar11 = iVar11 + -1;
            *puVar6 = puVar8[iVar14];
          } while (bVar19);
          goto LAB_0c62b0be;
        }
LAB_0c62b0c4:
        uVar7 = (undefined4)*(undefined8 *)(unaff_r7 + 0x38);
      }
      else {
        puVar6 = (undefined1 *)(unaff_r5 + unaff_r7 + 0x37);
        if (unaff_r5 == 0) goto LAB_0c62b0c4;
        puVar15 = puVar8 + unaff_r5;
        do {
          uVar3 = *puVar8;
          puVar8 = puVar8 + 1;
          *puVar6 = uVar3;
          puVar6 = puVar6 + -1;
        } while (puVar8 != puVar15);
LAB_0c62b0be:
        if (unaff_r5 != 4) goto LAB_0c62b0c4;
        uVar7 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x38));
      }
      FUN_0c609da0(uVar7);
      iVar11 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      goto joined_r0x0c62b088;
    case 3:
      FUN_0c609ddc();
    default:
      iVar11 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
joined_r0x0c62b088:
      iVar11 = iVar11 + unaff_r5;
      iVar14 = unaff_r11 + 2;
      unaff_r11 = unaff_r9;
      goto joined_r0x0c62aed2;
    case 4:
      iVar11 = unaff_r5;
      if (7 < unaff_r5) {
        iVar11 = 8;
      }
      pbVar17 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      uVar12 = *(uint *)(unaff_r7 + 0x2c);
      if (iVar11 + -1 < 0) {
        if (unaff_r5 < 9) goto code_r0x0c62b3d8;
        iVar14 = *(int *)(unaff_r7 + 0x14);
        if (uVar12 == 0) goto LAB_0c62b2a2;
        uVar12 = 0;
LAB_0c62b394:
        *(uint *)(unaff_r7 + 0xc) = uVar12;
        *(int *)(unaff_r7 + 8) = iVar14;
        pbVar13 = pbVar17 + 7;
        do {
          if (pbVar13[1] != 0) {
            FUN_0c60b864();
          }
          pbVar18 = pbVar13 + (2 - (int)pbVar17);
          pbVar13 = pbVar13 + 1;
        } while ((int)pbVar18 < unaff_r5);
        iVar14 = *(int *)(unaff_r7 + 8);
        uVar12 = *(uint *)(unaff_r7 + 0xc);
      }
      else if (uVar12 == 0) {
        uVar12 = (uint)pbVar17[unaff_r5 - iVar11];
        iVar14 = unaff_r5 + -1;
        if (iVar11 != 1) {
          uVar4 = CONCAT11(pbVar17[unaff_r5 - iVar11],pbVar17[iVar14 - (iVar11 + -2)]);
          uVar12 = (uint)uVar4;
          if (iVar11 != 2) {
            uVar5 = CONCAT21(uVar4,pbVar17[iVar14 - (iVar11 + -3)]);
            uVar12 = (uint)uVar5;
            if (iVar11 != 3) {
              uVar12 = CONCAT31(uVar5,pbVar17[iVar14 - (iVar11 + -4)]);
              if (iVar11 != 4) {
                uVar12 = (uint)pbVar17[iVar14 - (iVar11 + -5)] | uVar12 << 8;
                if (iVar11 != 5) {
                  uVar12 = (uint)pbVar17[iVar14 - (iVar11 + -6)] | uVar12 << 8;
                  if (iVar11 != 6) {
                    uVar9 = (uint)pbVar17[iVar14 - (iVar11 + -7)];
                    uVar12 = uVar9 | uVar12 << 8;
                    if (unaff_r5 != 7) {
                      uVar9 = (uint)pbVar17[iVar14];
                    }
                    if (unaff_r5 != 7) {
                      uVar12 = uVar9 | uVar12 << 8;
                    }
                  }
                }
              }
            }
          }
        }
        iVar14 = *(int *)(unaff_r7 + 0x14) + uVar12;
        if (8 < unaff_r5) {
LAB_0c62b2a2:
          *(uint *)(unaff_r7 + 0xc) = uVar12;
          *(int *)(unaff_r7 + 8) = iVar14;
          pbVar13 = pbVar17 + unaff_r5 + -8;
          do {
            if (pbVar13[-1] != 0) {
              FUN_0c60b864();
            }
            iVar11 = 1 - (int)pbVar13;
            pbVar13 = pbVar13 + -1;
          } while ((int)(pbVar17 + iVar11 + unaff_r5) < unaff_r5);
          iVar14 = *(int *)(unaff_r7 + 8);
          uVar12 = *(uint *)(unaff_r7 + 0xc);
        }
      }
      else {
        uVar12 = (uint)pbVar17[iVar11 + -1];
        if (iVar11 != 1) {
          uVar4 = CONCAT11(pbVar17[iVar11 + -1],pbVar17[iVar11 + -2]);
          uVar12 = (uint)uVar4;
          if (iVar11 != 2) {
            uVar5 = CONCAT21(uVar4,pbVar17[iVar11 + -3]);
            uVar12 = (uint)uVar5;
            if (iVar11 != 3) {
              uVar12 = CONCAT31(uVar5,pbVar17[iVar11 + -4]);
              if (iVar11 != 4) {
                uVar12 = (uint)pbVar17[iVar11 + -5] | uVar12 << 8;
                if (iVar11 != 5) {
                  uVar12 = (uint)pbVar17[iVar11 + -6] | uVar12 << 8;
                  if ((iVar11 != 6) &&
                     (uVar12 = (uint)pbVar17[iVar11 + -7] | uVar12 << 8, unaff_r5 != 7)) {
                    uVar12 = (uint)*pbVar17 | uVar12 << 8;
                  }
                }
              }
            }
          }
        }
        iVar14 = *(int *)(unaff_r7 + 0x14) + uVar12;
        if (8 < unaff_r5) goto LAB_0c62b394;
      }
      iVar11 = unaff_r9;
      if ((uint)((*(int *)(unaff_r7 + 0x1c) - unaff_r5) - *(int *)(unaff_r7 + 0x14)) < uVar12) {
        FUN_0c60b8d8();
      }
      break;
    case 5:
      goto code_r0x0c62b02a;
    case 6:
    case 7:
    case 8:
      goto code_r0x0c62aec8;
    }
  } while( true );
code_r0x0c62b02a:
  iVar14 = *(int *)(unaff_r7 + 0x14);
  iVar11 = func_0x0c4c85b0(*(int *)(unaff_r7 + 0x10) + iVar14);
  uVar12 = iVar14 + iVar11;
  if (*(uint *)(unaff_r7 + 0x1c) <= uVar12) {
    FUN_0c60b8d8();
  }
  FUN_0c609ddc();
  iVar14 = unaff_r11 + 2;
  *(uint *)(unaff_r7 + 0x14) = uVar12 + 1;
  cVar2 = **(char **)(unaff_r7 + 0x18);
  iVar11 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
  unaff_r11 = unaff_r9;
  goto joined_r0x0c62aed2;
}


