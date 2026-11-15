//  @ 0xc37a98c  (thumb)

char * FUN_0c37a98c(uint param_1,uint param_2,uint param_3,int param_4)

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
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int unaff_r4;
  undefined1 unaff_r5;
  char *pcVar14;
  uint uVar15;
  int unaff_r6;
  uint *unaff_r7;
  uint *puVar16;
  char *unaff_r9;
  char *unaff_r10;
  char *pcVar17;
  char *unaff_r11;
  char in_CY;
  int unaff_s16;
  
code_r0x0c37a98c:
  if (in_CY == '\0') {
    param_2 = param_1;
  }
LAB_0c37a990:
  func_0x0c474b38(unaff_r7 + 0x22,param_2,param_3,param_4);
  puVar13 = (undefined1 *)unaff_r7[0x24];
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = unaff_r5;
  }
  unaff_r7[0x24] = (uint)(puVar13 + 1);
  func_0x0c187582(unaff_r6,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37a7f6:
  func_0x0c0761d8(unaff_r7 + 0x19);
  pcVar14 = unaff_r9 + 2;
  func_0x0c0761d8(unaff_r7 + 0x16);
  pcVar17 = unaff_r11;
LAB_0c37a80a:
  func_0x0c0761d8(unaff_r7 + 4);
  unaff_r11 = pcVar14;
  if (pcVar14 != pcVar17) goto LAB_0c37a66e;
LAB_0c37a816:
  unaff_r11 = pcVar17;
  if (unaff_r10 == unaff_r11) goto LAB_0c37a60e;
  if (*unaff_r11 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar13 != puVar10) goto LAB_0c37b136;
        uVar15 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
        uVar12 = uVar15 + 1;
        if (-1 < (int)uVar12) {
          if (0x3ffffffe < uVar15) goto LAB_0c37b19e;
          uVar8 = uVar15 * 2;
          if (uVar15 * 2 < uVar12) {
            uVar8 = uVar12;
          }
          goto LAB_0c37b164;
        }
      }
      else {
        if (puVar10 < puVar13) {
LAB_0c37b136:
          puVar13 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0x2d;
          }
          goto LAB_0c37a84c;
        }
        uVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar12 = uVar15 + 1;
        if (-1 < (int)uVar12) {
          uVar8 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
          if (uVar8 < 0x3fffffff) {
            uVar8 = uVar8 * 2;
            if (uVar8 < uVar12) {
              uVar8 = uVar12;
            }
          }
          else {
LAB_0c37b19e:
            uVar8 = 0x7fffffff;
          }
LAB_0c37b164:
          func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar15,unaff_r4 + 0x1c);
          puVar13 = (undefined1 *)unaff_r7[0x24];
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = 0x2d;
          }
          goto LAB_0c37b106;
        }
      }
    }
    else {
      uVar4 = func_0x0c37d7ac(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar13 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar4;
        }
LAB_0c37a84c:
        *(undefined1 **)(unaff_r4 + 0x18) = puVar13;
      }
      else {
        iVar6 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar12 = iVar6 + 1;
        if ((int)uVar12 < 0) goto LAB_0c37a60e;
        uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar12) {
            uVar15 = uVar12;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        func_0x0c474b38(unaff_r7 + 0x22,uVar15,iVar6,unaff_r4 + 0x1c);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
        }
LAB_0c37b106:
        unaff_r7[0x24] = (uint)(puVar13 + 1);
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
    while( true ) {
      do {
        func_0x0c064b80();
        if (*(char *)(extraout_r1 + 1) == '^') {
          unaff_r11 = (char *)(extraout_r1 + 2);
        }
        unaff_r4 = func_0x0c37fb54();
      } while (unaff_r10 == unaff_r11);
      if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*unaff_r11 != ']')) goto LAB_0c37a66e;
      if (*(char *)(unaff_r4 + 0x59) == '\0') break;
      uVar4 = func_0x0c37d7ac(unaff_r4 + 8);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar13 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar10 = puVar13 + 1;
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
        }
