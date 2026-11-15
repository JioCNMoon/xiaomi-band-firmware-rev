//  @ 0xc380750  (thumb)

char * FUN_0c380750(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  char *unaff_r5;
  uint *unaff_r7;
  uint *puVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  char *unaff_r10;
  char *unaff_r11;
  uint uVar17;
  bool bVar18;
  int unaff_s16;
  undefined8 uVar19;
  
code_r0x0c380750:
  uVar5 = *param_4;
  uVar4 = param_4[1];
  iVar15 = unaff_r4 + 0x38;
  pcVar16 = unaff_r10;
  if (param_3 != 0) goto LAB_0c380696;
  puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
  puVar9 = *(undefined1 **)(unaff_r4 + 0x40);
  if (puVar10 < puVar9) goto LAB_0c380722;
LAB_0c380766:
  iVar12 = unaff_r4 + 0x40;
  iVar11 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
  uVar17 = iVar11 + 1;
  pcVar16 = unaff_r10;
  if ((int)uVar17 < 0) goto LAB_0c37fd94;
  uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x38);
  if (uVar6 < 0x7ffffffd) {
    if (uVar17 < uVar6) {
      uVar17 = uVar6;
    }
  }
  else {
    uVar17 = 0x7fffffff;
  }
LAB_0c3806e2:
  func_0x0c470f12(unaff_r7 + 0x22,uVar17,iVar11,iVar12);
  puVar9 = (undefined1 *)unaff_r7[0x24];
  if (puVar9 != (undefined1 *)0x0) {
    *puVar9 = uVar5;
    puVar9[1] = uVar4;
  }
  unaff_r7[0x24] = unaff_r7[0x24] + 2;
  func_0x0c187582(iVar15,unaff_r7 + 0x22);
  func_0x0c469220(unaff_r7 + 0x22);
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  unaff_r10 = unaff_r5;
  if (pcVar16 != unaff_r5) goto LAB_0c37fdf0;
  if (*pcVar16 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar9 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar9 == puVar10) {
          uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
          uVar17 = uVar6 + 1;
          if ((int)uVar17 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar6) goto LAB_0c380912;
          uVar7 = uVar6 * 2;
          if (uVar6 * 2 < uVar17) {
            uVar7 = uVar17;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar9 <= puVar10) {
        uVar6 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar17 = uVar6 + 1;
        if ((int)uVar17 < 0) goto LAB_0c37fd94;
        uVar7 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
        if (uVar7 < 0x3fffffff) {
          uVar7 = uVar7 * 2;
          if (uVar7 < uVar17) {
            uVar7 = uVar17;
          }
        }
        else {
LAB_0c380912:
          uVar7 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar6,unaff_r4 + 0x1c);
        puVar9 = (undefined1 *)unaff_r7[0x24];
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0x2d;
        }
        goto LAB_0c380880;
      }
      puVar9 = puVar10 + 1;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0x2d;
      }
LAB_0c380950:
      *(undefined1 **)(unaff_r4 + 0x18) = puVar9;
    }
    else {
      uVar4 = miwear_system_reset(unaff_r4 + 8);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
        puVar9 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = uVar4;
        }
        goto LAB_0c380950;
      }
      iVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar17 = iVar15 + 1;
      if ((int)uVar17 < 0) goto LAB_0c37fd94;
      uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar6 < 0x3fffffff) {
        uVar6 = uVar6 * 2;
        if (uVar6 < uVar17) {
          uVar6 = uVar17;
        }
      }
      else {
        uVar6 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar6,iVar15,unaff_r4 + 0x1c);
      puVar9 = (undefined1 *)unaff_r7[0x24];
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = uVar4;
      }
