// FUN_0c25479c @ 0xc25479c  (thumb)

void FUN_0c25479c(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  char cVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  char *unaff_r6;
  int unaff_r7;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  char *unaff_r9;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int unaff_r10;
  undefined4 *unaff_r11;
  bool bVar22;
  undefined8 uVar23;
  
code_r0x0c25479c:
  uVar6 = *(uint *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x1c) = param_1;
  unaff_r10 = unaff_r10 - param_1;
LAB_0c25462e:
  if (uVar6 != 0) {
    uVar2 = *unaff_r11;
    *(undefined1 *)(unaff_r7 + 0x38) = 0x22;
    iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x38,1);
    if (iVar3 != 0) {
LAB_0c2545e6:
      *(undefined1 *)(unaff_r11 + 1) = 1;
      return;
    }
    uVar6 = 8;
    unaff_r6 = unaff_r6 + 1;
  }
  if (-1 < *(int *)(unaff_r7 + 0x2c) << 0x1d) goto LAB_0c254866;
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  if (iVar3 == 0) goto LAB_0c25482e;
  bVar22 = true;
LAB_0c254662:
  pcVar18 = unaff_r9 + -1;
  pcVar14 = unaff_r6 + iVar3;
  do {
    pcVar18 = pcVar18 + 1;
    if (*pcVar18 == '\0') break;
    uVar2 = *unaff_r11;
    *(char *)(unaff_r7 + 0x38) = *pcVar18;
    iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x38,1);
    unaff_r6 = unaff_r6 + 1;
    if (iVar3 != 0) goto LAB_0c2545e6;
  } while (unaff_r6 != pcVar14);
  if (bVar22) {
LAB_0c25482e:
    if (0 < unaff_r10) {
      pcVar18 = unaff_r6 + unaff_r10;
      do {
        uVar2 = *unaff_r11;
        *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
        iVar3 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
        unaff_r6 = unaff_r6 + 1;
        if (iVar3 != 0) goto LAB_0c2545e6;
      } while (unaff_r6 != pcVar18);
    }
  }