LAB_0c37a664:
        *(undefined1 **)(unaff_r4 + 0x18) = puVar10;
        goto LAB_0c37a666;
      }
      iVar6 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar12 = iVar6 + 1;
      if (-1 < (int)uVar12) {
        uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar12) {
            uVar15 = uVar12;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        func_0x0c474b38(unaff_r7 + 0x22,uVar15,iVar6,unaff_r4 + 0x1c);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
        }
        goto LAB_0c37a720;
      }
    }
    puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) != '\0') {
      if (puVar13 < puVar10) {
LAB_0c37a74e:
        puVar10 = puVar13 + 1;
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0x5d;
        }
        goto LAB_0c37a664;
      }
      uVar12 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar8 = uVar12 + 1;
      if (-1 < (int)uVar8) {
        uVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        break;
      }
      goto LAB_0c37a60e;
    }
    if (puVar10 != puVar13) goto LAB_0c37a74e;
    uVar12 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
    uVar8 = uVar12 + 1;
    uVar15 = uVar12;
  } while ((int)uVar8 < 0);
  if (uVar15 < 0x3fffffff) {
    uVar9 = uVar15 * 2;
    if (uVar15 * 2 < uVar8) {
      uVar9 = uVar8;
    }
  }
  else {
    uVar9 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar12,unaff_r4 + 0x1c);
  puVar13 = (undefined1 *)unaff_r7[0x24];
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = 0x5d;
  }
