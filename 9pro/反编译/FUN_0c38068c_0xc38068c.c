//  @ 0xc38068c  (thumb)

char * FUN_0c38068c(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int unaff_r4;
  char *unaff_r5;
  uint *unaff_r7;
  uint *puVar14;
  uint unaff_r8;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  char *unaff_r10;
  char *unaff_r11;
  int iVar18;
  bool bVar19;
  int unaff_s16;
  undefined8 uVar20;
  
code_r0x0c38068c:
  bVar5 = param_4[1];
  iVar16 = unaff_r4 + 0x38;
  if (param_3 == 0) {
    puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
    puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
    pcVar17 = unaff_r10;
    if (puVar12 <= puVar10) goto LAB_0c380766;
    goto LAB_0c380722;
  }
LAB_0c380696:
  unaff_r7[1] = unaff_r4 + 8U;
  unaff_r8 = miwear_system_reset(unaff_r4 + 8U,unaff_r8);
  bVar5 = miwear_system_reset(unaff_r7[1],bVar5);
  puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
  pcVar17 = unaff_r10;
  if (puVar10 < *(undefined1 **)(unaff_r4 + 0x40)) goto LAB_0c380722;
  iVar18 = unaff_r4 + 0x40;
  iVar11 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
  uVar9 = iVar11 + 1;
  if ((int)uVar9 < 0) goto LAB_0c37fd94;
  uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
  if (uVar6 < 0x7ffffffd) {
    if (uVar9 < uVar6) {
      uVar9 = uVar6;
    }
  }
  else {
    uVar9 = 0x7fffffff;
  }
LAB_0c3806e2:
  func_0x0c470f12(unaff_r7 + 0x22,uVar9,iVar11,iVar18);
  puVar12 = (undefined1 *)unaff_r7[0x24];
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = (char)unaff_r8;
    puVar12[1] = bVar5;
  }
  unaff_r7[0x24] = unaff_r7[0x24] + 2;
  func_0x0c187582(iVar16,unaff_r7 + 0x22);
  func_0x0c469220(unaff_r7 + 0x22);
LAB_0c37ff8a:
  func_0x0c0761d8(unaff_r7 + 4);
  unaff_r10 = unaff_r5;
  if (pcVar17 != unaff_r5) goto LAB_0c37fdf0;
  if (*pcVar17 == '-') {
    if (*(char *)(unaff_r4 + 0x59) == '\0') {
      puVar10 = *(undefined1 **)(unaff_r4 + 0x18);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x5a) == '\0') {
        if (puVar12 == puVar10) {
          uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
          uVar9 = uVar6 + 1;
          if ((int)uVar9 < 0) goto LAB_0c37fd94;
          if (0x3ffffffe < uVar6) goto LAB_0c380912;
          uVar7 = uVar6 * 2;
          if (uVar6 * 2 < uVar9) {
            uVar7 = uVar9;
          }
          goto LAB_0c3808d8;
        }
      }
      else if (puVar12 <= puVar10) {
        uVar6 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar9 = uVar6 + 1;
        if ((int)uVar9 < 0) goto LAB_0c37fd94;
        uVar7 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
        if (uVar7 < 0x3fffffff) {
          uVar7 = uVar7 * 2;
          if (uVar7 < uVar9) {
            uVar7 = uVar9;
          }
        }
        else {
LAB_0c380912:
          uVar7 = 0x7fffffff;
        }
LAB_0c3808d8:
        func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar6,unaff_r4 + 0x1c);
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
      iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar9 = iVar16 + 1;
      if ((int)uVar9 < 0) goto LAB_0c37fd94;
      uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
      if (uVar6 < 0x3fffffff) {
        uVar6 = uVar6 * 2;
        if (uVar6 < uVar9) {
          uVar6 = uVar9;
        }
      }
      else {
        uVar6 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x22,uVar6,iVar16,unaff_r4 + 0x1c);
      puVar12 = (undefined1 *)unaff_r7[0x24];
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = uVar3;
      }
