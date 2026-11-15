//  @ 0xc3803d0  (thumb)

char * FUN_0c3803d0(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int unaff_r4;
  uint uVar14;
  uint *unaff_r7;
  uint *puVar15;
  int iVar16;
  uint *unaff_r9;
  char *pcVar17;
  char *unaff_r10;
  char *unaff_r11;
  bool bVar18;
  int unaff_s16;
  undefined8 uVar19;
  
code_r0x0c3803d0:
  pcVar6 = (char *)FUN_0c37eb68();
  pcVar17 = unaff_r10;
LAB_0c38027c:
  if ((unaff_r11 == pcVar6) || (*pcVar6 == ']')) {
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar8 = (uint)(bVar2 >> 1);
    }
    else {
      uVar8 = unaff_r7[5];
    }
    if (uVar8 == 0) goto LAB_0c37ff8a;
    cVar9 = *(char *)(unaff_r4 + 0x59);
    if (uVar8 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar13 = (undefined1 *)unaff_r7[6];
      }
      uVar4 = *puVar13;
      uVar3 = puVar13[1];
      if (cVar9 == '\0') {
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar10 < puVar13) goto LAB_0c380722;
LAB_0c380766:
        iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar8 = iVar16 + 1;
        if ((int)uVar8 < 0) goto LAB_0c37fd94;
        uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x38);
        if (uVar12 < 0x7ffffffd) {
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
      }
      else {
LAB_0c380696:
        unaff_r7[1] = unaff_r4 + 8U;
        uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
        uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        if (puVar10 < *(undefined1 **)(unaff_r4 + 0x40)) goto LAB_0c380722;
        iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar8 = iVar16 + 1;
        if ((int)uVar8 < 0) goto LAB_0c37fd94;
        uVar12 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar12 < 0x7ffffffd) {
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
      }
      func_0x0c470f12(unaff_r7 + 0x22,uVar8,iVar16,unaff_r4 + 0x40);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar4;
        puVar13[1] = uVar3;
      }
      unaff_r7[0x24] = unaff_r7[0x24] + 2;
      func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
      func_0x0c469220(unaff_r7 + 0x22);
      goto LAB_0c37ff8a;
    }
  }
  else {
    if (((unaff_r11 != pcVar6 + 1) && (*pcVar6 == '-')) && (pcVar6[1] != ']')) {
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      puVar15 = unaff_r7 + 7;
      if (((unaff_r11 == pcVar6 + 2) || (pcVar6[1] != '[')) || (pcVar6[2] != '.')) {
        if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar6[1] == '\\')) {
          if (*unaff_r7 == 0) {
            pcVar6 = (char *)FUN_0c37f8c4();
          }
          else {
            pcVar6 = (char *)FUN_0c37eb68();
          }
        }
        else {
          func_0x0c477e16(puVar15);
          pcVar6 = pcVar6 + 2;
        }
      }
      else {
        pcVar6 = (char *)FUN_0c37ecd8();
      }
      uVar8 = unaff_r9[1];
      uVar12 = unaff_r9[2];
      uVar14 = 0;
      unaff_r7[0x13] = *unaff_r9;
      unaff_r7[0x14] = uVar8;
      unaff_r7[0x15] = uVar12;
      unaff_r7[0x10] = *puVar15;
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
        bVar2 = (byte)unaff_r7[0x13];
        if ((bVar2 & 1) == 0) {
          uVar8 = (uint)(bVar2 >> 1);
        }
        else {
          uVar8 = unaff_r7[0x14];
        }
        if (uVar8 != 1) goto LAB_0c37fd94;
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar8 = unaff_r7[0x11];
        }
        else {
          uVar8 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
        }
        if (uVar8 != 1) goto LAB_0c37fd94;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          if ((bVar2 & 1) == 0) {
            puVar13 = (undefined1 *)((int)unaff_r7 + 0x4d);
          }
          else {
            puVar13 = (undefined1 *)unaff_r7[0x15];
          }
          uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar13);
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            puVar13 = (undefined1 *)unaff_r7[0x15];
          }
          else {
            puVar13 = (undefined1 *)((int)unaff_r7 + 0x4d);
          }
          *puVar13 = uVar3;
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            puVar13 = (undefined1 *)unaff_r7[0x12];
          }
          else {
            puVar13 = (undefined1 *)((int)unaff_r7 + 0x41);
          }
          uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar13);
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            puVar13 = (undefined1 *)unaff_r7[0x12];
          }
          else {
            puVar13 = (undefined1 *)((int)unaff_r7 + 0x41);
          }
          *puVar13 = uVar3;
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
        uVar8 = *(uint *)(unaff_r4 + 0x30);
        if (uVar8 < *(uint *)(unaff_r4 + 0x34)) {
          if (uVar8 != 0) {
            func_0x0c4691f6(uVar8,unaff_r7 + 0x22);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar8 + 0x18;
        }
        else {
          iVar16 = ((int)(uVar8 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar8 = iVar16 + 1;
          if (0xaaaaaaa < uVar8) goto LAB_0c37fd94;
          uVar14 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
          uVar12 = 0xaaaaaaa;
          if ((uVar14 < 0x7fffffe1) && (uVar12 = ((int)uVar14 >> 3) * 0x55555556, uVar12 < uVar8)) {
            uVar12 = uVar8;
          }
          func_0x0c471064(unaff_r7 + 0x1c,uVar12,iVar16,unaff_r4 + 0x34);
          uVar8 = unaff_r7[0x1e];
          if (uVar8 != 0) {
            func_0x0c4691f6(uVar8,unaff_r7 + 0x22);
          }
          unaff_r7[0x1e] = uVar8 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
          func_0x0c4698c6(unaff_r7 + 0x1c);
        }
        func_0x0c4698b2(unaff_r7 + 0x22);
      }
      else {
        iVar16 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          while( true ) {
            bVar2 = (byte)unaff_r7[0x13];
            if ((bVar2 & 1) == 0) {
              uVar8 = (uint)(bVar2 >> 1);
            }
            else {
              uVar8 = unaff_r7[0x14];
            }
            if (uVar8 <= uVar14) break;
            if ((bVar2 & 1) == 0) {
              uVar8 = (int)unaff_r7 + 0x4d;
            }
            else {
              uVar8 = unaff_r7[0x15];
            }
            uVar3 = miwear_system_reset(iVar16,*(undefined1 *)(uVar8 + uVar14));
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              uVar8 = unaff_r7[0x15];
            }
            else {
              uVar8 = (int)unaff_r7 + 0x4d;
            }
            *(undefined1 *)(uVar8 + uVar14) = uVar3;
            uVar14 = uVar14 + 1;
          }
          uVar8 = 0;
          do {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              if (unaff_r7[0x11] <= uVar8) break;
              uVar12 = unaff_r7[0x12];
            }
            else {
              if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar8) break;
              uVar12 = (int)unaff_r7 + 0x41;
            }
            uVar3 = miwear_system_reset(iVar16,*(undefined1 *)(uVar12 + uVar8));
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar12 = unaff_r7[0x12];
            }
            else {
              uVar12 = (int)unaff_r7 + 0x41;
            }
            *(undefined1 *)(uVar12 + uVar8) = uVar3;
            uVar8 = uVar8 + 1;
          } while( true );
        }
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          uVar12 = unaff_r7[0x14];
          uVar8 = unaff_r7[0x15];
        }
        else {
          uVar8 = (int)unaff_r7 + 0x4d;
          uVar12 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
        }
        FUN_0c37fd2e(unaff_r7 + 10,iVar16,uVar8,uVar12 + uVar8);
        FUN_0c37fd2e(unaff_r7 + 0xd,iVar16);
        unaff_r7[0x1c] = unaff_r7[10];
        unaff_r7[0x1d] = unaff_r7[0xb];
        unaff_r7[0x1e] = unaff_r7[0xc];
        unaff_r7[0x1f] = unaff_r7[0xd];
        unaff_r7[0x20] = unaff_r7[0xe];
        unaff_r7[0x21] = unaff_r7[0xf];
        uVar8 = *(uint *)(unaff_r4 + 0x30);
        uVar12 = *(uint *)(unaff_r4 + 0x34);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xf] = 0;
        if (uVar8 < uVar12) {
          if (uVar8 != 0) {
            func_0x0c4691f6(uVar8,unaff_r7 + 0x1c);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar8 + 0x18;
        }
        else {
          iVar16 = ((int)(uVar8 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar8 = iVar16 + 1;
          if (0xaaaaaaa < uVar8) goto LAB_0c37fd94;
          uVar12 = uVar12 - *(int *)(unaff_r4 + 0x2c);
          uVar14 = 0xaaaaaaa;
          if ((uVar12 < 0x7fffffe1) && (uVar14 = ((int)uVar12 >> 3) * 0x55555556, uVar14 < uVar8)) {
            uVar14 = uVar8;
          }
          func_0x0c471064(unaff_r7 + 0x22,uVar14,iVar16,unaff_r4 + 0x34);
          uVar8 = unaff_r7[0x24];
          if (uVar8 != 0) {
            func_0x0c4691f6(uVar8,unaff_r7 + 0x1c);
          }
          unaff_r7[0x24] = uVar8 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
          func_0x0c4698c6(unaff_r7 + 0x22);
        }
        func_0x0c4698b2(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0xd);
        func_0x0c0761d8(unaff_r7 + 10);
      }
      func_0x0c0761d8(unaff_r7 + 0x10);
      func_0x0c0761d8(unaff_r7 + 0x13);
      func_0x0c0761d8(puVar15);
      goto LAB_0c37ff8a;
    }
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar8 = (uint)(bVar2 >> 1);
    }
    else {
      uVar8 = unaff_r7[5];
    }
    if (uVar8 == 0) goto LAB_0c37ff8a;
    cVar9 = *(char *)(unaff_r4 + 0x59);
    if (uVar8 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar13 = (undefined1 *)unaff_r7[6];
      }
      uVar4 = *puVar13;
      uVar3 = puVar13[1];
      if (cVar9 != '\0') goto LAB_0c380696;
      puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar13 <= puVar10) goto LAB_0c380766;
