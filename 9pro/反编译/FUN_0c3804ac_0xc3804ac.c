//  @ 0xc3804ac  (thumb)

char * FUN_0c3804ac(undefined4 param_1,uint param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int unaff_r4;
  uint uVar13;
  uint unaff_r5;
  char *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  char *pcVar14;
  int unaff_r9;
  char *pcVar15;
  char *unaff_r10;
  char *unaff_r11;
  uint uVar16;
  int in_lr;
  bool bVar17;
  int unaff_s16;
  undefined8 uVar18;
  
code_r0x0c3804ac:
  uVar16 = param_3 + 1;
  pcVar15 = unaff_r10;
  if (param_2 < uVar16) goto LAB_0c37fd94;
  if ((unaff_r5 - unaff_r9 < 0x7fffffe1) &&
     (param_2 = in_lr * ((int)(unaff_r5 - unaff_r9) >> 3) * 2, param_2 < uVar16)) {
    param_2 = uVar16;
  }
  func_0x0c471064(unaff_r7 + 0x22,param_2,param_3,unaff_r4 + 0x34);
  uVar16 = unaff_r7[0x24];
  if (uVar16 != 0) {
    func_0x0c4691f6(uVar16,unaff_r7 + 0x1c);
  }
  unaff_r7[0x24] = uVar16 + 0x18;
  brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
  func_0x0c4698c6(unaff_r7 + 0x22);
LAB_0c380396:
  func_0x0c4698b2(unaff_r7 + 0x1c);
  func_0x0c0761d8(unaff_r7 + 0xd);
  func_0x0c0761d8(unaff_r7 + 10);
  pcVar14 = unaff_r6;
LAB_0c3803ae:
  func_0x0c0761d8(unaff_r7 + 0x10);
  func_0x0c0761d8(unaff_r7 + 0x13);
  func_0x0c0761d8(unaff_r8);
  pcVar15 = unaff_r10;
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  unaff_r10 = pcVar14;
  if (pcVar15 != pcVar14) goto LAB_0c37fdf0;
  if (*pcVar15 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar12 == puVar10) {
          uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
          uVar16 = uVar13 + 1;
          if ((int)uVar16 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar13) goto LAB_0c380912;
          uVar7 = uVar13 * 2;
          if (uVar13 * 2 < uVar16) {
            uVar7 = uVar16;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar12 <= puVar10) {
        uVar13 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar16 = uVar13 + 1;
        if ((int)uVar16 < 0) goto LAB_0c37fd94;
        uVar7 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
        if (uVar7 < 0x3fffffff) {
          uVar7 = uVar7 * 2;
          if (uVar7 < uVar16) {
            uVar7 = uVar16;
          }
        }
        else {
LAB_0c380912:
          uVar7 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar13,unaff_r4 + 0x1c);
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
LAB_0c380950:
      *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
    }
    else {
      uVar3 = miwear_system_reset(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar12 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar3;
        }
        goto LAB_0c380950;
      }
      iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar16 = iVar5 + 1;
      if ((int)uVar16 < 0) goto LAB_0c37fd94;
      uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar13 < 0x3fffffff) {
        uVar13 = uVar13 * 2;
        if (uVar13 < uVar16) {
          uVar13 = uVar16;
        }
      }
      else {
        uVar13 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar13,iVar5,unaff_r4 + 0x1c);
      puVar12 = (undefined1 *)unaff_r7[0x24];
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = uVar3;
      }
