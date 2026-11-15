/* info_btn @ 0xc2d6276 */

void info_btn(void)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  uint *puVar17;
  undefined8 *puVar18;
  char *pcVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  uint *puVar22;
  int unaff_r6;
  undefined8 *unaff_r7;
  char *pcVar23;
  char *pcVar24;
  char *pcVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint unaff_r10;
  int *unaff_r11;
  int iVar28;
  bool bVar29;
  longlong lVar30;
  undefined8 uVar31;
  
code_r0x0c2d6276:
  unaff_r7[3] = uRam0c2d62b4;
LAB_0c2d59c0:
  if (unaff_r10 == 2) {
    uVar31 = func_0x0c67db94(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                             *(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
    unaff_r7[7] = uVar31;
  }
code_r0x0c2d59d6:
  uVar8 = func_0x0c67e420(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,0);
  if (uVar8 != 0) {
    iVar9 = func_0x0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                            uRam0c2d5fbc,uRam0c2d5fc0);
    uVar27 = uRam0c2d5fb8;
    uVar26 = uRam0c2d5fb4;
    if (iVar9 != 0) {
      uVar8 = 0;
      uVar31 = unaff_r7[7];
      do {
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar26,uVar27);
        uVar11 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar8 = uVar8 + 8;
        iVar9 = func_0x0c67e40c((int)uVar31,uVar11,uRam0c2d5fbc,uRam0c2d5fc0);
        uVar4 = uRam0c2d5fcc;
        if (iVar9 == 0) {
          unaff_r7[7] = uVar31;
          iVar9 = func_0x0c67e40c((int)uVar31,uVar11,0,uVar4);
          if (iVar9 == 0) goto code_r0x0c2d5dca;
          if ((int)uVar8 < 0x15f) goto code_r0x0c2d5d3a;
          break;
        }
      } while (uVar8 != 0x160);
code_r0x0c2d5e80:
      pcVar23 = pcRam0c2d5fdc;
      iVar9 = 3;
      *(undefined4 *)(unaff_r7 + 7) = 3;
code_r0x0c2d57ac:
      if (*(int *)((int)unaff_r7 + 0x44) == 0) {
        iVar9 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
        if (iVar9 < 1) goto code_r0x0c2d55a8;
        puVar22 = *(uint **)((int)unaff_r7 + 0x34);
        goto code_r0x0c2d57c6;
      }
code_r0x0c2d55aa:
      if (unaff_r11[1] == 1) {
        iVar6 = (*(code *)unaff_r11[3])(pcVar23,iVar9,unaff_r11[4]);
      }
      else {
        if (unaff_r11[1] != 6) {
          unaff_r11[2] = -10;
          *unaff_r11 = *unaff_r11 + iVar9;
          return;
        }
        iVar6 = func_0x0c2d23d4(unaff_r11[3],pcVar23,iVar9);
      }
      unaff_r11[2] = iVar6;
      *unaff_r11 = *unaff_r11 + iVar9;
      if (iVar6 != 0) {
        return;
      }
      if (*(int *)((int)unaff_r7 + 0x44) != 0) goto code_r0x0c2d565c;
code_r0x0c2d55f6:
      iVar9 = *(int *)(unaff_r7 + 8);
      cVar5 = *(char *)(iVar9 + 1);
joined_r0x0c2d55fe:
      if (cVar5 == '\0') {
        return;
      }
code_r0x0c2d5600:
      pcVar25 = (char *)(iVar9 + 1);
      cVar3 = pcVar25[1];
      pcVar16 = pcVar25;
      if (cVar5 != '%') {
        iVar9 = 1;
        pcVar16 = pcVar25 + 1;
        while ((cVar3 != '%' && (cVar3 != '\0'))) {
          pcVar16 = pcVar16 + 1;
          iVar9 = iVar9 + 1;
          cVar3 = *pcVar16;
        }
        if (unaff_r11[1] == 1) {
          iVar6 = (*(code *)unaff_r11[3])(pcVar25,iVar9,unaff_r11[4]);
        }
        else {
          if (unaff_r11[1] != 6) {
            *unaff_r11 = *unaff_r11 + iVar9;
            unaff_r11[2] = -10;
            return;
          }
          iVar6 = func_0x0c2d23d4(unaff_r11[3],pcVar25,iVar9);
        }
        unaff_r11[2] = iVar6;
        *unaff_r11 = *unaff_r11 + iVar9;
        if (iVar6 != 0) {
          return;
        }
        pcVar23 = pcVar25;
        if (cVar3 == '\0') {
          return;
        }
      }
      uVar8 = (uint)(byte)pcVar16[1];
      pbVar21 = (byte *)(pcVar16 + 1);
      if (uVar8 == 0) {
        func_0x0c2d4d4c(uRam0c2d62c0,1);
        return;
      }
      unaff_r6 = 0;
      iVar9 = 0;
      bVar29 = false;
      *(undefined4 *)(unaff_r7 + 6) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x44) = 0;
      do {
        switch(uVar8) {
        case 0x20:
          iVar9 = 1;
          break;
        default:
          if (uVar8 == 0x2a) {
            puVar22 = (uint *)(*(int **)((int)unaff_r7 + 0x34) + 1);
            iVar6 = **(int **)((int)unaff_r7 + 0x34);
            if (iVar6 < 0) {
              iVar6 = -iVar6;
              *(undefined4 *)((int)unaff_r7 + 0x44) = 1;
            }
            if (0x3f5 < iVar6) {
              iVar6 = 0x3f6;
            }
            *(int *)((int)unaff_r7 + 0x2c) = iVar6;
            uVar8 = (uint)pbVar21[1];
            *(byte **)(unaff_r7 + 8) = pbVar21 + 1;
            goto code_r0x0c2d5402;
          }
          goto code_r0x0c2d5470;
        case 0x23:
          *(undefined4 *)(unaff_r7 + 6) = 1;
          break;
        case 0x2b:
          bVar29 = true;
          break;
        case 0x2d:
          *(undefined4 *)((int)unaff_r7 + 0x44) = 1;
          break;
        case 0x30:
          unaff_r6 = 1;
        }
        pbVar21 = pbVar21 + 1;
        uVar8 = (uint)*pbVar21;
      } while (uVar8 != 0);
code_r0x0c2d5470:
      if (uVar8 - 0x30 < 10) {
        iVar6 = 0;
        do {
          iVar6 = uVar8 + iVar6 * 10 + -0x30;
          pbVar21 = pbVar21 + 1;
          uVar8 = (uint)*pbVar21;
        } while (uVar8 - 0x30 < 10);
        if (0x3f5 < iVar6) {
          iVar6 = 0x3f6;
        }
        puVar22 = *(uint **)((int)unaff_r7 + 0x34);
        *(byte **)(unaff_r7 + 8) = pbVar21;
        *(int *)((int)unaff_r7 + 0x2c) = iVar6;
        if (uVar8 != 0x2e) goto code_r0x0c2d5406;
code_r0x0c2d54aa:
        iVar6 = *(int *)(unaff_r7 + 8);
        uVar8 = (uint)*(byte *)(iVar6 + 1);
        if (uVar8 != 0x2a) {
          *(int *)(unaff_r7 + 8) = iVar6 + 1;
          iVar28 = 0;
          puVar17 = puVar22;
          iVar6 = 0;
          if (uVar8 - 0x30 < 10) {
            pbVar21 = *(byte **)(unaff_r7 + 8);
            do {
              iVar28 = uVar8 + iVar28 * 10 + -0x30;
              pbVar21 = pbVar21 + 1;
              uVar8 = (uint)*pbVar21;
            } while (uVar8 - 0x30 < 10);
            *(byte **)(unaff_r7 + 8) = pbVar21;
            iVar6 = iVar28;
          }
          goto code_r0x0c2d540a;
        }
        uVar8 = (uint)*(byte *)(iVar6 + 2);
        *(int *)(unaff_r7 + 8) = iVar6 + 2;
        puVar17 = puVar22 + 1;
        uVar13 = (int)*puVar22 >> 0x1f;
        iVar6 = (*puVar22 ^ uVar13) - uVar13;
        if (uVar8 == 0x6c) goto code_r0x0c2d54ca;
code_r0x0c2d540e:
        if (uVar8 == 0x71) {
          iVar28 = 2;
          goto code_r0x0c2d54ce;
        }
        iVar28 = 0;
      }
      else {
        puVar22 = *(uint **)((int)unaff_r7 + 0x34);
        *(byte **)(unaff_r7 + 8) = pbVar21;
        *(undefined4 *)((int)unaff_r7 + 0x2c) = 0;
code_r0x0c2d5402:
        if (uVar8 == 0x2e) goto code_r0x0c2d54aa;
code_r0x0c2d5406:
        puVar17 = puVar22;
        iVar6 = -1;
code_r0x0c2d540a:
        if (uVar8 != 0x6c) goto code_r0x0c2d540e;
code_r0x0c2d54ca:
        iVar28 = 1;
code_r0x0c2d54ce:
        uVar8 = (uint)*(byte *)(*(int *)(unaff_r7 + 8) + 1);
        if (uVar8 == 0x6c) {
          iVar28 = 2;
        }
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
      }
      iVar12 = 0;
      pbVar21 = pbRam0c2d56c4;
      while (bVar2 = *pbVar21, pbVar21 = pbVar21 + 0x14, bVar2 != uVar8) {
        iVar12 = iVar12 + 1;
        if (iVar12 == 0x12) goto code_r0x0c2d5bee;
      }
      pbVar21 = pbRam0c2d56c4 + iVar12 * 0x14;
      *(byte **)(unaff_r7 + 5) = pbVar21;
      uVar13 = (uint)pbVar21[8];
      *(uint *)((int)unaff_r7 + 0x24) = uVar13;
      puVar22 = puVar17;
      switch(uVar13) {
      case 1:
        goto code_r0x0c2d5b32;
      case 2:
      case 3:
      case 4:
        puVar18 = (undefined8 *)((int)puVar17 + 7U & 0xfffffff8);
        uVar31 = *puVar18;
        unaff_r7[7] = uVar31;
        *(undefined8 **)((int)unaff_r7 + 0x34) = puVar18 + 1;
        iVar28 = (int)((ulonglong)uVar31 >> 0x20);
        if (iVar6 < 0) {
          *(undefined4 *)(unaff_r7 + 4) = 6;
        }
        else {
          if (0x3d7 < iVar6) {
            iVar6 = 0x3d8;
          }
          *(int *)(unaff_r7 + 4) = iVar6;
        }
        iVar6 = func_0x0c67e3e4((int)uVar31,iVar28,0,0);
        if (iVar6 == 0) {
          if (bVar29) {
            *(undefined4 *)((int)unaff_r7 + 0x14) = 0x2b;
          }
          else {
            *(int *)((int)unaff_r7 + 0x14) = iVar9 << 5;
          }
        }
        else {
          *(int *)((int)unaff_r7 + 4) = iVar28 + -0x80000000;
          *(int *)unaff_r7 = (int)uVar31;
          *(undefined4 *)((int)unaff_r7 + 0x14) = 0x2d;
          unaff_r7[7] = *unaff_r7;
        }
        unaff_r10 = (uint)*(byte *)(*(int *)(unaff_r7 + 5) + 8);
        iVar9 = *(int *)(unaff_r7 + 4);
        if (unaff_r10 == 4) {
          if ((iVar9 == 0) || (*(int *)(unaff_r7 + 4) = iVar9 + -1, iVar9 + -1 == 0)) {
            unaff_r7[3] = uRam0c2d5fc4;
            goto code_r0x0c2d59d6;
          }
        }
        else if (iVar9 == 0) goto code_r0x0c2d6276;
        uVar27 = uRam0c2d5c88;
        uVar26 = uRam0c2d5c84;
        uVar31 = uRam0c2d5c7c;
        unaff_r7[3] = uRam0c2d5c7c;
        iVar9 = *(int *)(unaff_r7 + 4);
        do {
          iVar9 = iVar9 + -1;
          uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar26,uVar27);
        } while (iVar9 != 0);
        unaff_r7[3] = uVar31;
        goto LAB_0c2d59c0;
      case 5:
        goto code_r0x0c2d5bba;
      case 6:
        puVar22 = puVar17 + 1;
        pcVar23 = (char *)*puVar17;
        *(uint **)((int)unaff_r7 + 0x34) = puVar22;
        if (pcVar23 != (char *)0x0) {
          if (-1 < iVar6) {
            *(int *)(unaff_r7 + 7) = iVar6;
            goto code_r0x0c2d558a;
          }
          pcVar16 = pcVar23;
          if (*pcVar23 != '\0') goto code_r0x0c2d6104;
          *(undefined4 *)(unaff_r7 + 7) = 0;
          goto code_r0x0c2d6112;
        }
        break;
      case 7:
        *(undefined1 *)(unaff_r7 + 10) = 0x25;
        goto code_r0x0c2d5be4;
      case 8:
        uVar8 = *puVar17;
        *(uint **)((int)unaff_r7 + 0x34) = puVar17 + 1;
        *(char *)(unaff_r7 + 10) = (char)uVar8;
        if (iVar6 < 0) {
          iVar9 = 1;
          pcVar23 = (char *)(unaff_r7 + 10);
          *(undefined4 *)(unaff_r7 + 7) = 1;
          goto code_r0x0c2d57ac;
        }
        iVar9 = iVar6;
        if (0x3d7 < iVar6) {
          iVar9 = 0x3d8;
        }
        *(int *)(unaff_r7 + 7) = iVar9;
        if (iVar6 < 2) {
          puVar22 = *(uint **)((int)unaff_r7 + 0x34);
          pcVar23 = (char *)(unaff_r7 + 10);
          goto code_r0x0c2d558a;
        }
        func_0x0c4c89d4((int)unaff_r7 + 0x51,uVar8 & 0xff,iVar9 + -1);
        puVar22 = *(uint **)((int)unaff_r7 + 0x34);
        pcVar23 = (char *)(unaff_r7 + 10);
        if (*(int *)((int)unaff_r7 + 0x44) == 0) goto code_r0x0c2d5590;
        goto code_r0x0c2d592e;
      case 9:
code_r0x0c2d5bee:
        pcVar23 = (char *)(unaff_r7 + 10);
        *pcVar23 = '?';
        if (uVar8 == 0) {
          *(uint **)((int)unaff_r7 + 0x34) = puVar17;
          iVar9 = 1;
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
          *(undefined4 *)(unaff_r7 + 7) = 1;
        }
        else {
code_r0x0c2d5be4:
          pcVar23 = (char *)(unaff_r7 + 10);
          *(uint **)((int)unaff_r7 + 0x34) = puVar17;
          iVar9 = 1;
          *(undefined4 *)(unaff_r7 + 7) = 1;
        }
        goto code_r0x0c2d57ac;
      default:
        goto code_r0x0c2d558a;
      case 0xd:
        puVar22 = puVar17 + 1;
        puVar20 = (undefined4 *)*puVar17;
        *(uint **)((int)unaff_r7 + 0x34) = puVar22;
        if ((puVar20 != (undefined4 *)0x0) && (pcVar23 = (char *)*puVar20, pcVar23 != (char *)0x0))
        {
          *(undefined4 *)(unaff_r7 + 7) = puVar20[1];
          goto code_r0x0c2d558a;
        }
      }
      pcVar23 = pcRam0c2d5c94;
      iVar9 = 1;
      *(undefined4 *)(unaff_r7 + 7) = 1;
      goto code_r0x0c2d57ac;
    }
    iVar9 = func_0x0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,
                            uRam0c2d5fcc);
    uVar8 = 0;
    if (iVar9 != 0) {
code_r0x0c2d5d3a:
      uVar27 = uRam0c2d5fb0;
      uVar26 = uRam0c2d5fac;
      *(int *)(unaff_r7 + 2) = unaff_r6;
      uVar31 = unaff_r7[7];
      do {
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar26,uVar27);
        uVar8 = uVar8 + 1;
        iVar9 = func_0x0c67e40c((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d5fcc);
        if (iVar9 == 0) {
          unaff_r7[7] = uVar31;
          unaff_r6 = *(int *)(unaff_r7 + 2);
          iVar9 = func_0x0c67e3e4(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),0,uRam0c2d5fd0);
          if (iVar9 != 0) goto code_r0x0c2d5d8a;
          goto code_r0x0c2d5dca;
        }
      } while (uVar8 != 0x15f);
      goto code_r0x0c2d5e80;
    }
    iVar9 = func_0x0c67e3e4(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                            uRam0c2d5fb4,uRam0c2d5fb8);
    uVar27 = uRam0c2d5fc0;
    uVar26 = uRam0c2d5fbc;
    if (iVar9 != 0) {
      uVar31 = unaff_r7[7];
      uVar13 = 0;
      do {
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar26,uVar27);
        uVar8 = uVar13 - 8;
        iVar9 = func_0x0c67e3e4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uRam0c2d5fb4,
                                uRam0c2d5fb8);
        if (iVar9 == 0) {
          unaff_r7[7] = uVar31;
          iVar9 = func_0x0c67e3e4(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),0,uRam0c2d5fd0);
          if (iVar9 == 0) goto code_r0x0c2d5dca;
          if ((int)(uVar13 + 0x156) < 0 == SCARRY4(uVar8,0x15e)) goto code_r0x0c2d5d8a;
          break;
        }
        uVar13 = uVar8;
      } while (uVar8 != 0xfffffea0);
      goto code_r0x0c2d5e80;
    }
    uVar8 = func_0x0c67e3e4(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,
                            uRam0c2d62c4);
    if (uVar8 != 0) {
      uVar8 = 0;
code_r0x0c2d5d8a:
      *(int *)(unaff_r7 + 2) = unaff_r6;
      uVar26 = uRam0c2d5fcc;
      uVar31 = unaff_r7[7];
      do {
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uVar26);
        uVar8 = uVar8 - 1;
        iVar9 = func_0x0c67e3e4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d5fd0);
        if (iVar9 == 0) {
          unaff_r7[7] = uVar31;
          unaff_r6 = *(int *)(unaff_r7 + 2);
code_r0x0c2d5dca:
          if (700 < uVar8 + 0x15e) break;
          if (*(int *)((int)unaff_r7 + 0x24) != 2) goto code_r0x0c2d59f2;
          *(undefined4 *)(unaff_r7 + 3) = 0;
          if ((int)(*(int *)(unaff_r7 + 4) + uVar8) < 0x3e2) goto code_r0x0c2d5f52;
          goto code_r0x0c2d5df0;
        }
      } while (uVar8 != 0xfffffea1);
      goto code_r0x0c2d5e80;
    }
  }
  if (*(int *)((int)unaff_r7 + 0x24) == 2) {
    *(uint *)(unaff_r7 + 3) = uVar8;
code_r0x0c2d5f52:
    pcVar23 = (char *)(unaff_r7 + 10);
    uVar26 = *(undefined4 *)(unaff_r7 + 6);
    if (*(int *)(unaff_r7 + 4) != 0) {
      uVar26 = 1;
    }
    *(undefined4 *)(unaff_r7 + 6) = uVar26;
    pcVar16 = pcVar23;
    if (*(int *)((int)unaff_r7 + 0x14) != 0) {
      *pcVar23 = (char)*(int *)((int)unaff_r7 + 0x14);
      pcVar16 = (char *)((int)unaff_r7 + 0x51);
    }
    if ((int)uVar8 < 0) {
      *pcVar16 = '0';
      if (*(int *)(unaff_r7 + 6) == 0) {
        pcVar25 = pcVar16 + 1;
      }
      else {
        pcVar25 = pcVar16 + 2;
        pcVar16[1] = '.';
      }
      if (uVar8 + 1 == 0) goto code_r0x0c2d61bc;
      if (*(int *)(unaff_r7 + 4) != 0) {
        pcVar19 = pcVar25 + -(uVar8 + 1);
        iVar6 = *(int *)(unaff_r7 + 4);
        pcVar16 = pcVar25;
        do {
          pcVar25 = pcVar16 + 1;
          *pcVar16 = '0';
          iVar28 = iVar6 + -1;
          if (pcVar25 == pcVar19) {
            iVar9 = 0;
            *(int *)(unaff_r7 + 4) = iVar28;
            *(int *)((int)unaff_r7 + 0x24) = iVar6 + -2;
            goto code_r0x0c2d5ffc;
          }
          iVar6 = iVar28;
          pcVar16 = pcVar25;
        } while (iVar28 != 0);
      }
code_r0x0c2d6270:
      pcVar16 = pcVar25 + -1;
    }
    else {
      *(char **)(unaff_r7 + 5) = pcVar16 + uVar8;
      pcVar25 = pcVar16 + -1;
      *(int *)((int)unaff_r7 + 0x24) = 1 - (int)pcVar16;
      do {
        while (0xf < (int)(pcVar25 + *(int *)((int)unaff_r7 + 0x24))) {
          pcVar25 = pcVar25 + 1;
          *pcVar25 = '0';
          if (pcVar25 == *(char **)(unaff_r7 + 5)) goto code_r0x0c2d61aa;
        }
        cVar5 = func_0x0c67e460(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c))
        ;
        uVar31 = func_0x0c67de2c();
        uVar31 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c)
                                 ,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d62bc);
        pcVar19 = *(char **)(unaff_r7 + 5);
        pcVar25 = pcVar25 + 1;
        *pcVar25 = cVar5 + '0';
        unaff_r7[7] = uVar31;
      } while (pcVar19 != pcVar25);