LAB_0c380722:
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = uVar4;
        puVar10[1] = uVar3;
      }
      *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
      goto LAB_0c37ff8a;
    }
  }
  if ((bVar2 & 1) == 0) {
    puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar13 = (undefined1 *)unaff_r7[6];
  }
  uVar3 = *puVar13;
  if (cVar9 == '\0') {
    puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      if (puVar10 == puVar13) {
        uVar8 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar14 = uVar8 + 1;
        uVar12 = uVar8;
        if ((int)uVar14 < 0) goto LAB_0c37fd94;
        goto joined_r0x0c380832;
      }
    }
    else if (puVar10 <= puVar13) {
      uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar14 = uVar12 + 1;
      if ((int)uVar14 < 0) goto LAB_0c37fd94;
      uVar8 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c380832:
      if (uVar8 < 0x3fffffff) {
        uVar7 = uVar8 << 1;
        if (uVar8 << 1 < uVar14) {
          uVar7 = uVar14;
        }
      }
      else {
        uVar7 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar12,unaff_r4 + 0x1c);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar3;
      }
      unaff_r7[0x24] = (uint)(puVar13 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
      goto LAB_0c37ff8a;
    }
  }
  else {
    uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
    puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
    if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar13) {
      uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar14 = uVar12 + 1;
      if ((int)uVar14 < 0) goto LAB_0c37fd94;
      uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      goto joined_r0x0c380832;
    }
  }
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = uVar3;
  }
  *(undefined1 **)(unaff_r4 + 0x18) = puVar13 + 1;
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  unaff_r10 = pcVar6;
  if (pcVar17 != pcVar6) goto LAB_0c37fdf0;
  if (*pcVar17 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar13 == puVar10) {
          uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
          uVar8 = uVar12 + 1;
          if ((int)uVar8 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar12) goto LAB_0c380912;
          uVar14 = uVar12 * 2;
          if (uVar12 * 2 < uVar8) {
            uVar14 = uVar8;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar13 <= puVar10) {
        uVar12 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar8 = uVar12 + 1;
        if ((int)uVar8 < 0) goto LAB_0c37fd94;
        uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
        if (uVar14 < 0x3fffffff) {
          uVar14 = uVar14 * 2;
          if (uVar14 < uVar8) {
            uVar14 = uVar8;
          }
        }
        else {
LAB_0c380912:
          uVar14 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar14,uVar12,unaff_r4 + 0x1c);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0x2d;
        }
        goto LAB_0c380880;
      }
      puVar13 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0x2d;
      }
