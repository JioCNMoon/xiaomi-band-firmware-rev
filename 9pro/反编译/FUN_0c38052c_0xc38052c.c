//  @ 0xc38052c  (thumb)

char * FUN_0c38052c(undefined4 param_1,undefined4 param_2,uint param_3)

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
  int iVar12;
  undefined1 *puVar13;
  int unaff_r4;
  uint uVar14;
  char *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  char *pcVar15;
  char *pcVar16;
  char *unaff_r10;
  char *unaff_r11;
  bool bVar17;
  int unaff_s16;
  undefined8 uVar18;
  
code_r0x0c38052c:
  if (*(char *)(unaff_r4 + 0x59) != '\0') {
    if (param_3 == 0) {
      puVar13 = (undefined1 *)((int)unaff_r7 + 0x4d);
    }
    else {
      puVar13 = (undefined1 *)unaff_r7[0x15];
    }
    uVar4 = miwear_system_reset(unaff_r4 + 8,*puVar13);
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
    uVar4 = miwear_system_reset(unaff_r4 + 8,*puVar13);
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
  uVar7 = *(uint *)(unaff_r4 + 0x30);
  if (uVar7 < *(uint *)(unaff_r4 + 0x34)) {
    if (uVar7 != 0) {
      func_0x0c4691f6(uVar7,unaff_r7 + 0x22);
    }
    *(uint *)(unaff_r4 + 0x30) = uVar7 + 0x18;
  }
  else {
    iVar5 = ((int)(uVar7 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
    uVar7 = iVar5 + 1;
    if (0xaaaaaaa < uVar7) goto LAB_0c37fd94;
    uVar8 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
    uVar14 = 0xaaaaaaa;
    if ((uVar8 < 0x7fffffe1) && (uVar14 = ((int)uVar8 >> 3) * 0x55555556, uVar14 < uVar7)) {
      uVar14 = uVar7;
    }
    func_0x0c471064(unaff_r7 + 0x1c,uVar14,iVar5,unaff_r4 + 0x34);
    uVar7 = unaff_r7[0x1e];
    if (uVar7 != 0) {
      func_0x0c4691f6(uVar7,unaff_r7 + 0x22);
    }
    unaff_r7[0x1e] = uVar7 + 0x18;
    brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
    func_0x0c4698c6(unaff_r7 + 0x1c);
  }
  func_0x0c4698b2(unaff_r7 + 0x22);
  pcVar15 = unaff_r6;
  pcVar16 = unaff_r10;
LAB_0c3803ae:
  func_0x0c0761d8(unaff_r7 + 0x10);
  func_0x0c0761d8(unaff_r7 + 0x13);
  func_0x0c0761d8(unaff_r8);
  unaff_r10 = pcVar16;
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  pcVar16 = pcVar15;
  if (unaff_r10 != pcVar15) goto LAB_0c37fdf0;
  if (*unaff_r10 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar13 == puVar11) {
          uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
          uVar7 = uVar14 + 1;
          if ((int)uVar7 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar14) goto LAB_0c380912;
          uVar8 = uVar14 * 2;
          if (uVar14 * 2 < uVar7) {
            uVar8 = uVar7;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar13 <= puVar11) {
        uVar14 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
        uVar7 = uVar14 + 1;
        if ((int)uVar7 < 0) goto LAB_0c37fd94;
        uVar8 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
        if (uVar8 < 0x3fffffff) {
          uVar8 = uVar8 * 2;
          if (uVar8 < uVar7) {
            uVar8 = uVar7;
          }
        }
        else {
LAB_0c380912:
          uVar8 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar14,unaff_r4 + 0x1c);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0x2d;
        }
        goto LAB_0c380880;
      }
      puVar13 = puVar11 + 1;
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = 0x2d;
      }
LAB_0c380950:
      *(undefined1 **)(unaff_r4 + 0x18) = puVar13;
    }
    else {
      uVar4 = miwear_system_reset(unaff_r4 + 8);
      puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar11 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar13 = puVar11 + 1;
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = uVar4;
        }
        goto LAB_0c380950;
      }
      iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
      uVar7 = iVar5 + 1;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
      uVar14 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar14 < 0x3fffffff) {
        uVar14 = uVar14 * 2;
        if (uVar14 < uVar7) {
          uVar14 = uVar7;
        }
      }
      else {
        uVar14 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar14,iVar5,unaff_r4 + 0x1c);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar4;
      }