LAB_0c254698:
  pcVar18 = unaff_r6;
  if (uVar6 == 0) goto LAB_0c25440a;
  uVar2 = *unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x38) = 0x22;
  iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x38,1);
  if (iVar3 == 0) {
    do {
      pcVar18 = unaff_r6 + 1;
LAB_0c25440a:
      pcVar14 = (char *)**(undefined4 **)(unaff_r7 + 0x24);
      *(undefined4 **)(unaff_r7 + 0x24) = *(undefined4 **)(unaff_r7 + 0x24) + 1;
      cVar8 = *pcVar14;
      unaff_r6 = pcVar18;
      while( true ) {
        if (cVar8 == '\0') {
          return;
        }
        pcVar18 = pcVar14;
        if (cVar8 != '%') {
          do {
            uVar2 = *unaff_r11;
            *(char *)(unaff_r7 + 0x38) = *pcVar18;
            iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x38,1);
            if (iVar3 != 0) goto LAB_0c2545e6;
            pcVar18 = pcVar18 + 1;
            if (*pcVar18 == '\0') {
              return;
            }
          } while (*pcVar18 != '%');
          unaff_r6 = pcVar18 + ((int)unaff_r6 - (int)pcVar14);
        }
        bVar1 = pcVar18[1];
        if (bVar1 != 0x25) break;
        *(byte *)(unaff_r7 + 0x38) = bVar1;
        pcVar14 = pcVar18 + 2;
        iVar3 = FUN_0c240ccc(*unaff_r11,unaff_r7 + 0x38,1);
        if (iVar3 != 0) goto LAB_0c2545e6;
        cVar8 = pcVar18[2];
        unaff_r6 = unaff_r6 + 1;
      }
      uVar6 = bVar1 - 0x30;
      if ((uVar6 & 0xff) < 10) {
        iVar3 = 0;
        do {
          pcVar14 = pcVar18;
          uVar4 = (uint)(byte)pcVar14[2];
          iVar3 = uVar6 + iVar3 * 10;
          uVar6 = uVar4 - 0x30;
          if (9 < (uVar6 & 0xff)) goto LAB_0c254328;
          pcVar18 = pcVar14 + 1;
        } while (iVar3 < 0x10);
        pbVar9 = (byte *)(pcVar14 + 3);
        if ((byte)pcVar14[3] - 0x30 < 10) {
          do {
            pbVar9 = pbVar9 + 1;
            uVar4 = (uint)*pbVar9;
          } while (uVar4 - 0x30 < 10);
LAB_0c254328:
          if (((iVar3 < 0x11) && (uVar4 == 0x24)) && (iVar3 != 0)) goto LAB_0c254424;
          goto LAB_0c25432c;
        }
        if ((iVar3 != 0x10) || ((byte)pcVar14[3] != 0x24)) goto LAB_0c25432c;
LAB_0c254424:
        iVar3 = iVar3 + -1;
      }
      else {
LAB_0c25432c:
        iVar3 = *(int *)(unaff_r7 + 0x28);
      }
      iVar10 = unaff_r7 + 0xd8 + iVar3 * 0x18;
      iVar5 = *(int *)(iVar10 + 4);
      iVar17 = *(int *)(iVar10 + 8);
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      if (iVar5 << 0x11 < 0) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 2;
        unaff_r10 = *(int *)(unaff_r7 + iVar17 * 0x18 + 0xe8);
        if (-1 < unaff_r10) goto LAB_0c254352;
        unaff_r10 = -unaff_r10;
        uVar6 = *(uint *)(unaff_r7 + 0x2c) & 0xfffffeff | 4;
        *(uint *)(unaff_r7 + 0x2c) = uVar6;
        *(uint *)(iVar10 + 4) = uVar6;
        uVar4 = *(uint *)(unaff_r7 + 0x2c);
        uVar6 = uVar4 & 0x10000;
        if (uVar6 != 0) goto LAB_0c25435a;
LAB_0c2543da:
        if ((int)(uVar4 << 0x10) < 0) {
          uVar4 = *(uint *)(unaff_r7 + iVar3 * 0x18 + 0xe4);
        }
        else {
          uVar4 = 0xffffffff;
        }
      }
      else {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 1;
        unaff_r10 = iVar17;
LAB_0c254352:
        uVar4 = *(uint *)(unaff_r7 + 0x2c);
        uVar6 = uVar4 & 0x10000;
        if (uVar6 == 0) goto LAB_0c2543da;
LAB_0c25435a:
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 1;
        uVar4 = *(uint *)(unaff_r7 + 0xd8 + *(int *)(unaff_r7 + 0xd8 + iVar3 * 0x18 + 0xc) * 0x18 +
                         0x10);
        uVar4 = uVar4 | (int)uVar4 >> 0x1f;
      }
      pcVar18 = unaff_r6;
      switch(*(undefined1 *)(unaff_r7 + 0xd8 + iVar3 * 0x18)) {
      case 1:
        goto code_r0x0c2545f6;
      case 2:
        iVar3 = *(int *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
        if (iVar3 == 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x2c) & 4;
          iVar3 = unaff_r10 + -5;
          if ((uVar6 != 0) && (iVar3 = unaff_r10 + -6, 0 < unaff_r10 + -5)) {
            do {
              uVar2 = *unaff_r11;
              *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
              iVar17 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
              iVar5 = iVar3 + -1;
              if (iVar17 != 0) goto LAB_0c2545e6;
              bVar22 = iVar3 != 0;
              iVar3 = iVar5;
            } while (bVar22);
            unaff_r6 = unaff_r6 + unaff_r10 + -5;
          }
          pcVar14 = (char *)(unaff_r7 + 0x38);
          cVar8 = '(';
          iVar17 = 0x2ccf60ac;
          do {
            iVar5 = iVar17;
            uVar2 = *unaff_r11;
            *pcVar14 = cVar8;
            iVar17 = FUN_0c240ccc(uVar2,pcVar14,1);
            if (iVar17 != 0) goto LAB_0c2545e6;
            cVar8 = *(char *)(iVar5 + 1);
            iVar17 = iVar5 + 1;
          } while (cVar8 != '\0');
          pcVar18 = unaff_r6 + iVar5 + -0x2ccf60ab;
          if ((uVar6 == 0) && (0 < iVar3)) {
            pcVar13 = pcVar18 + iVar3;
            do {
              uVar2 = *unaff_r11;
              *pcVar14 = ' ';
              iVar3 = FUN_0c240ccc(uVar2,pcVar14,1);
              pcVar18 = pcVar18 + 1;
              if (iVar3 != 0) goto LAB_0c2545e6;
            } while (pcVar18 != pcVar13);
          }
          goto LAB_0c25440a;
        }
        uVar2 = 0x2ccf60bc;
        if ((*(uint *)(unaff_r7 + 0x2c) & 0x1000) == 0) {
          uVar2 = 0x2ccf60e4;
        }
        iVar17 = 0;
        uVar16 = 0x10;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
        if (uVar4 == 0xffffffff) {
          uVar4 = 1;
          uVar6 = 0;
          *(undefined4 *)(unaff_r7 + 0x18) = 0x10;
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
        }
        else {
          uVar6 = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
          *(undefined4 *)(unaff_r7 + 0x18) = 0x10;
        }
LAB_0c254918:
        uVar23 = CONCAT44(iVar17,iVar3);
        *(uint *)(unaff_r7 + 8) = uVar6;
        *(uint *)(unaff_r7 + 0xc) = uVar4;
        *(char **)(unaff_r7 + 4) = unaff_r6;
        iVar3 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 **)(unaff_r7 + 0x1c) = (undefined1 *)(unaff_r7 + 0xd6);
        puVar21 = (undefined1 *)(unaff_r7 + 0xd6);
        do {
          uVar15 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar4 = (uint)uVar23;
          uVar6 = uVar16;
          uVar23 = FUN_0c67e7f8(uVar4,uVar15,uVar16,0);
          puVar20 = puVar21 + -1;
          *puVar21 = *(undefined1 *)(iVar3 + uVar6);
          puVar21 = puVar20;
        } while (uVar15 != 0 || uVar15 < (uVar16 <= uVar4));
        iVar3 = *(int *)(unaff_r7 + 8);
        iVar17 = *(int *)(unaff_r7 + 0x1c) - (int)puVar20;
        uVar4 = *(uint *)(unaff_r7 + 0xc) - iVar17;
        iVar17 = unaff_r10 - iVar17;
        uVar6 = *(uint *)(unaff_r7 + 0xc);
        pcVar18 = *(char **)(unaff_r7 + 4);