LAB_0c37a720:
  unaff_r7[0x24] = (uint)(puVar13 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37a666:
  unaff_r11 = unaff_r11 + 1;
  if (unaff_r10 == unaff_r11) goto LAB_0c37a60e;
LAB_0c37a66e:
  if (unaff_r10 == unaff_r11) goto LAB_0c37a60e;
  pcVar17 = unaff_r11;
  if (*unaff_r11 == ']') goto LAB_0c37a816;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar7 = unaff_r11;
  if ((unaff_r10 != unaff_r11 + 1) && (*unaff_r11 == '[')) {
    cVar2 = unaff_r11[1];
    if (cVar2 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425bfc(unaff_r7 + 0x22,unaff_r11 + 2);
      unaff_r9 = (char *)unaff_r7[0x22];
      if (unaff_r10 == unaff_r9) goto LAB_0c37a60e;
      func_0x0c42763e(unaff_r7 + 0x16);
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 0) goto LAB_0c37a60e;
      }
      else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37a60e;
      func_0x0c4275d0(unaff_r7 + 0x19);
      if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
        uVar12 = unaff_r7[0x1a];
      }
      else {
        uVar12 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar12 != 0) {
        iVar6 = *(int *)(unaff_r4 + 0x48);
        if (iVar6 != *(int *)(unaff_r4 + 0x4c)) {
          if (iVar6 != 0) {
            func_0x0c07813e(iVar6,unaff_r7 + 0x19);
          }
          *(int *)(unaff_r4 + 0x48) = iVar6 + 0xc;
          goto LAB_0c37a7f6;
        }
        uVar12 = iVar6 - *(int *)(unaff_r4 + 0x44);
        iVar6 = (int)uVar12 >> 2;
        iVar11 = iVar6 * -0x55555555;
        uVar15 = iVar11 + 1;
        if (uVar15 < 0x15555556) {
          uVar8 = 0x15555555;
          if ((uVar12 < 0x7fffffed) && (uVar8 = iVar6 * 0x55555556, uVar8 < uVar15)) {
            uVar8 = uVar15;
          }
          func_0x0c187e34(unaff_r7 + 0x22,uVar8,iVar11,unaff_r4 + 0x4c);
          if (unaff_r7[0x24] != 0) {
            func_0x0c07813e(unaff_r7[0x24],unaff_r7 + 0x19);
          }
          unaff_r7[0x24] = unaff_r7[0x24] + 0xc;
          func_0x0c187908(unaff_r4 + 0x44,unaff_r7 + 0x22);
          func_0x0c1878e0(unaff_r7 + 0x22);
          goto LAB_0c37a7f6;
        }
        goto LAB_0c37a60e;
      }
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 1) {
          puVar13 = (undefined1 *)unaff_r7[0x18];
LAB_0c37a93a:
          unaff_r5 = *puVar13;
          unaff_r6 = unaff_r4 + 0x14;
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar10 != puVar13) goto LAB_0c37a95a;
              param_2 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
              param_1 = param_2 + 1;
              param_3 = param_2;
              if ((int)param_1 < 0) goto LAB_0c37a60e;
            }
            else {
              if (puVar13 < puVar10) {
LAB_0c37a95a:
                if (puVar13 != (undefined1 *)0x0) {
                  *puVar13 = unaff_r5;
                }
                *(undefined1 **)(unaff_r4 + 0x18) = puVar13 + 1;
                goto LAB_0c37a7f6;
              }
              param_3 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
              param_1 = param_3 + 1;
              if ((int)param_1 < 0) goto LAB_0c37a60e;
              param_2 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
            }
          }
          else {
            unaff_r5 = func_0x0c37d7ac(unaff_r4 + 8,unaff_r5);
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            if (puVar13 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c37a95a;
            param_3 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
            param_1 = param_3 + 1;
            if ((int)param_1 < 0) goto LAB_0c37a60e;
            param_2 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          }
          if (0x3ffffffe < param_2) {
            param_4 = unaff_r4 + 0x1c;
            param_2 = 0x7fffffff;
            goto LAB_0c37a990;
          }
          param_4 = unaff_r4 + 0x1c;
          param_2 = param_2 << 1;
          in_CY = param_1 <= param_2;
          goto code_r0x0c37a98c;
        }
        if (unaff_r7[0x17] != 2) goto LAB_0c37a60e;
        puVar13 = (undefined1 *)unaff_r7[0x18];
      }
      else {
        bVar3 = (byte)unaff_r7[0x16] >> 1;
        if (bVar3 == 1) {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x59);
          goto LAB_0c37a93a;
        }
        if (bVar3 != 2) goto LAB_0c37a60e;
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x59);
      }
      uVar4 = *puVar13;
      uVar5 = puVar13[1];
      if (*(char *)(unaff_r4 + 0x59) == '\0') {
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar13 <= puVar10) goto LAB_0c37aa0a;
      }
      else {
        unaff_r7[1] = unaff_r4 + 8U;
        uVar4 = func_0x0c37d7ac(unaff_r4 + 8U,uVar4);
        uVar5 = func_0x0c37d7ac(unaff_r7[1],uVar5);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar13 <= puVar10) {
LAB_0c37aa0a:
          iVar6 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
          uVar12 = iVar6 + 1;
          if (-1 < (int)uVar12) {
            uVar15 = (int)puVar13 - *(int *)(unaff_r4 + 0x38);
            if (uVar15 < 0x7ffffffd) {
              if (uVar15 < uVar12) {
                uVar15 = uVar12;
              }
            }
            else {
              uVar15 = 0x7fffffff;
            }
            func_0x0c470f12(unaff_r7 + 0x22,uVar15,iVar6,unaff_r4 + 0x40);
            puVar13 = (undefined1 *)unaff_r7[0x24];
            if (puVar13 != (undefined1 *)0x0) {
              *puVar13 = uVar4;
              puVar13[1] = uVar5;
            }
            unaff_r7[0x24] = unaff_r7[0x24] + 2;
            func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
            func_0x0c469220(unaff_r7 + 0x22);
            goto LAB_0c37a7f6;
          }
          goto LAB_0c37a60e;
        }
      }
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = uVar4;
        puVar10[1] = uVar5;
      }
      *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
      goto LAB_0c37a7f6;
    }
    if (cVar2 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(unaff_r11 + 2);
      func_0x0c425bfc(unaff_r7 + 0x22);
      pcVar14 = (char *)unaff_r7[0x22];
      if (unaff_r10 != pcVar14) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        FUN_0c375574(unaff_r7 + 0x22,unaff_r7[1],pcVar14);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar15 = unaff_r7[0x23];
          uVar12 = unaff_r7[0x24];
        }
        else {
          uVar15 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar12 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar12,uVar15 + uVar12);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar12 = unaff_r7[0x24];
        }
        else {
          uVar12 = (int)unaff_r7 + 0x89;
        }
        uVar12 = func_0x0c07c3e8(uVar12,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar12 != 0) {
          pcVar14 = pcVar14 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar12;
          goto LAB_0c37a80a;
        }
      }
      goto LAB_0c37a60e;
    }
    if (cVar2 == '.') {
      pcVar7 = (char *)func_0x0c37ec6c();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar12 = unaff_r7[5];
  }
  else {
    uVar12 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  pcVar14 = pcVar7;
  if (uVar12 == 0) {
    pcVar14 = pcVar7 + 1;
    if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar7 == '\\')) {
      if (*unaff_r7 == 0) {
        pcVar14 = (char *)func_0x0c37f6f0();
      }
      else {
        pcVar14 = (char *)func_0x0c37e918();
      }
    }
    else {
      func_0x0c477e16(unaff_r7 + 4);
    }
  }
  if ((((unaff_r10 != pcVar14) && (*pcVar14 != ']')) && (unaff_r10 != pcVar14 + 1)) &&
     ((*pcVar14 == '-' && (pcVar14[1] != ']')))) {
    unaff_r7[7] = 0;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    puVar16 = unaff_r7 + 7;
    if ((unaff_r10 == pcVar14 + 2) || ((pcVar14[1] != '[' || (pcVar14[2] != '.')))) {
      if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar14[1] == '\\')) {
        if (*unaff_r7 == 0) {
          pcVar14 = (char *)func_0x0c37f6f0();
        }
        else {
          pcVar14 = (char *)func_0x0c37e918();
        }
      }
      else {
        func_0x0c477e16(puVar16);
        pcVar14 = pcVar14 + 2;
      }
    }
    else {
      pcVar14 = (char *)func_0x0c37ec6c();
    }
    uVar12 = 0;
    unaff_r7[0x13] = unaff_r7[4];
    unaff_r7[0x14] = unaff_r7[5];
    unaff_r7[0x15] = unaff_r7[6];
    unaff_r7[0x10] = *puVar16;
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
        uVar12 = (uint)(bVar3 >> 1);
      }
      else {
        uVar12 = unaff_r7[0x14];
      }
      if (uVar12 != 1) goto LAB_0c37a60e;
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        uVar12 = unaff_r7[0x11];
      }
      else {
        uVar12 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
      }
      if (uVar12 != 1) goto LAB_0c37a60e;
      if (*(char *)(unaff_r4 + 0x59) != '\0') {
        if ((bVar3 & 1) == 0) {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x4d);
        }
        else {
          puVar13 = (undefined1 *)unaff_r7[0x15];
        }
        uVar4 = func_0x0c37d7ac(unaff_r4 + 8,*puVar13);
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          puVar13 = (undefined1 *)unaff_r7[0x15];
        }
        else {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x4d);
        }
        *puVar13 = uVar4;
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          puVar13 = (undefined1 *)unaff_r7[0x12];
        }
        else {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x41);
        }
        uVar4 = func_0x0c37d7ac(unaff_r4 + 8,*puVar13);
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          puVar13 = (undefined1 *)unaff_r7[0x12];
        }
        else {
          puVar13 = (undefined1 *)((int)unaff_r7 + 0x41);
        }
        *puVar13 = uVar4;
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
      uVar12 = *(uint *)(unaff_r4 + 0x30);
      if (uVar12 < *(uint *)(unaff_r4 + 0x34)) {
        if (uVar12 != 0) {
          func_0x0c4691f6(uVar12,unaff_r7 + 0x22);
        }
        *(uint *)(unaff_r4 + 0x30) = uVar12 + 0x18;
      }
      else {
        iVar6 = ((int)(uVar12 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
        uVar12 = iVar6 + 1;
        if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
        uVar8 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
        uVar15 = 0xaaaaaaa;
        if ((uVar8 < 0x7fffffe1) && (uVar15 = ((int)uVar8 >> 3) * 0x55555556, uVar15 < uVar12)) {
          uVar15 = uVar12;
        }
        func_0x0c471064(unaff_r7 + 0x1c,uVar15,iVar6,unaff_r4 + 0x34);
        uVar12 = unaff_r7[0x1e];
        if (uVar12 != 0) {
          func_0x0c4691f6(uVar12,unaff_r7 + 0x22);
        }
        unaff_r7[0x1e] = uVar12 + 0x18;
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
            uVar15 = (uint)(bVar3 >> 1);
          }
          else {
            uVar15 = unaff_r7[0x14];
          }
          if (uVar15 <= uVar12) break;
          if ((bVar3 & 1) == 0) {
            uVar15 = (int)unaff_r7 + 0x4d;
          }
          else {
            uVar15 = unaff_r7[0x15];
          }
          uVar4 = func_0x0c37d7ac(iVar6,*(undefined1 *)(uVar15 + uVar12));
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            uVar15 = unaff_r7[0x15];
          }
          else {
            uVar15 = (int)unaff_r7 + 0x4d;
          }
          *(undefined1 *)(uVar15 + uVar12) = uVar4;
          uVar12 = uVar12 + 1;
        }
        uVar12 = 0;
        do {
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            if (unaff_r7[0x11] <= uVar12) break;
            uVar15 = unaff_r7[0x12];
          }
          else {
            if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar12) break;
            uVar15 = (int)unaff_r7 + 0x41;
          }
          uVar4 = func_0x0c37d7ac(iVar6,*(undefined1 *)(uVar15 + uVar12));
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            uVar15 = unaff_r7[0x12];
          }
          else {
            uVar15 = (int)unaff_r7 + 0x41;
          }
          *(undefined1 *)(uVar15 + uVar12) = uVar4;
          uVar12 = uVar12 + 1;
        } while( true );
      }
      if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
        uVar15 = unaff_r7[0x14];
        uVar12 = unaff_r7[0x15];
      }
      else {
        uVar12 = (int)unaff_r7 + 0x4d;
        uVar15 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
      }
      func_0x0c37fd2e(unaff_r7 + 10,iVar6,uVar12,uVar15 + uVar12);
      func_0x0c37fd2e(unaff_r7 + 0xd,iVar6);
      unaff_r7[0x1c] = unaff_r7[10];
      unaff_r7[0x1d] = unaff_r7[0xb];
      unaff_r7[0x1e] = unaff_r7[0xc];
      unaff_r7[0x1f] = unaff_r7[0xd];
      unaff_r7[0x20] = unaff_r7[0xe];
      unaff_r7[0x21] = unaff_r7[0xf];
      uVar12 = *(uint *)(unaff_r4 + 0x30);
      uVar15 = *(uint *)(unaff_r4 + 0x34);
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xc] = 0;
      unaff_r7[0xf] = 0;
      if (uVar12 < uVar15) {
        if (uVar12 != 0) {
          func_0x0c4691f6(uVar12,unaff_r7 + 0x1c);
        }
        *(uint *)(unaff_r4 + 0x30) = uVar12 + 0x18;
      }
      else {
        iVar6 = ((int)(uVar12 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
        uVar12 = iVar6 + 1;
        if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
        uVar15 = uVar15 - *(int *)(unaff_r4 + 0x2c);
        uVar8 = 0xaaaaaaa;
        if ((uVar15 < 0x7fffffe1) && (uVar8 = ((int)uVar15 >> 3) * 0x55555556, uVar8 < uVar12)) {
          uVar8 = uVar12;
        }
        func_0x0c471064(unaff_r7 + 0x22,uVar8,iVar6,unaff_r4 + 0x34);
        uVar12 = unaff_r7[0x24];
        if (uVar12 != 0) {
          func_0x0c4691f6(uVar12,unaff_r7 + 0x1c);
        }
        unaff_r7[0x24] = uVar12 + 0x18;
        func_0x0c37d964(unaff_r4 + 0x2c,unaff_r7 + 0x22);
        func_0x0c4698c6(unaff_r7 + 0x22);
      }
      func_0x0c4698b2(unaff_r7 + 0x1c);
      func_0x0c0761d8(unaff_r7 + 0xd);
      func_0x0c0761d8(unaff_r7 + 10);
    }
    func_0x0c0761d8(unaff_r7 + 0x10);
    func_0x0c0761d8(unaff_r7 + 0x13);
    func_0x0c0761d8(puVar16);
    goto LAB_0c37a80a;
  }
  bVar3 = (byte)unaff_r7[4];
  if ((bVar3 & 1) == 0) {
    uVar12 = (uint)(bVar3 >> 1);
  }
  else {
    uVar12 = unaff_r7[5];
  }
  if (uVar12 == 0) goto LAB_0c37a80a;
  if (uVar12 == 1) {
    if ((bVar3 & 1) == 0) {
      puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
    }
    else {
      puVar13 = (undefined1 *)unaff_r7[6];
    }
    uVar4 = *puVar13;
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar10 != puVar13) goto LAB_0c37af42;
        uVar12 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar8 = uVar12 + 1;
        uVar15 = uVar12;
        if ((int)uVar8 < 0) goto LAB_0c37a60e;
      }
      else {
        if (puVar13 < puVar10) {
LAB_0c37af42:
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = uVar4;
          }
          *(undefined1 **)(unaff_r4 + 0x18) = puVar13 + 1;
          goto LAB_0c37a80a;
        }
        uVar15 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
        uVar8 = uVar15 + 1;
        if ((int)uVar8 < 0) goto LAB_0c37a60e;
        uVar12 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      }
    }
    else {
      uVar4 = func_0x0c37d7ac(unaff_r4 + 8,uVar4);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar13 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c37af42;
      uVar15 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar8 = uVar15 + 1;
      if ((int)uVar8 < 0) goto LAB_0c37a60e;
      uVar12 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
    }
    if (uVar12 < 0x3fffffff) {
      uVar9 = uVar12 << 1;
      if (uVar12 << 1 < uVar8) {
        uVar9 = uVar8;
      }
    }
    else {
      uVar9 = 0x7fffffff;
    }
    func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar15,unaff_r4 + 0x1c);
    puVar13 = (undefined1 *)unaff_r7[0x24];
    if (puVar13 != (undefined1 *)0x0) {
      *puVar13 = uVar4;
    }
    unaff_r7[0x24] = (uint)(puVar13 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
    goto LAB_0c37a80a;
  }
  if ((bVar3 & 1) == 0) {
    puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar13 = (undefined1 *)unaff_r7[6];
  }
  uVar5 = *puVar13;
  uVar4 = puVar13[1];
  if (*(char *)(unaff_r4 + 0x59) == '\0') {
    puVar13 = *(undefined1 **)(unaff_r4 + 0x3c);
    if (*(undefined1 **)(unaff_r4 + 0x40) <= puVar13) {
      iVar6 = (int)puVar13 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar12 = iVar6 + 1;
      if ((int)uVar12 < 0) goto LAB_0c37a60e;
      uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
      if (uVar15 < 0x7ffffffd) {
        if (uVar12 < uVar15) {
          uVar12 = uVar15;
        }
      }
      else {
        uVar12 = 0x7fffffff;
      }
      goto LAB_0c37b06a;
    }
  }
  else {
    unaff_r7[1] = unaff_r4 + 8U;
    uVar5 = func_0x0c37d7ac(unaff_r4 + 8U,uVar5);
    uVar4 = func_0x0c37d7ac(unaff_r7[1],uVar4);
    puVar13 = *(undefined1 **)(unaff_r4 + 0x3c);
    if (*(undefined1 **)(unaff_r4 + 0x40) <= puVar13) {
      iVar6 = (int)puVar13 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar12 = iVar6 + 1;
      if ((int)uVar12 < 0) goto LAB_0c37a60e;
      uVar15 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
      if (uVar15 < 0x7ffffffd) {
        if (uVar12 < uVar15) {
          uVar12 = uVar15;
        }
      }
      else {
        uVar12 = 0x7fffffff;
      }
LAB_0c37b06a:
      func_0x0c470f12(unaff_r7 + 0x22,uVar12,iVar6,unaff_r4 + 0x40);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar5;
        puVar13[1] = uVar4;
      }
      unaff_r7[0x24] = unaff_r7[0x24] + 2;
      func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
      func_0x0c469220(unaff_r7 + 0x22);
      goto LAB_0c37a80a;
    }
  }
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = uVar5;
    puVar13[1] = uVar4;
  }
  *(undefined1 **)(unaff_r4 + 0x3c) = puVar13 + 2;
  goto LAB_0c37a80a;
}