LAB_0c380880:
      unaff_r7[0x24] = (uint)(puVar12 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
    }
    pcVar15 = pcVar15 + 1;
    if (unaff_r11 == pcVar15) goto LAB_0c37fd94;
  }
  do {
    if (*pcVar15 == ']') {
      return pcVar15 + 1;
    }
LAB_0c37fd94:
    do {
      while( true ) {
        do {
          uVar18 = func_0x0c064b80();
          iVar5 = (int)((ulonglong)uVar18 >> 0x20);
          bVar17 = *(char *)(iVar5 + 1) == '^';
          if (bVar17) {
            pcVar15 = (char *)(iVar5 + 2);
          }
          unaff_r4 = FUN_0c37fb54((int)uVar18,bVar17);
        } while (pcVar15 == unaff_r11);
        unaff_r10 = pcVar15;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*pcVar15 != ']')) goto LAB_0c37fdf0;
        if (*(char *)(unaff_r4 + 0x59) == '\0') break;
        uVar3 = miwear_system_reset(unaff_r4 + 8);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
        if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
          puVar12 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = uVar3;
          }
LAB_0c37fde6:
          *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
          goto LAB_0c37fde8;
        }
        iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar16 = iVar5 + 1;
        if (-1 < (int)uVar16) {
          uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          if (uVar13 < 0x3fffffff) {
            uVar13 = uVar13 * 2;
            if (uVar13 < uVar16) {
              uVar13 = uVar16;
            }
          }
          else {
            uVar13 = 0x7fffffff;
          }
          func_0x0c474b38(unaff_r7 + 0x22,uVar13,iVar5,unaff_r4 + 0x1c);
          puVar12 = (undefined1 *)unaff_r7[0x24];
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = uVar3;
          }
          goto LAB_0c37fe9e;
        }
      }
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar10 != puVar12) {
LAB_0c37fecc:
          puVar12 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0x5d;
          }
          goto LAB_0c37fde6;
        }
        uVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar13 = uVar16 + 1;
        if (-1 < (int)uVar13) {
          if (0x3ffffffe < uVar16) goto LAB_0c37ff30;
          uVar7 = uVar16 * 2;
          if (uVar16 * 2 < uVar13) {
            uVar7 = uVar13;
          }
          goto LAB_0c37fef6;
        }
        goto LAB_0c37fd94;
      }
      if (puVar10 < puVar12) goto LAB_0c37fecc;
      uVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar13 = uVar16 + 1;
    } while ((int)uVar13 < 0);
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
    func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar16,unaff_r4 + 0x1c);
    puVar12 = (undefined1 *)unaff_r7[0x24];
    if (puVar12 != (undefined1 *)0x0) {
      *puVar12 = 0x5d;
    }