LAB_0c25495c:
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          if (0 < (int)uVar4) {
LAB_0c254a76:
            iVar17 = unaff_r10 - uVar6;
            if ((undefined1 *)(unaff_r7 + 0x98) <= puVar20) goto LAB_0c254a88;
          }
        }
        else if (*(int *)(unaff_r7 + 0x18) == 8) {
          if (0 < (int)uVar4) goto LAB_0c254a76;
          *puVar20 = 0x30;
          iVar17 = iVar17 + -1;
          puVar20 = puVar20 + -1;
        }
        else {
          if ((0 < (int)uVar4) &&
             (iVar17 = unaff_r10 - uVar6, (undefined1 *)(unaff_r7 + 0x98) <= puVar20)) {
LAB_0c254a88:
            puVar12 = puVar20 + ~(uVar4 - 1);
            puVar21 = puVar20;
            do {
              puVar20 = puVar21 + -1;
              *puVar21 = 0x30;
              if (puVar20 == puVar12) break;
              puVar21 = puVar20;
            } while ((undefined1 *)(unaff_r7 + 0x98) <= puVar20);
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c25497a;
          }
          if (*(int *)(unaff_r7 + 0x18) == 0x10) {
            iVar17 = iVar17 + -2;
          }
        }
LAB_0c25497a:
        uVar6 = *(uint *)(unaff_r7 + 0x2c) & 0x104;
        if (iVar3 == 0) {
          if ((*(uint *)(unaff_r7 + 0x2c) & 3) != 0) {
            iVar5 = iVar17 + -1;
            if ((uVar6 == 0) && (iVar5 = iVar17 + -2, 0 < iVar17 + -1)) goto LAB_0c254c92;
LAB_0c254baa:
            if (*(int *)(unaff_r7 + 0x2c) << 0x1e < 0) {
              uVar7 = 0x2b;
              *(uint *)(unaff_r7 + 0xc) = uVar6;
            }
            else {
              if (-1 < *(int *)(unaff_r7 + 0x2c) << 0x1f) goto LAB_0c254992;
              uVar7 = 0x20;
              *(uint *)(unaff_r7 + 0xc) = uVar6;
            }
            *(undefined1 *)(unaff_r7 + 0x38) = uVar7;
            goto LAB_0c254a5a;
          }
          iVar5 = iVar17;
          if ((uVar6 == 0) && (iVar5 = iVar17 + -1, 0 < iVar17)) {
LAB_0c254c92:
            *(int *)(unaff_r7 + 8) = iVar3;
            *(int *)(unaff_r7 + 0xc) = iVar5;
            iVar3 = iVar5;
            do {
              uVar2 = *unaff_r11;
              *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
              iVar17 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
              iVar5 = iVar3 + -1;
              if (iVar17 != 0) goto LAB_0c2545e6;
              bVar22 = iVar3 != 0;
              iVar3 = iVar5;
            } while (bVar22);
            pcVar18 = pcVar18 + *(int *)(unaff_r7 + 0xc) + 1;
            if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c254a54;
            goto LAB_0c254baa;
          }
        }
        else {
          iVar5 = iVar17 + -1;
          if ((uVar6 == 0) && (iVar5 = iVar17 + -2, 0 < iVar17 + -1)) goto LAB_0c254c92;
LAB_0c254a54:
          *(uint *)(unaff_r7 + 0xc) = uVar6;
          *(undefined1 *)(unaff_r7 + 0x38) = 0x2d;
LAB_0c254a5a:
          iVar3 = FUN_0c240ccc(*unaff_r11,unaff_r7 + 0x38,1);
          uVar6 = *(uint *)(unaff_r7 + 0xc);
          if (iVar3 != 0) goto LAB_0c2545e6;
          pcVar18 = pcVar18 + 1;
        }