LAB_0c380880:
      unaff_r7[0x24] = (uint)(puVar13 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
    }
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
  }
  do {
    if (*unaff_r10 == ']') {
      return unaff_r10 + 1;
    }
LAB_0c37fd94:
    do {
      while( true ) {
        do {
          uVar18 = func_0x0c064b80();
          iVar5 = (int)((ulonglong)uVar18 >> 0x20);
          bVar17 = *(char *)(iVar5 + 1) == '^';
          if (bVar17) {
            unaff_r10 = (char *)(iVar5 + 2);
          }
          unaff_r4 = FUN_0c37fb54((int)uVar18,bVar17);
        } while (unaff_r10 == unaff_r11);
        pcVar16 = unaff_r10;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*unaff_r10 != ']')) goto LAB_0c37fdf0;
        if (*(char *)(unaff_r4 + 0x59) == '\0') break;
        uVar4 = miwear_system_reset(unaff_r4 + 8);
        puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
        if (puVar11 < *(undefined1 **)(unaff_r4 + 0x1c)) {
          puVar13 = puVar11 + 1;
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = uVar4;
          }
LAB_0c37fde6:
          *(undefined1 **)(unaff_r4 + 0x18) = puVar13;
          goto LAB_0c37fde8;
        }
        iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
        uVar7 = iVar5 + 1;
        if (-1 < (int)uVar7) {
          uVar14 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          if (uVar14 < 0x3fffffff) {
            uVar14 = uVar14 * 2;
            if (uVar14 < uVar7) {
              uVar14 = uVar7;
            }
          }
          else {
            uVar14 = 0x7fffffff;
          }
          func_0x0c474b38(unaff_r7 + 0x22,uVar14,iVar5,unaff_r4 + 0x1c);
          puVar13 = (undefined1 *)unaff_r7[0x24];
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = uVar4;
          }
          goto LAB_0c37fe9e;
        }
      }
      puVar11 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar11 != puVar13) {
LAB_0c37fecc:
          puVar13 = puVar11 + 1;
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0x5d;
          }
          goto LAB_0c37fde6;
        }
        uVar7 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
        uVar14 = uVar7 + 1;
        if (-1 < (int)uVar14) {
          if (0x3ffffffe < uVar7) goto LAB_0c37ff30;
          uVar8 = uVar7 * 2;
          if (uVar7 * 2 < uVar14) {
            uVar8 = uVar14;
          }
          goto LAB_0c37fef6;
        }
        goto LAB_0c37fd94;
      }
      if (puVar11 < puVar13) goto LAB_0c37fecc;
      uVar7 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
      uVar14 = uVar7 + 1;
    } while ((int)uVar14 < 0);
    uVar8 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
    if (uVar8 < 0x3fffffff) {
      uVar8 = uVar8 * 2;
      if (uVar8 < uVar14) {
        uVar8 = uVar14;
      }
    }
    else {
LAB_0c37ff30:
      uVar8 = 0x7fffffff;
    }
LAB_0c37fef6:
    func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar7,unaff_r4 + 0x1c);
    puVar13 = (undefined1 *)unaff_r7[0x24];
    if (puVar13 != (undefined1 *)0x0) {
      *puVar13 = 0x5d;
    }