LAB_0c380880:
      unaff_r7[0x24] = (uint)(puVar9 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
    }
    pcVar16 = pcVar16 + 1;
    if (unaff_r11 == pcVar16) goto LAB_0c37fd94;
  }
  do {
    if (*pcVar16 == ']') {
      return pcVar16 + 1;
    }
LAB_0c37fd94:
    do {
      while( true ) {
        do {
          uVar19 = func_0x0c064b80();
          iVar15 = (int)((ulonglong)uVar19 >> 0x20);
          bVar18 = *(char *)(iVar15 + 1) == '^';
          if (bVar18) {
            pcVar16 = (char *)(iVar15 + 2);
          }
          unaff_r4 = FUN_0c37fb54((int)uVar19,bVar18);
        } while (pcVar16 == unaff_r11);
        unaff_r10 = pcVar16;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*pcVar16 != ']')) goto LAB_0c37fdf0;
        if (*(char *)(unaff_r4 + 0x59) == '\0') break;
        uVar4 = miwear_system_reset(unaff_r4 + 8);
        puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
        if (puVar10 < *(undefined1 **)(unaff_r4 + 0x1c)) {
          puVar9 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = uVar4;
          }
LAB_0c37fde6:
          *(undefined1 **)(unaff_r4 + 0x18) = puVar9;
          goto LAB_0c37fde8;
        }
        iVar15 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar17 = iVar15 + 1;
        if (-1 < (int)uVar17) {
          uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          if (uVar6 < 0x3fffffff) {
            uVar6 = uVar6 * 2;
            if (uVar6 < uVar17) {
              uVar6 = uVar17;
            }
          }
          else {
            uVar6 = 0x7fffffff;
          }
          func_0x0c474b38(unaff_r7 + 0x22,uVar6,iVar15,unaff_r4 + 0x1c);
          puVar9 = (undefined1 *)unaff_r7[0x24];
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = uVar4;
          }
          goto LAB_0c37fe9e;
        }
      }
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar9 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar10 != puVar9) {
LAB_0c37fecc:
          puVar9 = puVar10 + 1;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0x5d;
          }
          goto LAB_0c37fde6;
        }
        uVar17 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar6 = uVar17 + 1;
        if (-1 < (int)uVar6) {
          if (0x3ffffffe < uVar17) goto LAB_0c37ff30;
          uVar7 = uVar17 * 2;
          if (uVar17 * 2 < uVar6) {
            uVar7 = uVar6;
          }
          goto LAB_0c37fef6;
        }
        goto LAB_0c37fd94;
      }
      if (puVar10 < puVar9) goto LAB_0c37fecc;
      uVar17 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar6 = uVar17 + 1;
    } while ((int)uVar6 < 0);
    uVar7 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
    if (uVar7 < 0x3fffffff) {
      uVar7 = uVar7 * 2;
      if (uVar7 < uVar6) {
        uVar7 = uVar6;
      }
    }
    else {
LAB_0c37ff30:
      uVar7 = 0x7fffffff;
    }
LAB_0c37fef6:
    func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar17,unaff_r4 + 0x1c);
    puVar9 = (undefined1 *)unaff_r7[0x24];
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0x5d;
    }