code_r0x0c2d61aa:
      pcVar25 = pcVar16 + uVar8 + 1;
      if (*(int *)(unaff_r7 + 6) != 0) {
        pcVar25 = pcVar25 + 1;
        pcVar16[uVar8 + 1] = '.';
      }
code_r0x0c2d61bc:
      iVar9 = uVar8 + 1;
      *(int *)((int)unaff_r7 + 0x24) = *(int *)(unaff_r7 + 4) + -1;
code_r0x0c2d5ffc:
      if (*(int *)(unaff_r7 + 4) == 0) goto code_r0x0c2d6270;
      *(int *)(unaff_r7 + 5) = iVar9 - (int)pcVar25;
      pcVar19 = pcVar25 + *(int *)((int)unaff_r7 + 0x24) + 1;
      pcVar16 = pcVar25;
      do {
        while (0xf < (int)(pcVar16 + *(int *)(unaff_r7 + 5))) {
          pcVar24 = pcVar16 + 1;
          *pcVar16 = '0';
          pcVar16 = pcVar24;
          if (pcVar24 == pcVar19) goto code_r0x0c2d604c;
        }
        cVar5 = func_0x0c67e460(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c))
        ;
        uVar31 = func_0x0c67de2c();
        uVar31 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c)
                                 ,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d62bc);
        pcVar24 = pcVar16 + 1;
        *pcVar16 = cVar5 + '0';
        unaff_r7[7] = uVar31;
        pcVar16 = pcVar24;
      } while (pcVar19 != pcVar24);
