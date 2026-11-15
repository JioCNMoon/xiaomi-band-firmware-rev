//  @ 0xc380950  (thumb)

char * FUN_0c380950(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined1 *in_r3;
  int unaff_r4;
  uint *unaff_r7;
  uint *puVar16;
  char *pcVar17;
  char *unaff_r10;
  char *unaff_r11;
  bool bVar18;
  int unaff_s16;
  undefined8 uVar19;
  
code_r0x0c380950:
  *(undefined1 **)(unaff_r4 + 0x18) = in_r3;
LAB_0c380952:
  unaff_r10 = unaff_r10 + 1;
  if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c38095c:
  if (*unaff_r10 == ']') {
    return unaff_r10 + 1;
  }
LAB_0c37fd94:
  do {
    uVar19 = func_0x0c064b80();
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    bVar18 = *(char *)(iVar5 + 1) == '^';
    if (bVar18) {
      unaff_r10 = (char *)(iVar5 + 2);
    }
    unaff_r4 = FUN_0c37fb54((int)uVar19,bVar18);
  } while (unaff_r10 == unaff_r11);
  pcVar17 = unaff_r10;
  if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*unaff_r10 != ']')) goto LAB_0c37fdf0;
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    uVar3 = miwear_system_reset(unaff_r4 + 8);
    puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
    if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar11) goto LAB_0c37fe6e;
    puVar14 = puVar11 + 1;
    if (puVar11 != (undefined1 *)0x0) {
      *puVar11 = uVar3;
    }
LAB_0c37fde6:
    *(undefined1 **)(unaff_r4 + 0x18) = puVar14;
    goto LAB_0c37fde8;
  }
  puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
  puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
  if (*(char *)(unaff_r4 + 0x5a) == '\0') {
    if (puVar12 != puVar11) {
LAB_0c37fecc:
      puVar14 = puVar12 + 1;
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = 0x5d;
      }
      goto LAB_0c37fde6;
    }
    uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
    uVar8 = uVar15 + 1;
    if ((int)uVar8 < 0) goto LAB_0c37fd94;
    if (uVar15 < 0x3fffffff) {
      uVar9 = uVar15 * 2;
      if (uVar15 * 2 < uVar8) {
        uVar9 = uVar8;
      }
    }
    else {
LAB_0c37ff30:
      uVar9 = 0x7fffffff;
    }
  }
  else {
    if (puVar12 < puVar11) goto LAB_0c37fecc;
    uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
    uVar8 = uVar15 + 1;
    if ((int)uVar8 < 0) goto LAB_0c37fd94;
    uVar9 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
    if (0x3ffffffe < uVar9) goto LAB_0c37ff30;
    uVar9 = uVar9 * 2;
    if (uVar9 < uVar8) {
      uVar9 = uVar8;
    }
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar15,unaff_r4 + 0x1c);
  puVar11 = (undefined1 *)unaff_r7[0x24];
  if (puVar11 != (undefined1 *)0x0) {
    *puVar11 = 0x5d;
  }
  goto LAB_0c37fe9e;
LAB_0c37fe6e:
  iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
  uVar15 = iVar5 + 1;
  if ((int)uVar15 < 0) goto LAB_0c37fd94;
  uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
  if (uVar8 < 0x3fffffff) {
    uVar8 = uVar8 * 2;
    if (uVar8 < uVar15) {
      uVar8 = uVar15;
    }
  }
  else {
    uVar8 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar8,iVar5,unaff_r4 + 0x1c);
  puVar11 = (undefined1 *)unaff_r7[0x24];
  if (puVar11 != (undefined1 *)0x0) {
    *puVar11 = uVar3;
  }