LAB_0c254992:
        if ((*(int *)(unaff_r7 + 0x10) != 0) && (*(int *)(unaff_r7 + 0x18) == 0x10)) {
          puVar21 = (undefined1 *)(unaff_r7 + 0x38);
          *puVar21 = 0x30;
          uVar2 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          iVar3 = FUN_0c240ccc(uVar2,puVar21,1);
          if (iVar3 != 0) goto LAB_0c2545e6;
          iVar3 = *(int *)(unaff_r7 + 0x2c) << 0x13;
          bVar22 = iVar3 < 0;
          if (bVar22) {
            iVar3 = 0x58;
          }
          uVar7 = (undefined1)iVar3;
          if (!bVar22) {
            uVar7 = 0x78;
          }
          uVar2 = *unaff_r11;
          *puVar21 = uVar7;
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
          iVar3 = FUN_0c240ccc(uVar2,puVar21,1);
          uVar6 = *(uint *)(unaff_r7 + 0x10);
          if (iVar3 != 0) goto LAB_0c2545e6;
          pcVar18 = pcVar18 + 2;
        }
        iVar3 = iVar5;
        if ((uVar6 == 0x100) && (iVar3 = iVar5 + -1, 0 < iVar5)) {
          iVar17 = iVar3;
          do {
            uVar2 = *unaff_r11;
            *(undefined1 *)(unaff_r7 + 0x38) = 0x30;
            iVar10 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
            iVar3 = iVar17 + -1;
            if (iVar10 != 0) goto LAB_0c2545e6;
            bVar22 = iVar17 != 0;
            iVar17 = iVar3;
          } while (bVar22);
          pcVar18 = pcVar18 + iVar5;
        }
        puVar21 = *(undefined1 **)(unaff_r7 + 0x1c);
        if (puVar20 + 1 <= puVar21) {
          puVar12 = puVar20;
          do {
            puVar12 = puVar12 + 1;
            uVar2 = *unaff_r11;
            *(undefined1 *)(unaff_r7 + 0x38) = *puVar12;
            iVar17 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
            if (iVar17 != 0) goto LAB_0c2545e6;
          } while (puVar21 != puVar12);
          pcVar18 = pcVar18 + (*(int *)(unaff_r7 + 0x1c) - (int)puVar20);
        }
        if ((*(int *)(unaff_r7 + 0x2c) << 0x1d < 0) && (0 < iVar3)) {
          pcVar14 = pcVar18 + iVar3;
          do {
            uVar2 = *unaff_r11;
            *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
            iVar3 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
            pcVar18 = pcVar18 + 1;
            if (iVar3 != 0) goto LAB_0c2545e6;
          } while (pcVar18 != pcVar14);
        }
        goto LAB_0c25440a;
      case 3:
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
        iVar17 = unaff_r7 + iVar3 * 0x18;
        iVar3 = *(int *)(iVar17 + 0xe8);
        iVar17 = *(int *)(iVar17 + 0xec);
        if ((uVar6 & 0x20000) == 0) {
          *(uint *)(unaff_r7 + 0x10) = (uVar6 << 0x1c) >> 0x1f;
          if ((int)(uVar6 << 0x15) < 0) {
            uVar16 = 8;
            *(undefined4 *)(unaff_r7 + 0x18) = 8;
          }
          else if ((int)(uVar6 << 0x14) < 0) {
            uVar16 = 0x10;
            if ((int)(uVar6 << 0x13) < 0) {
              *(undefined4 *)(unaff_r7 + 0x18) = 0x10;
              *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccf60bc;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x18) = 0x10;
              *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccf60e4;
            }
          }
          else {
            if ((-1 < (int)(uVar6 << 0x16)) && (iVar17 < 0)) {
              bVar22 = iVar3 != 0;
              iVar3 = -iVar3;
              iVar17 = -iVar17 - (uint)bVar22;
              uVar16 = 10;
              if (uVar4 == 0xffffffff) {
                uVar6 = 1;
                *(undefined4 *)(unaff_r7 + 0x18) = 10;
                uVar4 = uVar6;
              }
              else {
                uVar6 = 1;
                *(undefined4 *)(unaff_r7 + 0x18) = 10;
                uVar16 = 10;
              }
              goto LAB_0c254918;
            }
            uVar16 = 10;
            *(undefined4 *)(unaff_r7 + 0x18) = 10;
          }
          if (uVar4 == 0xffffffff) {
            uVar4 = 1;
          }
          uVar6 = 0;
          if (iVar3 != 0 || iVar17 != 0) goto LAB_0c254918;
          puVar20 = (undefined1 *)(unaff_r7 + 0xd6);
          *(undefined1 **)(unaff_r7 + 0x1c) = puVar20;
          iVar3 = 0;
          iVar17 = unaff_r10;
          uVar6 = uVar4;
          goto LAB_0c25495c;
        }
        uVar2 = *unaff_r11;
        uVar7 = (undefined1)iVar3;
        if ((int)(uVar6 << 0x1d) < 0) {
          puVar20 = (undefined1 *)(unaff_r7 + 0x38);
          *puVar20 = uVar7;
          iVar3 = FUN_0c240ccc(uVar2,puVar20,1);
          if (iVar3 != 0) goto LAB_0c2545e6;
          pcVar14 = unaff_r6 + 1;
          pcVar18 = pcVar14;
          if (1 < unaff_r10) {
            pcVar18 = unaff_r6 + unaff_r10;
            do {
              uVar2 = *unaff_r11;
              *puVar20 = 0x20;
              iVar3 = FUN_0c240ccc(uVar2,puVar20,1);
              pcVar14 = pcVar14 + 1;
              if (iVar3 != 0) goto LAB_0c2545e6;
            } while (pcVar14 != pcVar18);
          }
          goto LAB_0c25440a;
        }
        if (1 < unaff_r10) {
          puVar20 = (undefined1 *)(unaff_r7 + 0x38);
          while( true ) {
            *puVar20 = 0x20;
            iVar3 = FUN_0c240ccc(uVar2,puVar20,1);
            if (iVar3 != 0) goto LAB_0c2545e6;
            if (pcVar18 + 1 == unaff_r6 + unaff_r10 + -1) break;
            uVar2 = *unaff_r11;
            pcVar18 = pcVar18 + 1;
          }
          uVar2 = *unaff_r11;
          *puVar20 = uVar7;
          iVar3 = FUN_0c240ccc(uVar2,puVar20,1);
          if (iVar3 != 0) goto LAB_0c2545e6;
          pcVar18 = pcVar18 + 2;
          goto LAB_0c25440a;
        }
        *(undefined1 *)(unaff_r7 + 0x38) = uVar7;
        iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x38,1);
        if (iVar3 != 0) goto LAB_0c2545e6;
        break;
      case 4:
        iVar17 = *(int *)(unaff_r7 + 0x2c);
        puVar11 = *(undefined4 **)(unaff_r7 + iVar3 * 0x18 + 0xe8);
        if (iVar17 << 0x19 < 0) {
          *puVar11 = unaff_r6;
          puVar11[1] = (int)unaff_r6 >> 0x1f;
        }
        else if ((iVar17 << 0x1a < 0) || (-1 < iVar17 << 0x1b)) {
          *puVar11 = unaff_r6;
        }
        else {
          *(short *)puVar11 = (short)unaff_r6;
        }
      default:
        goto LAB_0c25440a;
      case 7:
        *(undefined4 *)(unaff_r7 + 0x38) = 0x25;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        if (-1 < *(int *)(unaff_r7 + 0x2c) << 0x12) {
          if (*(int *)(unaff_r7 + 0x2c) << 0x11 < 0) {
            iVar17 = *(int *)(unaff_r7 + iVar17 * 0x18 + 0xe8);
          }
          else {
            iVar17 = -1;
          }
        }
        if (*(int *)(unaff_r7 + 0x2c) << 0x10 < 0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + iVar3 * 0x18 + 0xe4);
        }
        else if (uVar6 == 0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x1c) =
               *(undefined4 *)
                (unaff_r7 + 0xd8 + *(int *)(unaff_r7 + 0xd8 + iVar3 * 0x18 + 0xc) * 0x18 + 0x10);
        }
        uVar7 = (undefined1)*(int *)(unaff_r7 + 0x2c);
        bVar22 = *(int *)(unaff_r7 + 0x2c) << 0x1d < 0;
        if (bVar22) {
          uVar7 = 0x2d;
        }
        if (bVar22) {
          *(undefined1 *)(unaff_r7 + 0x39) = uVar7;
        }
        if (bVar22) {
          puVar20 = (undefined1 *)(unaff_r7 + 0x3a);
        }
        else {
          puVar20 = (undefined1 *)(unaff_r7 + 0x39);
        }
        puVar21 = puVar20;
        if (*(int *)(unaff_r7 + 0x2c) << 0x1e < 0) {
          puVar21 = puVar20 + 1;
          *puVar20 = 0x2b;
        }
        puVar20 = puVar21;
        if (*(int *)(unaff_r7 + 0x2c) << 0x1f < 0) {
          puVar20 = puVar21 + 1;
          *puVar21 = 0x20;
        }
        puVar21 = puVar20;
        if (*(int *)(unaff_r7 + 0x2c) << 0x1c < 0) {
          puVar21 = puVar20 + 1;
          *puVar20 = 0x23;
        }
        *puVar21 = 0;
        if (iVar17 < 0) {
          uVar23 = *(undefined8 *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
          *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
          if (-1 < *(int *)(unaff_r7 + 0x1c)) {
            iVar5 = 0x3e;
            uVar19 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar2 = (undefined4)uVar23;
            *(undefined4 *)(unaff_r7 + 0x18) = 0x1f;
LAB_0c2547b0:
            uVar23 = CONCAT44(uVar19,uVar2);
            iVar3 = FUN_0c67e3b8(uVar2,uVar19,0,0x40240000);
            while( true ) {
              if (iVar3 == 0) break;
              uVar23 = _fusion_center_update_image
                                 ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40240000);
              iVar5 = iVar5 + -1;
              iVar3 = FUN_0c67e3b8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40240000);
            }
            iVar17 = *(int *)(unaff_r7 + 0x1c);
            iVar3 = iVar17;
            if (iVar5 < iVar17) {
              iVar3 = iVar5 + -1;
            }
            if (iVar5 < iVar17) {
              *(int *)(unaff_r7 + 0x1c) = iVar3;
            }
            iVar3 = wakeup_next_send(puVar21,*(undefined4 *)(unaff_r7 + 0x18),0x2cb951b8,
                                     *(uint *)(unaff_r7 + 0x1c) &
                                     ~((int)*(uint *)(unaff_r7 + 0x1c) >> 0x1f));
            puVar21 = puVar21 + iVar3;
          }
        }
        else {
          iVar5 = iVar17;
          if (0x3e < iVar17) {
            iVar5 = 0x3f;
          }
          *(int *)(unaff_r7 + 0x10) = iVar5;
          iVar5 = wakeup_next_send(puVar21,0x1f,0x2cb991f0);
          *(int *)(unaff_r7 + 0x18) = 0x1f - iVar5;
          puVar21 = puVar21 + iVar5;
          iVar5 = *(int *)(unaff_r7 + 0x10);
          if (-1 < *(int *)(unaff_r7 + 0x1c)) {
            uVar23 = *(undefined8 *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar23;
            uVar2 = (undefined4)uVar23;
            uVar19 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if ((iVar17 == 0) || (iVar5 < *(int *)(unaff_r7 + 0x1c))) {
              iVar5 = 0x3e;
            }
            else {
              iVar5 = 0x3e - iVar5;
            }
            goto LAB_0c2547b0;
          }
          *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
        }
        puVar20 = puVar21;
        if (*(int *)(unaff_r7 + 0x2c) << 0x1a < 0) {
          puVar20 = puVar21 + 1;
          *puVar21 = 0x6c;
        }
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
        if ((int)(uVar6 << 0xd) < 0) {
          bVar22 = (uVar6 & 0x1000) == 0;
          if (bVar22) {
            uVar6 = 0x65;
          }
          uVar7 = (undefined1)uVar6;
          if (!bVar22) {
            uVar7 = 0x45;
          }
        }
        else if ((int)(uVar6 << 0xc) < 0) {
          bVar22 = (uVar6 & 0x1000) == 0;
          if (bVar22) {
            uVar6 = 0x67;
          }
          uVar7 = (undefined1)uVar6;
          if (!bVar22) {
            uVar7 = 0x47;
          }
        }
        else {
          uVar7 = 0x66;
        }
        pcVar13 = (char *)(unaff_r7 + 0x98);
        *puVar20 = uVar7;
        puVar20[1] = 0;
        FUN_0c12a83c(pcVar13,unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14)
          );
        cVar8 = *pcVar13;
        pcVar14 = pcVar13;
        if (cVar8 != '\0') {
          do {
            pcVar18 = pcVar14;
            uVar2 = *unaff_r11;
            *(char *)(unaff_r7 + 0x37) = cVar8;
            iVar3 = FUN_0c240ccc(uVar2,unaff_r7 + 0x37,1);
            if (iVar3 != 0) goto LAB_0c2545e6;
            cVar8 = pcVar18[1];
            pcVar14 = pcVar18 + 1;
          } while (cVar8 != '\0');
          pcVar18 = pcVar18 + (int)(unaff_r6 + (1 - (int)pcVar13));
        }
        goto LAB_0c25440a;
      }
    } while( true );
  }
  goto LAB_0c2545e6;
