// FUN_0c210bc4 @ 0xc210bc4  (thumb)

/* WARNING: Instruction at (ram,0x0c2d0570) overlaps instruction at (ram,0x0c2d056e)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c210bc4(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint *puVar18;
  code *pcVar19;
  int iVar20;
  int in_r3;
  undefined *puVar21;
  int iVar22;
  uint *puVar23;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar24;
  int *piVar25;
  uint *puVar26;
  int *piVar27;
  byte *pbVar28;
  int *piVar29;
  undefined4 *puVar30;
  undefined4 *unaff_r7;
  int *piVar31;
  uint uVar32;
  uint *unaff_r9;
  int *piVar33;
  int unaff_r11;
  uint *in_r12;
  uint *puVar34;
  undefined *puVar35;
  undefined *puVar36;
  undefined8 in_d7;
  ulonglong uVar37;
  undefined8 uVar38;
  ulonglong uVar39;
  undefined8 uVar40;
  undefined4 uVar41;
  
  vrev(in_d7,2);
  if (in_r3 != -1) goto LAB_0c210cde;
  uVar39 = FUN_0c1c7794();
  uVar41 = (undefined4)(uVar39 >> 0x20);
  piVar10 = (int *)uVar39;
  if ((int)unaff_r7[1] < 0xd4) {
    if (unaff_r5 != 199) goto LAB_0c2108b8;
LAB_0c2108c0:
    uVar38 = FUN_0c1c86a8();
    iVar8 = (int)((ulonglong)uVar38 >> 0x20);
    puVar6 = (uint *)uVar38;
    if ((0xfffffff4ffffffff < uVar39) &&
       (iVar20 = *piVar10, *piVar10 = iVar20 + -1, iVar20 + -1 < 1)) {
LAB_0c210952:
      puVar6 = (uint *)FUN_0c1b81e0(unaff_r9[4],iVar8,piVar10,uVar41);
      goto LAB_0c210592;
    }
  }
  else {
    FUN_0c1b64b4(unaff_r9[4],unaff_r7[1]);
    if (unaff_r5 == 199) goto LAB_0c2108c0;
LAB_0c2108b8:
    if (unaff_r5 == 0xd0) goto LAB_0c2108c0;
    unaff_r7[1] = uVar41;
    puVar6 = (uint *)FUN_0c1c86a8();
    iVar8 = unaff_r7[1] + 0xc;
    if ((0xfffffff3 < (uint)unaff_r7[1] && iVar8 != 0) &&
       (iVar20 = *piVar10, *piVar10 = iVar20 + -1, iVar20 + -1 < 1)) goto LAB_0c210952;
LAB_0c210592:
    if (0xd3 < unaff_r5) {
      puVar6 = (uint *)unaff_r9[4];
      piVar33 = *(int **)(puVar6[0xe] + unaff_r5 * 4);
      iVar8 = *piVar33 + -1;
      *piVar33 = iVar8;
      if (iVar8 < 1) {
        puVar6 = (uint *)FUN_0c1b3ab0();
      }
    }
  }
  piVar33 = (int *)(unaff_r11 + 1);
  puVar23 = (uint *)(unaff_r4 + 0x10);
  if ((int *)unaff_r7[0x21] == piVar33) {
    return puVar6;
  }
  puVar6 = (uint *)0xc2105b3;
  uVar37 = FUN_0c1d78a0();
  puVar34 = (uint *)uVar37;
  pcVar19 = (code *)(uint)*(byte *)(unaff_r4 + 0x15);
  piVar27 = (int *)(uint)*(byte *)(unaff_r4 + 0x14);
  puVar15 = (uint *)0xc2105c4;
  switch(pcVar19) {
  case (code *)0x0:
    return (uint *)0x1;
  case (code *)0x1:
  case (code *)0x2:
FUN_0c2d05ec:
    puVar6 = (uint *)0x1;
code_r0x0c2d059a:
    if (in_r12 == puVar6) {
code_r0x0c2cfe76:
      iVar8 = unaff_r7[0xb];
      FUN_0c2ceb14(unaff_r7[7]);
      uVar12 = unaff_r7[10];
      if (uVar12 != 0) {
        uVar17 = 1;
        piVar10 = unaff_r7 + 0x11;
        do {
          piVar10 = piVar10 + 1;
          if (*piVar10 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2]);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 <= uVar12);
      }
      if (iVar8 != 0) {
        (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
      }
      unaff_r7[7] = 0;
      return (uint *)0x0;
    }
    pcVar19 = (code *)((*(byte *)((int)(uVar37 >> 0x20) + 1) & 0x7f) << 7 | (uint)pcVar19 & 0x7f);
    iVar8 = (int)puVar6 + 1;
    if (puVar6 != (uint *)0x1) goto code_r0x0c2d0322;
code_r0x0c2d0340:
    uVar12 = 0;
code_r0x0c2cfcf2:
    unaff_r7[9] = unaff_r7[9] + 1;
    iVar20 = unaff_r7[6];
    puVar34 = (uint *)(((int)pcVar19 << 0x1f) >> 0x1f ^ ((uint)pcVar19 >> 1 | uVar12 << 0x1f));
    puVar7 = (undefined4 *)(iVar20 + 8);
    *puVar7 = puVar34;
    puVar15 = (uint *)((int)uVar37 - iVar8);
    pbVar28 = (byte *)((int)(uVar37 >> 0x20) + iVar8);
    unaff_r7[6] = puVar7;
    *(uint *)(iVar20 + 0xc) = ((int)pcVar19 << 0x1f) >> 0x1f ^ uVar12 >> 1;
    if (puVar15 == (uint *)0x0) {
      puVar23 = (uint *)unaff_r7[3];
      iVar8 = *(int *)(uVar39 >> 0x20);
      puVar15 = (uint *)unaff_r7[9];
      uVar37 = uVar39;
code_r0x0c2d008e:
      piVar10 = (int *)uVar37;
      *(int *)(uVar37 >> 0x20) = (int)puVar15 + iVar8;
code_r0x0c2cf55a:
      piVar27 = (int *)((int)piVar27 + 1);
      puVar23 = puVar23 + 5;
      if (piVar10 <= piVar27) {
        uVar12 = unaff_r7[1] + 1;
        if ((uint)unaff_r7[10] < uVar12) {
code_r0x0c2cf574:
          uVar12 = 1;
          iVar8 = unaff_r7[0xb];
          piVar10 = (int *)unaff_r7[5];
          if (unaff_r7[10] != 0) {
            do {
              piVar10 = piVar10 + 1;
              if (*piVar10 != 0) {
                (*(code *)unaff_r9[1])(unaff_r9[2]);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 <= (uint)unaff_r7[10]);
          }
          if (iVar8 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
          }
          return (uint *)unaff_r7[7];
        }
        puVar23 = *(uint **)*unaff_r7;
        if (uVar12 == unaff_r7[10]) {
          piVar10 = (int *)unaff_r7[8];
          if (piVar10 == (int *)0x0) goto code_r0x0c2cf574;
        }
        else {
          piVar10 = (int *)(1 << (unaff_r7[1] + 5 & 0xff));
        }
        *unaff_r7 = (undefined4 *)*unaff_r7 + 1;
        unaff_r7[1] = uVar12;
        piVar27 = (int *)0x0;
      }
      uVar12 = puVar23[2];
      if (uVar12 == 0) {
        iVar8 = *(int *)(unaff_r11 + 5);
        iVar20 = *(int *)(unaff_r11 + 9);
        *(int *)(unaff_r11 + 5) = iVar8 + 1;
        *(uint *)(iVar20 + iVar8 * 0x10) = *puVar23;
        iVar20 = iVar20 + iVar8 * 0x10;
        *(char *)(iVar20 + 4) = (char)puVar23[1];
        *(uint *)(iVar20 + 8) = puVar23[3];
        iVar8 = (*(code *)*unaff_r9)(unaff_r9[2]);
        *(int *)(iVar20 + 0xc) = iVar8;
        if (iVar8 == 0) goto code_r0x0c2cfe76;
        func_0x0c4c8db0(iVar8,puVar23[4],*(undefined4 *)(iVar20 + 8));
        goto code_r0x0c2cf55a;
      }
      puVar21 = (undefined *)(uint)*(byte *)(uVar12 + 8);
      piVar25 = (int *)(*(int *)(uVar12 + 0x10) + (int)piVar33);
      switch(puVar21) {
      case (undefined *)0x0:
        iVar8 = FUN_0c2d0690(puVar23,piVar25);
        if (iVar8 == 0) goto code_r0x0c2cfe76;
        goto code_r0x0c2cf55a;
      case (undefined *)0x1:
      case (undefined *)0x3:
        if (*(int *)(uVar12 + 0x1c) << 0x1d < 0) {
          puVar34 = *(uint **)((int)piVar33 + *(int *)(uVar12 + 0xc));
          unaff_r7[6] = *(int *)(uVar12 + 0xc) + (int)piVar33;
          piVar29 = piVar27;
          if (puVar34 != (uint *)0x0) {
            iVar20 = *piVar33;
            puVar21 = *(undefined **)(iVar20 + 0x24);
            iVar8 = *(int *)(iVar20 + 0x28);
            if (puVar21 != (undefined *)0x0) {
              puVar35 = (undefined *)0x0;
              unaff_r7[2] = iVar20;
              unaff_r7[3] = piVar10;
code_r0x0c2cf4a0:
              while ((undefined *)0x1 < puVar21) {
                piVar27 = (int *)(puVar35 + ((uint)puVar21 >> 1));
                iVar20 = *(int *)(iVar8 + (int)piVar27 * 8);
                uVar38 = CONCAT44(iVar20,iVar8);
                if ((int)puVar34 < iVar20) {
                  puVar21 = (undefined *)((uint)puVar21 >> 1);
                }
                unaff_r7[9] = iVar8 + (int)piVar27 * 8;
                puVar36 = puVar35;
                if (iVar20 <= (int)puVar34) goto code_r0x0c2cff24;
              }
              iVar20 = unaff_r7[2];
              piVar10 = (int *)unaff_r7[3];
              if (puVar21 != (undefined *)0x0) {
                iVar22 = iVar8 + (int)puVar35 * 8;
                iVar8 = *(int *)(iVar8 + (int)puVar35 * 8);
                iVar14 = *(int *)(iVar22 + 4);
                if ((iVar8 <= (int)puVar34) &&
                   ((int)puVar34 < (*(int *)(iVar22 + 0xc) - iVar14) + iVar8)) {
                  puVar21 = (undefined *)((int)puVar34 + (iVar14 - iVar8));
                  piVar31 = piVar29;
                  do {
                    if ((int)puVar21 < 0) break;
                    puVar21 = (undefined *)((int)puVar21 * 0x2c + *(int *)(iVar20 + 0x1c));
                    uVar12 = (uint)(byte)puVar21[9];
                    piVar27 = piVar29;
                    if (uVar12 < 0x11) {
                      if ((1 << uVar12 & 0x174c7U) == 0) {
                        if ((1 << uVar12 & 0x8b38U) == 0) goto code_r0x0c2cff20;
                        uVar41 = 8;
                      }
                      else {
                        uVar41 = 4;
                      }
                      if (uVar12 == 0xf) {
                        if ((piVar25[1] != 0) &&
                           ((*(int *)(puVar21 + 0x18) == 0 ||
                            (piVar25[1] != *(int *)(*(int *)(puVar21 + 0x18) + 4))))) {
code_r0x0c2cf51e:
                          (*(code *)unaff_r9[1])(unaff_r9[2]);
                        }
                      }
                      else if (uVar12 == 0x10) {
                        if ((*piVar25 != 0) && (*(int *)(puVar21 + 0x18) != *piVar25)) {
                          FUN_0c2ceb14();
                        }
                      }
                      else if (((uVar12 == 0xe) && (*piVar25 != 0)) &&
                              (*(int *)(puVar21 + 0x18) != *piVar25)) goto code_r0x0c2cf51e;
                      func_0x0c4c8980(piVar25,0,uVar41);
                      goto code_r0x0c2cf52e;
                    }
code_r0x0c2cff20:
                    puVar36 = &UNK_0c2cff25;
                    uVar38 = FUN_0c2cd188();
                    piVar29 = piVar31;
code_r0x0c2cff24:
                    iVar14 = (int)((ulonglong)uVar38 >> 0x20);
                    iVar8 = (int)uVar38;
                    puVar35 = (undefined *)((int)piVar27 + 1);
                    piVar31 = *(int **)(unaff_r7[9] + 4);
                    if ((*(int *)(unaff_r7[9] + 0xc) - (int)piVar31) + iVar14 <= (int)puVar34)
                    goto code_r0x0c2cff3a;
                    iVar20 = unaff_r7[2];
                    piVar10 = (int *)unaff_r7[3];
                    puVar21 = (undefined *)(((int)puVar34 - iVar14) + (int)piVar31);
                  } while( true );
                }
              }
            }
            goto code_r0x0c2cfe76;
          }
code_r0x0c2cf52e:
          iVar8 = FUN_0c2d0690(puVar23,piVar25);
          if (iVar8 == 0) goto code_r0x0c2cfe76;
          *(uint *)unaff_r7[6] = *puVar23;
          piVar27 = piVar29;
        }
        else {
          iVar8 = FUN_0c2d0690(puVar23,piVar25);
          if (iVar8 == 0) goto code_r0x0c2cfe76;
          if (*(int *)(puVar23[2] + 0xc) != 0) {
            *(undefined4 *)((int)piVar33 + *(int *)(puVar23[2] + 0xc)) = 1;
          }
        }
        goto code_r0x0c2cf55a;
      case (undefined *)0x2:
        goto code_r0x0c2cf5b0;
      default:
        FUN_0c124180(0x2cb5072c,0xb75,0);
code_r0x0c2d067e:
        puVar15 = (uint *)0x0;
        uVar38 = FUN_0c124180(0x2cb5072c,0xb2e);
        puVar23 = (uint *)((ulonglong)uVar38 >> 0x20);
        iVar8 = (int)uVar38;
        iVar20 = *(int *)(iVar8 + 8);
        uVar12 = *(uint *)(iVar8 + 0xc);
        puVar6 = *(uint **)(iVar8 + 0x10);
        cVar1 = *(char *)(iVar8 + 4);
        switch(*(undefined1 *)(iVar20 + 9)) {
        case 0:
        case 6:
        case 0xd:
          if (cVar1 == '\0') {
            uVar17 = (byte)*puVar6 & 0x7f;
            if (((1 < uVar12) &&
                (uVar17 = uVar17 | (*(byte *)((int)puVar6 + 1) & 0x7f) << 7, uVar12 != 2)) &&
               (uVar17 = uVar17 | (*(byte *)((int)puVar6 + 2) & 0x7f) << 0xe, uVar12 != 3)) {
              pbVar28 = (byte *)((int)puVar6 + 3);
              if (uVar12 != 4) {
                puVar6 = (uint *)(uint)(byte)puVar6[1];
              }
              uVar17 = uVar17 | (*pbVar28 & 0x7f) << 0x15;
              if (uVar12 != 4) {
                uVar17 = uVar17 | (int)puVar6 << 0x1c;
              }
            }
            *puVar23 = uVar17;
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 1:
          if (cVar1 == '\0') {
            uVar17 = (byte)*puVar6 & 0x7f;
            if (((1 < uVar12) &&
                (uVar17 = uVar17 | (*(byte *)((int)puVar6 + 1) & 0x7f) << 7, uVar12 != 2)) &&
               (uVar17 = uVar17 | (*(byte *)((int)puVar6 + 2) & 0x7f) << 0xe, uVar12 != 3)) {
              pbVar28 = (byte *)((int)puVar6 + 3);
              if (uVar12 != 4) {
                puVar6 = (uint *)(uint)(byte)puVar6[1];
              }
              uVar17 = uVar17 | (*pbVar28 & 0x7f) << 0x15;
              if (uVar12 != 4) {
                uVar17 = uVar17 | (int)puVar6 << 0x1c;
              }
            }
            *puVar23 = (int)(uVar17 << 0x1f) >> 0x1f ^ uVar17 >> 1;
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 2:
        case 7:
        case 10:
          if (cVar1 == '\x05') {
            *puVar23 = *puVar6;
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 3:
        case 8:
          if (cVar1 == '\0') {
            uVar38 = FUN_0c2cd20c(uVar12,puVar6);
            *(undefined8 *)puVar23 = uVar38;
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 4:
          if (cVar1 == '\0') {
            uVar39 = FUN_0c2cd20c(uVar12,puVar6);
            uVar12 = ((int)uVar39 << 0x1f) >> 0x1f;
            *puVar23 = uVar12 ^ (uint)(uVar39 >> 1);
            puVar23[1] = uVar12 ^ (uint)((uVar39 >> 1) >> 0x20);
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 5:
        case 9:
        case 0xb:
          if (cVar1 == '\x01') {
            uVar12 = puVar6[1];
            *puVar23 = *puVar6;
            puVar23[1] = uVar12;
            return (uint *)0x1;
          }
          goto code_r0x0c2d06d0;
        case 0xc:
          if (uVar12 == 0) {
            uVar17 = 0;
            goto code_r0x0c2d0796;
          }
          pbVar28 = (byte *)((int)puVar6 + -1);
          goto code_r0x0c2d078a;
        case 0xe:
          bVar3 = *(byte *)(iVar8 + 5);
          if (cVar1 == '\x02') {
            if (((puVar21 != (undefined *)0x0) && (*puVar23 != 0)) &&
               (*puVar23 != *(uint *)(iVar20 + 0x18))) {
              (*(code *)puVar15[1])(puVar15[2]);
            }
            iVar8 = uVar12 - bVar3;
            uVar12 = (*(code *)*puVar15)(puVar15[2],iVar8 + 1);
            *puVar23 = uVar12;
            if (uVar12 != 0) {
              func_0x0c4c8db0(uVar12,(byte *)((int)puVar6 + (uint)bVar3),iVar8);
              *(undefined1 *)(*puVar23 + iVar8) = 0;
              return (uint *)0x1;
            }
          }
          goto code_r0x0c2d06d0;
        case 0xf:
          goto code_r0x0c2d0872;
        case 0x10:
          uVar17 = (uint)*(byte *)(iVar8 + 5);
          if (cVar1 != '\x02') goto code_r0x0c2d06d0;
          uVar32 = *(uint *)(iVar20 + 0x18);
          if (uVar12 < uVar17) {
            if (puVar21 != (undefined *)0x0) {
              uVar12 = *puVar23;
              if (uVar12 == 0) goto code_r0x0c2d06d0;
              if (uVar32 != uVar12) {
                FUN_0c2ceb14(uVar12,puVar15);
              }
            }
            pcVar19 = (code *)0x0;
            goto FUN_0c2d086e;
          }
          unaff_r9 = (uint *)FUN_0c2cecec(*(undefined4 *)(iVar20 + 0x14),puVar15,uVar12 - uVar17,
                                          (byte *)((int)puVar6 + uVar17));
          if (puVar21 != (undefined *)0x0) {
            uVar12 = *puVar23;
            uVar37 = CONCAT44(unaff_r9,uVar12);
            if ((uVar12 != 0) && (uVar12 != uVar32)) {
              puVar34 = puVar15;
              if (unaff_r9 != (uint *)0x0) goto FUN_0c2d08f8;
              FUN_0c2ceb14(uVar12,puVar15);
              *puVar23 = 0;
              goto code_r0x0c2d06d0;
            }
          }
          puVar6 = unaff_r9;
          if (unaff_r9 != (uint *)0x0) {
            puVar6 = (uint *)0x1;
          }
          *puVar23 = (uint)unaff_r9;
          return puVar6;
        default:
          goto code_r0x0c2d06d0;
        }
      }
    }
    bVar3 = *pbVar28;
    in_r12 = puVar15;
    if ((uint *)0x9 < puVar15) {
      in_r12 = (uint *)0xa;
    }
    bVar2 = *pbVar28;
joined_r0x0c2cfbd2:
    uVar37 = CONCAT44(pbVar28,puVar15);
    pcVar19 = (code *)(uint)bVar2;
    if (-1 < (char)bVar3) {
      iVar8 = 1;
      goto code_r0x0c2d0340;
    }
    if (puVar15 < (uint *)0x2) goto FUN_0c2d05ec;
    if (-1 < (char)pbVar28[1]) {
      if (in_r12 == (uint *)0x1) goto code_r0x0c2cfe76;
      pcVar19 = (code *)((pbVar28[1] & 0x7f) << 7 | (uint)pcVar19 & 0x7f);
      iVar8 = 2;
      goto code_r0x0c2d0340;
    }
    if (puVar15 < (uint *)0x3) {
      puVar6 = (uint *)0x2;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar28[2]) {
      if (in_r12 == (uint *)0x2) goto code_r0x0c2cfe76;
      iVar8 = 3;
      goto code_r0x0c2d0318;
    }
    if (puVar15 < (uint *)0x4) {
      puVar6 = (uint *)0x3;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar28[3]) goto code_r0x0c2d030a;
    if (puVar15 < (uint *)0x5) {
      puVar6 = (uint *)0x4;
    }
    else {
      if (-1 < (char)pbVar28[4]) {
        if (in_r12 == (uint *)0x4) goto code_r0x0c2cfe76;
        iVar8 = 5;
        goto code_r0x0c2cfc74;
      }
      if (puVar15 < (uint *)0x6) {
        puVar6 = (uint *)0x5;
      }
      else {
        if (-1 < (char)pbVar28[5]) {
          if (in_r12 != (uint *)0x5) {
            iVar8 = 6;
            goto code_r0x0c2cfc74;
          }
          goto code_r0x0c2cfe76;
        }
        if (puVar15 < (uint *)0x7) {
          puVar6 = (uint *)0x6;
        }
        else {
          if (-1 < (char)pbVar28[6]) {
            if (in_r12 != (uint *)0x6) {
              iVar8 = 7;
              goto code_r0x0c2cfc74;
            }
            goto code_r0x0c2cfe76;
          }
          if (puVar15 < (uint *)0x8) {
            puVar6 = (uint *)0x7;
          }
          else {
            if (-1 < (char)pbVar28[7]) {
              if (in_r12 != (uint *)0x7) {
                iVar8 = 8;
                goto code_r0x0c2cfc74;
              }
              goto code_r0x0c2cfe76;
            }
            if (puVar15 < (uint *)0x9) {
              puVar6 = (uint *)0x8;
            }
            else {
              if (-1 < (char)pbVar28[8]) {
                if (in_r12 != (uint *)0x8) {
                  iVar8 = 9;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cfe76;
              }
              if (puVar15 < (uint *)0xa) {
                puVar6 = (uint *)0x9;
                goto code_r0x0c2cfc68;
              }
              if (-1 < (char)pbVar28[9]) {
                if (in_r12 != (uint *)0x9) {
                  iVar8 = 10;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cfe76;
              }
              puVar6 = (uint *)0xa;
            }
          }
        }
      }
    }
code_r0x0c2cfc68:
    if (in_r12 == puVar6) goto code_r0x0c2cfe76;
    iVar8 = (int)puVar6 + 1;
code_r0x0c2cfc74:
    pcVar19 = (code *)((uint)pcVar19 & 0x7f | (pbVar28[1] & 0x7f) << 7 | (pbVar28[2] & 0x7f) << 0xe
                       | (pbVar28[3] & 0x7f) << 0x15 | (uint)pbVar28[4] << 0x1c);
    uVar12 = ((uint)pbVar28[4] << 0x19) >> 0x1d;
    if (((iVar8 != 5) && (uVar12 = uVar12 | (pbVar28[5] & 0x7f) << 3, iVar8 != 6)) &&
       ((uVar12 = uVar12 | (pbVar28[6] & 0x7f) << 10, iVar8 != 7 &&
        (uVar12 = uVar12 | (pbVar28[7] & 0x7f) << 0x11, iVar8 != 8)))) {
      uVar17 = pbVar28[8] & 0x7f;
      uVar12 = uVar12 | uVar17 << 0x18;
      if (iVar8 != 9) {
        uVar17 = (uint)pbVar28[9];
      }
      if (iVar8 != 9) {
        uVar12 = uVar12 | uVar17 << 0x1f;
      }
    }
    goto code_r0x0c2cfcf2;
  case (code *)0x3:
  case (code *)0x8:
    goto FUN_0c2d0592;
  case (code *)0x4:
    piVar27 = (int *)(int)(short)((ushort)*(byte *)(unaff_r4 + 0x15) << 8);
    goto code_r0x0c2d0572;
  case (code *)0x5:
    while (((pcVar19 != (code *)0x0 && (piVar27 = (int *)((int)piVar27 + -1), piVar27 != (int *)0x0)
            ) && (iVar8 = (*pcVar19)(puVar34[5]), iVar8 == -0x21))) {
      puVar6 = (uint *)(**(code **)puVar34[1])(piVar10);
      if (puVar6 != (uint *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        uVar12 = puVar34[2];
        if (uVar12 != 0) {
          *puVar6 = uVar12;
          *(uint **)(uVar12 + 4) = puVar6;
        }
        puVar34[2] = (uint)puVar6;
        puVar34[3] = puVar34[3] + 1;
        return puVar6 + 2;
      }
      pcVar19 = (code *)puVar34[4];
      puVar23 = (uint *)0x0;
    }
    return puVar23;
  case (code *)0x6:
FUN_0c2d08f8:
    puVar6 = (uint *)FUN_0c2cd2b0((int)uVar37,(int)(uVar37 >> 0x20),puVar15);
    FUN_0c2ceb14(*puVar23,puVar34);
    if (puVar6 != (uint *)0x0) {
      puVar6 = (uint *)0x1;
    }
    *puVar23 = (uint)unaff_r9;
    break;
  case (code *)0x7:
    if (pcVar19 < (code *)0x9) {
      uVar12 = 0;
      if (0x2ffffffff < uVar37) {
        uVar17 = 2;
        do {
          uVar17 = uVar17 * 2;
          uVar12 = uVar12 + 1;
        } while (uVar17 < (uint)(uVar37 >> 0x20));
      }
      puVar23 = (uint *)puVar34[uVar12 + 8];
      if (puVar23 == (uint *)0x0) {
        puVar7 = (undefined4 *)FUN_0c2d0944(puVar34,0x200);
        if (puVar7 == (undefined4 *)0x0) goto code_r0x0c2d0b06;
        iVar8 = 1 << (uVar12 + 1 & 0xff);
        puVar30 = puVar7 + 0x80;
        puVar34[uVar12 + 8] = (uint)puVar7;
        puVar16 = puVar7;
        while (puVar5 = (undefined4 *)((int)puVar16 + iVar8), puVar5 < puVar30) {
          *puVar7 = puVar5;
          puVar7 = (undefined4 *)((int)puVar7 + iVar8);
          puVar16 = puVar5;
        }
        *puVar16 = 0;
        puVar23 = (uint *)puVar34[uVar12 + 8];
      }
      puVar34[uVar12 + 8] = *puVar23;
      puVar6 = puVar23 + 1;
      *puVar23 = uVar12 | 0xdead0000;
    }
    else {
      puVar7 = (undefined4 *)FUN_0c2d0944(puVar34);
      if (puVar7 != (undefined4 *)0x0) {
        puVar6 = puVar7 + 1;
        *puVar7 = 0xdeadffff;
        goto code_r0x0c2d0aaa;
      }
code_r0x0c2d0b06:
      puVar6 = (uint *)0x0;
    }
code_r0x0c2d0aaa:
    if ((*puVar34 != 0) && (puVar34[6] != 0)) {
      (**(code **)(*puVar34 + 0x18))();
    }
    return puVar6;
  case (code *)0x9:
FUN_0c2d086e:
    *puVar23 = (uint)pcVar19;
code_r0x0c2d06d0:
    puVar6 = (uint *)0x0;
    break;
  default:
LAB_0c210cde:
    puVar7 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar7 + 5);
    if (cVar1 == '\x03') {
      pbVar28 = (byte *)puVar7[2];
      iVar8 = func_0x0c4c85b0(pbVar28);
      if (((iVar8 != 0) && (*pbVar28 - 0x30 < 10)) ||
         (iVar20 = FUN_0c1b48dc(puVar7[4],pbVar28,iVar8), iVar20 == 0)) {
        uVar38 = FUN_0c1d4b50(puVar7,pbVar28,iVar8);
        if (((int)((ulonglong)uVar38 >> 0x20) == 6) ||
           (iVar20 = FUN_0c1b5f30(puVar7[4],(int)uVar38), iVar20 == 0)) {
          return (uint *)0x0;
        }
      }
      puVar6 = (uint *)FUN_0c1d4e28(puVar7,iVar20,1);
      if (0xd3 < iVar20) {
        FUN_0c1b64b4(puVar7[4],iVar20);
      }
      return puVar6;
    }
    if (cVar1 == '\b') {
      uVar38 = FUN_0c1e167c(puVar7,1,*(undefined4 *)(puVar7[10] + 8),
                            *(undefined4 *)(puVar7[10] + 0xc));
      uVar41 = (undefined4)((ulonglong)uVar38 >> 0x20);
      FUN_0c210518(puVar7,uVar41,(uint *)uVar38,uVar41);
      return (uint *)uVar38;
    }
    if (cVar1 == '\0') {
      puVar6 = (uint *)FUN_0c1e81f0(puVar7,puVar7[3],*puVar7,*(undefined1 *)(puVar7 + 2));
      return puVar6;
    }
    puVar7 = (undefined4 *)heapcheck();
    puVar16 = puVar7 + 4;
    iVar8 = (*(code *)*puVar7)(puVar16,0xf8);
    if (iVar8 != 0) {
      puVar6 = (uint *)func_0x0c4c8980(iVar8,0,0xf8);
      *(undefined1 *)(puVar6 + 1) = 5;
      *puVar6 = 1;
      uVar12 = puVar7[0x14];
      *(uint **)(uVar12 + 4) = puVar6 + 2;
      puVar6[2] = uVar12;
      puVar6[3] = (uint)(puVar7 + 0x14);
      puVar7[0x14] = puVar6 + 2;
      uVar12 = (*(code *)*puVar7)(puVar16,puVar7[0x10] << 3);
      puVar6[10] = uVar12;
      if (uVar12 != 0) {
        puVar6[4] = (uint)puVar7;
        uVar12 = puVar7[0x12];
        *(uint **)(uVar12 + 4) = puVar6 + 5;
        puVar6[5] = uVar12;
        puVar6[6] = (uint)(puVar7 + 0x12);
        puVar7[0x12] = puVar6 + 5;
        if (0 < (int)puVar7[0x10]) {
          iVar8 = 0;
          do {
            puVar16 = (undefined4 *)(puVar6[10] + iVar8 * 8);
            *puVar16 = 0;
            puVar16[1] = 2;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puVar7[0x10]);
        }
        puVar6[0x10] = 0;
        puVar6[0x11] = 2;
        puVar6[0x12] = 0;
        puVar6[0x13] = 2;
        puVar6[0x14] = 0;
        puVar6[0x15] = 2;
        uVar12 = puVar6[10];
        puVar6[0x38] = (uint)(puVar6 + 0x38);
        puVar6[0x39] = (uint)(puVar6 + 0x38);
        uVar38 = FUN_0c1e167c(puVar6);
        *(undefined8 *)(uVar12 + 8) = uVar38;
        uVar39 = FUN_0c1e81f0(puVar6,&UNK_0c273231,0x2cb31d9c,0,0,0,*(undefined4 *)(puVar6[10] + 8),
                              *(undefined4 *)(puVar6[10] + 0xc));
        *(ulonglong *)(puVar6 + 0xc) = uVar39;
        uVar12 = puVar6[10];
        if (0xfffffff4ffffffff < uVar39) {
          *(int *)uVar39 = *(int *)uVar39 + 1;
        }
        *(ulonglong *)(uVar12 + 0x68) = uVar39;
        uVar12 = puVar6[10];
        uVar38 = FUN_0c1e167c(puVar6,1,*(undefined4 *)(uVar12 + 8),*(undefined4 *)(uVar12 + 0xc),1);
        *(undefined8 *)(uVar12 + 0x18) = uVar38;
        uVar41 = 3;
        FUN_0c210518(puVar6,3,*(undefined4 *)(puVar6[10] + 0x18),*(undefined4 *)(puVar6[10] + 0x1c),
                     0x2cce8d88,3);
        puVar7 = (undefined4 *)0x2cce77a4;
        puVar23 = puVar6 + 0x14;
        while( true ) {
          uVar38 = FUN_0c1e167c(puVar6,1,*(undefined4 *)(puVar6[10] + 0x18),
                                *(undefined4 *)(puVar6[10] + 0x1c),1);
          uVar13 = (undefined4)((ulonglong)uVar38 >> 0x20);
          uVar9 = (undefined4)uVar38;
          puVar7 = puVar7 + 1;
          pbVar28 = (byte *)*puVar7;
          piVar10 = (int *)func_0x0c4c85b0(pbVar28);
          if (((piVar10 == (int *)0x0) || (9 < *pbVar28 - 0x30)) &&
             (uVar12 = FUN_0c1b48dc(puVar6[4],pbVar28,piVar10), uVar12 != 0)) break;
          uVar40 = FUN_0c1d4b50(puVar6,pbVar28,piVar10);
          iVar8 = (int)((ulonglong)uVar40 >> 0x20);
          if (iVar8 != 6) {
            uVar40 = FUN_0c1b5f30(puVar6[4],(int)uVar40);
            iVar8 = (int)((ulonglong)uVar40 >> 0x20);
            uVar12 = (uint)uVar40;
            if (uVar12 != 0) break;
          }
          FUN_0c1c86a8(puVar6,iVar8,uVar9,uVar13,0x38,uVar41,0x600000000,0x300000000,0x300000000,
                       0x2703);
          uVar12 = puVar6[4];
          uVar17 = *(uint *)(uVar12 + 0x2c);
          while (uVar40 = CONCAT44(pbVar28,piVar10), uVar17 < 0x32) {
            FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
            pbVar28 = (byte *)((ulonglong)uVar40 >> 0x20);
            uVar24 = (undefined4)uVar40;
            piVar10 = *(int **)(*(int *)(puVar6[4] + 0x38) + uVar12 * 4);
            uVar40 = CONCAT44(piVar10,uVar24);
            iVar8 = *piVar10;
            *piVar10 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              FUN_0c1b3ab0();
              uVar40 = CONCAT44(extraout_r1_01,uVar24);
            }
LAB_0c210f64:
            piVar10 = (int *)uVar40;
            FUN_0c1c86a8(puVar6,(int)((ulonglong)uVar40 >> 0x20),uVar9,uVar13,0x38,uVar41,piVar10,
                         pbVar28,0x300000000,0x300000000,0x2703);
            if (((byte *)0xfffffff4 < pbVar28) &&
               (iVar8 = *piVar10, *piVar10 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c1b81e0(puVar6[4],extraout_r1,piVar10,pbVar28);
            }
            uVar12 = puVar6[4];
            uVar17 = *(uint *)(uVar12 + 0x2c);
          }
          piVar10 = *(int **)(*(int *)(uVar12 + 0x38) + 0xc4);
          *piVar10 = *piVar10 + 1;
          FUN_0c1c86a8(puVar6,0x2703,uVar9,uVar13,0x35,uVar41,piVar10,0xfffffff9,0x300000000,
                       0x300000000,0x2703);
          iVar8 = *piVar10;
          *piVar10 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            FUN_0c1b81e0(puVar6[4],extraout_r1_00,piVar10,0xfffffff9);
            *(undefined8 *)(puVar23 + 2) = uVar38;
          }
          else {
            *(undefined8 *)(puVar23 + 2) = uVar38;
          }
          puVar23 = puVar23 + 2;
          if (puVar6 + 0x24 == puVar23) {
            uVar12 = puVar6[10];
            uVar38 = FUN_0c1e167c(puVar6,2,*(undefined4 *)(uVar12 + 8),*(undefined4 *)(uVar12 + 0xc)
                                  ,2);
            *(undefined8 *)(uVar12 + 0x10) = uVar38;
            uVar41 = *(undefined4 *)(puVar6[10] + 0x10);
            if (*(int *)(puVar6[10] + 0x14) != -1) {
              uVar41 = 0;
            }
            uVar12 = FUN_0c1e1500(puVar6,uVar41,1);
            puVar6[9] = uVar12;
            FUN_0c1de818(puVar6,puVar6 + 9,0,0x32,10);
            return puVar6;
          }
        }
        uVar40 = FUN_0c1d4e28(puVar6,uVar12,1);
        pbVar28 = (byte *)((ulonglong)uVar40 >> 0x20);
        if (0xd3 < (int)uVar12) goto LAB_0c211060;
        goto LAB_0c210f64;
      }
      (*(code *)puVar7[1])(puVar16,puVar6);
    }
    return (uint *)0x0;
  }
  return puVar6;
code_r0x0c2cf5b0:
  puVar21 = (undefined *)(uint)*(byte *)(uVar12 + 9);
  if ((char)puVar23[1] != '\x02') {
    piVar31 = (int *)((int)piVar33 + *(int *)(uVar12 + 0xc));
    if ((undefined *)0x10 < puVar21) goto code_r0x0c2cff20;
code_r0x0c2cfeb6:
    puVar21 = (undefined *)(1 << (int)puVar21);
    if (((uint)puVar21 & 0x174c7) == 0) {
      if (((uint)puVar21 & 0x8b38) == 0) goto code_r0x0c2cff20;
      iVar8 = 8;
    }
    else {
      iVar8 = 4;
    }
    iVar8 = FUN_0c2d0690(puVar23,*piVar31 * iVar8 + *piVar25);
    if (iVar8 == 0) goto code_r0x0c2cfe76;
    *piVar31 = *piVar31 + 1;
    goto code_r0x0c2cf55a;
  }
  piVar31 = (int *)((int)piVar33 + *(int *)(uVar12 + 0xc));
  uVar39 = CONCAT44(piVar31,piVar10);
  uVar37 = CONCAT44(piVar31,piVar10);
  uVar4 = CONCAT44(piVar31,piVar10);
  if ((-1 < *(int *)(uVar12 + 0x1c) << 0x1f) && (puVar21 + -0xe < (undefined *)0x3))
  goto code_r0x0c2cfeb6;
  if ((undefined *)0x10 < puVar21) goto code_r0x0c2cff20;
  if ((1 << (int)puVar21 & 0x174c7U) == 0) {
    if ((1 << (int)puVar21 & 0x8b38U) == 0) goto code_r0x0c2cff20;
    iVar20 = 8;
  }
  else {
    iVar20 = 4;
  }
  puVar34 = (uint *)(uint)*(byte *)((int)puVar23 + 5);
  iVar8 = *piVar31;
  iVar14 = iVar8 * iVar20 + *piVar25;
  pbVar28 = (byte *)(puVar23[4] + (int)puVar34);
  puVar15 = (uint *)(puVar23[3] - (int)puVar34);
  in_r12 = puVar15;
  switch(puVar21) {
  case (undefined *)0x0:
  case (undefined *)0xd:
    goto code_r0x0c2cf7ba;
  case (undefined *)0x1:
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar6 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar6 = (uint *)0xa;
    }
    puVar26 = (uint *)(iVar14 + -4);
    uVar12 = (uint)*pbVar28;
    puVar11 = (uint *)0x0;
    if (-1 < (char)*pbVar28) goto code_r0x0c2cfe70;
    goto code_r0x0c2cfd60;
  case (undefined *)0x2:
  case (undefined *)0x7:
  case (undefined *)0xa:
    uVar12 = (uint)puVar15 >> 2;
    break;
  case (undefined *)0x3:
  case (undefined *)0x8:
    uVar37 = CONCAT44(piVar31,piVar10);
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
    unaff_r7[9] = 0;
    puVar34 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar34 = (uint *)0xa;
    }
    puVar6 = (uint *)(iVar14 + -8);
    uVar12 = (uint)*pbVar28;
    if (-1 < (char)*pbVar28) goto code_r0x0c2cf7b4;
    goto code_r0x0c2cf66a;
  case (undefined *)0x4:
    uVar37 = CONCAT44(piVar31,piVar10);
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
    unaff_r7[6] = iVar14 + -8;
    bVar3 = *pbVar28;
    if ((uint *)0x9 < puVar15) {
      in_r12 = (uint *)0xa;
    }
    unaff_r7[9] = 0;
    unaff_r7[3] = puVar23;
    bVar2 = *pbVar28;
    uVar39 = CONCAT44(piVar31,piVar10);
    goto joined_r0x0c2cfbd2;
  case (undefined *)0x5:
  case (undefined *)0x9:
  case (undefined *)0xb:
    uVar12 = (uint)puVar15 >> 3;
    break;
  case (undefined *)0x6:
    uVar37 = CONCAT44(piVar31,piVar10);
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar6 = (uint *)(iVar14 + -4);
    if ((uint *)0x9 < puVar15) {
      in_r12 = (uint *)0xa;
    }
    pcVar19 = (code *)(uint)*pbVar28;
    puVar26 = (uint *)0x0;
    uVar37 = CONCAT44(piVar31,piVar10);
    if (-1 < (char)*pbVar28) goto code_r0x0c2cfba6;
    goto code_r0x0c2cfa9c;
  case (undefined *)0xc:
    uVar37 = CONCAT44(piVar31,piVar10);
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar6 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar6 = (uint *)0xa;
    }
    puVar34 = (uint *)(iVar14 + -4);
    uVar12 = (uint)*pbVar28;
    puVar26 = (uint *)0x0;
    if (-1 < (char)*pbVar28) goto code_r0x0c2cfa6a;
    goto code_r0x0c2cf91a;
  default:
    goto code_r0x0c2d067e;
  }
  func_0x0c4c8db0(iVar14,pbVar28,uVar12 * iVar20);
  *piVar31 = *piVar31 + uVar12;
  goto code_r0x0c2cf55a;
code_r0x0c2cf91a:
  if ((puVar15 < (uint *)0x2) || (-1 < (char)pbVar28[1])) {
    puVar11 = (uint *)0x1;
  }
  else if ((puVar15 < (uint *)0x3) || (-1 < (char)pbVar28[2])) {
    puVar11 = (uint *)0x2;
  }
  else if ((puVar15 < (uint *)0x4) || (-1 < (char)pbVar28[3])) {
    puVar11 = (uint *)0x3;
  }
  else if ((puVar15 < (uint *)0x5) || (-1 < (char)pbVar28[4])) {
    puVar11 = (uint *)0x4;
  }
  else if ((puVar15 < (uint *)0x6) || (-1 < (char)pbVar28[5])) {
    puVar11 = (uint *)0x5;
  }
  else if ((puVar15 < (uint *)0x7) || (-1 < (char)pbVar28[6])) {
    puVar11 = (uint *)0x6;
  }
  else if ((puVar15 < (uint *)0x8) || (-1 < (char)pbVar28[7])) {
    puVar11 = (uint *)0x7;
  }
  else if ((puVar15 < (uint *)0x9) || (-1 < (char)pbVar28[8])) {
    puVar11 = (uint *)0x8;
  }
  else if (puVar15 < (uint *)0xa) {
    puVar11 = (uint *)0x9;
  }
  else if ((char)pbVar28[9] < '\0') {
    puVar11 = (uint *)0xa;
  }
  else {
    puVar11 = (uint *)0x9;
  }
  if (puVar11 == puVar6) goto code_r0x0c2cfe76;
  iVar8 = (int)puVar11 + 1;
  puVar26 = (uint *)((int)puVar26 + 1);
  if (((uVar12 & 0x7f) == 0) && (uVar12 = pbVar28[1] & 0x7f, (pbVar28[1] & 0x7f) == 0)) {
    if (iVar8 != 2) {
      uVar12 = pbVar28[2] & 0x7f;
      if ((pbVar28[2] & 0x7f) != 0) goto code_r0x0c2d00ce;
      if (iVar8 != 3) {
        uVar12 = pbVar28[3] & 0x7f;
        if ((pbVar28[3] & 0x7f) != 0) goto code_r0x0c2d00ce;
        if (iVar8 != 4) {
          if ((pbVar28[4] & 0x7f) != 0) goto code_r0x0c2d00ce;
          if (iVar8 == 5) {
code_r0x0c2d0140:
            uVar12 = 0;
          }
          else {
            uVar12 = pbVar28[5] & 0x7f;
            if ((pbVar28[5] & 0x7f) != 0) goto code_r0x0c2d00ce;
            if (iVar8 != 6) {
              uVar12 = pbVar28[6] & 0x7f;
              if ((pbVar28[6] & 0x7f) != 0) goto code_r0x0c2d00ce;
              if (iVar8 != 7) {
                uVar12 = pbVar28[7] & 0x7f;
                if ((pbVar28[7] & 0x7f) != 0) goto code_r0x0c2d00ce;
                if (iVar8 != 8) {
                  uVar12 = pbVar28[8] & 0x7f;
                  if ((pbVar28[8] & 0x7f) != 0) goto code_r0x0c2d00ce;
                  if (iVar8 != 9) {
                    if ((pbVar28[9] & 0x7f) != 0) goto code_r0x0c2d00ce;
                    if (iVar8 != 0xb) {
                      iVar8 = 10;
                      goto code_r0x0c2d0140;
                    }
                    uVar12 = pbVar28[10] & 0x7f;
                    if ((pbVar28[10] & 0x7f) != 0) {
                      uVar12 = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
code_r0x0c2d00ce:
    uVar12 = 1;
  }
  while( true ) {
    puVar15 = (uint *)((int)puVar15 - iVar8);
    puVar34 = puVar34 + 1;
    *puVar34 = uVar12;
    pbVar28 = pbVar28 + iVar8;
    uVar4 = CONCAT44(piVar31,piVar10);
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar6 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar6 = (uint *)0xa;
    }
    uVar12 = (uint)*pbVar28;
    if ((char)*pbVar28 < '\0') break;
code_r0x0c2cfa6a:
    if (uVar12 != 0) {
      uVar12 = 1;
    }
    iVar8 = 1;
    puVar26 = (uint *)((int)puVar26 + 1);
  }
  goto code_r0x0c2cf91a;
code_r0x0c2cfa9c:
  uVar39 = uVar37;
  uVar37 = CONCAT44(pbVar28,puVar26);
  if (puVar15 < (uint *)0x2) {
FUN_0c2d0592:
    puVar11 = (uint *)0x1;
    goto code_r0x0c2cfb2e;
  }
  if (-1 < (char)pbVar28[1]) {
code_r0x0c2d0572:
    pbVar28 = (byte *)(uVar37 >> 0x20);
    if (in_r12 == (uint *)0x1) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x2;
    puVar26 = (uint *)((int)uVar37 + 1);
    pcVar19 = (code *)((uint)pcVar19 & 0x7f | (pbVar28[1] & 0x7f) << 7);
    goto code_r0x0c2cfb82;
  }
  if (puVar15 < (uint *)0x3) {
    puVar11 = (uint *)0x2;
code_r0x0c2cfb2e:
    pbVar28 = (byte *)(uVar37 >> 0x20);
    if (in_r12 == puVar11) goto code_r0x0c2cfe76;
    pcVar19 = (code *)((pbVar28[1] & 0x7f) << 7 | (uint)pcVar19 & 0x7f);
    puVar26 = (uint *)((int)uVar37 + 1);
    puVar34 = (uint *)((int)puVar11 + 1);
    if (puVar11 == (uint *)0x1) goto code_r0x0c2cfb82;
  }
  else {
    if ((char)pbVar28[2] < '\0') {
      if (puVar15 < (uint *)0x4) {
        puVar11 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar28[3]) {
          if (in_r12 != (uint *)0x3) {
            puVar34 = (uint *)0x4;
            goto code_r0x0c2d0518;
          }
          goto code_r0x0c2cfe76;
        }
        if (puVar15 < (uint *)0x5) {
          puVar11 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar28[4]) {
            if (in_r12 != (uint *)0x4) {
              puVar34 = (uint *)0x5;
              goto code_r0x0c2d0518;
            }
            goto code_r0x0c2cfe76;
          }
          if (puVar15 < (uint *)0x6) {
            puVar11 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar28[5]) {
              if (in_r12 != (uint *)0x5) {
                puVar34 = (uint *)0x6;
                goto code_r0x0c2d0518;
              }
              goto code_r0x0c2cfe76;
            }
            if (puVar15 < (uint *)0x7) {
              puVar11 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar28[6]) {
                if (in_r12 != (uint *)0x6) {
                  puVar34 = (uint *)0x7;
                  goto code_r0x0c2d0518;
                }
                goto code_r0x0c2cfe76;
              }
              if (puVar15 < (uint *)0x8) {
                puVar11 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar28[7]) {
                  if (in_r12 != (uint *)0x7) {
                    puVar34 = (uint *)0x8;
                    goto code_r0x0c2d0518;
                  }
                  goto code_r0x0c2cfe76;
                }
                if (puVar15 < (uint *)0x9) {
                  puVar11 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar28[8]) {
                    if (in_r12 != (uint *)0x8) {
                      puVar34 = (uint *)0x9;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  if (puVar15 < (uint *)0xa) {
                    puVar11 = (uint *)0x9;
                    goto code_r0x0c2cfb2e;
                  }
                  if (-1 < (char)pbVar28[9]) {
                    if (in_r12 != (uint *)0x9) {
                      puVar34 = (uint *)0xa;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  puVar11 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfb2e;
    }
    if (in_r12 == (uint *)0x2) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x3;
code_r0x0c2d0518:
    puVar26 = (uint *)((int)puVar26 + 1);
    pcVar19 = (code *)((pbVar28[1] & 0x7f) << 7 | (uint)pcVar19 & 0x7f);
  }
  pcVar19 = (code *)((uint)pcVar19 | (pbVar28[2] & 0x7f) << 0xe);
  if (puVar34 != (uint *)0x3) {
    uVar12 = (pbVar28[3] & 0x7f) << 0x15;
    pcVar19 = (code *)((uint)pcVar19 | uVar12);
    if (puVar34 != (uint *)0x4) {
      uVar12 = (uint)pbVar28[4];
    }
    if (puVar34 != (uint *)0x4) {
      pcVar19 = (code *)((uint)pcVar19 | uVar12 << 0x1c);
    }
  }
code_r0x0c2cfb82:
  while( true ) {
    puVar15 = (uint *)((int)puVar15 - (int)puVar34);
    puVar6 = puVar6 + 1;
    *puVar6 = (uint)pcVar19;
    pbVar28 = pbVar28 + (int)puVar34;
    uVar4 = uVar39;
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008a;
    in_r12 = puVar15;
    if ((uint *)0x9 < puVar15) {
      in_r12 = (uint *)0xa;
    }
    pcVar19 = (code *)(uint)*pbVar28;
    uVar37 = uVar39;
    if ((char)*pbVar28 < '\0') break;
code_r0x0c2cfba6:
    puVar34 = (uint *)0x1;
    puVar26 = (uint *)((int)puVar26 + 1);
  }
  goto code_r0x0c2cfa9c;
code_r0x0c2cf66a:
  if (puVar15 < (uint *)0x2) {
    puVar26 = (uint *)0x1;
code_r0x0c2d0346:
    if (puVar26 != puVar34) {
      uVar12 = uVar12 & 0x7f | (pbVar28[1] & 0x7f) << 7;
      iVar8 = (int)puVar26 + 1;
      if (puVar26 == (uint *)0x1) goto code_r0x0c2d0382;
code_r0x0c2d0364:
      uVar12 = uVar12 | (pbVar28[2] & 0x7f) << 0xe;
      if (iVar8 == 3) goto code_r0x0c2d0382;
      iVar8 = 4;
      uVar12 = uVar12 | (pbVar28[3] & 0x7f) << 0x15;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cfe76;
  }
  if (-1 < (char)pbVar28[1]) {
    if (puVar34 != (uint *)0x1) {
      iVar8 = 2;
      uVar12 = uVar12 & 0x7f | (pbVar28[1] & 0x7f) << 7;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cfe76;
  }
  if (puVar15 < (uint *)0x3) {
    puVar26 = (uint *)0x2;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar28[2]) {
    if (puVar34 != (uint *)0x2) {
      iVar8 = 3;
code_r0x0c2d03ec:
      uVar12 = uVar12 & 0x7f | (pbVar28[1] & 0x7f) << 7;
      goto code_r0x0c2d0364;
    }
    goto code_r0x0c2cfe76;
  }
  if (puVar15 < (uint *)0x4) {
    puVar26 = (uint *)0x3;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar28[3]) {
    if (puVar34 != (uint *)0x3) {
      iVar8 = 4;
      goto code_r0x0c2d03ec;
    }
    goto code_r0x0c2cfe76;
  }
  if (puVar15 < (uint *)0x5) {
    puVar26 = (uint *)0x4;
  }
  else {
    if (-1 < (char)pbVar28[4]) {
      if (puVar34 == (uint *)0x4) goto code_r0x0c2cfe76;
      iVar8 = 5;
      goto code_r0x0c2cf708;
    }
    if (puVar15 < (uint *)0x6) {
      puVar26 = (uint *)0x5;
    }
    else {
      if (-1 < (char)pbVar28[5]) {
        if (puVar34 != (uint *)0x5) {
          iVar8 = 6;
          goto code_r0x0c2cf708;
        }
        goto code_r0x0c2cfe76;
      }
      if (puVar15 < (uint *)0x7) {
        puVar26 = (uint *)0x6;
      }
      else {
        if (-1 < (char)pbVar28[6]) {
          if (puVar34 != (uint *)0x6) {
            iVar8 = 7;
            goto code_r0x0c2cf708;
          }
          goto code_r0x0c2cfe76;
        }
        if (puVar15 < (uint *)0x8) {
          puVar26 = (uint *)0x7;
        }
        else {
          if (-1 < (char)pbVar28[7]) {
            if (puVar34 != (uint *)0x7) {
              iVar8 = 8;
              goto code_r0x0c2cf708;
            }
            goto code_r0x0c2cfe76;
          }
          if (puVar15 < (uint *)0x9) {
            puVar26 = (uint *)0x8;
          }
          else {
            if (-1 < (char)pbVar28[8]) {
              if (puVar34 != (uint *)0x8) {
                iVar8 = 9;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cfe76;
            }
            if ((uint *)0x9 < puVar15) {
              if ((char)pbVar28[9] < '\0') {
                puVar26 = (uint *)0xa;
                goto code_r0x0c2cf6fc;
              }
              if (puVar34 != (uint *)0x9) {
                iVar8 = 10;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cfe76;
            }
            puVar26 = (uint *)0x9;
          }
        }
      }
    }
  }
code_r0x0c2cf6fc:
  if (puVar26 == puVar34) goto code_r0x0c2cfe76;
  iVar8 = (int)puVar26 + 1;
code_r0x0c2cf708:
  puVar34 = (uint *)((pbVar28[2] & 0x7f) << 0xe);
  uVar12 = (pbVar28[1] & 0x7f) << 7 | (uint)puVar34 | uVar12 & 0x7f | (pbVar28[3] & 0x7f) << 0x15 |
           (uint)pbVar28[4] << 0x1c;
  uVar17 = ((uint)pbVar28[4] << 0x19) >> 0x1d;
  puVar11 = puVar6;
  if (iVar8 != 5) {
    puVar34 = (uint *)(pbVar28[5] & 0x7f);
    uVar17 = uVar17 | (int)puVar34 << 3;
    if (iVar8 != 6) {
      puVar34 = (uint *)(pbVar28[6] & 0x7f);
      uVar17 = uVar17 | (int)puVar34 << 10;
      if (iVar8 != 7) {
        puVar34 = (uint *)(pbVar28[7] & 0x7f);
        uVar17 = uVar17 | (int)puVar34 << 0x11;
        if (iVar8 != 8) {
          puVar34 = (uint *)(pbVar28[8] & 0x7f);
          uVar17 = uVar17 | (int)puVar34 << 0x18;
          if (iVar8 != 9) {
            puVar34 = (uint *)(uint)pbVar28[9];
          }
          if (iVar8 != 9) {
            uVar17 = uVar17 | (int)puVar34 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar6 = puVar11 + 2;
    *puVar6 = uVar12;
    puVar15 = (uint *)((int)puVar15 - iVar8);
    puVar26 = (uint *)(unaff_r7[9] + 1);
    puVar11[3] = uVar17;
    unaff_r7[9] = puVar26;
    pbVar28 = pbVar28 + iVar8;
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar34 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar34 = (uint *)0xa;
    }
    uVar12 = (uint)*pbVar28;
    if ((char)*pbVar28 < '\0') break;
code_r0x0c2cf7b4:
    iVar8 = 1;
code_r0x0c2d0382:
    uVar17 = 0;
    puVar11 = puVar6;
  }
  goto code_r0x0c2cf66a;
code_r0x0c2d008a:
  iVar8 = *(int *)(uVar4 >> 0x20);
  puVar15 = puVar26;
  uVar37 = uVar4;
  goto code_r0x0c2d008e;
code_r0x0c2cfd60:
  if (puVar15 < (uint *)0x2) {
    puVar18 = (uint *)0x1;
    goto code_r0x0c2cfdf2;
  }
  if (-1 < (char)pbVar28[1]) {
    if (puVar6 == (uint *)0x1) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x2;
    uVar12 = uVar12 & 0x7f | (pbVar28[1] & 0x7f) << 7;
    goto code_r0x0c2cfe40;
  }
  if (puVar15 < (uint *)0x3) {
    puVar18 = (uint *)0x2;
code_r0x0c2cfdf2:
    if (puVar6 == puVar18) goto code_r0x0c2cfe76;
    uVar12 = (pbVar28[1] & 0x7f) << 7 | uVar12 & 0x7f;
    puVar34 = (uint *)((int)puVar18 + 1);
    if (puVar18 == (uint *)0x1) goto code_r0x0c2cfe40;
  }
  else {
    if ((char)pbVar28[2] < '\0') {
      if (puVar15 < (uint *)0x4) {
        puVar18 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar28[3]) {
          if (puVar6 != (uint *)0x3) {
            puVar34 = (uint *)0x4;
            goto code_r0x0c2d01c0;
          }
          goto code_r0x0c2cfe76;
        }
        if (puVar15 < (uint *)0x5) {
          puVar18 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar28[4]) {
            if (puVar6 != (uint *)0x4) {
              puVar34 = (uint *)0x5;
              goto code_r0x0c2d01c0;
            }
            goto code_r0x0c2cfe76;
          }
          if (puVar15 < (uint *)0x6) {
            puVar18 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar28[5]) {
              if (puVar6 != (uint *)0x5) {
                puVar34 = (uint *)0x6;
                goto code_r0x0c2d01c0;
              }
              goto code_r0x0c2cfe76;
            }
            if (puVar15 < (uint *)0x7) {
              puVar18 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar28[6]) {
                if (puVar6 != (uint *)0x6) {
                  puVar34 = (uint *)0x7;
                  goto code_r0x0c2d01c0;
                }
                goto code_r0x0c2cfe76;
              }
              if (puVar15 < (uint *)0x8) {
                puVar18 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar28[7]) {
                  if (puVar6 != (uint *)0x7) {
                    puVar34 = (uint *)0x8;
                    goto code_r0x0c2d01c0;
                  }
                  goto code_r0x0c2cfe76;
                }
                if (puVar15 < (uint *)0x9) {
                  puVar18 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar28[8]) {
                    if (puVar6 != (uint *)0x8) {
                      puVar34 = (uint *)0x9;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  if (puVar15 < (uint *)0xa) {
                    puVar18 = (uint *)0x9;
                    goto code_r0x0c2cfdf2;
                  }
                  if (-1 < (char)pbVar28[9]) {
                    if (puVar6 != (uint *)0x9) {
                      puVar34 = (uint *)0xa;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  puVar18 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfdf2;
    }
    if (puVar6 == (uint *)0x2) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x3;
code_r0x0c2d01c0:
    uVar12 = (pbVar28[1] & 0x7f) << 7 | uVar12 & 0x7f;
  }
  uVar12 = uVar12 | (pbVar28[2] & 0x7f) << 0xe;
  if (puVar34 != (uint *)0x3) {
    uVar17 = (pbVar28[3] & 0x7f) << 0x15;
    uVar12 = uVar12 | uVar17;
    if (puVar34 != (uint *)0x4) {
      uVar17 = (uint)pbVar28[4];
    }
    if (puVar34 != (uint *)0x4) {
      uVar12 = uVar12 | uVar17 << 0x1c;
    }
  }
code_r0x0c2cfe40:
  while( true ) {
    puVar15 = (uint *)((int)puVar15 - (int)puVar34);
    puVar11 = (uint *)((int)puVar11 + 1);
    pbVar28 = pbVar28 + (int)puVar34;
    puVar26 = puVar26 + 1;
    *puVar26 = (int)(uVar12 << 0x1f) >> 0x1f ^ uVar12 >> 1;
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar6 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar6 = (uint *)0xa;
    }
    uVar12 = (uint)*pbVar28;
    if ((char)*pbVar28 < '\0') break;
code_r0x0c2cfe70:
    puVar34 = (uint *)0x1;
  }
  goto code_r0x0c2cfd60;
code_r0x0c2cf7ba:
  uVar37 = CONCAT44(piVar31,piVar10);
  if (puVar15 == (uint *)0x0) goto code_r0x0c2d008e;
  puVar6 = puVar15;
  if ((uint *)0x9 < puVar15) {
    puVar6 = (uint *)0xa;
  }
  puVar26 = (uint *)(iVar14 + -4);
  uVar12 = (uint)*pbVar28;
  puVar11 = (uint *)0x0;
  if (-1 < (char)*pbVar28) goto code_r0x0c2cf8e8;
code_r0x0c2cf7de:
  if (puVar15 < (uint *)0x2) {
    puVar18 = (uint *)0x1;
    goto code_r0x0c2cf870;
  }
  if (-1 < (char)pbVar28[1]) {
    if (puVar6 == (uint *)0x1) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x2;
    uVar12 = uVar12 & 0x7f | (pbVar28[1] & 0x7f) << 7;
    goto code_r0x0c2cf8c0;
  }
  if (puVar15 < (uint *)0x3) {
    puVar18 = (uint *)0x2;
code_r0x0c2cf870:
    if (puVar6 == puVar18) goto code_r0x0c2cfe76;
    uVar12 = (pbVar28[1] & 0x7f) << 7 | uVar12 & 0x7f;
    puVar34 = (uint *)((int)puVar18 + 1);
    if (puVar18 == (uint *)0x1) goto code_r0x0c2cf8c0;
  }
  else {
    if ((char)pbVar28[2] < '\0') {
      if (puVar15 < (uint *)0x4) {
        puVar18 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar28[3]) {
          if (puVar6 != (uint *)0x3) {
            puVar34 = (uint *)0x4;
            goto code_r0x0c2d0154;
          }
          goto code_r0x0c2cfe76;
        }
        if (puVar15 < (uint *)0x5) {
          puVar18 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar28[4]) {
            if (puVar6 != (uint *)0x4) {
              puVar34 = (uint *)0x5;
              goto code_r0x0c2d0154;
            }
            goto code_r0x0c2cfe76;
          }
          if (puVar15 < (uint *)0x6) {
            puVar18 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar28[5]) {
              if (puVar6 != (uint *)0x5) {
                puVar34 = (uint *)0x6;
                goto code_r0x0c2d0154;
              }
              goto code_r0x0c2cfe76;
            }
            if (puVar15 < (uint *)0x7) {
              puVar18 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar28[6]) {
                if (puVar6 != (uint *)0x6) {
                  puVar34 = (uint *)0x7;
                  goto code_r0x0c2d0154;
                }
                goto code_r0x0c2cfe76;
              }
              if (puVar15 < (uint *)0x8) {
                puVar18 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar28[7]) {
                  if (puVar6 != (uint *)0x7) {
                    puVar34 = (uint *)0x8;
                    goto code_r0x0c2d0154;
                  }
                  goto code_r0x0c2cfe76;
                }
                if (puVar15 < (uint *)0x9) {
                  puVar18 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar28[8]) {
                    if (puVar6 != (uint *)0x8) {
                      puVar34 = (uint *)0x9;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  if (puVar15 < (uint *)0xa) {
                    puVar18 = (uint *)0x9;
                    goto code_r0x0c2cf870;
                  }
                  if (-1 < (char)pbVar28[9]) {
                    if (puVar6 != (uint *)0x9) {
                      puVar34 = (uint *)0xa;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cfe76;
                  }
                  puVar18 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cf870;
    }
    if (puVar6 == (uint *)0x2) goto code_r0x0c2cfe76;
    puVar34 = (uint *)0x3;
code_r0x0c2d0154:
    uVar12 = (pbVar28[1] & 0x7f) << 7 | uVar12 & 0x7f;
  }
  uVar12 = uVar12 | (pbVar28[2] & 0x7f) << 0xe;
  if (puVar34 != (uint *)0x3) {
    uVar17 = (pbVar28[3] & 0x7f) << 0x15;
    uVar12 = uVar12 | uVar17;
    if (puVar34 != (uint *)0x4) {
      uVar17 = (uint)pbVar28[4];
    }
    if (puVar34 != (uint *)0x4) {
      uVar12 = uVar12 | uVar17 << 0x1c;
    }
  }
code_r0x0c2cf8c0:
  while( true ) {
    puVar15 = (uint *)((int)puVar15 - (int)puVar34);
    puVar26 = puVar26 + 1;
    *puVar26 = uVar12;
    puVar11 = (uint *)((int)puVar11 + 1);
    pbVar28 = pbVar28 + (int)puVar34;
    if (puVar15 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar6 = puVar15;
    if ((uint *)0x9 < puVar15) {
      puVar6 = (uint *)0xa;
    }
    uVar12 = (uint)*pbVar28;
    if ((char)*pbVar28 < '\0') break;
code_r0x0c2cf8e8:
    puVar34 = (uint *)0x1;
  }
  goto code_r0x0c2cf7de;
code_r0x0c2d0118:
  iVar8 = *piVar31;
  puVar15 = puVar11;
  uVar37 = CONCAT44(piVar31,piVar10);
  goto code_r0x0c2d008e;
code_r0x0c2cff3a:
  puVar21 = puVar36 + ((int)puVar21 - (int)puVar35);
  goto code_r0x0c2cf4a0;
code_r0x0c2d030a:
  if (in_r12 == (uint *)0x3) goto code_r0x0c2cfe76;
  iVar8 = 4;
code_r0x0c2d0318:
  pcVar19 = (code *)((uint)pcVar19 & 0x7f | (pbVar28[1] & 0x7f) << 7);
code_r0x0c2d0322:
  iVar20 = (int)(uVar37 >> 0x20);
  pcVar19 = (code *)((uint)pcVar19 | (*(byte *)(iVar20 + 2) & 0x7f) << 0xe);
  if (iVar8 != 3) {
    iVar8 = 4;
    pcVar19 = (code *)((uint)pcVar19 | (*(byte *)(iVar20 + 3) & 0x7f) << 0x15);
  }
  goto code_r0x0c2d0340;
code_r0x0c2d0872:
  uVar17 = (uint)*(byte *)(iVar8 + 5);
  if (cVar1 != '\x02') goto code_r0x0c2d06d0;
  if (((puVar21 != (undefined *)0x0) && (puVar23[1] != 0)) &&
     ((*(int *)(iVar20 + 0x18) == 0 || (puVar23[1] != *(uint *)(*(int *)(iVar20 + 0x18) + 4))))) {
    (*(code *)puVar15[1])(puVar15[2]);
  }
  uVar32 = uVar12 - uVar17;
  if (uVar17 < uVar12) {
    uVar12 = (*(code *)*puVar15)(puVar15[2],uVar32);
    puVar23[1] = uVar12;
    if (uVar12 == 0) goto code_r0x0c2d06d0;
    func_0x0c4c8db0(uVar12,(byte *)((int)puVar6 + uVar17),uVar32);
  }
  else {
    puVar23[1] = 0;
  }
  *puVar23 = uVar32;
  return (uint *)0x1;
  while ((byte *)((uVar12 - 1) + (int)puVar6) != pbVar28) {
code_r0x0c2d078a:
    pbVar28 = pbVar28 + 1;
    uVar17 = *pbVar28 & 0x7f;
    if ((*pbVar28 & 0x7f) != 0) {
      uVar17 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar23 = uVar17;
  return (uint *)0x1;
}


