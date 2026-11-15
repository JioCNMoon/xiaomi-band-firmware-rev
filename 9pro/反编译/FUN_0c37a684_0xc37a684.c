//  @ 0xc37a684  (thumb)

char * FUN_0c37a684(void)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  char *pcVar7;
  int extraout_r1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int unaff_r4;
  uint *unaff_r7;
  uint *puVar15;
  char *pcVar16;
  char *unaff_r10;
  char *unaff_r11;
  int unaff_s16;
  
  do {
    pcVar7 = unaff_r11;
    if ((unaff_r10 == unaff_r11 + 1) || (*unaff_r11 != '[')) {
LAB_0c37ab06:
      uVar1 = *(ushort *)(unaff_s16 + 0xc);
      unaff_r7[1] = (uint)uVar1;
      *unaff_r7 = uVar1 & 0x1f0;
      if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
        uVar13 = unaff_r7[5];
      }
      else {
        uVar13 = (uint)(byte)((byte)unaff_r7[4] >> 1);
      }
      pcVar16 = pcVar7;
      if (uVar13 == 0) {
        pcVar16 = pcVar7 + 1;
        if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar7 == '\\')) {
          if (*unaff_r7 == 0) {
            pcVar16 = (char *)func_0x0c37f6f0();
          }
          else {
            pcVar16 = (char *)func_0x0c37e918();
          }
        }
        else {
          func_0x0c477e16(unaff_r7 + 4);
        }
      }
      if ((((unaff_r10 == pcVar16) || (*pcVar16 == ']')) || (unaff_r10 == pcVar16 + 1)) ||
         ((*pcVar16 != '-' || (pcVar16[1] == ']')))) {
        bVar3 = (byte)unaff_r7[4];
        if ((bVar3 & 1) == 0) {
          uVar13 = (uint)(bVar3 >> 1);
        }
        else {
          uVar13 = unaff_r7[5];
        }
        if (uVar13 != 0) {
          if (uVar13 == 1) {
            if ((bVar3 & 1) == 0) {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x11);
            }
            else {
              puVar14 = (undefined1 *)unaff_r7[6];
            }
            uVar4 = *puVar14;
            if (*(char *)(unaff_r4 + 0x59) == '\0') {
              puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
              puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
              if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                if (puVar11 == puVar14) {
                  uVar13 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar13 + 1;
                  uVar8 = uVar13;
                  if ((int)uVar9 < 0) goto LAB_0c37a60e;
                  goto joined_r0x0c37afde;
                }
              }
              else if (puVar11 <= puVar14) {
                uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
                uVar9 = uVar8 + 1;
                if ((int)uVar9 < 0) goto LAB_0c37a60e;
                uVar13 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c37afde:
                if (uVar13 < 0x3fffffff) {
                  uVar10 = uVar13 << 1;
                  if (uVar13 << 1 < uVar9) {
                    uVar10 = uVar9;
                  }
                }
                else {
                  uVar10 = 0x7fffffff;
                }
                func_0x0c474b38(unaff_r7 + 0x22,uVar10,uVar8,unaff_r4 + 0x1c);
                puVar14 = (undefined1 *)unaff_r7[0x24];
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = uVar4;
                }
                unaff_r7[0x24] = (uint)(puVar14 + 1);
                func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
                func_0x0c474b16(unaff_r7 + 0x22);
                goto LAB_0c37a80a;
              }
            }
            else {
              uVar4 = func_0x0c37d7ac(unaff_r4 + 8,uVar4);
              puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
              if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar14) {
                uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
                uVar9 = uVar8 + 1;
                if ((int)uVar9 < 0) goto LAB_0c37a60e;
                uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
                goto joined_r0x0c37afde;
              }
            }
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = uVar4;
            }
            *(undefined1 **)(unaff_r4 + 0x18) = puVar14 + 1;
          }
          else {
            if ((bVar3 & 1) == 0) {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x11);
            }
            else {
              puVar14 = (undefined1 *)unaff_r7[6];
            }
            uVar5 = *puVar14;
            uVar4 = puVar14[1];
            if (*(char *)(unaff_r4 + 0x59) == '\0') {
              puVar14 = *(undefined1 **)(unaff_r4 + 0x3c);
              if (*(undefined1 **)(unaff_r4 + 0x40) <= puVar14) {
                iVar6 = (int)puVar14 - *(int *)(unaff_r4 + 0x38) >> 1;
                uVar13 = iVar6 + 1;
                if ((int)uVar13 < 0) goto LAB_0c37a60e;
                uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
                if (uVar8 < 0x7ffffffd) {
                  if (uVar13 < uVar8) {
                    uVar13 = uVar8;
                  }
                }
                else {
                  uVar13 = 0x7fffffff;
                }
                goto LAB_0c37b06a;
              }
            }
            else {
              unaff_r7[1] = unaff_r4 + 8U;
              uVar5 = func_0x0c37d7ac(unaff_r4 + 8U,uVar5);
              uVar4 = func_0x0c37d7ac(unaff_r7[1],uVar4);
              puVar14 = *(undefined1 **)(unaff_r4 + 0x3c);
              if (*(undefined1 **)(unaff_r4 + 0x40) <= puVar14) {
                iVar6 = (int)puVar14 - *(int *)(unaff_r4 + 0x38) >> 1;
                uVar13 = iVar6 + 1;
                if ((int)uVar13 < 0) goto LAB_0c37a60e;
                uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
                if (uVar8 < 0x7ffffffd) {
                  if (uVar13 < uVar8) {
                    uVar13 = uVar8;
                  }
                }
                else {
                  uVar13 = 0x7fffffff;
                }
LAB_0c37b06a:
                func_0x0c470f12(unaff_r7 + 0x22,uVar13,iVar6,unaff_r4 + 0x40);
                puVar14 = (undefined1 *)unaff_r7[0x24];
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = uVar5;
                  puVar14[1] = uVar4;
                }
                unaff_r7[0x24] = unaff_r7[0x24] + 2;
                func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
                func_0x0c469220(unaff_r7 + 0x22);
                goto LAB_0c37a80a;
              }
            }
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = uVar5;
              puVar14[1] = uVar4;
            }
            *(undefined1 **)(unaff_r4 + 0x3c) = puVar14 + 2;
          }
        }
      }
      else {
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        puVar15 = unaff_r7 + 7;
        if (((unaff_r10 == pcVar16 + 2) || (pcVar16[1] != '[')) || (pcVar16[2] != '.')) {
          if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar16[1] == '\\')) {
            if (*unaff_r7 == 0) {
              pcVar16 = (char *)func_0x0c37f6f0();
            }
            else {
              pcVar16 = (char *)func_0x0c37e918();
            }
          }
          else {
            func_0x0c477e16(puVar15);
            pcVar16 = pcVar16 + 2;
          }
        }
        else {
          pcVar16 = (char *)func_0x0c37ec6c();
        }
        uVar13 = 0;
        unaff_r7[0x13] = unaff_r7[4];
        unaff_r7[0x14] = unaff_r7[5];
        unaff_r7[0x15] = unaff_r7[6];
        unaff_r7[0x10] = *puVar15;
        unaff_r7[0x11] = unaff_r7[8];
        unaff_r7[0x12] = unaff_r7[9];
        cVar2 = *(char *)(unaff_r4 + 0x5a);
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[6] = 0;
        unaff_r7[9] = 0;
        if (cVar2 == '\0') {
          bVar3 = (byte)unaff_r7[0x13];
          if ((bVar3 & 1) == 0) {
            uVar13 = (uint)(bVar3 >> 1);
          }
          else {
            uVar13 = unaff_r7[0x14];
          }
          if (uVar13 != 1) goto LAB_0c37a60e;
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            uVar13 = unaff_r7[0x11];
          }
          else {
            uVar13 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
          }
          if (uVar13 != 1) goto LAB_0c37a60e;
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            if ((bVar3 & 1) == 0) {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            else {
              puVar14 = (undefined1 *)unaff_r7[0x15];
            }
            uVar4 = func_0x0c37d7ac(unaff_r4 + 8,*puVar14);
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              puVar14 = (undefined1 *)unaff_r7[0x15];
            }
            else {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            *puVar14 = uVar4;
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar14 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            uVar4 = func_0x0c37d7ac(unaff_r4 + 8,*puVar14);
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar14 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            *puVar14 = uVar4;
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
          uVar13 = *(uint *)(unaff_r4 + 0x30);
          if (uVar13 < *(uint *)(unaff_r4 + 0x34)) {
            if (uVar13 != 0) {
              func_0x0c4691f6(uVar13,unaff_r7 + 0x22);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar13 + 0x18;
          }
          else {
            iVar6 = ((int)(uVar13 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar13 = iVar6 + 1;
            if (0xaaaaaaa < uVar13) goto LAB_0c37a60e;
            uVar9 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
            uVar8 = 0xaaaaaaa;
            if ((uVar9 < 0x7fffffe1) && (uVar8 = ((int)uVar9 >> 3) * 0x55555556, uVar8 < uVar13)) {
              uVar8 = uVar13;
            }
            func_0x0c471064(unaff_r7 + 0x1c,uVar8,iVar6,unaff_r4 + 0x34);
            uVar13 = unaff_r7[0x1e];
            if (uVar13 != 0) {
              func_0x0c4691f6(uVar13,unaff_r7 + 0x22);
            }
            unaff_r7[0x1e] = uVar13 + 0x18;
            func_0x0c37d964(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
            func_0x0c4698c6(unaff_r7 + 0x1c);
          }
          func_0x0c4698b2(unaff_r7 + 0x22);
        }
        else {
          iVar6 = unaff_r4 + 8;
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            while( true ) {
              bVar3 = (byte)unaff_r7[0x13];
              if ((bVar3 & 1) == 0) {
                uVar8 = (uint)(bVar3 >> 1);
              }
              else {
                uVar8 = unaff_r7[0x14];
              }
              if (uVar8 <= uVar13) break;
              if ((bVar3 & 1) == 0) {
                uVar8 = (int)unaff_r7 + 0x4d;
              }
              else {
                uVar8 = unaff_r7[0x15];
              }
              uVar4 = func_0x0c37d7ac(iVar6,*(undefined1 *)(uVar8 + uVar13));
              if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
                uVar8 = unaff_r7[0x15];
              }
              else {
                uVar8 = (int)unaff_r7 + 0x4d;
              }
              *(undefined1 *)(uVar8 + uVar13) = uVar4;
              uVar13 = uVar13 + 1;
            }
            uVar13 = 0;
            do {
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                if (unaff_r7[0x11] <= uVar13) break;
                uVar8 = unaff_r7[0x12];
              }
              else {
                if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar13) break;
                uVar8 = (int)unaff_r7 + 0x41;
              }
              uVar4 = func_0x0c37d7ac(iVar6,*(undefined1 *)(uVar8 + uVar13));
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                uVar8 = unaff_r7[0x12];
              }
              else {
                uVar8 = (int)unaff_r7 + 0x41;
              }
              *(undefined1 *)(uVar8 + uVar13) = uVar4;
              uVar13 = uVar13 + 1;
            } while( true );
          }
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            uVar8 = unaff_r7[0x14];
            uVar13 = unaff_r7[0x15];
          }
          else {
            uVar13 = (int)unaff_r7 + 0x4d;
            uVar8 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
          }
          func_0x0c37fd2e(unaff_r7 + 10,iVar6,uVar13,uVar8 + uVar13);
          func_0x0c37fd2e(unaff_r7 + 0xd,iVar6);
          unaff_r7[0x1c] = unaff_r7[10];
          unaff_r7[0x1d] = unaff_r7[0xb];
          unaff_r7[0x1e] = unaff_r7[0xc];
          unaff_r7[0x1f] = unaff_r7[0xd];
          unaff_r7[0x20] = unaff_r7[0xe];
          unaff_r7[0x21] = unaff_r7[0xf];
          uVar13 = *(uint *)(unaff_r4 + 0x30);
          uVar8 = *(uint *)(unaff_r4 + 0x34);
          unaff_r7[10] = 0;
          unaff_r7[0xb] = 0;
          unaff_r7[0xd] = 0;
          unaff_r7[0xe] = 0;
          unaff_r7[0xc] = 0;
          unaff_r7[0xf] = 0;
          if (uVar13 < uVar8) {
            if (uVar13 != 0) {
              func_0x0c4691f6(uVar13,unaff_r7 + 0x1c);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar13 + 0x18;
          }
          else {
            iVar6 = ((int)(uVar13 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar13 = iVar6 + 1;
            if (0xaaaaaaa < uVar13) goto LAB_0c37a60e;
            uVar8 = uVar8 - *(int *)(unaff_r4 + 0x2c);
            uVar9 = 0xaaaaaaa;
            if ((uVar8 < 0x7fffffe1) && (uVar9 = ((int)uVar8 >> 3) * 0x55555556, uVar9 < uVar13)) {
              uVar9 = uVar13;
            }
            func_0x0c471064(unaff_r7 + 0x22,uVar9,iVar6,unaff_r4 + 0x34);
            uVar13 = unaff_r7[0x24];
            if (uVar13 != 0) {
              func_0x0c4691f6(uVar13,unaff_r7 + 0x1c);
            }
            unaff_r7[0x24] = uVar13 + 0x18;
            func_0x0c37d964(unaff_r4 + 0x2c,unaff_r7 + 0x22);
            func_0x0c4698c6(unaff_r7 + 0x22);
          }
          func_0x0c4698b2(unaff_r7 + 0x1c);
          func_0x0c0761d8(unaff_r7 + 0xd);
          func_0x0c0761d8(unaff_r7 + 10);
        }
        func_0x0c0761d8(unaff_r7 + 0x10);
        func_0x0c0761d8(unaff_r7 + 0x13);
        func_0x0c0761d8(puVar15);
      }
    }
    else {
      cVar2 = unaff_r11[1];
      if (cVar2 == '=') {
        *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
        func_0x0c425bfc(unaff_r7 + 0x22,unaff_r11 + 2);
        pcVar16 = (char *)unaff_r7[0x22];
        if (unaff_r10 == pcVar16) goto LAB_0c37a60e;
        func_0x0c42763e(unaff_r7 + 0x16);
        if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
          if (unaff_r7[0x17] == 0) goto LAB_0c37a60e;
        }
        else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37a60e;
        func_0x0c4275d0(unaff_r7 + 0x19);
        if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
          uVar13 = unaff_r7[0x1a];
        }
        else {
          uVar13 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
        }
        if (uVar13 == 0) {
          if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
            if (unaff_r7[0x17] == 1) {
              puVar14 = (undefined1 *)unaff_r7[0x18];
LAB_0c37a93a:
              uVar4 = *puVar14;
              if (*(char *)(unaff_r4 + 0x59) == '\0') {
                puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
                puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
                if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                  if (puVar11 == puVar14) {
                    uVar13 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                    uVar9 = uVar13 + 1;
                    uVar8 = uVar13;
                    if ((int)uVar9 < 0) goto LAB_0c37a60e;
                    goto joined_r0x0c37a9f6;
                  }
                }
                else if (puVar11 <= puVar14) {
                  uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar8 + 1;
                  if ((int)uVar9 < 0) goto LAB_0c37a60e;
                  uVar13 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c37a9f6:
                  if (uVar13 < 0x3fffffff) {
                    uVar10 = uVar13 << 1;
                    if (uVar13 << 1 < uVar9) {
                      uVar10 = uVar9;
                    }
                  }
                  else {
                    uVar10 = 0x7fffffff;
                  }
                  func_0x0c474b38(unaff_r7 + 0x22,uVar10,uVar8,unaff_r4 + 0x1c);
                  puVar14 = (undefined1 *)unaff_r7[0x24];
                  if (puVar14 != (undefined1 *)0x0) {
                    *puVar14 = uVar4;
                  }
                  unaff_r7[0x24] = (uint)(puVar14 + 1);
                  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
                  func_0x0c474b16(unaff_r7 + 0x22);
                  goto LAB_0c37a7f6;
                }
              }
              else {
                uVar4 = func_0x0c37d7ac(unaff_r4 + 8,uVar4);
                puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
                if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar14) {
                  uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
                  uVar9 = uVar8 + 1;
                  if ((int)uVar9 < 0) goto LAB_0c37a60e;
                  uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
                  goto joined_r0x0c37a9f6;
                }
              }
              if (puVar14 != (undefined1 *)0x0) {
                *puVar14 = uVar4;
              }
              *(undefined1 **)(unaff_r4 + 0x18) = puVar14 + 1;
              goto LAB_0c37a7f6;
            }
            if (unaff_r7[0x17] != 2) goto LAB_0c37a60e;
            puVar14 = (undefined1 *)unaff_r7[0x18];
          }
          else {
            bVar3 = (byte)unaff_r7[0x16] >> 1;
            if (bVar3 == 1) {
              puVar14 = (undefined1 *)((int)unaff_r7 + 0x59);
              goto LAB_0c37a93a;
            }
            if (bVar3 != 2) goto LAB_0c37a60e;
            puVar14 = (undefined1 *)((int)unaff_r7 + 0x59);
          }
          uVar4 = *puVar14;
          uVar5 = puVar14[1];
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
            puVar14 = *(undefined1 **)(unaff_r4 + 0x40);
            if (puVar14 <= puVar11) goto LAB_0c37aa0a;
          }
          else {
            unaff_r7[1] = unaff_r4 + 8U;
            uVar4 = func_0x0c37d7ac(unaff_r4 + 8U,uVar4);
            uVar5 = func_0x0c37d7ac(unaff_r7[1],uVar5);
            puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
            puVar14 = *(undefined1 **)(unaff_r4 + 0x40);
            if (puVar14 <= puVar11) {
LAB_0c37aa0a:
              iVar6 = (int)puVar11 - *(int *)(unaff_r4 + 0x38) >> 1;
              uVar13 = iVar6 + 1;
              if ((int)uVar13 < 0) goto LAB_0c37a60e;
              uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x38);
              if (uVar8 < 0x7ffffffd) {
                if (uVar8 < uVar13) {
                  uVar8 = uVar13;
                }
              }
              else {
                uVar8 = 0x7fffffff;
              }
              func_0x0c470f12(unaff_r7 + 0x22,uVar8,iVar6,unaff_r4 + 0x40);
              puVar14 = (undefined1 *)unaff_r7[0x24];
              if (puVar14 != (undefined1 *)0x0) {
                *puVar14 = uVar4;
                puVar14[1] = uVar5;
              }
              unaff_r7[0x24] = unaff_r7[0x24] + 2;
              func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
              func_0x0c469220(unaff_r7 + 0x22);
              goto LAB_0c37a7f6;
            }
          }
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = uVar4;
            puVar11[1] = uVar5;
          }
          *(undefined1 **)(unaff_r4 + 0x3c) = puVar11 + 2;
        }
        else {
          iVar6 = *(int *)(unaff_r4 + 0x48);
          if (iVar6 == *(int *)(unaff_r4 + 0x4c)) {
            uVar13 = iVar6 - *(int *)(unaff_r4 + 0x44);
            iVar6 = (int)uVar13 >> 2;
            iVar12 = iVar6 * -0x55555555;
            uVar8 = iVar12 + 1;
            if (0x15555555 < uVar8) goto LAB_0c37a60e;
            uVar9 = 0x15555555;
            if ((uVar13 < 0x7fffffed) && (uVar9 = iVar6 * 0x55555556, uVar9 < uVar8)) {
              uVar9 = uVar8;
            }
            func_0x0c187e34(unaff_r7 + 0x22,uVar9,iVar12,unaff_r4 + 0x4c);
            if (unaff_r7[0x24] != 0) {
              func_0x0c07813e(unaff_r7[0x24],unaff_r7 + 0x19);
            }
            unaff_r7[0x24] = unaff_r7[0x24] + 0xc;
            func_0x0c187908(unaff_r4 + 0x44,unaff_r7 + 0x22);
            func_0x0c1878e0(unaff_r7 + 0x22);
          }
          else {
            if (iVar6 != 0) {
              func_0x0c07813e(iVar6,unaff_r7 + 0x19);
            }
            *(int *)(unaff_r4 + 0x48) = iVar6 + 0xc;
          }
        }