LAB_0c380950:
      *(undefined1 **)(unaff_r4 + 0x18) = puVar13;
    }
    else {
      uVar3 = miwear_system_reset(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar13 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar3;
        }
        goto LAB_0c380950;
      }
      iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar8 = iVar16 + 1;
      if ((int)uVar8 < 0) goto LAB_0c37fd94;
      uVar12 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar12 < 0x3fffffff) {
        uVar12 = uVar12 * 2;
        if (uVar12 < uVar8) {
          uVar12 = uVar8;
        }
      }
      else {
        uVar12 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar12,iVar16,unaff_r4 + 0x1c);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar3;
      }
LAB_0c380880:
      unaff_r7[0x24] = (uint)(puVar13 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
    }
    pcVar17 = pcVar17 + 1;
    if (unaff_r11 == pcVar17) goto LAB_0c37fd94;
  }
  do {
    if (*pcVar17 == ']') {
      return pcVar17 + 1;
    }
LAB_0c37fd94:
    do {
      while( true ) {
        do {
          uVar19 = func_0x0c064b80();
          iVar16 = (int)((ulonglong)uVar19 >> 0x20);
          bVar18 = *(char *)(iVar16 + 1) == '^';
          if (bVar18) {
            pcVar17 = (char *)(iVar16 + 2);
          }
          unaff_r4 = FUN_0c37fb54((int)uVar19,bVar18);
        } while (pcVar17 == unaff_r11);
        unaff_r10 = pcVar17;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*pcVar17 != ']')) goto LAB_0c37fdf0;
        if (*(char *)(unaff_r4 + 0x59) == '\0') break;
        uVar3 = miwear_system_reset(unaff_r4 + 8);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
        if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
          puVar13 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = uVar3;
          }