LAB_0c37fe9e:
  unaff_r7[0x24] = (uint)(puVar11 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
  unaff_r10 = unaff_r10 + 1;
  pcVar17 = unaff_r10;
  if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
  do {
    unaff_r10 = pcVar17;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    cVar10 = *unaff_r10;
    if (cVar10 == ']') goto LAB_0c38095c;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    pcVar6 = unaff_r10;
    if ((unaff_r11 == unaff_r10 + 1) || (cVar10 != '[')) {
LAB_0c380234:
      uVar1 = *(ushort *)(unaff_s16 + 0xc);
      unaff_r7[1] = (uint)uVar1;
      *unaff_r7 = uVar1 & 0x1f0;
      if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
        uVar15 = unaff_r7[5];
      }
      else {
        uVar15 = (uint)(byte)((byte)unaff_r7[4] >> 1);
      }
      pcVar17 = pcVar6;
      if (uVar15 == 0) {
        pcVar17 = pcVar6 + 1;
        if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar6 == '\\')) {
          if (*unaff_r7 == 0) {
            pcVar17 = (char *)FUN_0c37f8c4();
          }
          else {
            pcVar17 = (char *)FUN_0c37eb68();
          }
        }
        else {
          func_0x0c477e16(unaff_r7 + 4);
        }
      }
      if ((unaff_r11 == pcVar17) || (*pcVar17 == ']')) {
        bVar2 = (byte)unaff_r7[4];
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = unaff_r7[5];
        }
        if (uVar15 != 0) {
          cVar10 = *(char *)(unaff_r4 + 0x59);
          if (uVar15 == 1) {
LAB_0c38064e:
            if ((bVar2 & 1) == 0) {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x11);
            }
            else {
              puVar11 = (undefined1 *)unaff_r7[6];
            }
            uVar3 = *puVar11;
            if (cVar10 == '\0') {
              puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
              puVar14 = *(undefined1 **)(unaff_r4 + 0x1c);
              if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                if (puVar14 == puVar11) {
                  uVar15 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar15 + 1;
                  uVar8 = uVar15;
                  if (-1 < (int)uVar9) goto joined_r0x0c380832;
                  goto LAB_0c37fd94;
                }
              }
              else if (puVar14 <= puVar11) {
                uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                uVar9 = uVar8 + 1;
                if (-1 < (int)uVar9) {
                  uVar15 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c380832:
                  if (uVar15 < 0x3fffffff) {
                    uVar7 = uVar15 << 1;
                    if (uVar15 << 1 < uVar9) {
                      uVar7 = uVar9;
                    }
                  }
                  else {
                    uVar7 = 0x7fffffff;
                  }
                  func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar8,unaff_r4 + 0x1c);
                  puVar11 = (undefined1 *)unaff_r7[0x24];
                  if (puVar11 != (undefined1 *)0x0) {
                    *puVar11 = uVar3;
                  }
                  unaff_r7[0x24] = (uint)(puVar11 + 1);
                  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
                  func_0x0c474b16(unaff_r7 + 0x22);
                  goto LAB_0c37ff8a;
                }
                goto LAB_0c37fd94;
              }
            }
            else {
              uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
              puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
              if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar11) {
                uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                uVar9 = uVar8 + 1;
                if (-1 < (int)uVar9) {
                  uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
                  goto joined_r0x0c380832;
                }
                goto LAB_0c37fd94;
              }
            }
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar3;
            }
            *(undefined1 **)(unaff_r4 + 0x18) = puVar11 + 1;
          }
          else {
            if ((bVar2 & 1) == 0) {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x11);
            }
            else {
              puVar11 = (undefined1 *)unaff_r7[6];
            }
            uVar4 = *puVar11;
            uVar3 = puVar11[1];
            if (cVar10 == '\0') {
              puVar14 = *(undefined1 **)(unaff_r4 + 0x3c);
              puVar11 = *(undefined1 **)(unaff_r4 + 0x40);
              if (puVar14 < puVar11) goto LAB_0c380722;
LAB_0c380766:
              iVar5 = (int)puVar14 - *(int *)(unaff_r4 + 0x38) >> 1;
              uVar15 = iVar5 + 1;
              if ((int)uVar15 < 0) goto LAB_0c37fd94;
              uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x38);
              if (uVar8 < 0x7ffffffd) {
                if (uVar15 < uVar8) {
                  uVar15 = uVar8;
                }
              }
              else {
                uVar15 = 0x7fffffff;
              }
            }
            else {
LAB_0c380696:
              unaff_r7[1] = unaff_r4 + 8U;
              uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
              uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
              puVar14 = *(undefined1 **)(unaff_r4 + 0x3c);
              if (puVar14 < *(undefined1 **)(unaff_r4 + 0x40)) goto LAB_0c380722;
              iVar5 = (int)puVar14 - *(int *)(unaff_r4 + 0x38) >> 1;
              uVar15 = iVar5 + 1;
              if ((int)uVar15 < 0) goto LAB_0c37fd94;
              uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
              if (uVar8 < 0x7ffffffd) {
                if (uVar15 < uVar8) {
                  uVar15 = uVar8;
                }
              }
              else {
                uVar15 = 0x7fffffff;
              }
            }
            func_0x0c470f12(unaff_r7 + 0x22,uVar15,iVar5,unaff_r4 + 0x40);
            puVar11 = (undefined1 *)unaff_r7[0x24];
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar4;
              puVar11[1] = uVar3;
            }
            unaff_r7[0x24] = unaff_r7[0x24] + 2;
            func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
            func_0x0c469220(unaff_r7 + 0x22);
          }
        }
      }
      else if (((unaff_r11 == pcVar17 + 1) || (*pcVar17 != '-')) || (pcVar17[1] == ']')) {
        bVar2 = (byte)unaff_r7[4];
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = unaff_r7[5];
        }
        if (uVar15 != 0) {
          cVar10 = *(char *)(unaff_r4 + 0x59);
          if (uVar15 == 1) goto LAB_0c38064e;
          if ((bVar2 & 1) == 0) {
            puVar11 = (undefined1 *)((int)unaff_r7 + 0x11);
          }
          else {
            puVar11 = (undefined1 *)unaff_r7[6];
          }
          uVar4 = *puVar11;
          uVar3 = puVar11[1];
          if (cVar10 != '\0') goto LAB_0c380696;
          puVar14 = *(undefined1 **)(unaff_r4 + 0x3c);
          puVar11 = *(undefined1 **)(unaff_r4 + 0x40);
          if (puVar11 <= puVar14) goto LAB_0c380766;
LAB_0c380722:
          if (puVar14 != (undefined1 *)0x0) {
            *puVar14 = uVar4;
            puVar14[1] = uVar3;
          }
          *(undefined1 **)(unaff_r4 + 0x3c) = puVar14 + 2;
        }
      }
      else {
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        puVar16 = unaff_r7 + 7;
        if (((unaff_r11 == pcVar17 + 2) || (pcVar17[1] != '[')) || (pcVar17[2] != '.')) {
          if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar17[1] == '\\')) {
            if (*unaff_r7 == 0) {
              pcVar17 = (char *)FUN_0c37f8c4();
            }
            else {
              pcVar17 = (char *)FUN_0c37eb68();
            }
          }
          else {
            func_0x0c477e16(puVar16);
            pcVar17 = pcVar17 + 2;
          }
        }
        else {
          pcVar17 = (char *)FUN_0c37ecd8();
        }
        uVar15 = 0;
        unaff_r7[0x13] = unaff_r7[4];
        unaff_r7[0x14] = unaff_r7[5];
        unaff_r7[0x15] = unaff_r7[6];
        unaff_r7[0x10] = *puVar16;
        unaff_r7[0x11] = unaff_r7[8];
        unaff_r7[0x12] = unaff_r7[9];
        cVar10 = *(char *)(unaff_r4 + 0x5a);
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[6] = 0;
        unaff_r7[9] = 0;
        if (cVar10 == '\0') {
          bVar2 = (byte)unaff_r7[0x13];
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = unaff_r7[0x14];
          }
          if (uVar15 != 1) goto LAB_0c37fd94;
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            uVar15 = unaff_r7[0x11];
          }
          else {
            uVar15 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
          }
          if (uVar15 != 1) goto LAB_0c37fd94;
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            if ((bVar2 & 1) == 0) {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            else {
              puVar11 = (undefined1 *)unaff_r7[0x15];
            }
            uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar11);
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              puVar11 = (undefined1 *)unaff_r7[0x15];
            }
            else {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            *puVar11 = uVar3;
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar11 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar11);
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar11 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            *puVar11 = uVar3;
          }
          unaff_r7[0x22] = unaff_r7[0x13];
          unaff_r7[0x23] = unaff_r7[0x14];
          unaff_r7[0x24] = unaff_r7[0x15];
          unaff_r7[0x27] = unaff_r7[0x12];
          unaff_r7[0x26] = unaff_r7[0x11];
          unaff_r7[0x25] = unaff_r7[0x10];
          unaff_r7[0x13] = 0;
          unaff_r7[0x14] = 0;
          unaff_r7[0x10] = 0;
          unaff_r7[0x11] = 0;
          unaff_r7[0x15] = 0;
          unaff_r7[0x12] = 0;
          uVar15 = *(uint *)(unaff_r4 + 0x30);
          if (uVar15 < *(uint *)(unaff_r4 + 0x34)) {
            if (uVar15 != 0) {
              func_0x0c4691f6(uVar15,unaff_r7 + 0x22);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar15 + 0x18;
          }
          else {
            iVar5 = ((int)(uVar15 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar15 = iVar5 + 1;
            if (0xaaaaaaa < uVar15) goto LAB_0c37fd94;
            uVar9 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
            uVar8 = 0xaaaaaaa;
            if ((uVar9 < 0x7fffffe1) && (uVar8 = ((int)uVar9 >> 3) * 0x55555556, uVar8 < uVar15)) {
              uVar8 = uVar15;
            }
            func_0x0c471064(unaff_r7 + 0x1c,uVar8,iVar5,unaff_r4 + 0x34);
            uVar15 = unaff_r7[0x1e];
            if (uVar15 != 0) {
              func_0x0c4691f6(uVar15,unaff_r7 + 0x22);
            }
            unaff_r7[0x1e] = uVar15 + 0x18;
            brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
            func_0x0c4698c6(unaff_r7 + 0x1c);
          }
          func_0x0c4698b2(unaff_r7 + 0x22);
        }
        else {
          iVar5 = unaff_r4 + 8;
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            while( true ) {
              bVar2 = (byte)unaff_r7[0x13];
              if ((bVar2 & 1) == 0) {
                uVar8 = (uint)(bVar2 >> 1);
              }
              else {
                uVar8 = unaff_r7[0x14];
              }
              if (uVar8 <= uVar15) break;
              if ((bVar2 & 1) == 0) {
                uVar8 = (int)unaff_r7 + 0x4d;
              }
              else {
                uVar8 = unaff_r7[0x15];
              }
              uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar8 + uVar15));
              if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
                uVar8 = unaff_r7[0x15];
              }
              else {
                uVar8 = (int)unaff_r7 + 0x4d;
              }
              *(undefined1 *)(uVar8 + uVar15) = uVar3;
              uVar15 = uVar15 + 1;
            }
            uVar15 = 0;
            do {
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                if (unaff_r7[0x11] <= uVar15) break;
                uVar8 = unaff_r7[0x12];
              }
              else {
                if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar15) break;
                uVar8 = (int)unaff_r7 + 0x41;
              }
              uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar8 + uVar15));
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                uVar8 = unaff_r7[0x12];
              }
              else {
                uVar8 = (int)unaff_r7 + 0x41;
              }
              *(undefined1 *)(uVar8 + uVar15) = uVar3;
              uVar15 = uVar15 + 1;
            } while( true );
          }
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            uVar8 = unaff_r7[0x14];
            uVar15 = unaff_r7[0x15];
          }
          else {
            uVar15 = (int)unaff_r7 + 0x4d;
            uVar8 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
          }
          FUN_0c37fd2e(unaff_r7 + 10,iVar5,uVar15,uVar8 + uVar15);
          FUN_0c37fd2e(unaff_r7 + 0xd,iVar5);
          unaff_r7[0x1c] = unaff_r7[10];
          unaff_r7[0x1d] = unaff_r7[0xb];
          unaff_r7[0x1e] = unaff_r7[0xc];
          unaff_r7[0x1f] = unaff_r7[0xd];
          unaff_r7[0x20] = unaff_r7[0xe];
          unaff_r7[0x21] = unaff_r7[0xf];
          uVar15 = *(uint *)(unaff_r4 + 0x30);
          uVar8 = *(uint *)(unaff_r4 + 0x34);
          unaff_r7[10] = 0;
          unaff_r7[0xb] = 0;
          unaff_r7[0xd] = 0;
          unaff_r7[0xe] = 0;
          unaff_r7[0xc] = 0;
          unaff_r7[0xf] = 0;
          if (uVar15 < uVar8) {
            if (uVar15 != 0) {
              func_0x0c4691f6(uVar15,unaff_r7 + 0x1c);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar15 + 0x18;
          }
          else {
            iVar5 = ((int)(uVar15 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar15 = iVar5 + 1;
            if (0xaaaaaaa < uVar15) goto LAB_0c37fd94;
            uVar8 = uVar8 - *(int *)(unaff_r4 + 0x2c);
            uVar9 = 0xaaaaaaa;
            if ((uVar8 < 0x7fffffe1) && (uVar9 = ((int)uVar8 >> 3) * 0x55555556, uVar9 < uVar15)) {
              uVar9 = uVar15;
            }
            func_0x0c471064(unaff_r7 + 0x22,uVar9,iVar5,unaff_r4 + 0x34);
            uVar15 = unaff_r7[0x24];
            if (uVar15 != 0) {
              func_0x0c4691f6(uVar15,unaff_r7 + 0x1c);
            }
            unaff_r7[0x24] = uVar15 + 0x18;
            brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
            func_0x0c4698c6(unaff_r7 + 0x22);
          }
          func_0x0c4698b2(unaff_r7 + 0x1c);
          func_0x0c0761d8(unaff_r7 + 0xd);
          func_0x0c0761d8(unaff_r7 + 10);
        }
        func_0x0c0761d8(unaff_r7 + 0x10);
        func_0x0c0761d8(unaff_r7 + 0x13);
        func_0x0c0761d8(puVar16);
      }
    }
    else {
      cVar10 = unaff_r10[1];
      if (cVar10 == '=') {
        *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
        func_0x0c425c5e(unaff_r7 + 0x22,unaff_r10 + 2);
        pcVar17 = (char *)unaff_r7[0x22];
        if (unaff_r11 == pcVar17) goto LAB_0c37fd94;
        func_0x0c425cba(unaff_r7 + 0x16);
        if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
          if (unaff_r7[0x17] == 0) goto LAB_0c37fd94;
        }
        else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37fd94;
        func_0x0c4275d0(unaff_r7 + 0x19);
        if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
          uVar15 = unaff_r7[0x1a];
        }
        else {
          uVar15 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
        }
        if (uVar15 == 0) {
          if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
            if (unaff_r7[0x17] == 1) {
              puVar11 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
              uVar3 = *puVar11;
              if (*(char *)(unaff_r4 + 0x59) == '\0') {
                puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
                puVar14 = *(undefined1 **)(unaff_r4 + 0x1c);
                if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                  if (puVar11 == puVar14) {
                    uVar15 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                    uVar9 = uVar15 + 1;
                    uVar8 = uVar15;
                    if (-1 < (int)uVar9) goto joined_r0x0c38011a;
                    goto LAB_0c37fd94;
                  }
                }
                else if (puVar14 <= puVar11) {
                  uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar8 + 1;
                  if (-1 < (int)uVar9) {
                    uVar15 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
                    if (uVar15 < 0x3fffffff) {
                      uVar7 = uVar15 << 1;
                      if (uVar15 << 1 < uVar9) {
                        uVar7 = uVar9;
                      }
                    }
                    else {
                      uVar7 = 0x7fffffff;
                    }
                    func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar8,unaff_r4 + 0x1c);
                    puVar11 = (undefined1 *)unaff_r7[0x24];
                    if (puVar11 != (undefined1 *)0x0) {
                      *puVar11 = uVar3;
                    }
                    unaff_r7[0x24] = (uint)(puVar11 + 1);
                    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
                    func_0x0c474b16(unaff_r7 + 0x22);
                    goto LAB_0c37ff76;
                  }
                  goto LAB_0c37fd94;
                }
              }
              else {
                uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
                puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
                if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar11) {
                  uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar8 + 1;
                  if (-1 < (int)uVar9) {
                    uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
                    goto joined_r0x0c38011a;
                  }
                  goto LAB_0c37fd94;
                }
              }
              if (puVar11 != (undefined1 *)0x0) {
                *puVar11 = uVar3;
              }
              *(undefined1 **)(unaff_r4 + 0x18) = puVar11 + 1;
              goto LAB_0c37ff76;
            }
            if (unaff_r7[0x17] != 2) goto LAB_0c37fd94;
            puVar11 = (undefined1 *)unaff_r7[0x18];
          }
          else {
            bVar2 = (byte)unaff_r7[0x16] >> 1;
            if (bVar2 == 1) {
              puVar11 = (undefined1 *)((int)unaff_r7 + 0x59);
              goto LAB_0c380060;
            }
            if (bVar2 != 2) goto LAB_0c37fd94;
            puVar11 = (undefined1 *)((int)unaff_r7 + 0x59);
          }
          uVar3 = *puVar11;
          uVar4 = puVar11[1];
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            unaff_r7[1] = unaff_r4 + 8U;
            uVar3 = miwear_system_reset(unaff_r4 + 8U,uVar3);
            uVar4 = miwear_system_reset(unaff_r7[1],uVar4);
          }
          puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
          if (puVar11 < *(undefined1 **)(unaff_r4 + 0x40)) {
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar3;
              puVar11[1] = uVar4;
            }
            *(undefined1 **)(unaff_r4 + 0x3c) = puVar11 + 2;
          }
          else {
            iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x38) >> 1;
            uVar15 = iVar5 + 1;
            if ((int)uVar15 < 0) goto LAB_0c37fd94;
            uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
            if (uVar8 < 0x7ffffffd) {
              if (uVar8 < uVar15) {
                uVar8 = uVar15;
              }
            }
            else {
              uVar8 = 0x7fffffff;
            }
            func_0x0c470f12(unaff_r7 + 0x22,uVar8,iVar5,unaff_r4 + 0x40);
            puVar11 = (undefined1 *)unaff_r7[0x24];
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar3;
              puVar11[1] = uVar4;
            }
            unaff_r7[0x24] = unaff_r7[0x24] + 2;
            func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
            func_0x0c469220(unaff_r7 + 0x22);
          }
        }
        else {
          iVar5 = *(int *)(unaff_r4 + 0x48);
          if (iVar5 == *(int *)(unaff_r4 + 0x4c)) {
            uVar15 = iVar5 - *(int *)(unaff_r4 + 0x44);
            iVar5 = (int)uVar15 >> 2;
            iVar13 = iVar5 * -0x55555555;
            uVar8 = iVar13 + 1;
            if (0x15555555 < uVar8) goto LAB_0c37fd94;
            uVar9 = 0x15555555;
            if ((uVar15 < 0x7fffffed) && (uVar9 = iVar5 * 0x55555556, uVar9 < uVar8)) {
              uVar9 = uVar8;
            }
            func_0x0c187e34(unaff_r7 + 0x22,uVar9,iVar13,unaff_r4 + 0x4c);
            if (unaff_r7[0x24] != 0) {
              func_0x0c07813e(unaff_r7[0x24],unaff_r7 + 0x19);
            }
            unaff_r7[0x24] = unaff_r7[0x24] + 0xc;
            func_0x0c187908(unaff_r4 + 0x44,unaff_r7 + 0x22);
            func_0x0c1878e0(unaff_r7 + 0x22);
          }
          else {
            if (iVar5 != 0) {
              func_0x0c07813e(iVar5,unaff_r7 + 0x19);
            }
            *(int *)(unaff_r4 + 0x48) = iVar5 + 0xc;
          }
        }