LAB_0c37fe9e:
    unaff_r7[0x24] = (uint)(puVar12 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
    unaff_r10 = pcVar15 + 1;
    pcVar15 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
    pcVar15 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    cVar9 = *unaff_r10;
  } while (cVar9 == ']');
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar6 = unaff_r10;
  if ((unaff_r11 != unaff_r10 + 1) && (cVar9 == '[')) {
    cVar9 = unaff_r10[1];
    if (cVar9 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425c5e(unaff_r7 + 0x22,unaff_r10 + 2);
      pcVar14 = (char *)unaff_r7[0x22];
      if (unaff_r11 == pcVar14) goto LAB_0c37fd94;
      func_0x0c425cba(unaff_r7 + 0x16);
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 0) goto LAB_0c37fd94;
      }
      else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37fd94;
      func_0x0c4275d0(unaff_r7 + 0x19);
      if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
        uVar16 = unaff_r7[0x1a];
      }
      else {
        uVar16 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar16 != 0) {
        iVar5 = *(int *)(unaff_r4 + 0x48);
        if (iVar5 == *(int *)(unaff_r4 + 0x4c)) {
          uVar16 = iVar5 - *(int *)(unaff_r4 + 0x44);
          iVar5 = (int)uVar16 >> 2;
          iVar11 = iVar5 * -0x55555555;
          uVar13 = iVar11 + 1;
          if (0x15555555 < uVar13) goto LAB_0c37fd94;
          uVar7 = 0x15555555;
          if ((uVar16 < 0x7fffffed) && (uVar7 = iVar5 * 0x55555556, uVar7 < uVar13)) {
            uVar7 = uVar13;
          }
          func_0x0c187e34(unaff_r7 + 0x22,uVar7,iVar11,unaff_r4 + 0x4c);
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
          puVar12 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
          uVar3 = *puVar12;
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar12 == puVar10) {
                uVar16 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                uVar7 = uVar16 + 1;
                uVar13 = uVar16;
                if ((int)uVar7 < 0) goto LAB_0c37fd94;
                goto joined_r0x0c38011a;
              }
            }
            else if (puVar10 <= puVar12) {
              uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar13 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
              if (uVar16 < 0x3fffffff) {
                uVar8 = uVar16 << 1;
                if (uVar16 << 1 < uVar7) {
                  uVar8 = uVar7;
                }
              }
              else {
                uVar8 = 0x7fffffff;
              }
              func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar13,unaff_r4 + 0x1c);
              puVar12 = (undefined1 *)unaff_r7[0x24];
              if (puVar12 != (undefined1 *)0x0) {
                *puVar12 = uVar3;
              }
              unaff_r7[0x24] = (uint)(puVar12 + 1);
              func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
              func_0x0c474b16(unaff_r7 + 0x22);
              goto LAB_0c37ff76;
            }
          }
          else {
            uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
            puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
            if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar12) {
              uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar13 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar16 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
              goto joined_r0x0c38011a;
            }
          }
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = uVar3;
          }
          *(undefined1 **)(unaff_r4 + 0x18) = puVar12 + 1;
          goto LAB_0c37ff76;
        }
        if (unaff_r7[0x17] != 2) goto LAB_0c37fd94;
        puVar12 = (undefined1 *)unaff_r7[0x18];
      }
      else {
        bVar2 = (byte)unaff_r7[0x16] >> 1;
        if (bVar2 == 1) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x59);
          goto LAB_0c380060;
        }
        if (bVar2 != 2) goto LAB_0c37fd94;
        puVar12 = (undefined1 *)((int)unaff_r7 + 0x59);
      }
      uVar3 = *puVar12;
      uVar4 = puVar12[1];
      if (*(char *)(unaff_r4 + 0x59) != '\0') {
        unaff_r7[1] = unaff_r4 + 8U;
        uVar3 = miwear_system_reset(unaff_r4 + 8U,uVar3);
        uVar4 = miwear_system_reset(unaff_r7[1],uVar4);
      }
      puVar12 = *(undefined1 **)(unaff_r4 + 0x3c);
      if (puVar12 < *(undefined1 **)(unaff_r4 + 0x40)) {
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar3;
          puVar12[1] = uVar4;
        }
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar12 + 2;
      }
      else {
        iVar5 = (int)puVar12 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar16 = iVar5 + 1;
        if ((int)uVar16 < 0) goto LAB_0c37fd94;
        uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar13 < 0x7ffffffd) {
          if (uVar13 < uVar16) {
            uVar13 = uVar16;
          }
        }
        else {
          uVar13 = 0x7fffffff;
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar13,iVar5,unaff_r4 + 0x40);
        puVar12 = (undefined1 *)unaff_r7[0x24];
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar3;
          puVar12[1] = uVar4;
        }
        unaff_r7[0x24] = unaff_r7[0x24] + 2;
        func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
        func_0x0c469220(unaff_r7 + 0x22);
      }