LAB_0c37fe9e:
    unaff_r7[0x24] = (uint)(puVar9 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
    unaff_r10 = pcVar16 + 1;
    pcVar16 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
    pcVar16 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    cVar2 = *unaff_r10;
  } while (cVar2 == ']');
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar14 = unaff_r10;
  if ((unaff_r11 != unaff_r10 + 1) && (cVar2 == '[')) {
    cVar2 = unaff_r10[1];
    if (cVar2 == '=') {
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
        uVar17 = unaff_r7[0x1a];
      }
      else {
        uVar17 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar17 != 0) {
        iVar15 = *(int *)(unaff_r4 + 0x48);
        if (iVar15 == *(int *)(unaff_r4 + 0x4c)) {
          uVar17 = iVar15 - *(int *)(unaff_r4 + 0x44);
          iVar15 = (int)uVar17 >> 2;
          iVar11 = iVar15 * -0x55555555;
          uVar6 = iVar11 + 1;
          if (0x15555555 < uVar6) goto LAB_0c37fd94;
          uVar7 = 0x15555555;
          if ((uVar17 < 0x7fffffed) && (uVar7 = iVar15 * 0x55555556, uVar7 < uVar6)) {
            uVar7 = uVar6;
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
          if (iVar15 != 0) {
            func_0x0c07813e(iVar15,unaff_r7 + 0x19);
          }
          *(int *)(unaff_r4 + 0x48) = iVar15 + 0xc;
        }
        goto LAB_0c37ff76;
      }
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 1) {
          puVar9 = (undefined1 *)unaff_r7[0x18];
LAB_0c380060:
          uVar4 = *puVar9;
          if (*(char *)(unaff_r4 + 0x59) == '\0') {
            puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
            puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
            if (*(char *)(unaff_r4 + 0x5a) == '\0') {
              if (puVar9 == puVar10) {
                uVar17 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
                uVar7 = uVar17 + 1;
                uVar6 = uVar17;
                if ((int)uVar7 < 0) goto LAB_0c37fd94;
                goto joined_r0x0c38011a;
              }
            }
            else if (puVar10 <= puVar9) {
              uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar6 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar17 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
              if (uVar17 < 0x3fffffff) {
                uVar8 = uVar17 << 1;
                if (uVar17 << 1 < uVar7) {
                  uVar8 = uVar7;
                }
              }
              else {
                uVar8 = 0x7fffffff;
              }
              func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar6,unaff_r4 + 0x1c);
              puVar9 = (undefined1 *)unaff_r7[0x24];
              if (puVar9 != (undefined1 *)0x0) {
                *puVar9 = uVar4;
              }
              unaff_r7[0x24] = (uint)(puVar9 + 1);
              func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
              func_0x0c474b16(unaff_r7 + 0x22);
              goto LAB_0c37ff76;
            }
          }
          else {
            uVar4 = miwear_system_reset(unaff_r4 + 8,uVar4);
            puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
            if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar9) {
              uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar6 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar17 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
              goto joined_r0x0c38011a;
            }
          }
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = uVar4;
          }
          *(undefined1 **)(unaff_r4 + 0x18) = puVar9 + 1;
          goto LAB_0c37ff76;
        }
        if (unaff_r7[0x17] != 2) goto LAB_0c37fd94;
        puVar9 = (undefined1 *)unaff_r7[0x18];
      }
      else {
        bVar3 = (byte)unaff_r7[0x16] >> 1;
        if (bVar3 == 1) {
          puVar9 = (undefined1 *)((int)unaff_r7 + 0x59);
          goto LAB_0c380060;
        }
        if (bVar3 != 2) goto LAB_0c37fd94;
        puVar9 = (undefined1 *)((int)unaff_r7 + 0x59);
      }
      uVar4 = *puVar9;
      uVar5 = puVar9[1];
      if (*(char *)(unaff_r4 + 0x59) != '\0') {
        unaff_r7[1] = unaff_r4 + 8U;
        uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
        uVar5 = miwear_system_reset(unaff_r7[1],uVar5);
      }
      puVar9 = *(undefined1 **)(unaff_r4 + 0x3c);
      if (puVar9 < *(undefined1 **)(unaff_r4 + 0x40)) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = uVar4;
          puVar9[1] = uVar5;
        }
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar9 + 2;
      }
      else {
        iVar15 = (int)puVar9 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar17 = iVar15 + 1;
        if ((int)uVar17 < 0) goto LAB_0c37fd94;
        uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar6 < 0x7ffffffd) {
          if (uVar6 < uVar17) {
            uVar6 = uVar17;
          }
        }
        else {
          uVar6 = 0x7fffffff;
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar6,iVar15,unaff_r4 + 0x40);
        puVar9 = (undefined1 *)unaff_r7[0x24];
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = uVar4;
          puVar9[1] = uVar5;
        }
        unaff_r7[0x24] = unaff_r7[0x24] + 2;
        func_0x0c187582(unaff_r4 + 0x38,unaff_r7 + 0x22);
        func_0x0c469220(unaff_r7 + 0x22);
      }