code_r0x0c2d604c:
      pcVar16 = pcVar25 + *(int *)((int)unaff_r7 + 0x24);
      pcVar25 = pcVar19;
    }
    iVar9 = *(int *)(unaff_r7 + 3);
    *pcVar25 = '\0';
    if (((iVar9 != 0) && (*(int *)(unaff_r7 + 6) != 0)) && (pcVar23 <= pcVar16)) {
      do {
        pcVar25 = pcVar16 + -1;
        if (*pcVar16 != '0') {
          pcVar25 = pcVar16;
          if ((pcVar23 <= pcVar16) && (*pcVar16 == '.')) {
            *pcVar16 = '\0';
            goto code_r0x0c2d5b10;
          }
          break;
        }
        *pcVar16 = '\0';
        pcVar16 = pcVar25;
      } while (pcVar23 <= pcVar25);
      pcVar25 = pcVar25 + 1;
    }
    goto code_r0x0c2d5b10;
  }
code_r0x0c2d59f2:
  uVar31 = func_0x0c67db94(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                           *(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
  uVar26 = uRam0c2d5c8c;
  uVar27 = (undefined4)((ulonglong)uVar31 >> 0x20);
  unaff_r7[7] = uVar31;
  iVar9 = func_0x0c67e40c((int)uVar31,uVar27,0,uVar26);
  if (iVar9 == 0) {
    if (*(int *)((int)unaff_r7 + 0x24) == 4) goto code_r0x0c2d5f36;
    *(undefined4 *)(unaff_r7 + 3) = 0;
  }
  else {
    uVar31 = func_0x0c67df00((int)uVar31,uVar27,uRam0c2d5c84,uRam0c2d5c88);
    unaff_r7[7] = uVar31;
    uVar8 = uVar8 + 1;
    if (*(int *)((int)unaff_r7 + 0x24) == 4) {
code_r0x0c2d5f36:
      *(uint *)(unaff_r7 + 3) = (*(uint *)(unaff_r7 + 6) ^ 1) & 0xff;
      if (((int)(uVar8 + 4) < 0 == SCARRY4(uVar8,4)) && ((int)uVar8 <= *(int *)(unaff_r7 + 4))) {
        *(uint *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) - uVar8;
        goto code_r0x0c2d5f52;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 3) = 0;
    }
  }
  if (*(int *)(unaff_r7 + 4) == 0) {
    *(undefined4 *)((int)unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 6);
    if (*(int *)((int)unaff_r7 + 0x14) != 0) {
      *(undefined4 *)(unaff_r7 + 2) = 0xffffffff;
      goto code_r0x0c2d5a50;
    }
    pcVar23 = (char *)(unaff_r7 + 10);
    *(undefined4 *)(unaff_r7 + 2) = 0xffffffff;
code_r0x0c2d5a5e:
    cVar5 = func_0x0c67e460(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c));
    uVar31 = func_0x0c67de2c();
    uVar31 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                             (int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d5c8c);
    iVar9 = *(int *)((int)unaff_r7 + 0xc);
    unaff_r7[7] = uVar31;
    *pcVar23 = cVar5 + '0';
    if (iVar9 != 0) goto code_r0x0c2d5ed6;
    *(char **)(unaff_r7 + 6) = pcVar23 + 1;
  }
  else {
code_r0x0c2d5df0:
    *(int *)(unaff_r7 + 2) = *(int *)(unaff_r7 + 4) + -1;
    if (*(int *)((int)unaff_r7 + 0x14) != 0) {
      *(undefined4 *)((int)unaff_r7 + 0xc) = 1;
code_r0x0c2d5a50:
      pcVar23 = (char *)((int)unaff_r7 + 0x51);
      *(char *)(unaff_r7 + 10) = (char)*(undefined4 *)((int)unaff_r7 + 0x14);
      goto code_r0x0c2d5a5e;
    }
    uVar26 = *(undefined4 *)(unaff_r7 + 7);
    uVar27 = *(undefined4 *)((int)unaff_r7 + 0x3c);
    cVar5 = func_0x0c67e460(uVar26,uVar27);
    uVar31 = func_0x0c67de2c();
    uVar31 = func_0x0c67db90(uVar26,uVar27,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d5fcc);
    pcVar23 = (char *)(unaff_r7 + 10);
    *pcVar23 = cVar5 + '0';
    unaff_r7[7] = uVar31;
code_r0x0c2d5ed6:
    pcVar23[1] = '.';
    *(char **)(unaff_r7 + 6) = pcVar23 + 2;
    *(undefined4 *)((int)unaff_r7 + 0xc) = 1;
  }
  pcVar23 = (char *)(unaff_r7 + 10);
  if (*(int *)(unaff_r7 + 4) == 0) {
    pcVar25 = *(char **)(unaff_r7 + 6);
    pcVar16 = pcVar25 + -1;
  }
  else {
    pcVar19 = *(char **)(unaff_r7 + 6);
    pcVar25 = pcVar19 + *(int *)(unaff_r7 + 2) + 1;
    *(uint *)(unaff_r7 + 4) = uVar8;
    pcVar16 = pcVar19;
    do {
      while (0xf < (int)(pcVar16 + (1 - (int)pcVar19))) {
        pcVar24 = pcVar16 + 1;
        *pcVar16 = '0';
        pcVar16 = pcVar24;
        if (pcVar24 == pcVar25) goto code_r0x0c2d5aee;
      }
      cVar5 = func_0x0c67e460(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c));
      uVar31 = func_0x0c67de2c();
      uVar31 = func_0x0c67db90(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                               (int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      uVar31 = func_0x0c67df00((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0,uRam0c2d5c8c);
      pcVar24 = pcVar16 + 1;
      *pcVar16 = cVar5 + '0';
      unaff_r7[7] = uVar31;
      pcVar16 = pcVar24;
    } while (pcVar25 != pcVar24);
code_r0x0c2d5aee:
    uVar8 = *(uint *)(unaff_r7 + 4);
    pcVar16 = (char *)(*(int *)(unaff_r7 + 6) + *(int *)(unaff_r7 + 2));
  }
  if (((*(int *)(unaff_r7 + 3) != 0) && (*(int *)((int)unaff_r7 + 0xc) != 0)) &&
     (pcVar19 = pcVar16, pcVar23 <= pcVar16)) {
    do {
      pcVar16 = pcVar19 + -1;
      if (*pcVar19 != '0') {
        if ((pcVar23 <= pcVar19) && (*pcVar19 == '.')) {
          *pcVar19 = '\0';
          pcVar25 = pcVar19;
          goto code_r0x0c2d5b02;
        }
        break;
      }
      *pcVar19 = '\0';
      pcVar19 = pcVar16;
    } while (pcVar23 <= pcVar16);
    pcVar16 = pcVar19;
    pcVar25 = pcVar16 + 1;
  }
code_r0x0c2d5b02:
  bVar29 = (int)uVar8 < 0;
  if (uVar8 == 0) {
    if (*(int *)((int)unaff_r7 + 0x24) != 3) goto code_r0x0c2d5b10;
    pcVar16[1] = **(char **)(*(int *)(unaff_r7 + 5) + 0xc);
    pcVar16[2] = '+';
    pcVar23 = pcVar16 + 3;
  }
  else {
    if (bVar29) {
      uVar8 = -uVar8;
    }
    pcVar16[1] = **(char **)(*(int *)(unaff_r7 + 5) + 0xc);
    if (bVar29) {
      cVar5 = '-';
    }
    else {
      cVar5 = '+';
    }
    pcVar16[2] = cVar5;
    pcVar23 = pcVar16 + 3;
    if (99 < (int)uVar8) {
      uVar13 = (uint)((ulonglong)uRam0c2d5fd4 * (ulonglong)uVar8 >> 0x25);
      uVar8 = uVar8 + uVar13 * -100;
      pcVar23 = pcVar16 + 4;
      pcVar16[3] = (char)uVar13 + '0';
    }
  }
  cVar5 = (char)(uint)((ulonglong)uRam0c2d5fd8 * (ulonglong)uVar8 >> 0x23);
  *pcVar23 = cVar5 + '0';
  pcVar23[1] = (char)uVar8 + cVar5 * -10 + '0';
  pcVar25 = pcVar23 + 2;
code_r0x0c2d5b10:
  pcVar23 = (char *)(unaff_r7 + 10);
  *(int *)(unaff_r7 + 7) = (int)pcVar25 - (int)pcVar23;
  if (unaff_r6 == 0) {
    puVar22 = *(uint **)((int)unaff_r7 + 0x34);
    goto code_r0x0c2d558a;
  }
  if (*(int *)((int)unaff_r7 + 0x44) != 0) {
    puVar22 = *(uint **)((int)unaff_r7 + 0x34);
    goto code_r0x0c2d5652;
  }
  iVar9 = *(int *)((int)unaff_r7 + 0x2c);
  if ((int)pcVar25 - (int)pcVar23 < iVar9) {
    if (iVar9 - *(int *)(unaff_r7 + 7) <= iVar9) {
      pcVar16 = pcVar23 + *(int *)((int)unaff_r7 + 0x2c) + 1;
      do {
        bVar29 = pcVar25 != pcVar23;
        pcVar16 = pcVar16 + -1;
        *pcVar16 = *pcVar25;
        pcVar25 = pcVar25 + -1;
      } while (bVar29);
    }
    pcVar16 = pcVar23;
    if (*(int *)((int)unaff_r7 + 0x14) != 0) {
      pcVar16 = (char *)((int)unaff_r7 + 0x51);
    }
    func_0x0c4c89d4(pcVar16,0x30);
    puVar22 = *(uint **)((int)unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 7) = *(undefined4 *)((int)unaff_r7 + 0x2c);
    goto code_r0x0c2d55a0;
  }
  puVar22 = *(uint **)((int)unaff_r7 + 0x34);
  goto code_r0x0c2d55a0;
  while( true ) {
    if (pcVar16[3] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar16 + (3 - (int)pcVar23);
      goto code_r0x0c2d6112;
    }
    pcVar16 = pcVar16 + 4;
    if (*pcVar16 == '\0') break;
code_r0x0c2d6104:
    if (pcVar16[1] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar16 + (1 - (int)pcVar23);
      goto code_r0x0c2d6112;
    }
    if (pcVar16[2] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar16 + (2 - (int)pcVar23);
      goto code_r0x0c2d6112;
    }
  }
  *(int *)(unaff_r7 + 7) = (int)pcVar16 - (int)pcVar23;
code_r0x0c2d6112:
  puVar22 = *(uint **)((int)unaff_r7 + 0x34);
  goto code_r0x0c2d558a;
code_r0x0c2d5bba:
  iVar9 = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 7) = 0;
  *(int *)*puVar17 = iVar9;
  iVar9 = *(int *)(unaff_r7 + 8);
  *(uint **)((int)unaff_r7 + 0x34) = puVar17 + 1;
  cVar5 = *(char *)(iVar9 + 1);
  if (cVar5 == '\0') {
    return;
  }
  goto code_r0x0c2d5600;
code_r0x0c2d5b32:
  uVar8 = *(uint *)(*(int *)(unaff_r7 + 5) + 4) & 1;
  if (0x3d7 < iVar6) {
    iVar6 = 0x3d8;
  }
  if (iVar28 == 0) {
    uVar13 = *puVar17;
    puVar22 = puVar17 + 1;
    if (uVar8 == 0) {
      uVar10 = 0;
      if (uVar13 == 0) goto code_r0x0c2d5508;
      goto code_r0x0c2d5510;
    }
    uVar10 = (int)uVar13 >> 0x1f;
    if (uVar13 != 0) goto code_r0x0c2d609a;
    *(undefined4 *)(unaff_r7 + 6) = 0;
code_r0x0c2d5b72:
    if (bVar29) {
      iVar9 = 1;
      *(undefined4 *)(unaff_r7 + 7) = 0x2b;
    }
    else {
      *(int *)(unaff_r7 + 7) = iVar9 << 5;
    }
  }
  else {
    if (iVar28 == 2) {
      puVar17 = (uint *)((int)puVar17 + 7U & 0xfffffff8);
      uVar10 = puVar17[1];
      puVar22 = puVar17 + 2;
      uVar13 = *puVar17;
    }
    else {
      puVar22 = puVar17 + 1;
      uVar13 = *puVar17;
      uVar10 = (int)uVar13 >> 0x1f;
    }
    if (uVar13 == 0 && uVar10 == 0) {
      if (uVar8 != 0) {
        *(undefined4 *)(unaff_r7 + 6) = 0;
        goto code_r0x0c2d5b72;
      }
code_r0x0c2d5508:
      uVar13 = 0;
      uVar10 = 0;
      *(undefined4 *)(unaff_r7 + 6) = 0;
    }
    else {
      if (uVar8 != 0) {
code_r0x0c2d609a:
        if (-1 < (int)uVar10) goto code_r0x0c2d5b72;
        bVar29 = uVar13 != 0;
        uVar13 = -uVar13;
        iVar9 = 1;
        uVar10 = -uVar10 - (uint)bVar29;
        *(undefined4 *)(unaff_r7 + 7) = 0x2d;
        goto code_r0x0c2d5518;
      }
      if ((int)uVar10 < 0) {
        bVar29 = uVar13 != 0;
        uVar13 = -uVar13;
        uVar10 = -uVar10 - (uint)bVar29;
      }
    }
code_r0x0c2d5510:
    iVar9 = 0;
    *(undefined4 *)(unaff_r7 + 7) = 0;
  }
code_r0x0c2d5518:
  lVar30 = CONCAT44(uVar10,uVar13);
  if ((unaff_r6 != 0) && (iVar9 = *(int *)((int)unaff_r7 + 0x2c) - iVar9, iVar6 < iVar9)) {
    iVar6 = iVar9;
  }
  pcVar16 = (char *)((int)unaff_r7 + 0x44f);
  iVar9 = *(int *)(*(int *)(unaff_r7 + 5) + 0xc);
  uVar8 = (uint)*(byte *)(*(int *)(unaff_r7 + 5) + 1);
  pcVar23 = pcVar16;
  do {
    uVar13 = uVar8;
    lVar30 = func_0x0c67e7ac((int)lVar30,(int)((ulonglong)lVar30 >> 0x20),uVar8,0);
    pcVar23 = pcVar23 + -1;
    *pcVar23 = *(char *)(iVar9 + uVar13);
  } while (lVar30 != 0);
  iVar9 = iVar6 - ((int)pcVar16 - (int)pcVar23);
  if (0 < iVar9) {
    func_0x0c4c89d4((int)pcVar23 - iVar9,0x30);
    pcVar23 = pcVar23 + (((int)pcVar16 - (int)pcVar23) - iVar6);
  }
  if (*(int *)(unaff_r7 + 7) != 0) {
    pcVar23[-1] = (char)*(int *)(unaff_r7 + 7);
    pcVar23 = pcVar23 + -1;
  }
  if (((*(int *)(unaff_r7 + 6) != 0) &&
      (pcVar25 = *(char **)(*(int *)(unaff_r7 + 5) + 0x10), pcVar25 != (char *)0x0)) &&
     (cVar5 = *pcVar25, *pcVar23 != cVar5)) {
    while (cVar5 != '\0') {
      pcVar23 = pcVar23 + -1;
      *pcVar23 = cVar5;
      pcVar25 = pcVar25 + 1;
      cVar5 = *pcVar25;
    }
  }
  *(int *)(unaff_r7 + 7) = (int)pcVar16 - (int)pcVar23;
code_r0x0c2d558a:
  if (*(int *)((int)unaff_r7 + 0x44) != 0) {
code_r0x0c2d5652:
    if (0 < *(int *)(unaff_r7 + 7)) goto code_r0x0c2d592e;
    *(uint **)((int)unaff_r7 + 0x34) = puVar22;
code_r0x0c2d565c:
    puVar15 = puRam0c2d56c8;
    iVar9 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
    if (iVar9 < 1) goto code_r0x0c2d55f6;
    if (0x31 < iVar9) {
      do {
        if (unaff_r11[1] == 1) {
          iVar6 = (*(code *)unaff_r11[3])(puVar15,0x32,unaff_r11[4]);
          unaff_r11[2] = iVar6;
          *unaff_r11 = *unaff_r11 + 0x32;
          if (iVar6 != 0) {
            return;
          }
        }
        else {
          if (unaff_r11[1] != 6) goto code_r0x0c2d5734;
          iVar28 = unaff_r11[3];
          *(undefined4 *)((int)unaff_r7 + 0x4c) = 0x32;
          iVar6 = func_0x0c2d2330(iVar28,(undefined4 *)((int)unaff_r7 + 0x4c));
          if (iVar6 != 0) goto code_r0x0c2d576e;
          iVar7 = *(int *)(iVar28 + 8);
          iVar6 = *(int *)((int)unaff_r7 + 0x4c);
          *(int *)(iVar28 + 8) = iVar7 + iVar6;
          puVar14 = puRam0c2d56c8;
          iVar12 = *(int *)(iVar28 + 4) + iVar7;
          if (((iVar6 != 0) &&
              (*(undefined1 *)(*(int *)(iVar28 + 4) + iVar7) = *puRam0c2d56c8, iVar6 != 1)) &&
             (*(undefined1 *)(iVar12 + 1) = puVar14[1], iVar6 != 2)) {
            *(undefined1 *)(iVar12 + 2) = puVar14[2];
            while (iVar6 != 3) {
              iVar6 = iVar6 + -4;
              *(undefined1 *)(iVar12 + 3) = puVar14[3];
              if (((iVar6 == 0) || (*(undefined1 *)(iVar12 + 4) = puVar14[4], iVar6 == 1)) ||
                 (*(undefined1 *)(iVar12 + 5) = puVar14[5], iVar6 == 2)) break;
              puVar1 = puVar14 + 6;
              puVar14 = puVar14 + 4;
              *(undefined1 *)(iVar12 + 6) = *puVar1;
              iVar12 = iVar12 + 4;
            }
          }
          unaff_r11[2] = 0;
          *unaff_r11 = *unaff_r11 + 0x32;
        }
        iVar9 = iVar9 + -0x32;
      } while (0x31 < iVar9);
      if (iVar9 == 0) goto code_r0x0c2d55f6;
    }
    iVar9 = func_0x0c2d4d4c(puRam0c2d5934,iVar9);
    if (iVar9 != 0) {
      return;
    }
    iVar9 = *(int *)(unaff_r7 + 8);
    cVar5 = *(char *)(iVar9 + 1);
    goto joined_r0x0c2d55fe;
  }
code_r0x0c2d5590:
  iVar9 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
  if (0 < iVar9) goto code_r0x0c2d57c6;
code_r0x0c2d55a0:
  *(uint **)((int)unaff_r7 + 0x34) = puVar22;
  if (*(int *)(unaff_r7 + 7) < 1) goto code_r0x0c2d55f6;
code_r0x0c2d55a8:
  iVar9 = *(int *)(unaff_r7 + 7);
  goto code_r0x0c2d55aa;
code_r0x0c2d57c6:
  if (0x31 < iVar9) {
    do {
      if (unaff_r11[1] == 1) {
        iVar6 = (*(code *)unaff_r11[3])(puRam0c2d5934,0x32,unaff_r11[4]);
        unaff_r11[2] = iVar6;
        *unaff_r11 = *unaff_r11 + 0x32;
        if (iVar6 != 0) {
          return;
        }
      }
      else {
        if (unaff_r11[1] != 6) {
code_r0x0c2d5734:
          *unaff_r11 = *unaff_r11 + 0x32;
          unaff_r11[2] = -10;
          return;
        }
        iVar28 = unaff_r11[3];
        *(undefined4 *)((int)unaff_r7 + 0x4c) = 0x32;
        iVar6 = func_0x0c2d2330(iVar28,(undefined4 *)((int)unaff_r7 + 0x4c));
        if (iVar6 != 0) {
code_r0x0c2d576e:
          unaff_r11[2] = iVar6;
          *unaff_r11 = *unaff_r11 + 0x32;
          return;
        }
        iVar7 = *(int *)(iVar28 + 8);
        iVar6 = *(int *)((int)unaff_r7 + 0x4c);
        *(int *)(iVar28 + 8) = iVar7 + iVar6;
        puVar15 = puRam0c2d5934;
        iVar12 = *(int *)(iVar28 + 4) + iVar7;
        if (((iVar6 != 0) &&
            (*(undefined1 *)(*(int *)(iVar28 + 4) + iVar7) = *puRam0c2d5934, iVar6 != 1)) &&
           (*(undefined1 *)(iVar12 + 1) = puVar15[1], iVar6 != 2)) {
          *(undefined1 *)(iVar12 + 2) = puVar15[2];
          while (iVar6 != 3) {
            iVar6 = iVar6 + -4;
            *(undefined1 *)(iVar12 + 3) = puVar15[3];
            if (((iVar6 == 0) || (*(undefined1 *)(iVar12 + 4) = puVar15[4], iVar6 == 1)) ||
               (*(undefined1 *)(iVar12 + 5) = puVar15[5], iVar6 == 2)) break;
            puVar14 = puVar15 + 6;
            puVar15 = puVar15 + 4;
            *(undefined1 *)(iVar12 + 6) = *puVar14;
            iVar12 = iVar12 + 4;
          }
        }
        unaff_r11[2] = 0;
        *unaff_r11 = *unaff_r11 + 0x32;
      }
      iVar9 = iVar9 + -0x32;
    } while (0x31 < iVar9);
    if (iVar9 == 0) {
      iVar9 = *(int *)(unaff_r7 + 7);
      if (0 < iVar9) {
        *(uint **)((int)unaff_r7 + 0x34) = puVar22;
        goto code_r0x0c2d55aa;
      }
      goto code_r0x0c2d5c2e;
    }
  }
  iVar9 = func_0x0c2d4d4c(uRam0c2d5c90,iVar9);
  if (iVar9 != 0) {
    return;
  }
  if (0 < *(int *)(unaff_r7 + 7)) {
code_r0x0c2d592e:
    *(uint **)((int)unaff_r7 + 0x34) = puVar22;
    goto code_r0x0c2d55a8;
  }
code_r0x0c2d5c2e:
  *(uint **)((int)unaff_r7 + 0x34) = puVar22;
  goto code_r0x0c2d55f6;
}