LAB_0c37fde6:
          *(undefined1 **)(unaff_r4 + 0x18) = puVar13;
          goto LAB_0c37fde8;
        }
        iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar8 = iVar16 + 1;
        if (-1 < (int)uVar8) {
          uVar12 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          if (uVar12 < 0x3fffffff) {
            uVar12 = uVar12 * 2;
            if (uVar12 < uVar8) {
              uVar12 = uVar8;
            }
          }
          else {
            uVar12 = 0x7fffffff;
          }
          func_0x0c474b38(unaff_r7 + 0x22,uVar12,iVar16,unaff_r4 + 0x1c);
          puVar13 = (undefined1 *)unaff_r7[0x24];
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = uVar3;
          }
          goto LAB_0c37fe9e;
        }
      }
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar10 != puVar13) {
LAB_0c37fecc:
          puVar13 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0x5d;
          }
          goto LAB_0c37fde6;
        }
        uVar8 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar12 = uVar8 + 1;
        if (-1 < (int)uVar12) {
          if (0x3ffffffe < uVar8) goto LAB_0c37ff30;
          uVar14 = uVar8 * 2;
          if (uVar8 * 2 < uVar12) {
            uVar14 = uVar12;
          }
          goto LAB_0c37fef6;
        }
        goto LAB_0c37fd94;
      }
      if (puVar10 < puVar13) goto LAB_0c37fecc;
      uVar8 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar12 = uVar8 + 1;
    } while ((int)uVar12 < 0);
    uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
    if (uVar14 < 0x3fffffff) {
      uVar14 = uVar14 * 2;
      if (uVar14 < uVar12) {
        uVar14 = uVar12;
      }
    }
    else {
LAB_0c37ff30:
      uVar14 = 0x7fffffff;
    }
