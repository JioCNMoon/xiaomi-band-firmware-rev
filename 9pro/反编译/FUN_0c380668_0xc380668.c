//  @ 0xc380668  (thumb)

char * FUN_0c380668(int param_1,uint param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  byte *pbVar14;
  int unaff_r4;
  uint uVar15;
  char *unaff_r5;
  uint *unaff_r7;
  uint *puVar16;
  int unaff_r8;
  char *pcVar17;
  char *unaff_r10;
  char *unaff_r11;
  bool bVar18;
  int unaff_s16;
  undefined8 uVar19;
  
code_r0x0c380668:
  param_2 = miwear_system_reset(param_1,param_2);
  bVar4 = (byte)param_2;
  puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
  pcVar17 = unaff_r10;
  if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar12) {
    uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
    uVar13 = uVar15 + 1;
    if ((int)uVar13 < 0) goto LAB_0c37fd94;
    uVar7 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
    goto joined_r0x0c3807bc;
  }
LAB_0c380678:
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = (char)param_2;
  }
  *(undefined1 **)(unaff_r4 + 0x18) = puVar12 + 1;
  unaff_r10 = pcVar17;
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  pcVar17 = unaff_r5;
  if (unaff_r10 == unaff_r5) {
    if (*unaff_r10 != '-') goto LAB_0c38095c;
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar12 == puVar10) {
          uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
          uVar13 = uVar15 + 1;
          if ((int)uVar13 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar15) goto LAB_0c380912;
          uVar7 = uVar15 * 2;
          if (uVar15 * 2 < uVar13) {
            uVar7 = uVar13;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar12 <= puVar10) {
        uVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar13 = uVar15 + 1;
        if ((int)uVar13 < 0) goto LAB_0c37fd94;
        uVar7 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
        if (uVar7 < 0x3fffffff) {
          uVar7 = uVar7 * 2;
          if (uVar7 < uVar13) {
            uVar7 = uVar13;
          }
        }
        else {
LAB_0c380912:
          uVar7 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar15,unaff_r4 + 0x1c);
        puVar12 = (undefined1 *)unaff_r7[0x24];
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = 0x2d;
        }
        goto LAB_0c380880;
      }
      puVar12 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0x2d;
      }
    }
    else {
      uVar2 = miwear_system_reset(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar10) {
        iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar13 = iVar5 + 1;
        if ((int)uVar13 < 0) goto LAB_0c37fd94;
        uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar13) {
            uVar15 = uVar13;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        func_0x0c474b38(unaff_r7 + 0x22,uVar15,iVar5,unaff_r4 + 0x1c);
        puVar12 = (undefined1 *)unaff_r7[0x24];
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar2;
        }
LAB_0c380880:
        unaff_r7[0x24] = (uint)(puVar12 + 1);
        func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
        func_0x0c474b16(unaff_r7 + 0x22);
        goto LAB_0c380952;
      }
      puVar12 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = uVar2;
      }
    }
    *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
LAB_0c380952:
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    goto LAB_0c38095c;
  }