code_r0x0c2545f6:
  unaff_r9 = *(char **)(unaff_r7 + iVar3 * 0x18 + 0xe8);
  if (unaff_r9 != (char *)0x0) {
    uVar6 = *(uint *)(unaff_r7 + 0x2c) & 8;
    if (uVar4 == 0xffffffff) {
      if (*unaff_r9 == '\0') {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        goto LAB_0c25462e;
      }
      *(uint *)(unaff_r7 + 0x10) = uVar6;
      param_1 = func_0x0c4c85b0(unaff_r9);
      goto code_r0x0c25479c;
    }
    if ((int)uVar4 < 0) {
      unaff_r10 = unaff_r10 + -0x80000000;
    }
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    if ((int)uVar4 < 0) {
      unaff_r10 = unaff_r10 + 1;
    }
    else {
      unaff_r10 = unaff_r10 - uVar4;
    }
    goto LAB_0c25462e;
  }
  if ((uVar4 != 0xffffffff) && ((int)uVar4 < 5)) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    unaff_r9 = (char *)0x2cb31d9c;
    uVar6 = *(uint *)(unaff_r7 + 0x2c) & 8;
    goto LAB_0c25462e;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x2c);
  *(uint *)(unaff_r7 + iVar3 * 0x18 + 0xdc) = uVar6 & 0xfffffff7;
  unaff_r10 = unaff_r10 + -5;
  if ((uVar6 & 4) != 0) {
    uVar6 = 0;
    bVar22 = true;
    iVar3 = 5;
    unaff_r9 = (char *)0x2ccf60b4;
    *(undefined4 *)(unaff_r7 + 0x1c) = 5;
    goto LAB_0c254662;
  }
  unaff_r9 = (char *)0x2ccf60b4;
  *(undefined4 *)(unaff_r7 + 0x1c) = 5;
  uVar6 = 0;
LAB_0c254866:
  iVar3 = unaff_r10 + -1;
  if (0 < unaff_r10) {
    *(uint *)(unaff_r7 + 0x2c) = uVar6;
    iVar17 = unaff_r10 + -1;
    do {
      uVar2 = *unaff_r11;
      *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
      iVar5 = FUN_0c240ccc(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
      iVar3 = iVar17 + -1;
      if (iVar5 != 0) goto LAB_0c2545e6;
      bVar22 = iVar17 != 0;
      iVar17 = iVar3;
    } while (bVar22);
    unaff_r6 = unaff_r6 + unaff_r10;
    uVar6 = *(uint *)(unaff_r7 + 0x2c);
  }
  unaff_r10 = iVar3;
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  if (iVar3 != 0) goto code_r0x0c2548ae;
  goto LAB_0c254698;
code_r0x0c2548ae:
  bVar22 = false;
  goto LAB_0c254662;
}