LAB_0c37ff76:
      func_0x0c0761d8(unaff_r7 + 0x19);
      pcVar14 = pcVar14 + 2;
      func_0x0c0761d8(unaff_r7 + 0x16);
      goto LAB_0c37ff8a;
    }
    if (cVar9 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(unaff_r10 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar14 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar14) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar14);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar13 = unaff_r7[0x23];
          uVar16 = unaff_r7[0x24];
        }
        else {
          uVar13 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar16 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar16,uVar13 + uVar16);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar16 = unaff_r7[0x24];
        }
        else {
          uVar16 = (int)unaff_r7 + 0x89;
        }
        uVar16 = func_0x0c07c3e8(uVar16,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar16 != 0) {
          pcVar14 = pcVar14 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar16;
          goto LAB_0c37ff8a;
        }
      }
      goto LAB_0c37fd94;
    }
    if (cVar9 == '.') {
      pcVar6 = (char *)FUN_0c37ecd8();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar16 = unaff_r7[5];
  }
  else {
    uVar16 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  pcVar14 = pcVar6;
  if (uVar16 == 0) {
    pcVar14 = pcVar6 + 1;
    if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar6 == '\\')) {
      if (*unaff_r7 == 0) {
        pcVar14 = (char *)FUN_0c37f8c4();
      }
      else {
        pcVar14 = (char *)FUN_0c37eb68();
      }
    }
    else {
      func_0x0c477e16(unaff_r7 + 4);
    }
  }
  if ((unaff_r11 == pcVar14) || (*pcVar14 == ']')) {
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar16 = (uint)(bVar2 >> 1);
    }
    else {
      uVar16 = unaff_r7[5];
    }
    if (uVar16 == 0) goto LAB_0c37ff8a;
    cVar9 = *(char *)(unaff_r4 + 0x59);
    if (uVar16 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar12 = (undefined1 *)unaff_r7[6];
      }
      uVar4 = *puVar12;
      uVar3 = puVar12[1];
      if (cVar9 != '\0') goto LAB_0c380696;
      puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar10 < puVar12) goto LAB_0c380722;
      goto LAB_0c380766;
    }
  }
  else {
    if (((unaff_r11 != pcVar14 + 1) && (*pcVar14 == '-')) && (pcVar14[1] != ']')) {
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r6 = pcVar14 + 2;
      unaff_r7[9] = 0;
      unaff_r8 = unaff_r7 + 7;
      if (((unaff_r11 == unaff_r6) || (pcVar14[1] != '[')) || (pcVar14[2] != '.')) {
        if (((unaff_r7[1] & 0x1b0) == 0) && (pcVar14[1] == '\\')) {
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
      uVar16 = 0;
      unaff_r7[0x13] = unaff_r7[4];
      unaff_r7[0x14] = unaff_r7[5];
      unaff_r7[0x15] = unaff_r7[6];
      unaff_r7[0x10] = *unaff_r8;
      unaff_r7[0x11] = unaff_r7[8];
      unaff_r7[0x12] = unaff_r7[9];
      cVar9 = *(char *)(unaff_r4 + 0x5a);
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[6] = 0;
      unaff_r7[9] = 0;
      if (cVar9 != '\0') {
        iVar5 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') goto LAB_0c38043c;
        goto LAB_0c380312;
      }
      bVar2 = (byte)unaff_r7[0x13];
      if ((bVar2 & 1) == 0) {
        uVar16 = (uint)(bVar2 >> 1);
      }
      else {
        uVar16 = unaff_r7[0x14];
      }
      if (uVar16 == 1) {
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar16 = unaff_r7[0x11];
        }
        else {
          uVar16 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
        }
        if (uVar16 == 1) {
          if (*(char *)(unaff_r4 + 0x59) != '\0') {
            if ((bVar2 & 1) == 0) {
              puVar12 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            else {
              puVar12 = (undefined1 *)unaff_r7[0x15];
            }
            uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar12);
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              puVar12 = (undefined1 *)unaff_r7[0x15];
            }
            else {
              puVar12 = (undefined1 *)((int)unaff_r7 + 0x4d);
            }
            *puVar12 = uVar3;
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar12 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar12 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            uVar3 = miwear_system_reset(unaff_r4 + 8,*puVar12);
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              puVar12 = (undefined1 *)unaff_r7[0x12];
            }
            else {
              puVar12 = (undefined1 *)((int)unaff_r7 + 0x41);
            }
            *puVar12 = uVar3;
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
          uVar16 = *(uint *)(unaff_r4 + 0x30);
          if (uVar16 < *(uint *)(unaff_r4 + 0x34)) {
            if (uVar16 != 0) {
              func_0x0c4691f6(uVar16,unaff_r7 + 0x22);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar16 + 0x18;
          }
          else {
            iVar5 = ((int)(uVar16 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar16 = iVar5 + 1;
            if (0xaaaaaaa < uVar16) goto LAB_0c37fd94;
            uVar7 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
            uVar13 = 0xaaaaaaa;
            if ((uVar7 < 0x7fffffe1) && (uVar13 = ((int)uVar7 >> 3) * 0x55555556, uVar13 < uVar16))
            {
              uVar13 = uVar16;
            }
            func_0x0c471064(unaff_r7 + 0x1c,uVar13,iVar5,unaff_r4 + 0x34);
            uVar16 = unaff_r7[0x1e];
            if (uVar16 != 0) {
              func_0x0c4691f6(uVar16,unaff_r7 + 0x22);
            }
            unaff_r7[0x1e] = uVar16 + 0x18;
            brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
            func_0x0c4698c6(unaff_r7 + 0x1c);
          }
          func_0x0c4698b2(unaff_r7 + 0x22);
          pcVar14 = unaff_r6;
          goto LAB_0c3803ae;
        }
      }
      goto LAB_0c37fd94;
    }
    bVar2 = (byte)unaff_r7[4];
    if ((bVar2 & 1) == 0) {
      uVar16 = (uint)(bVar2 >> 1);
    }
    else {
      uVar16 = unaff_r7[5];
    }
    if (uVar16 == 0) goto LAB_0c37ff8a;
    cVar9 = *(char *)(unaff_r4 + 0x59);
    if (uVar16 != 1) {
      if ((bVar2 & 1) == 0) {
        puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar12 = (undefined1 *)unaff_r7[6];
      }
      uVar4 = *puVar12;
      uVar3 = puVar12[1];
      if (cVar9 != '\0') {
LAB_0c380696:
        unaff_r7[1] = unaff_r4 + 8U;
        uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
        uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        if (puVar10 < *(undefined1 **)(unaff_r4 + 0x40)) {
LAB_0c380722:
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = uVar4;
            puVar10[1] = uVar3;
          }
          *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
          goto LAB_0c37ff8a;
        }
        iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar16 = iVar5 + 1;
        if ((int)uVar16 < 0) goto LAB_0c37fd94;
        uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar13 < 0x7ffffffd) {
          if (uVar16 < uVar13) {
            uVar16 = uVar13;
          }
        }
        else {
          uVar16 = 0x7fffffff;
        }
        goto LAB_0c3806e2;
      }
      puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar10 < puVar12) goto LAB_0c380722;
LAB_0c380766:
      iVar5 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar16 = iVar5 + 1;
      if ((int)uVar16 < 0) goto LAB_0c37fd94;
      uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x38);
      if (uVar13 < 0x7ffffffd) {
        if (uVar16 < uVar13) {
          uVar16 = uVar13;
        }
      }
      else {
        uVar16 = 0x7fffffff;
      }
LAB_0c3806e2:
      func_0x0c470f12(unaff_r7 + 0x22,uVar16,iVar5,unaff_r4 + 0x40);
      puVar12 = (undefined1 *)unaff_r7[0x24];
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = uVar4;
        puVar12[1] = uVar3;
      }
      unaff_r7[0x24] = unaff_r7[0x24] + 2;
      func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
      func_0x0c469220(unaff_r7 + 0x22);
      goto LAB_0c37ff8a;
    }
  }
  if ((bVar2 & 1) == 0) {
    puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar12 = (undefined1 *)unaff_r7[6];
  }
  uVar3 = *puVar12;
  if (cVar9 == '\0') {
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      if (puVar10 != puVar12) goto LAB_0c380678;
      uVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar16 + 1;
      uVar13 = uVar16;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
    }
    else {
      if (puVar12 < puVar10) {
LAB_0c380678:
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar3;
        }
        *(undefined1 **)(unaff_r4 + 0x18) = puVar12 + 1;
        goto LAB_0c37ff8a;
      }
      uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar13 + 1;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
      uVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
    }
  }
  else {
    uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    if (puVar12 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c380678;
    uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
    uVar7 = uVar13 + 1;
    if ((int)uVar7 < 0) goto LAB_0c37fd94;
    uVar16 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
  }
  if (uVar16 < 0x3fffffff) {
    uVar8 = uVar16 << 1;
    if (uVar16 << 1 < uVar7) {
      uVar8 = uVar7;
    }
  }
  else {
    uVar8 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar13,unaff_r4 + 0x1c);
  puVar12 = (undefined1 *)unaff_r7[0x24];
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = uVar3;
  }
  unaff_r7[0x24] = (uint)(puVar12 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
  goto LAB_0c37ff8a;
LAB_0c38043c:
  while( true ) {
    bVar2 = (byte)unaff_r7[0x13];
    if ((bVar2 & 1) == 0) {
      uVar13 = (uint)(bVar2 >> 1);
    }
    else {
      uVar13 = unaff_r7[0x14];
    }
    if (uVar13 <= uVar16) break;
    if ((bVar2 & 1) == 0) {
      uVar13 = (int)unaff_r7 + 0x4d;
    }
    else {
      uVar13 = unaff_r7[0x15];
    }
    uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar13 + uVar16));
    if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
      uVar13 = unaff_r7[0x15];
    }
    else {
      uVar13 = (int)unaff_r7 + 0x4d;
    }
    *(undefined1 *)(uVar13 + uVar16) = uVar3;
    uVar16 = uVar16 + 1;
  }
  uVar16 = 0;
  do {
    if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
      if (unaff_r7[0x11] <= uVar16) break;
      uVar13 = unaff_r7[0x12];
    }
    else {
      if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar16) break;
      uVar13 = (int)unaff_r7 + 0x41;
    }
    uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar13 + uVar16));
    if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
      uVar13 = unaff_r7[0x12];
    }
    else {
      uVar13 = (int)unaff_r7 + 0x41;
    }
    *(undefined1 *)(uVar13 + uVar16) = uVar3;
    uVar16 = uVar16 + 1;
  } while( true );