LAB_0c37fdf0:
  unaff_r10 = pcVar17;
  if (unaff_r11 == pcVar17) goto LAB_0c37fd94;
  cVar9 = *pcVar17;
  if (cVar9 == ']') {
LAB_0c38095c:
    if (*unaff_r10 == ']') {
      return unaff_r10 + 1;
    }
    goto LAB_0c37fd94;
  }
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar6 = pcVar17;
  if ((unaff_r11 == pcVar17 + 1) || (cVar9 != '[')) {
LAB_0c380234:
    uVar1 = *(ushort *)(unaff_s16 + 0xc);
    unaff_r7[1] = (uint)uVar1;
    *unaff_r7 = uVar1 & 0x1f0;
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      uVar13 = unaff_r7[5];
    }
    else {
      uVar13 = (uint)(byte)((byte)unaff_r7[4] >> 1);
    }
    unaff_r5 = pcVar6;
    if (uVar13 == 0) {
      unaff_r5 = pcVar6 + 1;
      if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar6 == '\\')) {
        if (*unaff_r7 == 0) {
          unaff_r5 = (char *)FUN_0c37f8c4();
        }
        else {
          unaff_r5 = (char *)FUN_0c37eb68();
        }
      }
      else {
        func_0x0c477e16(unaff_r7 + 4);
      }
    }
    if ((unaff_r11 == unaff_r5) || (*unaff_r5 == ']')) {
      bVar4 = (byte)unaff_r7[4];
      if ((bVar4 & 1) == 0) {
        uVar13 = (uint)(bVar4 >> 1);
      }
      else {
        uVar13 = unaff_r7[5];
      }
      if (uVar13 == 0) goto LAB_0c37ff8a;
      cVar9 = *(char *)(unaff_r4 + 0x59);
      if (uVar13 != 1) {
        if ((bVar4 & 1) == 0) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
        }
        else {
          puVar12 = (undefined1 *)unaff_r7[6];
        }
        uVar3 = *puVar12;
        uVar2 = puVar12[1];
        if (cVar9 == '\0') {
          puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
          puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
          if (puVar10 < puVar12) goto LAB_0c380722;
LAB_0c380766:
          iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
          uVar13 = iVar5 + 1;
          if ((int)uVar13 < 0) goto LAB_0c37fd94;
          uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x38);
          if (uVar15 < 0x7ffffffd) {
            if (uVar13 < uVar15) {
              uVar13 = uVar15;
            }
          }
          else {
            uVar13 = 0x7fffffff;
          }
        }
        else {
LAB_0c380696:
          unaff_r7[1] = unaff_r4 + 8U;
          uVar3 = miwear_system_reset(unaff_r4 + 8U,uVar3);
          uVar2 = miwear_system_reset(unaff_r7[1],uVar2);
          puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
          if (puVar10 < *(undefined1 **)(unaff_r4 + 0x40)) goto LAB_0c380722;
          iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
          uVar13 = iVar5 + 1;
          if ((int)uVar13 < 0) goto LAB_0c37fd94;
          uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
          if (uVar15 < 0x7ffffffd) {
            if (uVar13 < uVar15) {
              uVar13 = uVar15;
            }
          }
          else {
            uVar13 = 0x7fffffff;
          }
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar13,iVar5,unaff_r4 + 0x40);
        puVar12 = (undefined1 *)unaff_r7[0x24];
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar3;
          puVar12[1] = uVar2;
        }
        unaff_r7[0x24] = unaff_r7[0x24] + 2;
        func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
        func_0x0c469220(unaff_r7 + 0x22);
        goto LAB_0c37ff8a;
      }
    }
    else {
      if (((unaff_r11 != unaff_r5 + 1) && (*unaff_r5 == '-')) && (unaff_r5[1] != ']')) {
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        puVar16 = unaff_r7 + 7;
        if (((unaff_r11 == unaff_r5 + 2) || (unaff_r5[1] != '[')) || (unaff_r5[2] != '.')) {
          if (((unaff_r7[1] & 0x1b0) == 0) && (unaff_r5[1] == '\\')) {
            if (*unaff_r7 == 0) {
              unaff_r5 = (char *)FUN_0c37f8c4();
            }
            else {
              unaff_r5 = (char *)FUN_0c37eb68();
            }
          }
          else {
            func_0x0c477e16(puVar16);
            unaff_r5 = unaff_r5 + 2;
          }
        }
        else {
          unaff_r5 = (char *)FUN_0c37ecd8();
        }
        uVar13 = 0;
        unaff_r7[0x13] = unaff_r7[4];
        unaff_r7[0x14] = unaff_r7[5];
        unaff_r7[0x15] = unaff_r7[6];
        unaff_r7[0x10] = *puVar16;
        unaff_r7[0x11] = unaff_r7[8];
        unaff_r7[0x12] = unaff_r7[9];
        cVar9 = *(char *)(unaff_r4 + 0x5a);
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[6] = 0;
        unaff_r7[9] = 0;
        if (cVar9 == '\0') {
          bVar4 = (byte)unaff_r7[0x13];
          if ((bVar4 & 1) == 0) {
            uVar13 = (uint)(bVar4 >> 1);
          }
          else {
            uVar13 = unaff_r7[0x14];
          }
          if (uVar13 == 1) {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar13 = unaff_r7[0x11];
            }
            else {
              uVar13 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
            }
            if (uVar13 == 1) {
              if (*(char *)(unaff_r4 + 0x59) != '\0') {
                if ((bVar4 & 1) == 0) {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x4d);
                }
                else {
                  puVar12 = (undefined1 *)unaff_r7[0x15];
                }
                uVar2 = miwear_system_reset(unaff_r4 + 8,*puVar12);
                if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
                  puVar12 = (undefined1 *)unaff_r7[0x15];
                }
                else {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x4d);
                }
                *puVar12 = uVar2;
                if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                  puVar12 = (undefined1 *)unaff_r7[0x12];
                }
                else {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x41);
                }
                uVar2 = miwear_system_reset(unaff_r4 + 8,*puVar12);
                if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                  puVar12 = (undefined1 *)unaff_r7[0x12];
                }
                else {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x41);
                }
                *puVar12 = uVar2;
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
                iVar5 = ((int)(uVar13 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
                uVar13 = iVar5 + 1;
                if (0xaaaaaaa < uVar13) goto LAB_0c37fd94;
                uVar7 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
                uVar15 = 0xaaaaaaa;
                if ((uVar7 < 0x7fffffe1) &&
                   (uVar15 = ((int)uVar7 >> 3) * 0x55555556, uVar15 < uVar13)) {
                  uVar15 = uVar13;
                }
                func_0x0c471064(unaff_r7 + 0x1c,uVar15,iVar5,unaff_r4 + 0x34);
                uVar13 = unaff_r7[0x1e];
                if (uVar13 != 0) {
                  func_0x0c4691f6(uVar13,unaff_r7 + 0x22);
                }
                unaff_r7[0x1e] = uVar13 + 0x18;
                brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
                func_0x0c4698c6(unaff_r7 + 0x1c);
              }
              func_0x0c4698b2(unaff_r7 + 0x22);
              goto LAB_0c3803ae;
            }
          }
          goto LAB_0c37fd94;
        }
        iVar5 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          while( true ) {
            bVar4 = (byte)unaff_r7[0x13];
            if ((bVar4 & 1) == 0) {
              uVar15 = (uint)(bVar4 >> 1);
            }
            else {
              uVar15 = unaff_r7[0x14];
            }
            if (uVar15 <= uVar13) break;
            if ((bVar4 & 1) == 0) {
              uVar15 = (int)unaff_r7 + 0x4d;
            }
            else {
              uVar15 = unaff_r7[0x15];
            }
            uVar2 = miwear_system_reset(iVar5,*(undefined1 *)(uVar15 + uVar13));
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              uVar15 = unaff_r7[0x15];
            }
            else {
              uVar15 = (int)unaff_r7 + 0x4d;
            }
            *(undefined1 *)(uVar15 + uVar13) = uVar2;
            uVar13 = uVar13 + 1;
          }
          uVar13 = 0;
          do {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              if (unaff_r7[0x11] <= uVar13) break;
              uVar15 = unaff_r7[0x12];
            }
            else {
              if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar13) break;
              uVar15 = (int)unaff_r7 + 0x41;
            }
            uVar2 = miwear_system_reset(iVar5,*(undefined1 *)(uVar15 + uVar13));
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar15 = unaff_r7[0x12];
            }
            else {
              uVar15 = (int)unaff_r7 + 0x41;
            }
            *(undefined1 *)(uVar15 + uVar13) = uVar2;
            uVar13 = uVar13 + 1;
          } while( true );
        }
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          uVar15 = unaff_r7[0x14];
          uVar13 = unaff_r7[0x15];
        }
        else {
          uVar13 = (int)unaff_r7 + 0x4d;
          uVar15 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
        }
        FUN_0c37fd2e(unaff_r7 + 10,iVar5,uVar13,uVar15 + uVar13);
        FUN_0c37fd2e(unaff_r7 + 0xd,iVar5);
        unaff_r7[0x1c] = unaff_r7[10];
        unaff_r7[0x1d] = unaff_r7[0xb];
        unaff_r7[0x1e] = unaff_r7[0xc];
        unaff_r7[0x1f] = unaff_r7[0xd];
        unaff_r7[0x20] = unaff_r7[0xe];
        unaff_r7[0x21] = unaff_r7[0xf];
        uVar13 = *(uint *)(unaff_r4 + 0x30);
        uVar15 = *(uint *)(unaff_r4 + 0x34);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xf] = 0;
        if (uVar13 < uVar15) {
          if (uVar13 != 0) {
            func_0x0c4691f6(uVar13,unaff_r7 + 0x1c);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar13 + 0x18;
        }
        else {
          iVar5 = ((int)(uVar13 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar13 = iVar5 + 1;
          if (0xaaaaaaa < uVar13) goto LAB_0c37fd94;
          uVar15 = uVar15 - *(int *)(unaff_r4 + 0x2c);
          uVar7 = 0xaaaaaaa;
          if ((uVar15 < 0x7fffffe1) && (uVar7 = ((int)uVar15 >> 3) * 0x55555556, uVar7 < uVar13)) {
            uVar7 = uVar13;
          }
          func_0x0c471064(unaff_r7 + 0x22,uVar7,iVar5,unaff_r4 + 0x34);
          uVar13 = unaff_r7[0x24];
          if (uVar13 != 0) {
            func_0x0c4691f6(uVar13,unaff_r7 + 0x1c);
          }
          unaff_r7[0x24] = uVar13 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
          func_0x0c4698c6(unaff_r7 + 0x22);
        }
        func_0x0c4698b2(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0xd);
        func_0x0c0761d8(unaff_r7 + 10);
LAB_0c3803ae:
        func_0x0c0761d8(unaff_r7 + 0x10);
        func_0x0c0761d8(unaff_r7 + 0x13);
        func_0x0c0761d8(puVar16);
        goto LAB_0c37ff8a;
      }
      bVar4 = (byte)unaff_r7[4];
      if ((bVar4 & 1) == 0) {
        uVar13 = (uint)(bVar4 >> 1);
      }
      else {
        uVar13 = unaff_r7[5];
      }
      if (uVar13 == 0) goto LAB_0c37ff8a;
      cVar9 = *(char *)(unaff_r4 + 0x59);
      if (uVar13 != 1) {
        if ((bVar4 & 1) == 0) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
        }
        else {
          puVar12 = (undefined1 *)unaff_r7[6];
        }
        uVar3 = *puVar12;
        uVar2 = puVar12[1];
        if (cVar9 != '\0') goto LAB_0c380696;
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar12 <= puVar10) goto LAB_0c380766;
LAB_0c380722:
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar3;
          puVar10[1] = uVar2;
        }
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
        goto LAB_0c37ff8a;
      }
    }
    if ((bVar4 & 1) == 0) {
      pbVar14 = (byte *)((int)unaff_r7 + 0x11);
    }
    else {
      pbVar14 = (byte *)unaff_r7[6];
    }
    bVar4 = *pbVar14;
    param_2 = (uint)bVar4;
    unaff_r8 = unaff_r4 + 0x14;
    if (cVar9 != '\0') {
      param_1 = unaff_r4 + 8;
      goto code_r0x0c380668;
    }
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) != '\0') {
      if (puVar12 < puVar10) goto LAB_0c380678;
      uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
      uVar13 = uVar15 + 1;
      if ((int)uVar13 < 0) goto LAB_0c37fd94;
      uVar7 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c3807bc:
      if (uVar7 < 0x3fffffff) {
        uVar8 = uVar7 << 1;
        if (uVar7 << 1 < uVar13) {
          uVar8 = uVar13;
        }
      }
      else {
        uVar8 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar15,unaff_r4 + 0x1c);
      pbVar14 = (byte *)unaff_r7[0x24];
      if (pbVar14 != (byte *)0x0) {
        *pbVar14 = bVar4;
      }
      unaff_r7[0x24] = (uint)(pbVar14 + 1);
      func_0x0c187582(unaff_r8,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
      goto LAB_0c37ff8a;
    }
    if (puVar10 != puVar12) goto LAB_0c380678;
    uVar7 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
    uVar13 = uVar7 + 1;
    uVar15 = uVar7;
    if (-1 < (int)uVar13) goto joined_r0x0c3807bc;
  }
  else {
    cVar9 = pcVar17[1];
    if (cVar9 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425c5e(unaff_r7 + 0x22,pcVar17 + 2);
      pcVar17 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar17) {
        func_0x0c425cba(unaff_r7 + 0x16);
        if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
          if (unaff_r7[0x17] != 0) {
LAB_0c37ff40:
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
                  puVar12 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
                  uVar2 = *puVar12;
                  if (*(char *)(unaff_r4 + 0x59) == '\0') {
                    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
                    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
                    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                      if (puVar12 != puVar10) goto LAB_0c380080;
                      uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                      uVar7 = uVar13 + 1;
                      uVar15 = uVar13;
                      if (-1 < (int)uVar7) goto joined_r0x0c38011a;
                    }
                    else {
                      if (puVar12 < puVar10) {
LAB_0c380080:
                        if (puVar12 != (undefined1 *)0x0) {
                          *puVar12 = uVar2;
                        }
                        *(undefined1 **)(unaff_r4 + 0x18) = puVar12 + 1;
                        goto LAB_0c37ff76;
                      }
                      uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                      uVar7 = uVar15 + 1;
                      if (-1 < (int)uVar7) {
                        uVar13 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
                        if (uVar13 < 0x3fffffff) {
                          uVar8 = uVar13 << 1;
                          if (uVar13 << 1 < uVar7) {
                            uVar8 = uVar7;
                          }
                        }
                        else {
                          uVar8 = 0x7fffffff;
                        }
                        func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar15,unaff_r4 + 0x1c);
                        puVar12 = (undefined1 *)unaff_r7[0x24];
                        if (puVar12 != (undefined1 *)0x0) {
                          *puVar12 = uVar2;
                        }
                        unaff_r7[0x24] = (uint)(puVar12 + 1);
                        func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
                        func_0x0c474b16(unaff_r7 + 0x22);
                        goto LAB_0c37ff76;
                      }
                    }
                  }
                  else {
                    uVar2 = miwear_system_reset(unaff_r4 + 8,uVar2);
                    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
                    if (puVar12 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c380080;
                    uVar15 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                    uVar7 = uVar15 + 1;
                    if (-1 < (int)uVar7) {
                      uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
                      goto joined_r0x0c38011a;
                    }
                  }
                }
                else if (unaff_r7[0x17] == 2) {
                  puVar12 = (undefined1 *)unaff_r7[0x18];
LAB_0c38000e:
                  uVar2 = *puVar12;
                  uVar3 = puVar12[1];
                  if (*(char *)(unaff_r4 + 0x59) != '\0') {
                    unaff_r7[1] = unaff_r4 + 8U;
                    uVar2 = miwear_system_reset(unaff_r4 + 8U,uVar2);
                    uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
                  }
                  puVar12 = *(undefined1 **)(unaff_r4 + 0x3c);
                  if (puVar12 < *(undefined1 **)(unaff_r4 + 0x40)) {
                    if (puVar12 != (undefined1 *)0x0) {
                      *puVar12 = uVar2;
                      puVar12[1] = uVar3;
                    }
                    *(undefined1 **)(unaff_r4 + 0x3c) = puVar12 + 2;
                    goto LAB_0c37ff76;
                  }
                  iVar5 = (int)puVar12 - *(int *)(unaff_r4 + 0x38) >> 1;
                  uVar13 = iVar5 + 1;
                  if (-1 < (int)uVar13) {
                    uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
                    if (uVar15 < 0x7ffffffd) {
                      if (uVar15 < uVar13) {
                        uVar15 = uVar13;
                      }
                    }
                    else {
                      uVar15 = 0x7fffffff;
                    }
                    func_0x0c470f12(unaff_r7 + 0x22,uVar15,iVar5,unaff_r4 + 0x40);
                    puVar12 = (undefined1 *)unaff_r7[0x24];
                    if (puVar12 != (undefined1 *)0x0) {
                      *puVar12 = uVar2;
                      puVar12[1] = uVar3;
                    }
                    unaff_r7[0x24] = unaff_r7[0x24] + 2;
                    func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
                    func_0x0c469220(unaff_r7 + 0x22);
                    goto LAB_0c37ff76;
                  }
                }
              }
              else {
                bVar4 = (byte)unaff_r7[0x16] >> 1;
                if (bVar4 == 1) {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x59);
                  goto LAB_0c380060;
                }
                if (bVar4 == 2) {
                  puVar12 = (undefined1 *)((int)unaff_r7 + 0x59);
                  goto LAB_0c38000e;
                }
              }
            }
            else {
              iVar5 = *(int *)(unaff_r4 + 0x48);
              if (iVar5 != *(int *)(unaff_r4 + 0x4c)) {
                if (iVar5 != 0) {
                  func_0x0c07813e(iVar5,unaff_r7 + 0x19);
                }
                *(int *)(unaff_r4 + 0x48) = iVar5 + 0xc;
                goto LAB_0c37ff76;
              }
              uVar13 = iVar5 - *(int *)(unaff_r4 + 0x44);
              iVar5 = (int)uVar13 >> 2;
              iVar11 = iVar5 * -0x55555555;
              uVar15 = iVar11 + 1;
              if (uVar15 < 0x15555556) goto code_r0x0c37ffb4;
            }
          }
        }
        else if ((byte)((byte)unaff_r7[0x16] >> 1) != 0) goto LAB_0c37ff40;
      }
    }
    else {
      if (cVar9 != ':') {
        if (cVar9 == '.') {
          pcVar6 = (char *)FUN_0c37ecd8();
        }
        goto LAB_0c380234;
      }
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(pcVar17 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar17 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar17) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar17);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar15 = unaff_r7[0x23];
          uVar13 = unaff_r7[0x24];
        }
        else {
          uVar15 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar13 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar13,uVar15 + uVar13);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar13 = unaff_r7[0x24];
        }
        else {
          uVar13 = (int)unaff_r7 + 0x89;
        }
        uVar13 = func_0x0c07c3e8(uVar13,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar13 != 0) {
          unaff_r5 = pcVar17 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar13;
          goto LAB_0c37ff8a;
        }
      }
    }
  }