LAB_0c37ff76:
        func_0x0c0761d8(unaff_r7 + 0x19);
        pcVar17 = pcVar17 + 2;
        func_0x0c0761d8(unaff_r7 + 0x16);
      }
      else {
        if (cVar10 != ':') {
          if (cVar10 == '.') {
            pcVar6 = (char *)FUN_0c37ecd8();
          }
          goto LAB_0c380234;
        }
        *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
        unaff_r7[1] = (uint)(unaff_r10 + 2);
        func_0x0c425c5e(unaff_r7 + 0x22);
        pcVar17 = (char *)unaff_r7[0x22];
        if (unaff_r11 == pcVar17) goto LAB_0c37fd94;
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar17);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar8 = unaff_r7[0x23];
          uVar15 = unaff_r7[0x24];
        }
        else {
          uVar8 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar15 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar15,uVar8 + uVar15);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar15 = unaff_r7[0x24];
        }
        else {
          uVar15 = (int)unaff_r7 + 0x89;
        }
        uVar15 = func_0x0c07c3e8(uVar15,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar15 == 0) goto LAB_0c37fd94;
        pcVar17 = pcVar17 + 2;
        *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar15;
      }
    }
LAB_0c37ff8a:
    func_0x0c0761d8(unaff_r7 + 4);
  } while (unaff_r10 != pcVar17);
  if (*unaff_r10 != '-') goto LAB_0c38095c;
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    uVar3 = miwear_system_reset(unaff_r4 + 8);
    puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
    if (puVar11 < *(undefined1 **)(unaff_r4 + 0x1c)) {
      in_r3 = puVar11 + 1;
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = uVar3;
      }
      goto code_r0x0c380950;
    }
    iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
    uVar15 = iVar5 + 1;
    if ((int)uVar15 < 0) goto LAB_0c37fd94;
    uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
    if (uVar8 < 0x3fffffff) {
      uVar8 = uVar8 * 2;
      if (uVar8 < uVar15) {
        uVar8 = uVar15;
      }
    }
    else {
      uVar8 = 0x7fffffff;
    }
    func_0x0c474b38(unaff_r7 + 0x22,uVar8,iVar5,unaff_r4 + 0x1c);
    puVar11 = (undefined1 *)unaff_r7[0x24];
    if (puVar11 != (undefined1 *)0x0) {
      *puVar11 = uVar3;
    }
