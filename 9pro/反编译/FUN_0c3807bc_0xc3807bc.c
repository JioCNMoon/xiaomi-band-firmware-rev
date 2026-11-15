//  @ 0xc3807bc  (thumb)

char * FUN_0c3807bc(uint param_1,uint param_2,uint param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int unaff_r4;
  uint uVar13;
  char *unaff_r5;
  undefined1 unaff_r6;
  uint *unaff_r7;
  uint *puVar14;
  int unaff_r8;
  char *pcVar15;
  char *pcVar16;
  char *unaff_r10;
  char *unaff_r11;
  char in_CY;
  bool bVar17;
  int unaff_s16;
  undefined8 uVar18;
  
code_r0x0c3807bc:
  if (in_CY != '\0') goto LAB_0c380838;
LAB_0c3807c0:
  uVar11 = param_2 << 1;
  if (param_2 << 1 < param_1) {
    uVar11 = param_1;
  }
  do {
    func_0x0c474b38(unaff_r7 + 0x22,uVar11,param_3,param_4);
    puVar12 = (undefined1 *)unaff_r7[0x24];
    if (puVar12 != (undefined1 *)0x0) {
      *puVar12 = unaff_r6;
    }
    unaff_r7[0x24] = (uint)(puVar12 + 1);
    func_0x0c187582(unaff_r8,unaff_r7 + 0x22);
    func_0x0c474b16(unaff_r7 + 0x22);
    pcVar16 = unaff_r10;
LAB_0c37ff8a:
    func_0x0c0761d8(unaff_r7 + 4);
    unaff_r10 = unaff_r5;
    if (pcVar16 != unaff_r5) goto LAB_0c37fdf0;
    if (*pcVar16 == '-') {
      if (*(char *)(unaff_r4 + 0x59) == '\0') {
        puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
        if (*(char *)(unaff_r4 + 0x5a) == '\0') {
          if (puVar12 == puVar9) {
            uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
            uVar11 = uVar13 + 1;
            if ((int)uVar11 < 0) goto LAB_0c37fd94;
            if (0x3ffffffe < uVar13) goto LAB_0c380912;
            uVar6 = uVar13 * 2;
            if (uVar13 * 2 < uVar11) {
              uVar6 = uVar11;
            }
            goto LAB_0c3808d8;
          }
        }
        else if (puVar12 <= puVar9) {
          uVar13 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
          uVar11 = uVar13 + 1;
          if ((int)uVar11 < 0) goto LAB_0c37fd94;
          uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
          if (uVar6 < 0x3fffffff) {
            uVar6 = uVar6 * 2;
            if (uVar6 < uVar11) {
              uVar6 = uVar11;
            }
          }
          else {
LAB_0c380912:
            uVar6 = 0x7fffffff;
          }
LAB_0c3808d8:
          func_0x0c474b38(unaff_r7 + 0x22,uVar6,uVar13,unaff_r4 + 0x1c);
          puVar12 = (undefined1 *)unaff_r7[0x24];
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = 0x2d;
          }
          goto LAB_0c380880;
        }
        puVar12 = puVar9 + 1;
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0x2d;
        }
LAB_0c380950:
        *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
      }
      else {
        uVar3 = miwear_system_reset(unaff_r4 + 8);
        puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
        if (puVar9 < *(undefined1 **)(unaff_r4 + 0x1c)) {
          puVar12 = puVar9 + 1;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = uVar3;
          }
          goto LAB_0c380950;
        }
        iVar5 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
        uVar11 = iVar5 + 1;
        if ((int)uVar11 < 0) goto LAB_0c37fd94;
        uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
        if (uVar13 < 0x3fffffff) {
          uVar13 = uVar13 * 2;
          if (uVar13 < uVar11) {
            uVar13 = uVar11;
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
            uVar18 = func_0x0c064b80();
            iVar5 = (int)((ulonglong)uVar18 >> 0x20);
            bVar17 = *(char *)(iVar5 + 1) == '^';
            if (bVar17) {
              pcVar16 = (char *)(iVar5 + 2);
            }
            unaff_r4 = FUN_0c37fb54((int)uVar18,bVar17);
          } while (pcVar16 == unaff_r11);
          unaff_r10 = pcVar16;
          if (((*(ushort *)(unaff_s16 + 0xc) & 0x1f0) == 0) || (*pcVar16 != ']')) goto LAB_0c37fdf0;
          if (*(char *)(unaff_r4 + 0x59) == '\0') break;
          uVar3 = miwear_system_reset(unaff_r4 + 8);
          puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
          if (puVar9 < *(undefined1 **)(unaff_r4 + 0x1c)) {
            puVar12 = puVar9 + 1;
            if (puVar9 != (undefined1 *)0x0) {
              *puVar9 = uVar3;
            }
LAB_0c37fde6:
            *(undefined1 **)(unaff_r4 + 0x18) = puVar12;
            goto LAB_0c37fde8;
          }
          iVar5 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
          uVar11 = iVar5 + 1;
          if (-1 < (int)uVar11) {
            uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
            if (uVar13 < 0x3fffffff) {
              uVar13 = uVar13 * 2;
              if (uVar13 < uVar11) {
                uVar13 = uVar11;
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
        puVar9 = *(undefined1 **)(unaff_r4 + 0x18);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x1c);
        if (*(char *)(unaff_r4 + 0x5a) == '\0') {
          if (puVar9 != puVar12) {
LAB_0c37fecc:
            puVar12 = puVar9 + 1;
            if (puVar9 != (undefined1 *)0x0) {
              *puVar9 = 0x5d;
            }
            goto LAB_0c37fde6;
          }
          uVar11 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
          uVar13 = uVar11 + 1;
          if (-1 < (int)uVar13) {
            if (0x3ffffffe < uVar11) goto LAB_0c37ff30;
            uVar6 = uVar11 * 2;
            if (uVar11 * 2 < uVar13) {
              uVar6 = uVar13;
            }
            goto LAB_0c37fef6;
          }
          goto LAB_0c37fd94;
        }
        if (puVar9 < puVar12) goto LAB_0c37fecc;
        uVar11 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
        uVar13 = uVar11 + 1;
      } while ((int)uVar13 < 0);
      uVar6 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
      if (uVar6 < 0x3fffffff) {
        uVar6 = uVar6 * 2;
        if (uVar6 < uVar13) {
          uVar6 = uVar13;
        }
      }
      else {
LAB_0c37ff30:
        uVar6 = 0x7fffffff;
      }
LAB_0c37fef6:
      func_0x0c474b38(unaff_r7 + 0x22,uVar6,uVar11,unaff_r4 + 0x1c);
      puVar12 = (undefined1 *)unaff_r7[0x24];
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = 0x5d;
      }
LAB_0c37fe9e:
      unaff_r7[0x24] = (uint)(puVar12 + 1);
      func_0x0c187582(unaff_r4 + 0x14,unaff_r7 + 0x22);
      func_0x0c474b16(unaff_r7 + 0x22);
LAB_0c37fde8:
      unaff_r10 = pcVar16 + 1;
      pcVar16 = unaff_r10;
      if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
LAB_0c37fdf0:
      pcVar16 = unaff_r10;
      if (unaff_r11 == unaff_r10) goto LAB_0c37fd94;
      cVar8 = *unaff_r10;
    } while (cVar8 == ']');
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    pcVar15 = unaff_r10;
    if ((unaff_r11 != unaff_r10 + 1) && (cVar8 == '[')) {
      cVar8 = unaff_r10[1];
      if (cVar8 == '=') {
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
          uVar11 = unaff_r7[0x1a];
        }
        else {
          uVar11 = (uint)(byte)((byte)unaff_r7[0x19] >> 1);
        }
        if (uVar11 != 0) {
          iVar5 = *(int *)(unaff_r4 + 0x48);
          if (iVar5 == *(int *)(unaff_r4 + 0x4c)) {
            uVar11 = iVar5 - *(int *)(unaff_r4 + 0x44);
            iVar5 = (int)uVar11 >> 2;
            iVar10 = iVar5 * -0x55555555;
            uVar13 = iVar10 + 1;
            if (0x15555555 < uVar13) goto LAB_0c37fd94;
            uVar6 = 0x15555555;
            if ((uVar11 < 0x7fffffed) && (uVar6 = iVar5 * 0x55555556, uVar6 < uVar13)) {
              uVar6 = uVar13;
            }
            func_0x0c187e34(unaff_r7 + 0x22,uVar6,iVar10,unaff_r4 + 0x4c);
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
              puVar9 = *(undefined1 **)(unaff_r4 + 0x1c);
              if (*(char *)(unaff_r4 + 0x5a) == '\0') {
                if (puVar12 == puVar9) {
                  uVar11 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                  uVar6 = uVar11 + 1;
                  uVar13 = uVar11;
                  if ((int)uVar6 < 0) goto LAB_0c37fd94;
                  goto joined_r0x0c38011a;
                }
              }
              else if (puVar9 <= puVar12) {
                uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
                uVar6 = uVar13 + 1;
                if ((int)uVar6 < 0) goto LAB_0c37fd94;
                uVar11 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
joined_r0x0c38011a:
                if (uVar11 < 0x3fffffff) {
                  uVar7 = uVar11 << 1;
                  if (uVar11 << 1 < uVar6) {
                    uVar7 = uVar6;
                  }
                }
                else {
                  uVar7 = 0x7fffffff;
                }
                func_0x0c474b38(unaff_r7 + 0x22,uVar7,uVar13,unaff_r4 + 0x1c);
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
                uVar6 = uVar13 + 1;
                if ((int)uVar6 < 0) goto LAB_0c37fd94;
                uVar11 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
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
          uVar11 = iVar5 + 1;
          if ((int)uVar11 < 0) goto LAB_0c37fd94;
          uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
          if (uVar13 < 0x7ffffffd) {
            if (uVar13 < uVar11) {
              uVar13 = uVar11;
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
        unaff_r5 = pcVar15 + 2;
        func_0x0c0761d8(unaff_r7 + 0x16);
        goto LAB_0c37ff8a;
      }
      if (cVar8 == ':') {
        *(undefined2 *)(unaff_r7 + 3) = 0x5d3a;
        unaff_r7[1] = (uint)(unaff_r10 + 2);
        func_0x0c425c5e(unaff_r7 + 0x22);
        pcVar15 = (char *)unaff_r7[0x22];
        if (unaff_r11 != pcVar15) {
          uVar1 = *(ushort *)(unaff_s16 + 0xc);
          func_0x0c0774d0(unaff_r7 + 0x22,unaff_r7[1],pcVar15);
          if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
            uVar13 = unaff_r7[0x23];
            uVar11 = unaff_r7[0x24];
          }
          else {
            uVar13 = (uint)(byte)((byte)unaff_r7[0x22] >> 1);
            uVar11 = (int)unaff_r7 + 0x89;
          }
          (**(code **)(**(int **)(unaff_s16 + 4) + 0x18))
                    (*(int **)(unaff_s16 + 4),uVar11,uVar13 + uVar11);
          if ((int)((uint)(byte)unaff_r7[0x22] << 0x1f) < 0) {
            uVar11 = unaff_r7[0x24];
          }
          else {
            uVar11 = (int)unaff_r7 + 0x89;
          }
          uVar11 = func_0x0c07c3e8(uVar11,uVar1 & 1);
          func_0x0c0761d8(unaff_r7 + 0x22);
          if (uVar11 != 0) {
            unaff_r5 = pcVar15 + 2;
            *(uint *)(unaff_r4 + 0x50) = *(uint *)(unaff_r4 + 0x50) | uVar11;
            goto LAB_0c37ff8a;
          }
        }
        goto LAB_0c37fd94;
      }
      if (cVar8 == '.') {
        pcVar15 = (char *)FUN_0c37ecd8();
      }
    }
    uVar1 = *(ushort *)(unaff_s16 + 0xc);
    unaff_r7[1] = (uint)uVar1;
    *unaff_r7 = uVar1 & 0x1f0;
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      uVar11 = unaff_r7[5];
    }
    else {
      uVar11 = (uint)(byte)((byte)unaff_r7[4] >> 1);
    }
    unaff_r5 = pcVar15;
    if (uVar11 == 0) {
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
      bVar2 = (byte)unaff_r7[4];
      if ((bVar2 & 1) == 0) {
        uVar11 = (uint)(bVar2 >> 1);
      }
      else {
        uVar11 = unaff_r7[5];
      }
      if (uVar11 == 0) goto LAB_0c37ff8a;
      cVar8 = *(char *)(unaff_r4 + 0x59);
      if (uVar11 != 1) {
        if ((bVar2 & 1) == 0) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
        }
        else {
          puVar12 = (undefined1 *)unaff_r7[6];
        }
        uVar4 = *puVar12;
        uVar3 = puVar12[1];
        if (cVar8 != '\0') goto LAB_0c380696;
        puVar9 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar9 < puVar12) goto LAB_0c380722;
        goto LAB_0c380766;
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
        uVar11 = 0;
        unaff_r7[0x13] = unaff_r7[4];
        unaff_r7[0x14] = unaff_r7[5];
        unaff_r7[0x15] = unaff_r7[6];
        unaff_r7[0x10] = *puVar14;
        unaff_r7[0x11] = unaff_r7[8];
        unaff_r7[0x12] = unaff_r7[9];
        cVar8 = *(char *)(unaff_r4 + 0x5a);
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[6] = 0;
        unaff_r7[9] = 0;
        if (cVar8 == '\0') {
          bVar2 = (byte)unaff_r7[0x13];
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = unaff_r7[0x14];
          }
          if (uVar11 != 1) goto LAB_0c37fd94;
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            uVar11 = unaff_r7[0x11];
          }
          else {
            uVar11 = (uint)(byte)((byte)unaff_r7[0x10] >> 1);
          }
          if (uVar11 != 1) goto LAB_0c37fd94;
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
          uVar11 = *(uint *)(unaff_r4 + 0x30);
          if (uVar11 < *(uint *)(unaff_r4 + 0x34)) {
            if (uVar11 != 0) {
              func_0x0c4691f6(uVar11,unaff_r7 + 0x22);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar11 + 0x18;
          }
          else {
            iVar5 = ((int)(uVar11 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar11 = iVar5 + 1;
            if (0xaaaaaaa < uVar11) goto LAB_0c37fd94;
            uVar6 = *(uint *)(unaff_r4 + 0x34) - *(int *)(unaff_r4 + 0x2c);
            uVar13 = 0xaaaaaaa;
            if ((uVar6 < 0x7fffffe1) && (uVar13 = ((int)uVar6 >> 3) * 0x55555556, uVar13 < uVar11))
            {
              uVar13 = uVar11;
            }
            func_0x0c471064(unaff_r7 + 0x1c,uVar13,iVar5,unaff_r4 + 0x34);
            uVar11 = unaff_r7[0x1e];
            if (uVar11 != 0) {
              func_0x0c4691f6(uVar11,unaff_r7 + 0x22);
            }
            unaff_r7[0x1e] = uVar11 + 0x18;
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
                uVar13 = (uint)(bVar2 >> 1);
              }
              else {
                uVar13 = unaff_r7[0x14];
              }
              if (uVar13 <= uVar11) break;
              if ((bVar2 & 1) == 0) {
                uVar13 = (int)unaff_r7 + 0x4d;
              }
              else {
                uVar13 = unaff_r7[0x15];
              }
              uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar13 + uVar11));
              if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
                uVar13 = unaff_r7[0x15];
              }
              else {
                uVar13 = (int)unaff_r7 + 0x4d;
              }
              *(undefined1 *)(uVar13 + uVar11) = uVar3;
              uVar11 = uVar11 + 1;
            }
            uVar11 = 0;
            do {
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                if (unaff_r7[0x11] <= uVar11) break;
                uVar13 = unaff_r7[0x12];
              }
              else {
                if ((byte)((byte)unaff_r7[0x10] >> 1) <= uVar11) break;
                uVar13 = (int)unaff_r7 + 0x41;
              }
              uVar3 = miwear_system_reset(iVar5,*(undefined1 *)(uVar13 + uVar11));
              if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
                uVar13 = unaff_r7[0x12];
              }
              else {
                uVar13 = (int)unaff_r7 + 0x41;
              }
              *(undefined1 *)(uVar13 + uVar11) = uVar3;
              uVar11 = uVar11 + 1;
            } while( true );
          }
          if ((int)((uint)(byte)unaff_r7[0x13] << 0x1f) < 0) {
            uVar13 = unaff_r7[0x14];
            uVar11 = unaff_r7[0x15];
          }
          else {
            uVar11 = (int)unaff_r7 + 0x4d;
            uVar13 = (uint)(byte)((byte)unaff_r7[0x13] >> 1);
          }
          FUN_0c37fd2e(unaff_r7 + 10,iVar5,uVar11,uVar13 + uVar11);
          FUN_0c37fd2e(unaff_r7 + 0xd,iVar5);
          unaff_r7[0x1c] = unaff_r7[10];
          unaff_r7[0x1d] = unaff_r7[0xb];
          unaff_r7[0x1e] = unaff_r7[0xc];
          unaff_r7[0x1f] = unaff_r7[0xd];
          unaff_r7[0x20] = unaff_r7[0xe];
          unaff_r7[0x21] = unaff_r7[0xf];
          uVar11 = *(uint *)(unaff_r4 + 0x30);
          uVar13 = *(uint *)(unaff_r4 + 0x34);
          unaff_r7[10] = 0;
          unaff_r7[0xb] = 0;
          unaff_r7[0xd] = 0;
          unaff_r7[0xe] = 0;
          unaff_r7[0xc] = 0;
          unaff_r7[0xf] = 0;
          if (uVar11 < uVar13) {
            if (uVar11 != 0) {
              func_0x0c4691f6(uVar11,unaff_r7 + 0x1c);
            }
            *(uint *)(unaff_r4 + 0x30) = uVar11 + 0x18;
          }
          else {
            iVar5 = ((int)(uVar11 - *(int *)(unaff_r4 + 0x2c)) >> 3) * -0x55555555;
            uVar11 = iVar5 + 1;
            if (0xaaaaaaa < uVar11) goto LAB_0c37fd94;
            uVar13 = uVar13 - *(int *)(unaff_r4 + 0x2c);
            uVar6 = 0xaaaaaaa;
            if ((uVar13 < 0x7fffffe1) && (uVar6 = ((int)uVar13 >> 3) * 0x55555556, uVar6 < uVar11))
            {
              uVar6 = uVar11;
            }
            func_0x0c471064(unaff_r7 + 0x22,uVar6,iVar5,unaff_r4 + 0x34);
            uVar11 = unaff_r7[0x24];
            if (uVar11 != 0) {
              func_0x0c4691f6(uVar11,unaff_r7 + 0x1c);
            }
            unaff_r7[0x24] = uVar11 + 0x18;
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
      bVar2 = (byte)unaff_r7[4];
      if ((bVar2 & 1) == 0) {
        uVar11 = (uint)(bVar2 >> 1);
      }
      else {
        uVar11 = unaff_r7[5];
      }
      if (uVar11 == 0) goto LAB_0c37ff8a;
      cVar8 = *(char *)(unaff_r4 + 0x59);
      if (uVar11 != 1) {
        if ((bVar2 & 1) == 0) {
          puVar12 = (undefined1 *)((int)unaff_r7 + 0x11);
        }
        else {
          puVar12 = (undefined1 *)unaff_r7[6];
        }
        uVar4 = *puVar12;
        uVar3 = puVar12[1];
        if (cVar8 != '\0') {
LAB_0c380696:
          unaff_r7[1] = unaff_r4 + 8U;
          uVar4 = miwear_system_reset(unaff_r4 + 8U,uVar4);
          uVar3 = miwear_system_reset(unaff_r7[1],uVar3);
          puVar9 = *(undefined1 **)(unaff_r4 + 0x3c);
          if (puVar9 < *(undefined1 **)(unaff_r4 + 0x40)) {
LAB_0c380722:
            if (puVar9 != (undefined1 *)0x0) {
              *puVar9 = uVar4;
              puVar9[1] = uVar3;
            }
            *(undefined1 **)(unaff_r4 + 0x3c) = puVar9 + 2;
            goto LAB_0c37ff8a;
          }
          iVar5 = (int)puVar9 - *(int *)(unaff_r4 + 0x38) >> 1;
          uVar11 = iVar5 + 1;
          if ((int)uVar11 < 0) goto LAB_0c37fd94;
          uVar13 = (int)*(undefined1 **)(unaff_r4 + 0x40) - *(int *)(unaff_r4 + 0x38);
          if (uVar13 < 0x7ffffffd) {
            if (uVar11 < uVar13) {
              uVar11 = uVar13;
            }
          }
          else {
            uVar11 = 0x7fffffff;
          }
          goto LAB_0c3806e2;
        }
        puVar9 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar12 = *(undefined1 **)(unaff_r4 + 0x40);
        if (puVar9 < puVar12) goto LAB_0c380722;
LAB_0c380766:
        iVar5 = (int)puVar9 - *(int *)(unaff_r4 + 0x38) >> 1;
        uVar11 = iVar5 + 1;
        if ((int)uVar11 < 0) goto LAB_0c37fd94;
        uVar13 = (int)puVar12 - *(int *)(unaff_r4 + 0x38);
        if (uVar13 < 0x7ffffffd) {
          if (uVar11 < uVar13) {
            uVar11 = uVar13;
          }
        }
        else {
          uVar11 = 0x7fffffff;
        }
LAB_0c3806e2:
        func_0x0c470f12(unaff_r7 + 0x22,uVar11,iVar5,unaff_r4 + 0x40);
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
    unaff_r6 = *puVar12;
    unaff_r8 = unaff_r4 + 0x14;
    if (cVar8 != '\0') {
      unaff_r6 = miwear_system_reset(unaff_r4 + 8,unaff_r6);
      puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
      if (*(undefined1 **)(unaff_r4 + 0x1c) <= puVar12) {
        param_3 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
        param_1 = param_3 + 1;
        if ((int)param_1 < 0) goto LAB_0c37fd94;
        param_2 = (int)*(undefined1 **)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14);
LAB_0c3807b6:
        param_4 = unaff_r4 + 0x1c;
        in_CY = 0x3ffffffe < param_2;
        goto code_r0x0c3807bc;
      }
LAB_0c380678:
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = unaff_r6;
      }
      *(undefined1 **)(unaff_r4 + 0x18) = puVar12 + 1;
      goto LAB_0c37ff8a;
    }
    puVar12 = *(undefined1 **)(unaff_r4 + 0x18);
    puVar9 = *(undefined1 **)(unaff_r4 + 0x1c);
    if (*(char *)(unaff_r4 + 0x5a) != '\0') {
      if (puVar9 <= puVar12) {
        param_3 = (int)puVar12 - *(int *)(unaff_r4 + 0x14);
        param_1 = param_3 + 1;
        if ((int)param_1 < 0) goto LAB_0c37fd94;
        param_2 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
        goto LAB_0c3807b6;
      }
      goto LAB_0c380678;
    }
    if (puVar9 != puVar12) goto LAB_0c380678;
    param_4 = unaff_r4 + 0x1c;
    param_3 = (int)puVar9 - *(int *)(unaff_r4 + 0x14);
    param_1 = param_3 + 1;
    if ((int)param_1 < 0) goto LAB_0c37fd94;
    param_2 = param_3;
    if (param_3 < 0x3fffffff) goto LAB_0c3807c0;
LAB_0c380838:
    uVar11 = 0x7fffffff;
  } while( true );
}