LAB_0c37a7f6:
        func_0x0c0761d8(unaff_r7 + 0x19);
        pcVar16 = pcVar16 + 2;
        func_0x0c0761d8(unaff_r7 + 0x16);
      }
      else {
        if (cVar2 != ':') {
          if (cVar2 == '.') {
            pcVar7 = (char *)func_0x0c37ec6c();
          }
          goto LAB_0c37ab06;
        }
        *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
        unaff_r7[1] = (uint)(unaff_r11 + 2);
        func_0x0c425bfc(unaff_r7 + 0x22);
        pcVar16 = (char *)unaff_r7[0x22];
        if (unaff_r10 == pcVar16) goto LAB_0c37a60e;
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        FUN_0c375574(unaff_r7 + 0x22,unaff_r7[1],pcVar16);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar8 = unaff_r7[0x23];
          uVar13 = unaff_r7[0x24];
        }
        else {
          uVar8 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar13 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar13,uVar8 + uVar13);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar13 = unaff_r7[0x24];
        }
        else {
          uVar13 = (int)unaff_r7 + 0x89;
        }
        uVar13 = func_0x0c07c3e8(uVar13,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar13 == 0) goto LAB_0c37a60e;
        pcVar16 = pcVar16 + 2;
        *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar13;
      }
    }