LAB_0c380880:
      unaff_r7[0x24] = (uint)(puVar12 + 1);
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
          uVar20 = func_0x0c064b80();
          iVar16 = (int)((ulonglong)uVar20 >> 0x20);
          bVar19 = *(char *)(iVar16 + 1) == '^';
          if (bVar19) {
            pcVar17 = (char *)(iVar16 + 2);
          }
          unaff_r4 = FUN_0c37fb54((int)uVar20,bVar19);
        } while (pcVar17 == unaff_r11);
        unaff_r10 = pcVar17;
        if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*pcVar17 != ']')) goto LAB_0c37fdf0;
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
        iVar16 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar9 = iVar16 + 1;
        if (-1 < (int)uVar9) {
          uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
          if (uVar6 < 0x3fffffff) {
            uVar6 = uVar6 * 2;
            if (uVar6 < uVar9) {
              uVar6 = uVar9;
            }
          }
          else {
            uVar6 = 0x7fffffff;
          }
          func_0x0c474b38(unaff_r7 + 0x22,uVar6,iVar16,unaff_r4 + 0x1c);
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
        uVar9 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
        uVar6 = uVar9 + 1;
        if (-1 < (int)uVar6) {
          if (0x3ffffffe < uVar9) goto LAB_0c37ff30;
          uVar7 = uVar9 * 2;
          if (uVar9 * 2 < uVar6) {
            uVar7 = uVar6;
          }
          goto LAB_0c37fef6;
        }
        goto LAB_0c37fd94;
      }
      if (puVar10 < puVar12) goto LAB_0c37fecc;
      uVar9 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar6 = uVar9 + 1;
    } while ((int)uVar6 < 0);
    uVar7 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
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
    func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar9,unaff_r4 + 0x1c);
    puVar12 = (undefined1 *)unaff_r7[0x24];
    if (puVar12 != (undefined1 *)0x0) {
      *puVar12 = 0x5d;
    }