LAB_0c37fe9e:
    unaff_r7[0x24] = (uint)(puVar13 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
    pcVar16 = unaff_r10 + 1;
    unaff_r10 = pcVar16;
    if (unaff_r11 == pcVar16) goto LAB_0c37fd94;
LAB_0c37fdf0:
    unaff_r10 = pcVar16;
    if (unaff_r11 == pcVar16) goto LAB_0c37fd94;
    cVar10 = *pcVar16;
  } while (cVar10 == ']');
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar6 = pcVar16;
  if ((unaff_r11 != pcVar16 + 1) && (cVar10 == '[')) {
    cVar10 = pcVar16[1];
    if (cVar10 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425c5e(unaff_r7 + 0x22,pcVar16 + 2);
      pcVar15 = (char *)unaff_r7[0x22];
      if (unaff_r11 == pcVar15) goto LAB_0c37fd94;
      func_0x0c425cba(unaff_r7 + 0x16);
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 0) goto LAB_0c37fd94;
      }
      else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37fd94;
      func_0x0c4275d0(unaff_r7 + 0x19);
      if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
        uVar7 = unaff_r7[0x1a];
      }
      else {
        uVar7 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar7 != 0) {
        iVar5 = *(int *)(unaff_r4 + 0x48);
        if (iVar5 == *(int *)(unaff_r4 + 0x4c)) {
          uVar7 = iVar5 - *(int *)(unaff_r4 + 0x44);
          iVar5 = (int)uVar7 >> 2;
          iVar12 = iVar5 * -0x55555555;
          uVar14 = iVar12 + 1;
          if (0x15555555 < uVar14) goto LAB_0c37fd94;
          uVar8 = 0x15555555;
          if ((uVar7 < 0x7fffffed) && (uVar8 = iVar5 * 0x55555556, uVar8 < uVar14)) {
            uVar8 = uVar14;
          }
          func_0x0c187e34(unaff_r7 + 0x22,uVar8,iVar12,unaff_r4 + 0x4c);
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
        goto LAB_0c37ff76;
      }
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 1) {
          puVar13 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
          uVar4 = *puVar13;
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar13 == puVar11) {
                uVar7 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
                uVar8 = uVar7 + 1;
                uVar14 = uVar7;
                if ((int)uVar8 < 0) goto LAB_0c37fd94;
                goto joined_r0x0c38011a;
              }
            }
            else if (puVar11 <= puVar13) {
              uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
              uVar8 = uVar14 + 1;
              if ((int)uVar8 < 0) goto LAB_0c37fd94;
              uVar7 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
              if (uVar7 < 0x3fffffff) {
                uVar9 = uVar7 << 1;
                if (uVar7 << 1 < uVar8) {
                  uVar9 = uVar8;
                }
              }
              else {
                uVar9 = 0x7fffffff;
              }
              func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar14,unaff_r4 + 0x1c);
              puVar13 = (undefined1 *)unaff_r7[0x24];
              if (puVar13 != (undefined1 *)0x0) {
                *puVar13 = uVar4;
              }
              unaff_r7[0x24] = (uint)(puVar13 + 1);
              func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
              func_0x0c474b16(unaff_r7 + 0x22);
              goto LAB_0c37ff76;
            }
          }
          else {
            uVar4 = miwear_system_reset(unaff_r4 + 8,uVar4);
            puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
            if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar13) {
              uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
              uVar8 = uVar14 + 1;
              if ((int)uVar8 < 0) goto LAB_0c37fd94;
              uVar7 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
              goto joined_r0x0c38011a;
            }
          }
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = uVar4;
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
      uVar4 = *puVar13;
      uVar3 = puVar13[1];
      if (*(char *)(unaff_r4 + 0x59) != '\0') {
        unaff_r7[1] = unaff_r4 + 8U;
        uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
        uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
      }
      puVar13 = *(undefined1 **)(unaff_r4 + 0x3c);
      if (puVar13 < *(undefined1 **)(unaff_r4 + 0x40)) {
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
          puVar13[1] = uVar3;
        }
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar13 + 2;
      }
      else {
        iVar5 = (int)puVar13 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar7 = iVar5 + 1;
        if ((int)uVar7 < 0) goto LAB_0c37fd94;
        uVar14 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar14 < 0x7ffffffd) {
          if (uVar14 < uVar7) {
            uVar14 = uVar7;
          }
        }
        else {
          uVar14 = 0x7fffffff;
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar14,iVar5,unaff_r4 + 0x40);
        puVar13 = (undefined1 *)unaff_r7[0x24];
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
          puVar13[1] = uVar3;
        }
        unaff_r7[0x24] = unaff_r7[0x24] + 2;
        func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
        func_0x0c469220(unaff_r7 + 0x22);
      }