LAB_0c37fef6:
    func_0x0c474b38(unaff_r7 + 0x22,uVar14,uVar8,unaff_r4 + 0x1c);
    puVar13 = (undefined1 *)unaff_r7[0x24];
    if (puVar13 != (undefined1 *)0x0) {
      *puVar13 = 0x5d;
    }
LAB_0c37fe9e:
    unaff_r7[0x24] = (uint)(puVar13 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
    unaff_r10 = pcVar17 + 1;
    pcVar17 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
    pcVar17 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    cVar9 = *unaff_r10;
  } while (cVar9 == ']');
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r9 = unaff_r7 + 4;
  pcVar5 = unaff_r10;
  if ((unaff_r11 != unaff_r10 + 1) && (cVar9 == '[')) {
    cVar9 = unaff_r10[1];
    if (cVar9 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425c5e(unaff_r7 + 0x22,unaff_r10 + 2);
      pcVar6 = (char *)unaff_r7[0x22];
      if (unaff_r11 == pcVar6) goto LAB_0c37fd94;
      func_0x0c425cba(unaff_r7 + 0x16);
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 0) goto LAB_0c37fd94;
      }
      else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37fd94;
      func_0x0c4275d0(unaff_r7 + 0x19);
      if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
        uVar8 = unaff_r7[0x1a];
      }
      else {
        uVar8 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar8 != 0) {
        iVar16 = *(int *)(unaff_r4 + 0x48);
        if (iVar16 == *(int *)(unaff_r4 + 0x4c)) {
          uVar8 = iVar16 - *(int *)(unaff_r4 + 0x44);
          iVar16 = (int)uVar8 >> 2;
          iVar11 = iVar16 * -0x55555555;
          uVar12 = iVar11 + 1;
          if (0x15555555 < uVar12) goto LAB_0c37fd94;
          uVar14 = 0x15555555;
          if ((uVar8 < 0x7fffffed) && (uVar14 = iVar16 * 0x55555556, uVar14 < uVar12)) {
            uVar14 = uVar12;
          }
          func_0x0c187e34(unaff_r7 + 0x22,uVar14,iVar11,unaff_r4 + 0x4c);
          if (unaff_r7[0x24] != 0) {
            func_0x0c07813e(unaff_r7[0x24],unaff_r7 + 0x19);
          }
          unaff_r7[0x24] = unaff_r7[0x24] + 0xc;
          func_0x0c187908(unaff_r4 + 0x44,unaff_r7 + 0x22);
          func_0x0c1878e0(unaff_r7 + 0x22);
        }
        else {
          if (iVar16 != 0) {
            func_0x0c07813e(iVar16,unaff_r7 + 0x19);
          }
          *(int *)(unaff_r4 + 0x48) = iVar16 + 0xc;
        }
        goto LAB_0c37ff76;
      }
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 1) {
          puVar13 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
          uVar3 = *puVar13;
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar13 == puVar10) {
                uVar8 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
                uVar14 = uVar8 + 1;
                uVar12 = uVar8;
                if ((int)uVar14 < 0) goto LAB_0c37fd94;
                goto joined_r0x0c38011a;
              }
            }
            else if (puVar10 <= puVar13) {
              uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
              uVar14 = uVar12 + 1;
              if ((int)uVar14 < 0) goto LAB_0c37fd94;
              uVar8 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
              if (uVar8 < 0x3fffffff) {
                uVar7 = uVar8 << 1;
                if (uVar8 << 1 < uVar14) {
                  uVar7 = uVar14;
                }
              }
              else {
                uVar7 = 0x7fffffff;
              }
              func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar12,unaff_r4 + 0x1c);
              puVar13 = (undefined1 *)unaff_r7[0x24];
              if (puVar13 != (undefined1 *)0x0) {
                *puVar13 = uVar3;
              }
              unaff_r7[0x24] = (uint)(puVar13 + 1);
              func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
              func_0x0c474b16(unaff_r7 + 0x22);
              goto LAB_0c37ff76;
            }
          }
          else {
            uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar13) {
              uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
              uVar14 = uVar12 + 1;
              if ((int)uVar14 < 0) goto LAB_0c37fd94;
              uVar8 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
              goto joined_r0x0c38011a;
            }
          }
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = uVar3;
          }
          *(undefined1 **)(unaff_r4 + 0x18) = puVar13 + 1;
          goto LAB_0c37ff76;
        }
        if (unaff_r7[0x17] != 2) goto LAB_0c37fd94;
        puVar13 = (undefined1 *)unaff_r7[0x18];
      }
      else {
        bVar2 = (byte)unaff_r7[0x16] >> 1;
        if (bVar2 == 1) {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x59);
          goto LAB_0c380060;
        }
        if (bVar2 != 2) goto LAB_0c37fd94;
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x59);
      }
      uVar3 = *puVar13;
      uVar4 = puVar13[1];
      if (*(char *)(unaff_r4 + 0x59) != '\0') {
        unaff_r7[1] = unaff_r4 + 8U;
        uVar3 = miwear_system_reset(unaff_r4 + 8U,uVar3);
        uVar4 = miwear_system_reset(unaff_r7[1],uVar4);
      }
      puVar13 = *(undefined1 **)(unaff_r4 + 0x3c);
      if (puVar13 < *(undefined1 **)(unaff_r4 + 0x40)) {
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar3;
          puVar13[1] = uVar4;
        }
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar13 + 2;
      }
      else {
        iVar16 = (int)puVar13 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar8 = iVar16 + 1;
        if ((int)uVar8 < 0) goto LAB_0c37fd94;
        uVar12 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar12 < 0x7ffffffd) {
          if (uVar12 < uVar8) {
            uVar12 = uVar8;
          }
        }
        else {
          uVar12 = 0x7fffffff;
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar12,iVar16,unaff_r4 + 0x40);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar3;
          puVar13[1] = uVar4;
        }
        unaff_r7[0x24] = unaff_r7[0x24] + 2;
        func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
        func_0x0c469220(unaff_r7 + 0x22);
      }