LAB_0c37a80a:
    func_0x0c0761d8(unaff_r7 + 4);
    if (pcVar16 != unaff_r11) goto LAB_0c37a66e;
    do {
      if (unaff_r10 == unaff_r11) goto LAB_0c37a60e;
      if (*unaff_r11 == '-') {
        if (*(char *)(unaff_r4 + 0x59) == '\0') {
          puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
          puVar14 = *(undefined1 **)(unaff_r4 + 0x1c);
          if (*(char *)(unaff_r4 + 0x5a) == '\0') {
            if (puVar14 != puVar11) goto LAB_0c37b136;
            uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
            uVar13 = uVar8 + 1;
            if (-1 < (int)uVar13) {
              if (0x3ffffffe < uVar8) goto LAB_0c37b19e;
              uVar9 = uVar8 * 2;
              if (uVar8 * 2 < uVar13) {
                uVar9 = uVar13;
              }
              goto LAB_0c37b164;
            }
          }
          else {
            if (puVar11 < puVar14) {
LAB_0c37b136:
              puVar14 = puVar11 + 1;
              if (puVar11 != (undefined1 *)0x0) {
                *puVar11 = 0x2d;
              }
              goto LAB_0c37a84c;
            }
            uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
            uVar13 = uVar8 + 1;
            if (-1 < (int)uVar13) {
              uVar9 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
              if (uVar9 < 0x3fffffff) {
                uVar9 = uVar9 * 2;
                if (uVar9 < uVar13) {
                  uVar9 = uVar13;
                }
              }
              else {
LAB_0c37b19e:
                uVar9 = 0x7fffffff;
              }
LAB_0c37b164:
              func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar8,unaff_r4 + 0x1c);
              puVar14 = (undefined1 *)unaff_r7[0x24];
              if (puVar14 != (undefined1 *)0x0) {
                *puVar14 = 0x2d;
              }
              goto LAB_0c37b106;
            }
          }
        }
        else {
          uVar4 = func_0x0c37d7ac(unaff_r4 + 8);
          puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
          if (puVar11 < *(undefined1 **)(unaff_r4 + 0x1c)) {
            puVar14 = puVar11 + 1;
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar4;
            }
LAB_0c37a84c:
            *(undefined1 **)(unaff_r4 + 0x18) = puVar14;
          }
          else {
            iVar6 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
            uVar13 = iVar6 + 1;
            if ((int)uVar13 < 0) goto LAB_0c37a60e;
            uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
            if (uVar8 < 0x3fffffff) {
              uVar8 = uVar8 * 2;
              if (uVar8 < uVar13) {
                uVar8 = uVar13;
              }
            }
            else {
              uVar8 = 0x7fffffff;
            }
            func_0x0c474b38(unaff_r7 + 0x22,uVar8,iVar6,unaff_r4 + 0x1c);
            puVar14 = (undefined1 *)unaff_r7[0x24];
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = uVar4;
            }
LAB_0c37b106:
            unaff_r7[0x24] = (uint)(puVar14 + 1);
            func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
            func_0x0c474b16(unaff_r7 + 0x22);
          }
          unaff_r11 = unaff_r11 + 1;
          if (unaff_r10 != unaff_r11) goto LAB_0c37a858;
        }
      }
      else {
LAB_0c37a858:
        if (*unaff_r11 == ']') {
          return unaff_r11 + 1;
        }
      }