LAB_0c37ff76:
      func_0x0c0761d8(unaff_r7 + 0x19);
      pcVar15 = pcVar15 + 2;
      func_0x0c0761d8(unaff_r7 + 0x16);
      goto LAB_0c37ff8a;
    }
    if (cVar10 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(pcVar16 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar15 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar15) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar15);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar14 = unaff_r7[0x23];
          uVar7 = unaff_r7[0x24];
        }
        else {
          uVar14 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar7 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar7,uVar14 + uVar7);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar7 = unaff_r7[0x24];
        }
        else {
          uVar7 = (int)unaff_r7 + 0x89;
        }
        uVar7 = func_0x0c07c3e8(uVar7,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar7 != 0) {
          pcVar15 = pcVar15 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar7;
          goto LAB_0c37ff8a;
        }
      }
      goto LAB_0c37fd94;
    }
    if (cVar10 == '.') {
      pcVar6 = (char *)FUN_0c37ecd8();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar7 = unaff_r7[5];
  }
  else {
    uVar7 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  pcVar15 = pcVar6;
  if (uVar7 == 0) {
    pcVar15 = pcVar6 + 1;
    if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar6 == '\\')) {
      if (*unaff_r7 == 0) {
        pcVar15 = (char *)FUN_0c37f8c4();
      }
      else {
        pcVar15 = (char *)FUN_0c37eb68();
      }
    }
    else {
      func_0x0c477e16(unaff_r7 + 4);
    }
  }
  if ((unaff_r11 == pcVar15) || (*pcVar15 == ']')) {
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar7 = (uint)(bVar2 >> 1);
    }
    else {
      uVar7 = unaff_r7[5];
    }
    if (uVar7 == 0) goto LAB_0c37ff8a;
    cVar10 = *(char *)(unaff_r4 + 0x59);
    if (uVar7 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar13 = (undefined1 *)unaff_r7[6];
      }
      uVar3 = *puVar13;
      uVar4 = puVar13[1];
      if (cVar10 != '\0') goto LAB_0c380696;
      puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar11 < puVar13) goto LAB_0c380722;
      goto LAB_0c380766;
    }
  }
  else {
    if (((unaff_r11 != pcVar15 + 1) && (*pcVar15 == '-')) && (pcVar15[1] != ']')) {
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r6 = pcVar15 + 2;
      unaff_r7[9] = 0;
      unaff_r8 = unaff_r7 + 7;
      if (((unaff_r11 == unaff_r6) || (pcVar15[1] != '[')) || (pcVar15[2] != '.')) {
        if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar15[1] == '\\')) {
          if (*unaff_r7 == 0) {
            unaff_r6 = (char *)FUN_0c37f8c4();
          }
          else {
            unaff_r6 = (char *)FUN_0c37eb68();
          }
        }
        else {
          func_0x0c477e16(unaff_r8);
        }
      }
      else {
        unaff_r6 = (char *)FUN_0c37ecd8();
      }
      uVar7 = 0;
      unaff_r7[0x13] = unaff_r7[4];
      unaff_r7[0x14] = unaff_r7[5];
      unaff_r7[0x15] = unaff_r7[6];
      unaff_r7[0x10] = *unaff_r8;
      unaff_r7[0x11] = unaff_r7[8];
      unaff_r7[0x12] = unaff_r7[9];
      cVar10 = *(char *)(unaff_r4 + 0x5a);
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[6] = 0;
      unaff_r7[9] = 0;
      if (cVar10 != '\0') {
        iVar5 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          while( true ) {
            bVar2 = (byte)unaff_r7[0x13];
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = unaff_r7[0x14];
            }
            if (uVar14 <= uVar7) break;
            if ((bVar2 & 1) == 0) {
              uVar14 = (int)unaff_r7 + 0x4d;
            }
            else {
              uVar14 = unaff_r7[0x15];
            }
            uVar4 = miwear_system_reset(iVar5,*(undefined1 *)(uVar14 + uVar7));
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              uVar14 = unaff_r7[0x15];
            }
            else {
              uVar14 = (int)unaff_r7 + 0x4d;
            }
            *(undefined1 *)(uVar14 + uVar7) = uVar4;
            uVar7 = uVar7 + 1;
          }
          uVar7 = 0;
          do {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              if (unaff_r7[0x11] <= uVar7) break;
              uVar14 = unaff_r7[0x12];
            }
            else {
              if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar7) break;
              uVar14 = (int)unaff_r7 + 0x41;
            }
            uVar4 = miwear_system_reset(iVar5,*(undefined1 *)(uVar14 + uVar7));
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar14 = unaff_r7[0x12];
            }
            else {
              uVar14 = (int)unaff_r7 + 0x41;
            }
            *(undefined1 *)(uVar14 + uVar7) = uVar4;
            uVar7 = uVar7 + 1;
          } while( true );
        }
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          uVar14 = unaff_r7[0x14];
          uVar7 = unaff_r7[0x15];
        }
        else {
          uVar7 = (int)unaff_r7 + 0x4d;
          uVar14 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
        }
        FUN_0c37fd2e(unaff_r7 + 10,iVar5,uVar7,uVar14 + uVar7);
        FUN_0c37fd2e(unaff_r7 + 0xd,iVar5);
        unaff_r7[0x1c] = unaff_r7[10];
        unaff_r7[0x1d] = unaff_r7[0xb];
        unaff_r7[0x1e] = unaff_r7[0xc];
        unaff_r7[0x1f] = unaff_r7[0xd];
        unaff_r7[0x20] = unaff_r7[0xe];
        unaff_r7[0x21] = unaff_r7[0xf];
        uVar7 = *(uint *)(unaff_r4 + 0x30);
        uVar14 = *(uint *)(unaff_r4 + 0x34);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xf] = 0;
        if (uVar7 < uVar14) {
          if (uVar7 != 0) {
            func_0x0c4691f6(uVar7,unaff_r7 + 0x1c);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar7 + 0x18;
        }
        else {
          iVar5 = ((int)(uVar7 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar7 = iVar5 + 1;
          if (0xaaaaaaa < uVar7) goto LAB_0c37fd94;
          uVar14 = uVar14 - *(int *)(unaff_r4 + 0x2c);
          uVar8 = 0xaaaaaaa;
          if ((uVar14 < 0x7fffffe1) && (uVar8 = ((int)uVar14 >> 3) * 0x55555556, uVar8 < uVar7)) {
            uVar8 = uVar7;
          }
          func_0x0c471064(unaff_r7 + 0x22,uVar8,iVar5,unaff_r4 + 0x34);
          uVar7 = unaff_r7[0x24];
          if (uVar7 != 0) {
            func_0x0c4691f6(uVar7,unaff_r7 + 0x1c);
          }
          unaff_r7[0x24] = uVar7 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
          func_0x0c4698c6(unaff_r7 + 0x22);
        }
        func_0x0c4698b2(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0xd);
        func_0x0c0761d8(unaff_r7 + 10);
        pcVar15 = unaff_r6;
        goto LAB_0c3803ae;
      }
      bVar2 = (byte)unaff_r7[0x13];
      param_3 = bVar2 & 1;
      if ((bVar2 & 1) == 0) {
        uVar7 = (uint)(bVar2 >> 1);
      }
      else {
        uVar7 = unaff_r7[0x14];
      }
      if (uVar7 == 1) {
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar7 = unaff_r7[0x11];
        }
        else {
          uVar7 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
        }
        if (uVar7 == 1) goto code_r0x0c38052c;
      }
      goto LAB_0c37fd94;
    }
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar7 = (uint)(bVar2 >> 1);
    }
    else {
      uVar7 = unaff_r7[5];
    }
    if (uVar7 == 0) goto LAB_0c37ff8a;
    cVar10 = *(char *)(unaff_r4 + 0x59);
    if (uVar7 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar13 = (undefined1 *)unaff_r7[6];
      }
      uVar3 = *puVar13;
      uVar4 = puVar13[1];
      if (cVar10 != '\0') {
LAB_0c380696:
        unaff_r7[1] = unaff_r4 + 8U;
        uVar3 = miwear_system_reset(unaff_r4 + 8U,uVar3);
        uVar4 = miwear_system_reset(unaff_r7[1],uVar4);
        puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
        if (puVar11 < *(undefined1 **)(unaff_r4 + 0x40)) {
LAB_0c380722:
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = uVar3;
            puVar11[1] = uVar4;
          }
          *(undefined1 **)(unaff_r4 + 0x3c) = puVar11 + 2;
          goto LAB_0c37ff8a;
        }
        iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar7 = iVar5 + 1;
        if ((int)uVar7 < 0) goto LAB_0c37fd94;
        uVar14 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar14 < 0x7ffffffd) {
          if (uVar7 < uVar14) {
            uVar7 = uVar14;
          }
        }
        else {
          uVar7 = 0x7fffffff;
        }
        goto LAB_0c3806e2;
      }
      puVar11 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar13 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar11 < puVar13) goto LAB_0c380722;