LAB_0c37fd94:
  do {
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
    if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*unaff_r10 != ']')) break;
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar10 == puVar12) {
          uVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
          uVar13 = uVar15 + 1;
          if (-1 < (int)uVar13) {
            if (0x3ffffffe < uVar15) goto LAB_0c37ff30;
            uVar7 = uVar15 * 2;
            if (uVar15 * 2 < uVar13) {
              uVar7 = uVar13;
            }
            goto LAB_0c37fef6;
          }
          goto LAB_0c37fd94;
        }
      }
      else if (puVar12 <= puVar10) {
        uVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar13 = uVar15 + 1;
        if (-1 < (int)uVar13) {
          uVar7 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
          if (uVar7 < 0x3fffffff) {
            uVar7 = uVar7 * 2;
            if (uVar7 < uVar13) {
              uVar7 = uVar13;
            }
          }
          else {
LAB_0c37ff30:
            uVar7 = 0x7fffffff;
          }
LAB_0c37fef6:
          func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar15,unaff_r4 + 0x1c);
          puVar12 = (undefined1 *)unaff_r7[0x24];
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = 0x5d;
          }
          goto LAB_0c37fe9e;
        }
        goto LAB_0c37fd94;
      }
      puVar12 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0x5d;
      }
LAB_0c37fde6:
      *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
    }
    else {
      uVar2 = miwear_system_reset(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar12 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar2;
        }
        goto LAB_0c37fde6;
      }
      iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar13 = iVar5 + 1;
      if ((int)uVar13 < 0) goto LAB_0c37fd94;
      uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar15 < 0x3fffffff) {
        uVar15 = uVar15 * 2;
        if (uVar15 < uVar13) {
          uVar15 = uVar13;
        }
      }
      else {
        uVar15 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar15,iVar5,unaff_r4 + 0x1c);
      puVar12 = (undefined1 *)unaff_r7[0x24];
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = uVar2;
      }