LAB_0c37ff76:
      func_0x0c0761d8(unaff_r7 + 0x19);
      pcVar6 = pcVar6 + 2;
      func_0x0c0761d8(unaff_r7 + 0x16);
      goto LAB_0c37ff8a;
    }
    if (cVar9 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(unaff_r10 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar6 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar6) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar6);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar12 = unaff_r7[0x23];
          uVar8 = unaff_r7[0x24];
        }
        else {
          uVar12 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar8 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar8,uVar12 + uVar8);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar8 = unaff_r7[0x24];
        }
        else {
          uVar8 = (int)unaff_r7 + 0x89;
        }
        uVar8 = func_0x0c07c3e8(uVar8,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar8 != 0) {
          pcVar6 = pcVar6 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar8;
          goto LAB_0c37ff8a;
        }
      }
      goto LAB_0c37fd94;
    }
    if (cVar9 == '.') {
      pcVar5 = (char *)FUN_0c37ecd8();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar8 = unaff_r7[5];
  }
  else {
    uVar8 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  pcVar6 = pcVar5;
  if (uVar8 != 0) goto LAB_0c38027c;
  pcVar6 = pcVar5 + 1;
  if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar5 == '\\')) {
    if (*unaff_r7 != 0) goto code_r0x0c3803d0;
    pcVar6 = (char *)FUN_0c37f8c4();
  }
  else {
    func_0x0c477e16(unaff_r9);
  }
  goto LAB_0c38027c;
}