LAB_0c380880:
    unaff_r7[0x24] = (uint)(puVar11 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
    goto LAB_0c380952;
  }
  puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
  puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
  if (*(char *)(unaff_r4 + 0x5a) == '\0') {
    if (puVar11 != puVar14) goto LAB_0c3808ae;
    uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
    uVar15 = uVar8 + 1;
    if ((int)uVar15 < 0) goto LAB_0c37fd94;
    if (uVar8 < 0x3fffffff) {
      uVar9 = uVar8 * 2;
      if (uVar8 * 2 < uVar15) {
        uVar9 = uVar15;
      }
      goto LAB_0c3808d8;
    }
  }
  else {
    if (puVar14 < puVar11) {
LAB_0c3808ae:
      in_r3 = puVar14 + 1;
      if (puVar14 != (undefined1 *)0x0) {
        *puVar14 = 0x2d;
      }
      goto code_r0x0c380950;
    }
    uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
    uVar15 = uVar8 + 1;
    if ((int)uVar15 < 0) goto LAB_0c37fd94;
    uVar9 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
    if (uVar9 < 0x3fffffff) {
      uVar9 = uVar9 * 2;
      if (uVar9 < uVar15) {
        uVar9 = uVar15;
      }
      goto LAB_0c3808d8;
    }
  }
  uVar9 = 0x7fffffff;
LAB_0c3808d8:
  func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar8,unaff_r4 + 0x1c);
  puVar11 = (undefined1 *)unaff_r7[0x24];
  if (puVar11 != (undefined1 *)0x0) {
    *puVar11 = 0x2d;
  }
  goto LAB_0c380880;
}