LAB_0c37ff76:
      func_0x0c0761d8(unaff_r7 + 0x19);
      unaff_r5 = pcVar14 + 2;
      func_0x0c0761d8(unaff_r7 + 0x16);
      goto LAB_0c37ff8a;
    }
    if (cVar2 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(unaff_r10 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar14 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar14) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar14);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar6 = unaff_r7[0x23];
          uVar17 = unaff_r7[0x24];
        }
        else {
          uVar6 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar17 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar17,uVar6 + uVar17);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar17 = unaff_r7[0x24];
        }
        else {
          uVar17 = (int)unaff_r7 + 0x89;
        }
        uVar17 = func_0x0c07c3e8(uVar17,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar17 != 0) {
          unaff_r5 = pcVar14 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar17;
          goto LAB_0c37ff8a;
        }
      }
      goto LAB_0c37fd94;
    }
    if (cVar2 == '.') {
      pcVar14 = (char *)FUN_0c37ecd8();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar17 = unaff_r7[5];
  }
  else {
    uVar17 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  unaff_r5 = pcVar14;
  if (uVar17 == 0) {
    unaff_r5 = pcVar14 + 1;
    if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar14 == '\\')) {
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
    bVar3 = (byte)unaff_r7[4];
    if ((bVar3 & 1) == 0) {
      uVar17 = (uint)(bVar3 >> 1);
    }
    else {
      uVar17 = unaff_r7[5];
    }
    if (uVar17 == 0) goto LAB_0c37ff8a;
    param_3 = (uint)*(byte *)(unaff_r4 + 0x59);
    if (uVar17 != 1) {
      if ((bVar3 & 1) == 0) {
        param_4 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        param_4 = (undefined1 *)unaff_r7[6];
      }
      goto code_r0x0c380750;
    }
  }
  else {
    if (((unaff_r11 != unaff_r5 + 1) && (*unaff_r5 == '-')) && (unaff_r5[1] != ']')) {
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      puVar13 = unaff_r7 + 7;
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
          func_0x0c477e16(puVar13);
          unaff_r5 = unaff_r5 + 2;
        }
      }
      else {
        unaff_r5 = (char *)FUN_0c37ecd8();
      }
      uVar17 = 0;
      unaff_r7[0x13] = unaff_r7[4];
      unaff_r7[0x14] = unaff_r7[5];
      unaff_r7[0x15] = unaff_r7[6];
      unaff_r7[0x10] = *puVar13;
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
          uVar17 = (uint)(bVar3 >> 1);
        }
        else {
          uVar17 = unaff_r7[0x14];
        }
        if (uVar17 != 1) goto LAB_0c37fd94;
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar17 = unaff_r7[0x11];
        }
        else {
          uVar17 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
        }
        if (uVar17 != 1) goto LAB_0c37fd94;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          if ((bVar3 & 1) == 0) {
            puVar9 = (undefined1 *)((int)unaff_r7 + 0x4d);
          }
          else {
            puVar9 = (undefined1 *)unaff_r7[0x15];
          }
          uVar4 = miwear_system_reset(unaff_r4 + 8,*puVar9);
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            puVar9 = (undefined1 *)unaff_r7[0x15];
          }
          else {
            puVar9 = (undefined1 *)((int)unaff_r7 + 0x4d);
          }
          *puVar9 = uVar4;
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            puVar9 = (undefined1 *)unaff_r7[0x12];
          }
          else {
            puVar9 = (undefined1 *)((int)unaff_r7 + 0x41);
          }
          uVar4 = miwear_system_reset(unaff_r4 + 8,*puVar9);
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            puVar9 = (undefined1 *)unaff_r7[0x12];
          }
          else {
            puVar9 = (undefined1 *)((int)unaff_r7 + 0x41);
          }
          *puVar9 = uVar4;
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
        uVar17 = *(uint *)(unaff_r4 + 0x30);
        if (uVar17 < *(uint *)(unaff_r4 + 0x34)) {
          if (uVar17 != 0) {
            func_0x0c4691f6(uVar17,unaff_r7 + 0x22);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar17 + 0x18;
        }
        else {
          iVar15 = ((int)(uVar17 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar17 = iVar15 + 1;
          if (0xaaaaaaa < uVar17) goto LAB_0c37fd94;
          uVar7 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
          uVar6 = 0xaaaaaaa;
          if ((uVar7 < 0x7fffffe1) && (uVar6 = ((int)uVar7 >> 3) * 0x55555556, uVar6 < uVar17)) {
            uVar6 = uVar17;
          }
          func_0x0c471064(unaff_r7 + 0x1c,uVar6,iVar15,unaff_r4 + 0x34);
          uVar17 = unaff_r7[0x1e];
          if (uVar17 != 0) {
            func_0x0c4691f6(uVar17,unaff_r7 + 0x22);
          }
          unaff_r7[0x1e] = uVar17 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
          func_0x0c4698c6(unaff_r7 + 0x1c);
        }
        func_0x0c4698b2(unaff_r7 + 0x22);
      }
      else {
        iVar15 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          while( true ) {
            bVar3 = (byte)unaff_r7[0x13];
            if ((bVar3 & 1) == 0) {
              uVar6 = (uint)(bVar3 >> 1);
            }
            else {
              uVar6 = unaff_r7[0x14];
            }
            if (uVar6 <= uVar17) break;
            if ((bVar3 & 1) == 0) {
              uVar6 = (int)unaff_r7 + 0x4d;
            }
            else {
              uVar6 = unaff_r7[0x15];
            }
            uVar4 = miwear_system_reset(iVar15,*(undefined1 *)(uVar6 + uVar17));
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              uVar6 = unaff_r7[0x15];
            }
            else {
              uVar6 = (int)unaff_r7 + 0x4d;
            }
            *(undefined1 *)(uVar6 + uVar17) = uVar4;
            uVar17 = uVar17 + 1;
          }
          uVar17 = 0;
          do {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              if (unaff_r7[0x11] <= uVar17) break;
              uVar6 = unaff_r7[0x12];
            }
            else {
              if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar17) break;
              uVar6 = (int)unaff_r7 + 0x41;
            }
            uVar4 = miwear_system_reset(iVar15,*(undefined1 *)(uVar6 + uVar17));
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar6 = unaff_r7[0x12];
            }
            else {
              uVar6 = (int)unaff_r7 + 0x41;
            }
            *(undefined1 *)(uVar6 + uVar17) = uVar4;
            uVar17 = uVar17 + 1;
          } while( true );
        }
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          uVar6 = unaff_r7[0x14];
          uVar17 = unaff_r7[0x15];
        }
        else {
          uVar17 = (int)unaff_r7 + 0x4d;
          uVar6 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
        }
        FUN_0c37fd2e(unaff_r7 + 10,iVar15,uVar17,uVar6 + uVar17);
        FUN_0c37fd2e(unaff_r7 + 0xd,iVar15);
        unaff_r7[0x1c] = unaff_r7[10];
        unaff_r7[0x1d] = unaff_r7[0xb];
        unaff_r7[0x1e] = unaff_r7[0xc];
        unaff_r7[0x1f] = unaff_r7[0xd];
        unaff_r7[0x20] = unaff_r7[0xe];
        unaff_r7[0x21] = unaff_r7[0xf];
        uVar17 = *(uint *)(unaff_r4 + 0x30);
        uVar6 = *(uint *)(unaff_r4 + 0x34);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xf] = 0;
        if (uVar17 < uVar6) {
          if (uVar17 != 0) {
            func_0x0c4691f6(uVar17,unaff_r7 + 0x1c);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar17 + 0x18;
        }
        else {
          iVar15 = ((int)(uVar17 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar17 = iVar15 + 1;
          if (0xaaaaaaa < uVar17) goto LAB_0c37fd94;
          uVar6 = uVar6 - *(int *)(unaff_r4 + 0x2c);
          uVar7 = 0xaaaaaaa;
          if ((uVar6 < 0x7fffffe1) && (uVar7 = ((int)uVar6 >> 3) * 0x55555556, uVar7 < uVar17)) {
            uVar7 = uVar17;
          }
          func_0x0c471064(unaff_r7 + 0x22,uVar7,iVar15,unaff_r4 + 0x34);
          uVar17 = unaff_r7[0x24];
          if (uVar17 != 0) {
            func_0x0c4691f6(uVar17,unaff_r7 + 0x1c);
          }
          unaff_r7[0x24] = uVar17 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
          func_0x0c4698c6(unaff_r7 + 0x22);
        }
        func_0x0c4698b2(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0xd);
        func_0x0c0761d8(unaff_r7 + 10);
      }
      func_0x0c0761d8(unaff_r7 + 0x10);
      func_0x0c0761d8(unaff_r7 + 0x13);
      func_0x0c0761d8(puVar13);
      goto LAB_0c37ff8a;
    }
    bVar3 = (byte)unaff_r7[4];
    if ((bVar3 & 1) == 0) {
      uVar17 = (uint)(bVar3 >> 1);
    }
    else {
      uVar17 = unaff_r7[5];
    }
    if (uVar17 == 0) goto LAB_0c37ff8a;
    param_3 = (uint)*(byte *)(unaff_r4 + 0x59);
    if (uVar17 != 1) {
      if ((bVar3 & 1) == 0) {
        puVar9 = (undefined1 *)((int)unaff_r7 + 0x11);
      }
      else {
        puVar9 = (undefined1 *)unaff_r7[6];
      }
      uVar5 = *puVar9;
      uVar4 = puVar9[1];
      iVar15 = unaff_r4 + 0x38;
      if (param_3 == 0) {
        puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar9 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar10 < puVar9) goto LAB_0c380722;
        goto LAB_0c380766;
      }
LAB_0c380696:
      unaff_r7[1] = unaff_r4 + 8U;
      uVar5 = miwear_system_reset(unaff_r4 + 8U,uVar5);
      uVar4 = miwear_system_reset(unaff_r7[1],uVar4);
      puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
      unaff_r10 = pcVar16;
      if (puVar10 < *(undefined1 **)(unaff_r4 + 0x40)) goto LAB_0c380722;
      iVar12 = unaff_r4 + 0x40;
      iVar11 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar17 = iVar11 + 1;
      if (-1 < (int)uVar17) {
        uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar6 < 0x7ffffffd) {
          if (uVar17 < uVar6) {
            uVar17 = uVar6;
          }
        }
        else {
          uVar17 = 0x7fffffff;
        }
        goto LAB_0c3806e2;
      }
      goto LAB_0c37fd94;
    }
  }
  if ((bVar3 & 1) == 0) {
    puVar9 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar9 = (undefined1 *)unaff_r7[6];
  }
  uVar4 = *puVar9;
  if (param_3 == 0) {
    puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      if (puVar10 != puVar9) goto LAB_0c380678;
      uVar17 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar17 + 1;
      uVar6 = uVar17;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
    }
    else {
      if (puVar9 < puVar10) {
LAB_0c380678:
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = uVar4;
        }
        *(undefined1 **)(unaff_r4 + 0x18) = puVar9 + 1;
        goto LAB_0c37ff8a;
      }
      uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar6 + 1;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
      uVar17 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
    }
  }
  else {
    uVar4 = miwear_system_reset(unaff_r4 + 8,uVar4);
    puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
    if (puVar9 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c380678;
    uVar6 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
    uVar7 = uVar6 + 1;
    if ((int)uVar7 < 0) goto LAB_0c37fd94;
    uVar17 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
  }
  if (uVar17 < 0x3fffffff) {
    uVar8 = uVar17 << 1;
    if (uVar17 << 1 < uVar7) {
      uVar8 = uVar7;
    }
  }
  else {
    uVar8 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar6,unaff_r4 + 0x1c);
  puVar9 = (undefined1 *)unaff_r7[0x24];
  if (puVar9 != (undefined1 *)0x0) {
    *puVar9 = uVar4;
  }
  unaff_r7[0x24] = (uint)(puVar9 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
  goto LAB_0c37ff8a;
LAB_0c380722:
  if (puVar10 != (undefined1 *)0x0) {
    *puVar10 = uVar5;
    puVar10[1] = uVar4;
  }
  *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
  pcVar16 = unaff_r10;
  goto LAB_0c37ff8a;
}