LAB_0c380312:
  if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
    uVar13 = unaff_r7[0x14];
    uVar16 = unaff_r7[0x15];
  }
  else {
    uVar16 = (int)unaff_r7 + 0x4d;
    uVar13 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
  }
  FUN_0c37fd2e(unaff_r7 + 10,iVar5,uVar16,uVar13 + uVar16);
  FUN_0c37fd2e(unaff_r7 + 0xd,iVar5);
  unaff_r7[0x1c] = unaff_r7[10];
  unaff_r7[0x1d] = unaff_r7[0xb];
  unaff_r7[0x1e] = unaff_r7[0xc];
  unaff_r7[0x1f] = unaff_r7[0xd];
  unaff_r7[0x20] = unaff_r7[0xe];
  unaff_r7[0x21] = unaff_r7[0xf];
  uVar16 = *(uint *)(unaff_r4 + 0x30);
  unaff_r5 = *(uint *)(unaff_r4 + 0x34);
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xf] = 0;
  if (unaff_r5 <= uVar16) goto LAB_0c380498;
  if (uVar16 != 0) {
    func_0x0c4691f6(uVar16,unaff_r7 + 0x1c);
  }
  *(uint *)(unaff_r4 + 0x30) = uVar16 + 0x18;
  goto LAB_0c380396;
LAB_0c380498:
  unaff_r9 = *(int *)(unaff_r4 + 0x2c);
  in_lr = -0x55555555;
  param_3 = ((int)(uVar16 - unaff_r9) >> 3) * -0x55555555;
  param_2 = 0xaaaaaaa;
  goto code_r0x0c3804ac;
}