LAB_0c37a60e:
      do {
        do {
          func_0x0c064b80();
          if (*(char *)(extraout_r1 + 1) == '^') {
            unaff_r11 = (char *)(extraout_r1 + 2);
          }
          unaff_r4 = func_0x0c37fb54();
        } while (unaff_r10 == unaff_r11);
        pcVar16 = unaff_r11;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) != 0) && (*unaff_r11 == ']')) {
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar11 == puVar14) {
                uVar8 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                uVar13 = uVar8 + 1;
                if (-1 < (int)uVar13) {
                  uVar9 = uVar8;
                  if (0x3ffffffe < uVar8) goto LAB_0c37a7ac;
LAB_0c37a772:
                  uVar10 = uVar9 * 2;
                  if (uVar9 * 2 < uVar13) {
                    uVar10 = uVar13;
                  }
                  goto LAB_0c37a778;
                }
                goto LAB_0c37a60e;
              }
            }
            else if (puVar11 <= puVar14) {
              uVar8 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
              uVar13 = uVar8 + 1;
              if (-1 < (int)uVar13) {
                uVar9 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
                if (uVar9 < 0x3fffffff) goto LAB_0c37a772;
LAB_0c37a7ac:
                uVar10 = 0x7fffffff;
LAB_0c37a778:
                func_0x0c474b38(unaff_r7 + 0x22,uVar10,uVar8,unaff_r4 + 0x1c);
                puVar14 = (undefined1 *)unaff_r7[0x24];
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = 0x5d;
                }
                goto LAB_0c37a720;
              }
              goto LAB_0c37a60e;
            }
            puVar11 = puVar14 + 1;
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = 0x5d;
            }