LAB_0c380766:
      iVar5 = (int)puVar11 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar7 = iVar5 + 1;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
      uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x38);
      if (uVar14 < 0x7ffffffd) {
        if (uVar7 < uVar14) {
          uVar7 = uVar14;
        }
      }
      else {
        uVar7 = 0x7fffffff;
      }
LAB_0c3806e2:
      func_0x0c470f12(unaff_r7 + 0x22,uVar7,iVar5,unaff_r4 + 0x40);
      puVar13 = (undefined1 *)unaff_r7[0x24];
      if (puVar13 != (undefined1 *)0x0) {
        *puVar13 = uVar3;
        puVar13[1] = uVar4;
      }
      unaff_r7[0x24] = unaff_r7[0x24] + 2;
      func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
      func_0x0c469220(unaff_r7 + 0x22);
      goto LAB_0c37ff8a;
    }
  }
  if ((bVar2 & 1) == 0) {
    puVar13 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar13 = (undefined1 *)unaff_r7[6];
  }
  uVar4 = *puVar13;
  if (cVar10 == '\0') {
    puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar11 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      if (puVar11 != puVar13) goto LAB_0c380678;
      uVar7 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
      uVar8 = uVar7 + 1;
      uVar14 = uVar7;
      if ((int)uVar8 < 0) goto LAB_0c37fd94;
    }
    else {
      if (puVar13 < puVar11) {
LAB_0c380678:
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = uVar4;
        }
        *(undefined1 **)(unaff_r4 + 0x18) = puVar13 + 1;
        goto LAB_0c37ff8a;
      }
      uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
      uVar8 = uVar14 + 1;
      if ((int)uVar8 < 0) goto LAB_0c37fd94;
      uVar7 = (int)puVar11 - *(int *)(unaff_r4 + 0x14);
    }
  }
  else {
    uVar4 = miwear_system_reset(unaff_r4 + 8,uVar4);
    puVar13 = *(undefined1 **)(unaff_r4 + 0x18);
    if (puVar13 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c380678;
    uVar14 = (int)puVar13 - *(int *)(unaff_r4 + 0x14);
    uVar8 = uVar14 + 1;
    if ((int)uVar8 < 0) goto LAB_0c37fd94;
    uVar7 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
  }
  if (uVar7 < 0x3fffffff) {
    uVar9 = uVar7 << 1;
    if (uVar7 << 1 < uVar8) {
      uVar9 = uVar8;
    }
  }
  else {
    uVar9 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar9,uVar14,unaff_r4 + 0x1c);
  puVar13 = (undefined1 *)unaff_r7[0x24];
  if (puVar13 != (undefined1 *)0x0) {
    *puVar13 = uVar4;
  }
  unaff_r7[0x24] = (uint)(puVar13 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
  goto LAB_0c37ff8a;
}