LAB_0c37fe9e:
    unaff_r7[0x24] = (uint)(puVar12 + 1);
    func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
    unaff_r10 = pcVar17 + 1;
    pcVar17 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
    pcVar17 = unaff_r10;
    if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
    cVar2 = *unaff_r10;
  } while (cVar2 == ']');
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  pcVar15 = unaff_r10;
  if ((unaff_r11 != unaff_r10 + 1) && (cVar2 == '[')) {
    cVar2 = unaff_r10[1];
    if (cVar2 == '=') {
      *(undefined2 *)(unaff_r7 + 2) = 0x5d3d;
      func_0x0c425c5e(unaff_r7 + 0x22,unaff_r10 + 2);
      pcVar15 = (char *)unaff_r7[0x22];
      if (unaff_r11 == pcVar15) goto LAB_0c37fd94;
      func_0x0c425cba(unaff_r7 + 0x16);
      if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
        if (unaff_r7[0x17] == 0) goto LAB_0c37fd94;
      }
      else if ((byte)((byte)unaff_r7[0x16] >> 1) == 0) goto LAB_0c37fd94;
      func_0x0c4275d0(unaff_r7 + 0x19);
      if ((int)((uint)(byte)unaff_r7[0x19] << 0x1f) < 0) {
        uVar9 = unaff_r7[0x1a];
      }
      else {
        uVar9 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
      }
      if (uVar9 != 0) {
        iVar16 = *(int *)(unaff_r4 + 0x48);
        if (iVar16 == *(int *)(unaff_r4 + 0x4c)) {
          uVar9 = iVar16 - *(int *)(unaff_r4 + 0x44);
          iVar16 = (int)uVar9 >> 2;
          iVar11 = iVar16 * -0x55555555;
          uVar6 = iVar11 + 1;
          if (0x15555555 < uVar6) goto LAB_0c37fd94;
          uVar7 = 0x15555555;
          if ((uVar9 < 0x7fffffed) && (uVar7 = iVar16 * 0x55555556, uVar7 < uVar6)) {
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
          if (iVar16 != 0) {
            func_0x0c07813e(iVar16,unaff_r7 + 0x19);
          }
          *(int *)(unaff_r4 + 0x48) = iVar16 + 0xc;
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
                uVar9 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                uVar7 = uVar9 + 1;
                uVar6 = uVar9;
                if ((int)uVar7 < 0) goto LAB_0c37fd94;
                goto joined_r0x0c38011a;
              }
            }
            else if (puVar10 <= puVar12) {
              uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar6 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar9 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
              if (uVar9 < 0x3fffffff) {
                uVar8 = uVar9 << 1;
                if (uVar9 << 1 < uVar7) {
                  uVar8 = uVar7;
                }
              }
              else {
                uVar8 = 0x7fffffff;
              }
              func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar6,unaff_r4 + 0x1c);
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
              uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
              uVar7 = uVar6 + 1;
              if ((int)uVar7 < 0) goto LAB_0c37fd94;
              uVar9 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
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
        bVar5 = (byte)unaff_r7[0x16] >> 1;
        if (bVar5 == 1) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x59);
          goto LAB_0c380060;
        }
        if (bVar5 != 2) goto LAB_0c37fd94;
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
        iVar16 = (int)puVar12 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar9 = iVar16 + 1;
        if ((int)uVar9 < 0) goto LAB_0c37fd94;
        uVar6 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
        if (uVar6 < 0x7ffffffd) {
          if (uVar6 < uVar9) {
            uVar6 = uVar9;
          }
        }
        else {
          uVar6 = 0x7fffffff;
        }
        func_0x0c470f12(unaff_r7 + 0x22,uVar6,iVar16,unaff_r4 + 0x40);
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
      unaff_r5 = pcVar15 + 2;
      func_0x0c0761d8(unaff_r7 + 0x16);
      goto LAB_0c37ff8a;
    }
    if (cVar2 == ':') {
      *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
      unaff_r7[1] = (uint)(unaff_r10 + 2);
      func_0x0c425c5e(unaff_r7 + 0x22);
      pcVar15 = (char *)unaff_r7[0x22];
      if (unaff_r11 != pcVar15) {
        uVar1 = *(ushort *)(unaff_s16 + 0xc);
        func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar15);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar6 = unaff_r7[0x23];
          uVar9 = unaff_r7[0x24];
        }
        else {
          uVar6 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
          uVar9 = (int)unaff_r7 + 0x89;
        }
        (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                  (*(int **)(unaff_s16 + 4),uVar9,uVar6 + uVar9);
        if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
          uVar9 = unaff_r7[0x24];
        }
        else {
          uVar9 = (int)unaff_r7 + 0x89;
        }
        uVar9 = func_0x0c07c3e8(uVar9,uVar1 & 1);
        func_0x0c0761d8(unaff_r7 + 0x22);
        if (uVar9 != 0) {
          unaff_r5 = pcVar15 + 2;
          *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar9;
          goto LAB_0c37ff8a;
        }
      }
      goto LAB_0c37fd94;
    }
    if (cVar2 == '.') {
      pcVar15 = (char *)FUN_0c37ecd8();
    }
  }
  uVar1 = *(ushort *)(unaff_s16 + 0xc);
  unaff_r7[1] = (uint)uVar1;
  *unaff_r7 = uVar1 & 0x1f0;
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    uVar9 = unaff_r7[5];
  }
  else {
    uVar9 = (uint)(byte)((byte)unaff_r7[4] >> 1);
  }
  unaff_r5 = pcVar15;
  if (uVar9 == 0) {
    unaff_r5 = pcVar15 + 1;
    if (((unaff_r7[1] & 0x1b0) == 0) && (*pcVar15 == '\\')) {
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
    bVar5 = (byte)unaff_r7[4];
    if ((bVar5 & 1) == 0) {
      uVar9 = (uint)(bVar5 >> 1);
    }
    else {
      uVar9 = unaff_r7[5];
    }
    if (uVar9 == 0) goto LAB_0c37ff8a;
    param_3 = (uint)*(byte *)(unaff_r4 + 0x59);
    if (uVar9 != 1) {
      if ((bVar5 & 1) == 0) {
        pbVar13 = (byte *)((int)unaff_r7 + 0x11);
      }
      else {
        pbVar13 = (byte *)unaff_r7[6];
      }
      unaff_r8 = (uint)*pbVar13;
      bVar5 = pbVar13[1];
      iVar16 = unaff_r4 + 0x38;
      if (param_3 != 0) goto LAB_0c380696;
      puVar10 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar10 < puVar12) goto LAB_0c380722;
LAB_0c380766:
      iVar18 = unaff_r4 + 0x40;
      iVar11 = (int)puVar10 - *(int *)(unaff_r4 + 0x38) >> 1;
      uVar9 = iVar11 + 1;
      if (-1 < (int)uVar9) {
        uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x38);
        if (uVar6 < 0x7ffffffd) {
          if (uVar9 < uVar6) {
            uVar9 = uVar6;
          }
        }
        else {
          uVar9 = 0x7fffffff;
        }
        goto LAB_0c3806e2;
      }
      goto LAB_0c37fd94;
    }
  }
  else {
    if (((unaff_r11 != unaff_r5 + 1) && (*unaff_r5 == '-')) && (unaff_r5[1] != ']')) {
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      puVar14 = unaff_r7 + 7;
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
          func_0x0c477e16(puVar14);
          unaff_r5 = unaff_r5 + 2;
        }
      }
      else {
        unaff_r5 = (char *)FUN_0c37ecd8();
      }
      uVar9 = 0;
      unaff_r7[0x13] = unaff_r7[4];
      unaff_r7[0x14] = unaff_r7[5];
      unaff_r7[0x15] = unaff_r7[6];
      unaff_r7[0x10] = *puVar14;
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
        bVar5 = (byte)unaff_r7[0x13];
        if ((bVar5 & 1) == 0) {
          uVar9 = (uint)(bVar5 >> 1);
        }
        else {
          uVar9 = unaff_r7[0x14];
        }
        if (uVar9 != 1) goto LAB_0c37fd94;
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar9 = unaff_r7[0x11];
        }
        else {
          uVar9 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
        }
        if (uVar9 != 1) goto LAB_0c37fd94;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          if ((bVar5 & 1) == 0) {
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
        uVar9 = *(uint *)(unaff_r4 + 0x30);
        if (uVar9 < *(uint *)(unaff_r4 + 0x34)) {
          if (uVar9 != 0) {
            func_0x0c4691f6(uVar9,unaff_r7 + 0x22);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar9 + 0x18;
        }
        else {
          iVar16 = ((int)(uVar9 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar9 = iVar16 + 1;
          if (0xaaaaaaa < uVar9) goto LAB_0c37fd94;
          uVar7 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
          uVar6 = 0xaaaaaaa;
          if ((uVar7 < 0x7fffffe1) && (uVar6 = ((int)uVar7 >> 3) * 0x55555556, uVar6 < uVar9)) {
            uVar6 = uVar9;
          }
          func_0x0c471064(unaff_r7 + 0x1c,uVar6,iVar16,unaff_r4 + 0x34);
          uVar9 = unaff_r7[0x1e];
          if (uVar9 != 0) {
            func_0x0c4691f6(uVar9,unaff_r7 + 0x22);
          }
          unaff_r7[0x1e] = uVar9 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x1c);
          func_0x0c4698c6(unaff_r7 + 0x1c);
        }
        func_0x0c4698b2(unaff_r7 + 0x22);
      }
      else {
        iVar16 = unaff_r4 + 8;
        if (*(char *)(unaff_r4 + 0x59) != '\0') {
          while( true ) {
            bVar5 = (byte)unaff_r7[0x13];
            if ((bVar5 & 1) == 0) {
              uVar6 = (uint)(bVar5 >> 1);
            }
            else {
              uVar6 = unaff_r7[0x14];
            }
            if (uVar6 <= uVar9) break;
            if ((bVar5 & 1) == 0) {
              uVar6 = (int)unaff_r7 + 0x4d;
            }
            else {
              uVar6 = unaff_r7[0x15];
            }
            uVar3 = miwear_system_reset(iVar16,*(undefined1 *)(uVar6 + uVar9));
            if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
              uVar6 = unaff_r7[0x15];
            }
            else {
              uVar6 = (int)unaff_r7 + 0x4d;
            }
            *(undefined1 *)(uVar6 + uVar9) = uVar3;
            uVar9 = uVar9 + 1;
          }
          uVar9 = 0;
          do {
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              if (unaff_r7[0x11] <= uVar9) break;
              uVar6 = unaff_r7[0x12];
            }
            else {
              if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar9) break;
              uVar6 = (int)unaff_r7 + 0x41;
            }
            uVar3 = miwear_system_reset(iVar16,*(undefined1 *)(uVar6 + uVar9));
            if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
              uVar6 = unaff_r7[0x12];
            }
            else {
              uVar6 = (int)unaff_r7 + 0x41;
            }
            *(undefined1 *)(uVar6 + uVar9) = uVar3;
            uVar9 = uVar9 + 1;
          } while( true );
        }
        if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
          uVar6 = unaff_r7[0x14];
          uVar9 = unaff_r7[0x15];
        }
        else {
          uVar9 = (int)unaff_r7 + 0x4d;
          uVar6 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
        }
        FUN_0c37fd2e(unaff_r7 + 10,iVar16,uVar9,uVar6 + uVar9);
        FUN_0c37fd2e(unaff_r7 + 0xd,iVar16);
        unaff_r7[0x1c] = unaff_r7[10];
        unaff_r7[0x1d] = unaff_r7[0xb];
        unaff_r7[0x1e] = unaff_r7[0xc];
        unaff_r7[0x1f] = unaff_r7[0xd];
        unaff_r7[0x20] = unaff_r7[0xe];
        unaff_r7[0x21] = unaff_r7[0xf];
        uVar9 = *(uint *)(unaff_r4 + 0x30);
        uVar6 = *(uint *)(unaff_r4 + 0x34);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xc] = 0;
        unaff_r7[0xf] = 0;
        if (uVar9 < uVar6) {
          if (uVar9 != 0) {
            func_0x0c4691f6(uVar9,unaff_r7 + 0x1c);
          }
          *(uint *)(unaff_r4 + 0x30) = uVar9 + 0x18;
        }
        else {
          iVar16 = ((int)(uVar9 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
          uVar9 = iVar16 + 1;
          if (0xaaaaaaa < uVar9) goto LAB_0c37fd94;
          uVar6 = uVar6 - *(int *)(unaff_r4 + 0x2c);
          uVar7 = 0xaaaaaaa;
          if ((uVar6 < 0x7fffffe1) && (uVar7 = ((int)uVar6 >> 3) * 0x55555556, uVar7 < uVar9)) {
            uVar7 = uVar9;
          }
          func_0x0c471064(unaff_r7 + 0x22,uVar7,iVar16,unaff_r4 + 0x34);
          uVar9 = unaff_r7[0x24];
          if (uVar9 != 0) {
            func_0x0c4691f6(uVar9,unaff_r7 + 0x1c);
          }
          unaff_r7[0x24] = uVar9 + 0x18;
          brightness_set_full_power(unaff_r4 + 0x2c,unaff_r7 + 0x22);
          func_0x0c4698c6(unaff_r7 + 0x22);
        }
        func_0x0c4698b2(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0xd);
        func_0x0c0761d8(unaff_r7 + 10);
      }
      func_0x0c0761d8(unaff_r7 + 0x10);
      func_0x0c0761d8(unaff_r7 + 0x13);
      func_0x0c0761d8(puVar14);
      goto LAB_0c37ff8a;
    }
    bVar5 = (byte)unaff_r7[4];
    if ((bVar5 & 1) == 0) {
      uVar9 = (uint)(bVar5 >> 1);
    }
    else {
      uVar9 = unaff_r7[5];
    }
    if (uVar9 == 0) goto LAB_0c37ff8a;
    param_3 = (uint)*(byte *)(unaff_r4 + 0x59);
    if (uVar9 != 1) {
      if ((bVar5 & 1) == 0) {
        param_4 = (byte *)((int)unaff_r7 + 0x11);
      }
      else {
        param_4 = (byte *)unaff_r7[6];
      }
      unaff_r8 = (uint)*param_4;
      goto code_r0x0c38068c;
    }
  }
  if ((bVar5 & 1) == 0) {
    puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
  }
  else {
    puVar12 = (undefined1 *)unaff_r7[6];
  }
  uVar3 = *puVar12;
  if (param_3 == 0) {
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar10 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      if (puVar10 != puVar12) goto LAB_0c380678;
      uVar9 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar9 + 1;
      uVar6 = uVar9;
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
      uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
      uVar7 = uVar6 + 1;
      if ((int)uVar7 < 0) goto LAB_0c37fd94;
      uVar9 = (int)puVar10 - *(int *)(unaff_r4 + 0x14);
    }
  }
  else {
    uVar3 = miwear_system_reset(unaff_r4 + 8,uVar3);
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    if (puVar12 < *(undefined1 **)(unaff_r4 + 0x1c)) goto LAB_0c380678;
    uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
    uVar7 = uVar6 + 1;
    if ((int)uVar7 < 0) goto LAB_0c37fd94;
    uVar9 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
  }
  if (uVar9 < 0x3fffffff) {
    uVar8 = uVar9 << 1;
    if (uVar9 << 1 < uVar7) {
      uVar8 = uVar7;
    }
  }
  else {
    uVar8 = 0x7fffffff;
  }
  func_0x0c474b38(unaff_r7 + 0x22,uVar8,uVar6,unaff_r4 + 0x1c);
  puVar12 = (undefined1 *)unaff_r7[0x24];
  if (puVar12 != (undefined1 *)0x0) {
    *puVar12 = uVar3;
  }
  unaff_r7[0x24] = (uint)(puVar12 + 1);
  func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
  func_0x0c474b16(unaff_r7 + 0x22);
  goto LAB_0c37ff8a;
LAB_0c380722:
  if (puVar10 != (undefined1 *)0x0) {
    *puVar10 = (char)unaff_r8;
    puVar10[1] = bVar5;
  }
  *(undefined1 **)(unaff_r4 + 0x3c) = puVar10 + 2;
  goto LAB_0c37ff8a;
}