LAB_0c37fe9e:
      unaff_r7[0x24] = (uint)(puVar12 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
    }
    pcVar17 = unaff_r10 + 1;
    unaff_r10 = pcVar17;
  } while (unaff_r11 == pcVar17);
  goto LAB_0c37fdf0;
code_r0x0c37ffb4:
  uVar7 = 0x15555555;
  if ((uVar13 < 0x7fffffed) && (uVar7 = iVar5 * 0x55555556, uVar7 < uVar15)) {
    uVar7 = uVar15;
  }
  func_0x0c187e34(unaff_r7 + 0x22,uVar7,iVar11,unaff_r4 + 0x4c);
  if (unaff_r7[0x24] != 0) {
    func_0x0c07813e(unaff_r7[0x24],unaff_r7 + 0x19);
  }
  unaff_r7[0x24] = unaff_r7[0x24] + 0xc;
  func_0x0c187908(unaff_r4 + 0x44,unaff_r7 + 0x22);
  func_0x0c1878e0(unaff_r7 + 0x22);
LAB_0c37ff76:
  func_0x0c0761d8(unaff_r7 + 0x19);
  unaff_r5 = pcVar17 + 2;
  func_0x0c0761d8(unaff_r7 + 0x16);
  goto LAB_0c37ff8a;
}