LAB_0c37a664:
            *(undefined1 **)(unaff_r4 + 0x18) = puVar11;
          }
          else {
            uVar4 = func_0x0c37d7ac(unaff_r4 + 8);
            puVar14 = *(undefined1 **)(unaff_r4 + 0x18);
            if (puVar14 < *(undefined1 **)(unaff_r4 + 0x1c)) {
              puVar11 = puVar14 + 1;
              if (puVar14 != (undefined1 *)0x0) {
                *puVar14 = uVar4;
              }
              goto LAB_0c37a664;
            }
            iVar6 = (int)puVar14 - *(int *)(unaff_r4 + 0x14);
            uVar13 = iVar6 + 1;
            if ((int)uVar13 < 0) goto LAB_0c37a60e;
            uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
            if (uVar8 < 0x3fffffff) {
              uVar8 = uVar8 * 2;
              if (uVar8 < uVar13) {
                uVar8 = uVar13;
              }
            }
            else {
              uVar8 = 0x7fffffff;
            }
            func_0x0c474b38(unaff_r7 + 0x22,uVar8,iVar6,unaff_r4 + 0x1c);
            puVar14 = (undefined1 *)unaff_r7[0x24];
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = uVar4;
            }
LAB_0c37a720:
            unaff_r7[0x24] = (uint)(puVar14 + 1);
            func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
            func_0x0c474b16(unaff_r7 + 0x22);
          }
          unaff_r11 = unaff_r11 + 1;
          pcVar16 = unaff_r11;
          if (unaff_r10 == unaff_r11) goto LAB_0c37a60e;
        }
LAB_0c37a66e:
        unaff_r11 = pcVar16;
      } while (unaff_r10 == unaff_r11);
    } while (*unaff_r11 == ']');
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
  } while( true );
}


