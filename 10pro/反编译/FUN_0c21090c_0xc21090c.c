// FUN_0c21090c @ 0xc21090c  (thumb)

/* WARNING: Instruction at (ram,0x0c2d0570) overlaps instruction at (ram,0x0c2d056e)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c21090c(undefined4 param_1,int param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint *puVar16;
  code *pcVar17;
  uint uVar18;
  undefined *puVar19;
  int iVar20;
  uint *puVar21;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  uint unaff_r6;
  byte *pbVar26;
  undefined4 *puVar27;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint uVar28;
  uint *unaff_r9;
  uint *unaff_r10;
  int *piVar29;
  int unaff_r11;
  uint *in_r12;
  uint *puVar30;
  undefined *puVar31;
  undefined *puVar32;
  char in_CY;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  uint *puStack00000008;
  uint *puStack0000000c;
  uint uStack00000020;
  undefined4 uVar36;
  
  if (in_CY == '\0') {
    puStack0000000c = (uint *)0xfffffff4;
    uStack00000020 = unaff_r6 | 0x2700;
    puStack00000008 = in_r12;
    puVar5 = (uint *)FUN_0c1c86a8();
  }
  else {
    unaff_r10 = (uint *)(_FUN_0c210bc4 + param_2);
    unaff_r7[1] = unaff_r10;
    uStack00000020 = unaff_r6 | 0x2700;
    puStack00000008 = param_3;
    puStack0000000c = unaff_r10;
    puVar5 = (uint *)FUN_0c1c86a8();
    iVar10 = unaff_r7[1] + 0xc;
    unaff_r8 = param_3;
    if ((0xfffffff3 < (uint)unaff_r7[1] && iVar10 != 0) &&
       (uVar18 = *param_3, *param_3 = uVar18 - 1, (int)(uVar18 - 1) < 1)) {
      puVar5 = (uint *)FUN_0c1b81e0(unaff_r9[4],iVar10,param_3,unaff_r10);
    }
  }
  if (0xd3 < unaff_r5) {
    puVar5 = (uint *)unaff_r9[4];
    piVar29 = *(int **)(puVar5[0xe] + unaff_r5 * 4);
    iVar10 = *piVar29 + -1;
    *piVar29 = iVar10;
    if (iVar10 < 1) {
      puVar5 = (uint *)FUN_0c1b3ab0();
    }
  }
  piVar29 = (int *)(unaff_r11 + 1);
  puVar21 = (uint *)(unaff_r4 + 0x10);
  if ((int *)unaff_r7[0x21] == piVar29) {
    return puVar5;
  }
  puVar5 = (uint *)0xc2105b3;
  uVar33 = FUN_0c1d78a0();
  puVar30 = (uint *)uVar33;
  pcVar17 = (code *)(uint)*(byte *)(unaff_r4 + 0x15);
  puVar25 = (uint *)(uint)*(byte *)(unaff_r4 + 0x14);
  puVar13 = (uint *)0xc2105c4;
  switch(pcVar17) {
  case (code *)0x0:
    return (uint *)0x1;
  case (code *)0x1:
  case (code *)0x2:
FUN_0c2d05ec:
    puVar5 = (uint *)0x1;
code_r0x0c2d059a:
    if (in_r12 == puVar5) {
code_r0x0c2cf38c:
      iVar10 = unaff_r7[0xb];
      FUN_0c2ceb14(unaff_r7[7]);
      uVar18 = unaff_r7[10];
      if (uVar18 != 0) {
        uVar15 = 1;
        piVar29 = unaff_r7 + 0x11;
        do {
          piVar29 = piVar29 + 1;
          if (*piVar29 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2]);
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 <= uVar18);
      }
      if (iVar10 != 0) {
        (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
      }
      unaff_r7[7] = 0;
      return (uint *)0x0;
    }
    pcVar17 = (code *)((*(byte *)((int)(uVar33 >> 0x20) + 1) & 0x7f) << 7 | (uint)pcVar17 & 0x7f);
    puVar19 = (undefined *)((int)puVar5 + 1);
    if (puVar5 != (uint *)0x1) goto code_r0x0c2d0322;
code_r0x0c2d0340:
    uVar18 = 0;
code_r0x0c2cfcf2:
    unaff_r7[9] = unaff_r7[9] + 1;
    iVar10 = unaff_r7[6];
    puVar30 = (uint *)(((int)pcVar17 << 0x1f) >> 0x1f ^ ((uint)pcVar17 >> 1 | uVar18 << 0x1f));
    puVar6 = (undefined4 *)(iVar10 + 8);
    *puVar6 = puVar30;
    puVar13 = (uint *)((int)uVar33 - (int)puVar19);
    pbVar26 = puVar19 + (int)(uVar33 >> 0x20);
    unaff_r7[6] = puVar6;
    *(uint *)(iVar10 + 0xc) = ((int)pcVar17 << 0x1f) >> 0x1f ^ uVar18 >> 1;
    if (puVar13 == (uint *)0x0) {
      puVar21 = (uint *)unaff_r7[3];
      uVar18 = *unaff_r10;
      puVar13 = (uint *)unaff_r7[9];
code_r0x0c2d008e:
      *unaff_r10 = (uint)((int)puVar13 + uVar18);
code_r0x0c2cf55a:
      puVar25 = (uint *)((int)puVar25 + 1);
      puVar21 = puVar21 + 5;
      if (unaff_r8 <= puVar25) {
        uVar18 = unaff_r7[1] + 1;
        if ((uint)unaff_r7[10] < uVar18) {
code_r0x0c2cf574:
          uVar18 = 1;
          iVar10 = unaff_r7[0xb];
          piVar29 = (int *)unaff_r7[5];
          if (unaff_r7[10] != 0) {
            do {
              piVar29 = piVar29 + 1;
              if (*piVar29 != 0) {
                (*(code *)unaff_r9[1])(unaff_r9[2]);
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 <= (uint)unaff_r7[10]);
          }
          if (iVar10 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
          }
          return (uint *)unaff_r7[7];
        }
        puVar21 = *(uint **)*unaff_r7;
        if (uVar18 == unaff_r7[10]) {
          unaff_r8 = (uint *)unaff_r7[8];
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c2cf574;
        }
        else {
          unaff_r8 = (uint *)(1 << (unaff_r7[1] + 5 & 0xff));
        }
        *unaff_r7 = (undefined4 *)*unaff_r7 + 1;
        unaff_r7[1] = uVar18;
        puVar25 = (uint *)0x0;
      }
      uVar18 = puVar21[2];
      if (uVar18 == 0) {
        iVar10 = *(int *)(unaff_r11 + 5);
        iVar7 = *(int *)(unaff_r11 + 9);
        *(int *)(unaff_r11 + 5) = iVar10 + 1;
        *(uint *)(iVar7 + iVar10 * 0x10) = *puVar21;
        iVar7 = iVar7 + iVar10 * 0x10;
        *(char *)(iVar7 + 4) = (char)puVar21[1];
        *(uint *)(iVar7 + 8) = puVar21[3];
        iVar10 = (*(code *)*unaff_r9)(unaff_r9[2]);
        *(int *)(iVar7 + 0xc) = iVar10;
        if (iVar10 == 0) goto code_r0x0c2cf38c;
        func_0x0c4c8db0(iVar10,puVar21[4],*(undefined4 *)(iVar7 + 8));
        goto code_r0x0c2cf55a;
      }
      puVar19 = (undefined *)(uint)*(byte *)(uVar18 + 8);
      piVar23 = (int *)(*(int *)(uVar18 + 0x10) + (int)piVar29);
      switch(puVar19) {
      case (undefined *)0x0:
        iVar10 = FUN_0c2d0690(puVar21,piVar23);
        if (iVar10 == 0) goto code_r0x0c2cf38c;
        goto code_r0x0c2cf55a;
      case (undefined *)0x1:
      case (undefined *)0x3:
        if (*(int *)(uVar18 + 0x1c) << 0x1d < 0) {
          puVar30 = *(uint **)((int)piVar29 + *(int *)(uVar18 + 0xc));
          unaff_r7[6] = *(int *)(uVar18 + 0xc) + (int)piVar29;
          puVar5 = puVar25;
          if (puVar30 != (uint *)0x0) {
            iVar7 = *piVar29;
            puVar19 = *(undefined **)(iVar7 + 0x24);
            iVar10 = *(int *)(iVar7 + 0x28);
            if (puVar19 != (undefined *)0x0) {
              puVar31 = (undefined *)0x0;
              unaff_r7[2] = iVar7;
              unaff_r7[3] = unaff_r8;
code_r0x0c2cf4a0:
              while ((undefined *)0x1 < puVar19) {
                puVar25 = (uint *)(puVar31 + ((uint)puVar19 >> 1));
                iVar7 = *(int *)(iVar10 + (int)puVar25 * 8);
                uVar34 = CONCAT44(iVar7,iVar10);
                if ((int)puVar30 < iVar7) {
                  puVar19 = (undefined *)((uint)puVar19 >> 1);
                }
                unaff_r7[9] = iVar10 + (int)puVar25 * 8;
                puVar32 = puVar31;
                if (iVar7 <= (int)puVar30) goto code_r0x0c2cff24;
              }
              iVar7 = unaff_r7[2];
              unaff_r8 = (uint *)unaff_r7[3];
              if (puVar19 != (undefined *)0x0) {
                iVar20 = iVar10 + (int)puVar31 * 8;
                iVar10 = *(int *)(iVar10 + (int)puVar31 * 8);
                iVar12 = *(int *)(iVar20 + 4);
                if ((iVar10 <= (int)puVar30) &&
                   ((int)puVar30 < (*(int *)(iVar20 + 0xc) - iVar12) + iVar10)) {
                  puVar19 = (undefined *)((int)puVar30 + (iVar12 - iVar10));
                  unaff_r10 = puVar5;
                  do {
                    if ((int)puVar19 < 0) break;
                    puVar19 = (undefined *)((int)puVar19 * 0x2c + *(int *)(iVar7 + 0x1c));
                    uVar18 = (uint)(byte)puVar19[9];
                    puVar25 = puVar5;
                    if (uVar18 < 0x11) {
                      if ((1 << uVar18 & 0x174c7U) == 0) {
                        if ((1 << uVar18 & 0x8b38U) == 0) goto code_r0x0c2cff20;
                        uVar36 = 8;
                      }
                      else {
                        uVar36 = 4;
                      }
                      if (uVar18 == 0xf) {
                        if ((piVar23[1] != 0) &&
                           ((*(int *)(puVar19 + 0x18) == 0 ||
                            (piVar23[1] != *(int *)(*(int *)(puVar19 + 0x18) + 4))))) {
code_r0x0c2cf51e:
                          (*(code *)unaff_r9[1])(unaff_r9[2]);
                        }
                      }
                      else if (uVar18 == 0x10) {
                        if ((*piVar23 != 0) && (*(int *)(puVar19 + 0x18) != *piVar23)) {
                          FUN_0c2ceb14();
                        }
                      }
                      else if (((uVar18 == 0xe) && (*piVar23 != 0)) &&
                              (*(int *)(puVar19 + 0x18) != *piVar23)) goto code_r0x0c2cf51e;
                      func_0x0c4c8980(piVar23,0,uVar36);
                      goto code_r0x0c2cf52e;
                    }
code_r0x0c2cff20:
                    puVar32 = &UNK_0c2cff25;
                    uVar34 = FUN_0c2cd188();
                    puVar5 = unaff_r10;
code_r0x0c2cff24:
                    iVar12 = (int)((ulonglong)uVar34 >> 0x20);
                    iVar10 = (int)uVar34;
                    puVar31 = (undefined *)((int)puVar25 + 1);
                    unaff_r10 = *(uint **)(unaff_r7[9] + 4);
                    if ((*(int *)(unaff_r7[9] + 0xc) - (int)unaff_r10) + iVar12 <= (int)puVar30)
                    goto code_r0x0c2cff3a;
                    iVar7 = unaff_r7[2];
                    unaff_r8 = (uint *)unaff_r7[3];
                    puVar19 = (undefined *)(((int)puVar30 - iVar12) + (int)unaff_r10);
                  } while( true );
                }
              }
            }
            goto code_r0x0c2cf38c;
          }
code_r0x0c2cf52e:
          iVar10 = FUN_0c2d0690(puVar21,piVar23);
          if (iVar10 == 0) goto code_r0x0c2cf38c;
          *(uint *)unaff_r7[6] = *puVar21;
          puVar25 = puVar5;
        }
        else {
          iVar10 = FUN_0c2d0690(puVar21,piVar23);
          if (iVar10 == 0) goto code_r0x0c2cf38c;
          if (*(int *)(puVar21[2] + 0xc) != 0) {
            *(undefined4 *)((int)piVar29 + *(int *)(puVar21[2] + 0xc)) = 1;
          }
        }
        goto code_r0x0c2cf55a;
      case (undefined *)0x2:
        goto code_r0x0c2cf5b0;
      default:
        FUN_0c124180(0x2cb5072c,0xb75,0);
code_r0x0c2d067e:
        puVar13 = (uint *)0x0;
        uVar34 = FUN_0c124180(0x2cb5072c,0xb2e);
        puVar21 = (uint *)((ulonglong)uVar34 >> 0x20);
        iVar10 = (int)uVar34;
        iVar7 = *(int *)(iVar10 + 8);
        uVar18 = *(uint *)(iVar10 + 0xc);
        puVar5 = *(uint **)(iVar10 + 0x10);
        cVar1 = *(char *)(iVar10 + 4);
        switch(*(undefined1 *)(iVar7 + 9)) {
        case 0:
        case 6:
        case 0xd:
          if (cVar1 != '\0') {
            return (uint *)0x0;
          }
          uVar15 = (byte)*puVar5 & 0x7f;
          if (((1 < uVar18) &&
              (uVar15 = uVar15 | (*(byte *)((int)puVar5 + 1) & 0x7f) << 7, uVar18 != 2)) &&
             (uVar15 = uVar15 | (*(byte *)((int)puVar5 + 2) & 0x7f) << 0xe, uVar18 != 3)) {
            pbVar26 = (byte *)((int)puVar5 + 3);
            if (uVar18 != 4) {
              puVar5 = (uint *)(uint)(byte)puVar5[1];
            }
            uVar15 = uVar15 | (*pbVar26 & 0x7f) << 0x15;
            if (uVar18 != 4) {
              uVar15 = uVar15 | (int)puVar5 << 0x1c;
            }
          }
          *puVar21 = uVar15;
          return (uint *)0x1;
        case 1:
          if (cVar1 != '\0') {
            return (uint *)0x0;
          }
          uVar15 = (byte)*puVar5 & 0x7f;
          if (((1 < uVar18) &&
              (uVar15 = uVar15 | (*(byte *)((int)puVar5 + 1) & 0x7f) << 7, uVar18 != 2)) &&
             (uVar15 = uVar15 | (*(byte *)((int)puVar5 + 2) & 0x7f) << 0xe, uVar18 != 3)) {
            pbVar26 = (byte *)((int)puVar5 + 3);
            if (uVar18 != 4) {
              puVar5 = (uint *)(uint)(byte)puVar5[1];
            }
            uVar15 = uVar15 | (*pbVar26 & 0x7f) << 0x15;
            if (uVar18 != 4) {
              uVar15 = uVar15 | (int)puVar5 << 0x1c;
            }
          }
          *puVar21 = (int)(uVar15 << 0x1f) >> 0x1f ^ uVar15 >> 1;
          return (uint *)0x1;
        case 2:
        case 7:
        case 10:
          if (cVar1 != '\x05') {
            return (uint *)0x0;
          }
          *puVar21 = *puVar5;
          return (uint *)0x1;
        case 3:
        case 8:
          if (cVar1 != '\0') {
            return (uint *)0x0;
          }
          uVar34 = FUN_0c2cd20c(uVar18,puVar5);
          *(undefined8 *)puVar21 = uVar34;
          return (uint *)0x1;
        case 4:
          if (cVar1 != '\0') {
            return (uint *)0x0;
          }
          uVar33 = FUN_0c2cd20c(uVar18,puVar5);
          uVar18 = ((int)uVar33 << 0x1f) >> 0x1f;
          *puVar21 = uVar18 ^ (uint)(uVar33 >> 1);
          puVar21[1] = uVar18 ^ (uint)((uVar33 >> 1) >> 0x20);
          return (uint *)0x1;
        case 5:
        case 9:
        case 0xb:
          if (cVar1 != '\x01') {
            return (uint *)0x0;
          }
          uVar18 = puVar5[1];
          *puVar21 = *puVar5;
          puVar21[1] = uVar18;
          return (uint *)0x1;
        case 0xc:
          if (uVar18 == 0) {
            uVar15 = 0;
            goto code_r0x0c2d0796;
          }
          pbVar26 = (byte *)((int)puVar5 + -1);
          goto code_r0x0c2d078a;
        case 0xe:
          bVar3 = *(byte *)(iVar10 + 5);
          if (cVar1 != '\x02') {
            return (uint *)0x0;
          }
          if (((puVar19 != (undefined *)0x0) && (*puVar21 != 0)) &&
             (*puVar21 != *(uint *)(iVar7 + 0x18))) {
            (*(code *)puVar13[1])(puVar13[2]);
          }
          iVar10 = uVar18 - bVar3;
          uVar18 = (*(code *)*puVar13)(puVar13[2],iVar10 + 1);
          *puVar21 = uVar18;
          if (uVar18 != 0) {
            func_0x0c4c8db0(uVar18,(byte *)((int)puVar5 + (uint)bVar3),iVar10);
            *(undefined1 *)(*puVar21 + iVar10) = 0;
            return (uint *)0x1;
          }
          return (uint *)0x0;
        case 0xf:
          uVar15 = (uint)*(byte *)(iVar10 + 5);
          if (cVar1 != '\x02') {
            return (uint *)0x0;
          }
          if (((puVar19 != (undefined *)0x0) && (puVar21[1] != 0)) &&
             ((*(int *)(iVar7 + 0x18) == 0 || (puVar21[1] != *(uint *)(*(int *)(iVar7 + 0x18) + 4)))
             )) {
            (*(code *)puVar13[1])(puVar13[2]);
          }
          uVar28 = uVar18 - uVar15;
          if (uVar15 < uVar18) {
            uVar18 = (*(code *)*puVar13)(puVar13[2],uVar28);
            puVar21[1] = uVar18;
            if (uVar18 == 0) {
              return (uint *)0x0;
            }
            func_0x0c4c8db0(uVar18,(byte *)((int)puVar5 + uVar15),uVar28);
          }
          else {
            puVar21[1] = 0;
          }
          *puVar21 = uVar28;
          return (uint *)0x1;
        case 0x10:
          goto code_r0x0c2d0846;
        default:
          goto code_r0x0c2d06d0;
        }
      }
    }
    bVar3 = *pbVar26;
    in_r12 = puVar13;
    if ((uint *)0x9 < puVar13) {
      in_r12 = (uint *)0xa;
    }
    bVar2 = *pbVar26;
joined_r0x0c2cfbd2:
    uVar33 = CONCAT44(pbVar26,puVar13);
    pcVar17 = (code *)(uint)bVar2;
    if (-1 < (char)bVar3) {
      puVar19 = (undefined *)0x1;
      goto code_r0x0c2d0340;
    }
    if (puVar13 < (uint *)0x2) goto FUN_0c2d05ec;
    if (-1 < (char)pbVar26[1]) {
      if (in_r12 == (uint *)0x1) goto code_r0x0c2cf38c;
      pcVar17 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar17 & 0x7f);
      puVar19 = (undefined *)0x2;
      goto code_r0x0c2d0340;
    }
    if (puVar13 < (uint *)0x3) {
      puVar5 = (uint *)0x2;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar26[2]) {
      if (in_r12 == (uint *)0x2) goto code_r0x0c2cf38c;
      puVar19 = (undefined *)0x3;
      goto code_r0x0c2d0318;
    }
    if (puVar13 < (uint *)0x4) {
      puVar5 = (uint *)0x3;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar26[3]) goto code_r0x0c2d030a;
    if (puVar13 < (uint *)0x5) {
      puVar5 = (uint *)0x4;
    }
    else {
      if (-1 < (char)pbVar26[4]) {
        if (in_r12 == (uint *)0x4) goto code_r0x0c2cf38c;
        puVar19 = (undefined *)0x5;
        goto code_r0x0c2cfc74;
      }
      if (puVar13 < (uint *)0x6) {
        puVar5 = (uint *)0x5;
      }
      else {
        if (-1 < (char)pbVar26[5]) {
          if (in_r12 != (uint *)0x5) {
            puVar19 = (undefined *)0x6;
            goto code_r0x0c2cfc74;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar13 < (uint *)0x7) {
          puVar5 = (uint *)0x6;
        }
        else {
          if (-1 < (char)pbVar26[6]) {
            if (in_r12 != (uint *)0x6) {
              puVar19 = (undefined *)0x7;
              goto code_r0x0c2cfc74;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar13 < (uint *)0x8) {
            puVar5 = (uint *)0x7;
          }
          else {
            if (-1 < (char)pbVar26[7]) {
              if (in_r12 != (uint *)0x7) {
                puVar19 = (undefined *)0x8;
                goto code_r0x0c2cfc74;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar13 < (uint *)0x9) {
              puVar5 = (uint *)0x8;
            }
            else {
              if (-1 < (char)pbVar26[8]) {
                if (in_r12 != (uint *)0x8) {
                  puVar19 = (undefined *)0x9;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar13 < (uint *)0xa) {
                puVar5 = (uint *)0x9;
                goto code_r0x0c2cfc68;
              }
              if (-1 < (char)pbVar26[9]) {
                if (in_r12 != (uint *)0x9) {
                  puVar19 = (undefined *)0xa;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cf38c;
              }
              puVar5 = (uint *)0xa;
            }
          }
        }
      }
    }
code_r0x0c2cfc68:
    if (in_r12 == puVar5) goto code_r0x0c2cf38c;
    puVar19 = (undefined *)((int)puVar5 + 1);
code_r0x0c2cfc74:
    pcVar17 = (code *)((uint)pcVar17 & 0x7f | (pbVar26[1] & 0x7f) << 7 | (pbVar26[2] & 0x7f) << 0xe
                       | (pbVar26[3] & 0x7f) << 0x15 | (uint)pbVar26[4] << 0x1c);
    uVar18 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
    if (((puVar19 != (undefined *)0x5) &&
        (uVar18 = uVar18 | (pbVar26[5] & 0x7f) << 3, puVar19 != (undefined *)0x6)) &&
       ((uVar18 = uVar18 | (pbVar26[6] & 0x7f) << 10, puVar19 != (undefined *)0x7 &&
        (uVar18 = uVar18 | (pbVar26[7] & 0x7f) << 0x11, puVar19 != (undefined *)0x8)))) {
      uVar15 = pbVar26[8] & 0x7f;
      uVar18 = uVar18 | uVar15 << 0x18;
      if (puVar19 != (undefined *)0x9) {
        uVar15 = (uint)pbVar26[9];
      }
      if (puVar19 != (undefined *)0x9) {
        uVar18 = uVar18 | uVar15 << 0x1f;
      }
    }
    goto code_r0x0c2cfcf2;
  case (code *)0x3:
  case (code *)0x8:
    goto FUN_0c2d0592;
  case (code *)0x4:
    puVar25 = (uint *)(int)(short)((ushort)*(byte *)(unaff_r4 + 0x15) << 8);
    goto code_r0x0c2d0572;
  case (code *)0x5:
    while (((pcVar17 != (code *)0x0 &&
            (puVar25 = (uint *)((int)puVar25 + -1), puVar25 != (uint *)0x0)) &&
           (iVar10 = (*pcVar17)(puVar30[5]), iVar10 == -0x21))) {
      puVar5 = (uint *)(**(code **)puVar30[1])(unaff_r8);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        uVar18 = puVar30[2];
        if (uVar18 != 0) {
          *puVar5 = uVar18;
          *(uint **)(uVar18 + 4) = puVar5;
        }
        puVar30[2] = (uint)puVar5;
        puVar30[3] = puVar30[3] + 1;
        return puVar5 + 2;
      }
      pcVar17 = (code *)puVar30[4];
      puVar21 = (uint *)0x0;
    }
    return puVar21;
  case (code *)0x6:
FUN_0c2d08f8:
    puVar5 = (uint *)FUN_0c2cd2b0((int)uVar33,(int)(uVar33 >> 0x20),puVar13);
    FUN_0c2ceb14(*puVar21,puVar30);
    if (puVar5 != (uint *)0x0) {
      puVar5 = (uint *)0x1;
    }
    *puVar21 = (uint)unaff_r9;
    return puVar5;
  case (code *)0x7:
    goto FUN_0c2d0a74;
  case (code *)0x9:
FUN_0c2d086e:
    *puVar21 = (uint)pcVar17;
code_r0x0c2d06d0:
    return (uint *)0x0;
  default:
    puVar6 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar6 + 5);
    if (cVar1 == '\x03') {
      pbVar26 = (byte *)puVar6[2];
      iVar10 = func_0x0c4c85b0(pbVar26);
      if (((iVar10 != 0) && (*pbVar26 - 0x30 < 10)) ||
         (iVar7 = FUN_0c1b48dc(puVar6[4],pbVar26,iVar10), iVar7 == 0)) {
        uVar34 = FUN_0c1d4b50(puVar6,pbVar26,iVar10);
        if (((int)((ulonglong)uVar34 >> 0x20) == 6) ||
           (iVar7 = FUN_0c1b5f30(puVar6[4],(int)uVar34), iVar7 == 0)) {
          return (uint *)0x0;
        }
      }
      puVar5 = (uint *)FUN_0c1d4e28(puVar6,iVar7,1);
      if (0xd3 < iVar7) {
        FUN_0c1b64b4(puVar6[4],iVar7);
      }
      return puVar5;
    }
    if (cVar1 == '\b') {
      uVar34 = FUN_0c1e167c(puVar6,1,*(undefined4 *)(puVar6[10] + 8),
                            *(undefined4 *)(puVar6[10] + 0xc));
      uVar36 = (undefined4)((ulonglong)uVar34 >> 0x20);
      FUN_0c210518(puVar6,uVar36,(uint *)uVar34,uVar36);
      return (uint *)uVar34;
    }
    if (cVar1 == '\0') {
      puVar5 = (uint *)FUN_0c1e81f0(puVar6,puVar6[3],*puVar6,*(undefined1 *)(puVar6 + 2));
      return puVar5;
    }
    puVar6 = (undefined4 *)heapcheck();
    puVar14 = puVar6 + 4;
    iVar10 = (*(code *)*puVar6)(puVar14,0xf8);
    if (iVar10 != 0) {
      puVar5 = (uint *)func_0x0c4c8980(iVar10,0,0xf8);
      *(undefined1 *)(puVar5 + 1) = 5;
      *puVar5 = 1;
      uVar18 = puVar6[0x14];
      *(uint **)(uVar18 + 4) = puVar5 + 2;
      puVar5[2] = uVar18;
      puVar5[3] = (uint)(puVar6 + 0x14);
      puVar6[0x14] = puVar5 + 2;
      uVar18 = (*(code *)*puVar6)(puVar14,puVar6[0x10] << 3);
      puVar5[10] = uVar18;
      if (uVar18 != 0) {
        puVar5[4] = (uint)puVar6;
        uVar18 = puVar6[0x12];
        *(uint **)(uVar18 + 4) = puVar5 + 5;
        puVar5[5] = uVar18;
        puVar5[6] = (uint)(puVar6 + 0x12);
        puVar6[0x12] = puVar5 + 5;
        if (0 < (int)puVar6[0x10]) {
          iVar10 = 0;
          do {
            puVar14 = (undefined4 *)(puVar5[10] + iVar10 * 8);
            *puVar14 = 0;
            puVar14[1] = 2;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)puVar6[0x10]);
        }
        puVar5[0x10] = 0;
        puVar5[0x11] = 2;
        puVar5[0x12] = 0;
        puVar5[0x13] = 2;
        puVar5[0x14] = 0;
        puVar5[0x15] = 2;
        uVar18 = puVar5[10];
        puVar5[0x38] = (uint)(puVar5 + 0x38);
        puVar5[0x39] = (uint)(puVar5 + 0x38);
        uVar34 = FUN_0c1e167c(puVar5);
        *(undefined8 *)(uVar18 + 8) = uVar34;
        uVar33 = FUN_0c1e81f0(puVar5,&UNK_0c273231,0x2cb31d9c,0,0,0,*(undefined4 *)(puVar5[10] + 8),
                              *(undefined4 *)(puVar5[10] + 0xc));
        *(ulonglong *)(puVar5 + 0xc) = uVar33;
        uVar18 = puVar5[10];
        if (0xfffffff4ffffffff < uVar33) {
          *(int *)uVar33 = *(int *)uVar33 + 1;
        }
        *(ulonglong *)(uVar18 + 0x68) = uVar33;
        uVar18 = puVar5[10];
        uVar34 = FUN_0c1e167c(puVar5,1,*(undefined4 *)(uVar18 + 8),*(undefined4 *)(uVar18 + 0xc),1);
        *(undefined8 *)(uVar18 + 0x18) = uVar34;
        uVar36 = 3;
        FUN_0c210518(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),*(undefined4 *)(puVar5[10] + 0x1c),
                     0x2cce8d88,3);
        puVar6 = (undefined4 *)0x2cce77a4;
        puVar21 = puVar5 + 0x14;
        while( true ) {
          uVar34 = FUN_0c1e167c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                                *(undefined4 *)(puVar5[10] + 0x1c),1);
          uVar11 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar8 = (undefined4)uVar34;
          puVar6 = puVar6 + 1;
          pbVar26 = (byte *)*puVar6;
          piVar29 = (int *)func_0x0c4c85b0(pbVar26);
          if (((piVar29 == (int *)0x0) || (9 < *pbVar26 - 0x30)) &&
             (uVar18 = FUN_0c1b48dc(puVar5[4],pbVar26,piVar29), uVar18 != 0)) break;
          uVar35 = FUN_0c1d4b50(puVar5,pbVar26,piVar29);
          iVar10 = (int)((ulonglong)uVar35 >> 0x20);
          if (iVar10 != 6) {
            uVar35 = FUN_0c1b5f30(puVar5[4],(int)uVar35);
            iVar10 = (int)((ulonglong)uVar35 >> 0x20);
            uVar18 = (uint)uVar35;
            if (uVar18 != 0) break;
          }
          FUN_0c1c86a8(puVar5,iVar10,uVar8,uVar11,0x38,uVar36,0x600000000,0x300000000,0x300000000,
                       0x2703);
          uVar18 = puVar5[4];
          uVar15 = *(uint *)(uVar18 + 0x2c);
          while (uVar35 = CONCAT44(pbVar26,piVar29), uVar15 < 0x32) {
            FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
            pbVar26 = (byte *)((ulonglong)uVar35 >> 0x20);
            uVar22 = (undefined4)uVar35;
            piVar29 = *(int **)(*(int *)(puVar5[4] + 0x38) + uVar18 * 4);
            uVar35 = CONCAT44(piVar29,uVar22);
            iVar10 = *piVar29;
            *piVar29 = iVar10 + -1;
            if (iVar10 + -1 < 1) {
              FUN_0c1b3ab0();
              uVar35 = CONCAT44(extraout_r1_01,uVar22);
            }
LAB_0c210f64:
            piVar29 = (int *)uVar35;
            FUN_0c1c86a8(puVar5,(int)((ulonglong)uVar35 >> 0x20),uVar8,uVar11,0x38,uVar36,piVar29,
                         pbVar26,0x300000000,0x300000000,0x2703);
            if (((byte *)0xfffffff4 < pbVar26) &&
               (iVar10 = *piVar29, *piVar29 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c1b81e0(puVar5[4],extraout_r1,piVar29,pbVar26);
            }
            uVar18 = puVar5[4];
            uVar15 = *(uint *)(uVar18 + 0x2c);
          }
          piVar29 = *(int **)(*(int *)(uVar18 + 0x38) + 0xc4);
          *piVar29 = *piVar29 + 1;
          FUN_0c1c86a8(puVar5,0x2703,uVar8,uVar11,0x35,uVar36,piVar29,0xfffffff9,0x300000000,
                       0x300000000,0x2703);
          iVar10 = *piVar29;
          *piVar29 = iVar10 + -1;
          if (iVar10 + -1 < 1) {
            FUN_0c1b81e0(puVar5[4],extraout_r1_00,piVar29,0xfffffff9);
            *(undefined8 *)(puVar21 + 2) = uVar34;
          }
          else {
            *(undefined8 *)(puVar21 + 2) = uVar34;
          }
          puVar21 = puVar21 + 2;
          if (puVar5 + 0x24 == puVar21) {
            uVar18 = puVar5[10];
            uVar34 = FUN_0c1e167c(puVar5,2,*(undefined4 *)(uVar18 + 8),*(undefined4 *)(uVar18 + 0xc)
                                  ,2);
            *(undefined8 *)(uVar18 + 0x10) = uVar34;
            uVar36 = *(undefined4 *)(puVar5[10] + 0x10);
            if (*(int *)(puVar5[10] + 0x14) != -1) {
              uVar36 = 0;
            }
            uVar18 = FUN_0c1e1500(puVar5,uVar36,1);
            puVar5[9] = uVar18;
            FUN_0c1de818(puVar5,puVar5 + 9,0,0x32,10);
            return puVar5;
          }
        }
        uVar35 = FUN_0c1d4e28(puVar5,uVar18,1);
        pbVar26 = (byte *)((ulonglong)uVar35 >> 0x20);
        if (0xd3 < (int)uVar18) goto LAB_0c211060;
        goto LAB_0c210f64;
      }
      (*(code *)puVar6[1])(puVar14,puVar5);
    }
    return (uint *)0x0;
  }
code_r0x0c2cf5b0:
  puVar19 = (undefined *)(uint)*(byte *)(uVar18 + 9);
  if ((char)puVar21[1] != '\x02') {
    unaff_r10 = (uint *)((int)piVar29 + *(int *)(uVar18 + 0xc));
    if ((undefined *)0x10 < puVar19) goto code_r0x0c2cff20;
code_r0x0c2cfeb6:
    puVar19 = (undefined *)(1 << (int)puVar19);
    if (((uint)puVar19 & 0x174c7) == 0) {
      if (((uint)puVar19 & 0x8b38) == 0) goto code_r0x0c2cff20;
      iVar10 = 8;
    }
    else {
      iVar10 = 4;
    }
    iVar10 = FUN_0c2d0690(puVar21,*unaff_r10 * iVar10 + *piVar23);
    if (iVar10 == 0) goto code_r0x0c2cf38c;
    *unaff_r10 = *unaff_r10 + 1;
    goto code_r0x0c2cf55a;
  }
  unaff_r10 = (uint *)((int)piVar29 + *(int *)(uVar18 + 0xc));
  if ((-1 < *(int *)(uVar18 + 0x1c) << 0x1f) && (puVar19 + -0xe < (undefined *)0x3))
  goto code_r0x0c2cfeb6;
  if ((undefined *)0x10 < puVar19) goto code_r0x0c2cff20;
  if ((1 << (int)puVar19 & 0x174c7U) == 0) {
    if ((1 << (int)puVar19 & 0x8b38U) == 0) goto code_r0x0c2cff20;
    iVar10 = 8;
  }
  else {
    iVar10 = 4;
  }
  puVar30 = (uint *)(uint)*(byte *)((int)puVar21 + 5);
  uVar18 = *unaff_r10;
  iVar7 = uVar18 * iVar10 + *piVar23;
  pbVar26 = (byte *)(puVar21[4] + (int)puVar30);
  puVar13 = (uint *)(puVar21[3] - (int)puVar30);
  in_r12 = puVar13;
  switch(puVar19) {
  case (undefined *)0x0:
  case (undefined *)0xd:
    goto code_r0x0c2cf7ba;
  case (undefined *)0x1:
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar5 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar5 = (uint *)0xa;
    }
    puVar24 = (uint *)(iVar7 + -4);
    uVar18 = (uint)*pbVar26;
    puVar9 = (uint *)0x0;
    if (-1 < (char)*pbVar26) goto code_r0x0c2cfe70;
    goto code_r0x0c2cfd60;
  case (undefined *)0x2:
  case (undefined *)0x7:
  case (undefined *)0xa:
    uVar18 = (uint)puVar13 >> 2;
    break;
  case (undefined *)0x3:
  case (undefined *)0x8:
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
    unaff_r7[9] = 0;
    puVar30 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar30 = (uint *)0xa;
    }
    puVar5 = (uint *)(iVar7 + -8);
    uVar18 = (uint)*pbVar26;
    if (-1 < (char)*pbVar26) goto code_r0x0c2cf7b4;
    goto code_r0x0c2cf66a;
  case (undefined *)0x4:
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
    unaff_r7[6] = iVar7 + -8;
    bVar3 = *pbVar26;
    if ((uint *)0x9 < puVar13) {
      in_r12 = (uint *)0xa;
    }
    unaff_r7[9] = 0;
    unaff_r7[3] = puVar21;
    bVar2 = *pbVar26;
    goto joined_r0x0c2cfbd2;
  case (undefined *)0x5:
  case (undefined *)0x9:
  case (undefined *)0xb:
    uVar18 = (uint)puVar13 >> 3;
    break;
  case (undefined *)0x6:
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar5 = (uint *)(iVar7 + -4);
    if ((uint *)0x9 < puVar13) {
      in_r12 = (uint *)0xa;
    }
    pcVar17 = (code *)(uint)*pbVar26;
    puVar24 = (uint *)0x0;
    if (-1 < (char)*pbVar26) goto code_r0x0c2cfba6;
    goto code_r0x0c2cfa9c;
  case (undefined *)0xc:
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
    puVar5 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar5 = (uint *)0xa;
    }
    puVar30 = (uint *)(iVar7 + -4);
    uVar18 = (uint)*pbVar26;
    puVar24 = (uint *)0x0;
    if (-1 < (char)*pbVar26) goto code_r0x0c2cfa6a;
    goto code_r0x0c2cf91a;
  default:
    goto code_r0x0c2d067e;
  }
  func_0x0c4c8db0(iVar7,pbVar26,uVar18 * iVar10);
  *unaff_r10 = *unaff_r10 + uVar18;
  goto code_r0x0c2cf55a;
code_r0x0c2d0846:
  uVar15 = (uint)*(byte *)(iVar10 + 5);
  if (cVar1 != '\x02') {
    return (uint *)0x0;
  }
  uVar28 = *(uint *)(iVar7 + 0x18);
  if (uVar15 <= uVar18) {
    unaff_r9 = (uint *)FUN_0c2cecec(*(undefined4 *)(iVar7 + 0x14),puVar13,uVar18 - uVar15,
                                    (byte *)((int)puVar5 + uVar15));
    if (puVar19 != (undefined *)0x0) {
      uVar18 = *puVar21;
      uVar33 = CONCAT44(unaff_r9,uVar18);
      if ((uVar18 != 0) && (uVar18 != uVar28)) {
        puVar30 = puVar13;
        if (unaff_r9 == (uint *)0x0) {
          FUN_0c2ceb14(uVar18,puVar13);
          *puVar21 = 0;
          return (uint *)0x0;
        }
        goto FUN_0c2d08f8;
      }
    }
    puVar5 = unaff_r9;
    if (unaff_r9 != (uint *)0x0) {
      puVar5 = (uint *)0x1;
    }
    *puVar21 = (uint)unaff_r9;
    return puVar5;
  }
  if (puVar19 != (undefined *)0x0) {
    uVar18 = *puVar21;
    if (uVar18 == 0) {
      return (uint *)0x0;
    }
    if (uVar28 != uVar18) {
      FUN_0c2ceb14(uVar18,puVar13);
    }
  }
  pcVar17 = (code *)0x0;
  goto FUN_0c2d086e;
code_r0x0c2cf91a:
  if ((puVar13 < (uint *)0x2) || (-1 < (char)pbVar26[1])) {
    puVar9 = (uint *)0x1;
  }
  else if ((puVar13 < (uint *)0x3) || (-1 < (char)pbVar26[2])) {
    puVar9 = (uint *)0x2;
  }
  else if ((puVar13 < (uint *)0x4) || (-1 < (char)pbVar26[3])) {
    puVar9 = (uint *)0x3;
  }
  else if ((puVar13 < (uint *)0x5) || (-1 < (char)pbVar26[4])) {
    puVar9 = (uint *)0x4;
  }
  else if ((puVar13 < (uint *)0x6) || (-1 < (char)pbVar26[5])) {
    puVar9 = (uint *)0x5;
  }
  else if ((puVar13 < (uint *)0x7) || (-1 < (char)pbVar26[6])) {
    puVar9 = (uint *)0x6;
  }
  else if ((puVar13 < (uint *)0x8) || (-1 < (char)pbVar26[7])) {
    puVar9 = (uint *)0x7;
  }
  else if ((puVar13 < (uint *)0x9) || (-1 < (char)pbVar26[8])) {
    puVar9 = (uint *)0x8;
  }
  else if (puVar13 < (uint *)0xa) {
    puVar9 = (uint *)0x9;
  }
  else if ((char)pbVar26[9] < '\0') {
    puVar9 = (uint *)0xa;
  }
  else {
    puVar9 = (uint *)0x9;
  }
  if (puVar9 == puVar5) goto code_r0x0c2cf38c;
  puVar19 = (undefined *)((int)puVar9 + 1);
  puVar24 = (uint *)((int)puVar24 + 1);
  if (((uVar18 & 0x7f) == 0) && (uVar18 = pbVar26[1] & 0x7f, (pbVar26[1] & 0x7f) == 0)) {
    if (puVar19 != (undefined *)0x2) {
      uVar18 = pbVar26[2] & 0x7f;
      if ((pbVar26[2] & 0x7f) != 0) goto code_r0x0c2d00ce;
      if (puVar19 != (undefined *)0x3) {
        uVar18 = pbVar26[3] & 0x7f;
        if ((pbVar26[3] & 0x7f) != 0) goto code_r0x0c2d00ce;
        if (puVar19 != (undefined *)0x4) {
          if ((pbVar26[4] & 0x7f) != 0) goto code_r0x0c2d00ce;
          if (puVar19 == (undefined *)0x5) {
code_r0x0c2d0140:
            uVar18 = 0;
          }
          else {
            uVar18 = pbVar26[5] & 0x7f;
            if ((pbVar26[5] & 0x7f) != 0) goto code_r0x0c2d00ce;
            if (puVar19 != (undefined *)0x6) {
              uVar18 = pbVar26[6] & 0x7f;
              if ((pbVar26[6] & 0x7f) != 0) goto code_r0x0c2d00ce;
              if (puVar19 != (undefined *)0x7) {
                uVar18 = pbVar26[7] & 0x7f;
                if ((pbVar26[7] & 0x7f) != 0) goto code_r0x0c2d00ce;
                if (puVar19 != (undefined *)0x8) {
                  uVar18 = pbVar26[8] & 0x7f;
                  if ((pbVar26[8] & 0x7f) != 0) goto code_r0x0c2d00ce;
                  if (puVar19 != (undefined *)0x9) {
                    if ((pbVar26[9] & 0x7f) != 0) goto code_r0x0c2d00ce;
                    if (puVar19 != (undefined *)0xb) {
                      puVar19 = (undefined *)0xa;
                      goto code_r0x0c2d0140;
                    }
                    uVar18 = pbVar26[10] & 0x7f;
                    if ((pbVar26[10] & 0x7f) != 0) {
                      uVar18 = 1;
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
    uVar18 = 1;
  }
  while( true ) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar19);
    puVar30 = puVar30 + 1;
    *puVar30 = uVar18;
    pbVar26 = pbVar26 + (int)puVar19;
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar5 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar5 = (uint *)0xa;
    }
    uVar18 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfa6a:
    if (uVar18 != 0) {
      uVar18 = 1;
    }
    puVar19 = (undefined *)0x1;
    puVar24 = (uint *)((int)puVar24 + 1);
  }
  goto code_r0x0c2cf91a;
code_r0x0c2cfa9c:
  uVar33 = CONCAT44(pbVar26,puVar24);
  if (puVar13 < (uint *)0x2) {
FUN_0c2d0592:
    puVar9 = (uint *)0x1;
    goto code_r0x0c2cfb2e;
  }
  if (-1 < (char)pbVar26[1]) {
code_r0x0c2d0572:
    pbVar26 = (byte *)(uVar33 >> 0x20);
    if (in_r12 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x2;
    puVar24 = (uint *)((int)uVar33 + 1);
    pcVar17 = (code *)((uint)pcVar17 & 0x7f | (pbVar26[1] & 0x7f) << 7);
    goto code_r0x0c2cfb82;
  }
  if (puVar13 < (uint *)0x3) {
    puVar9 = (uint *)0x2;
code_r0x0c2cfb2e:
    pbVar26 = (byte *)(uVar33 >> 0x20);
    if (in_r12 == puVar9) goto code_r0x0c2cf38c;
    pcVar17 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar17 & 0x7f);
    puVar24 = (uint *)((int)uVar33 + 1);
    puVar30 = (uint *)((int)puVar9 + 1);
    if (puVar9 == (uint *)0x1) goto code_r0x0c2cfb82;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar13 < (uint *)0x4) {
        puVar9 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (in_r12 != (uint *)0x3) {
            puVar30 = (uint *)0x4;
            goto code_r0x0c2d0518;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar13 < (uint *)0x5) {
          puVar9 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (in_r12 != (uint *)0x4) {
              puVar30 = (uint *)0x5;
              goto code_r0x0c2d0518;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar13 < (uint *)0x6) {
            puVar9 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (in_r12 != (uint *)0x5) {
                puVar30 = (uint *)0x6;
                goto code_r0x0c2d0518;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar13 < (uint *)0x7) {
              puVar9 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (in_r12 != (uint *)0x6) {
                  puVar30 = (uint *)0x7;
                  goto code_r0x0c2d0518;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar13 < (uint *)0x8) {
                puVar9 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (in_r12 != (uint *)0x7) {
                    puVar30 = (uint *)0x8;
                    goto code_r0x0c2d0518;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar13 < (uint *)0x9) {
                  puVar9 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (in_r12 != (uint *)0x8) {
                      puVar30 = (uint *)0x9;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if (puVar13 < (uint *)0xa) {
                    puVar9 = (uint *)0x9;
                    goto code_r0x0c2cfb2e;
                  }
                  if (-1 < (char)pbVar26[9]) {
                    if (in_r12 != (uint *)0x9) {
                      puVar30 = (uint *)0xa;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar9 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfb2e;
    }
    if (in_r12 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x3;
code_r0x0c2d0518:
    puVar24 = (uint *)((int)puVar24 + 1);
    pcVar17 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar17 & 0x7f);
  }
  pcVar17 = (code *)((uint)pcVar17 | (pbVar26[2] & 0x7f) << 0xe);
  if (puVar30 != (uint *)0x3) {
    uVar18 = (pbVar26[3] & 0x7f) << 0x15;
    pcVar17 = (code *)((uint)pcVar17 | uVar18);
    if (puVar30 != (uint *)0x4) {
      uVar18 = (uint)pbVar26[4];
    }
    if (puVar30 != (uint *)0x4) {
      pcVar17 = (code *)((uint)pcVar17 | uVar18 << 0x1c);
    }
  }
code_r0x0c2cfb82:
  while( true ) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar30);
    puVar5 = puVar5 + 1;
    *puVar5 = (uint)pcVar17;
    pbVar26 = pbVar26 + (int)puVar30;
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008a;
    in_r12 = puVar13;
    if ((uint *)0x9 < puVar13) {
      in_r12 = (uint *)0xa;
    }
    pcVar17 = (code *)(uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfba6:
    puVar30 = (uint *)0x1;
    puVar24 = (uint *)((int)puVar24 + 1);
  }
  goto code_r0x0c2cfa9c;
code_r0x0c2cf66a:
  if (puVar13 < (uint *)0x2) {
    puVar24 = (uint *)0x1;
code_r0x0c2d0346:
    if (puVar24 != puVar30) {
      uVar18 = uVar18 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      puVar19 = (undefined *)((int)puVar24 + 1);
      if (puVar24 == (uint *)0x1) goto code_r0x0c2d0382;
code_r0x0c2d0364:
      uVar18 = uVar18 | (pbVar26[2] & 0x7f) << 0xe;
      if (puVar19 == (undefined *)0x3) goto code_r0x0c2d0382;
      puVar19 = (undefined *)0x4;
      uVar18 = uVar18 | (pbVar26[3] & 0x7f) << 0x15;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cf38c;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar30 != (uint *)0x1) {
      puVar19 = (undefined *)0x2;
      uVar18 = uVar18 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar13 < (uint *)0x3) {
    puVar24 = (uint *)0x2;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar26[2]) {
    if (puVar30 != (uint *)0x2) {
      puVar19 = (undefined *)0x3;
code_r0x0c2d03ec:
      uVar18 = uVar18 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      goto code_r0x0c2d0364;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar13 < (uint *)0x4) {
    puVar24 = (uint *)0x3;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar26[3]) {
    if (puVar30 != (uint *)0x3) {
      puVar19 = (undefined *)0x4;
      goto code_r0x0c2d03ec;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar13 < (uint *)0x5) {
    puVar24 = (uint *)0x4;
  }
  else {
    if (-1 < (char)pbVar26[4]) {
      if (puVar30 == (uint *)0x4) goto code_r0x0c2cf38c;
      puVar19 = (undefined *)0x5;
      goto code_r0x0c2cf708;
    }
    if (puVar13 < (uint *)0x6) {
      puVar24 = (uint *)0x5;
    }
    else {
      if (-1 < (char)pbVar26[5]) {
        if (puVar30 != (uint *)0x5) {
          puVar19 = (undefined *)0x6;
          goto code_r0x0c2cf708;
        }
        goto code_r0x0c2cf38c;
      }
      if (puVar13 < (uint *)0x7) {
        puVar24 = (uint *)0x6;
      }
      else {
        if (-1 < (char)pbVar26[6]) {
          if (puVar30 != (uint *)0x6) {
            puVar19 = (undefined *)0x7;
            goto code_r0x0c2cf708;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar13 < (uint *)0x8) {
          puVar24 = (uint *)0x7;
        }
        else {
          if (-1 < (char)pbVar26[7]) {
            if (puVar30 != (uint *)0x7) {
              puVar19 = (undefined *)0x8;
              goto code_r0x0c2cf708;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar13 < (uint *)0x9) {
            puVar24 = (uint *)0x8;
          }
          else {
            if (-1 < (char)pbVar26[8]) {
              if (puVar30 != (uint *)0x8) {
                puVar19 = (undefined *)0x9;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cf38c;
            }
            if ((uint *)0x9 < puVar13) {
              if ((char)pbVar26[9] < '\0') {
                puVar24 = (uint *)0xa;
                goto code_r0x0c2cf6fc;
              }
              if (puVar30 != (uint *)0x9) {
                puVar19 = (undefined *)0xa;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cf38c;
            }
            puVar24 = (uint *)0x9;
          }
        }
      }
    }
  }
code_r0x0c2cf6fc:
  if (puVar24 == puVar30) goto code_r0x0c2cf38c;
  puVar19 = (undefined *)((int)puVar24 + 1);
code_r0x0c2cf708:
  puVar30 = (uint *)((pbVar26[2] & 0x7f) << 0xe);
  uVar18 = (pbVar26[1] & 0x7f) << 7 | (uint)puVar30 | uVar18 & 0x7f | (pbVar26[3] & 0x7f) << 0x15 |
           (uint)pbVar26[4] << 0x1c;
  uVar15 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
  puVar9 = puVar5;
  if (puVar19 != (undefined *)0x5) {
    puVar30 = (uint *)(pbVar26[5] & 0x7f);
    uVar15 = uVar15 | (int)puVar30 << 3;
    if (puVar19 != (undefined *)0x6) {
      puVar30 = (uint *)(pbVar26[6] & 0x7f);
      uVar15 = uVar15 | (int)puVar30 << 10;
      if (puVar19 != (undefined *)0x7) {
        puVar30 = (uint *)(pbVar26[7] & 0x7f);
        uVar15 = uVar15 | (int)puVar30 << 0x11;
        if (puVar19 != (undefined *)0x8) {
          puVar30 = (uint *)(pbVar26[8] & 0x7f);
          uVar15 = uVar15 | (int)puVar30 << 0x18;
          if (puVar19 != (undefined *)0x9) {
            puVar30 = (uint *)(uint)pbVar26[9];
          }
          if (puVar19 != (undefined *)0x9) {
            uVar15 = uVar15 | (int)puVar30 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar5 = puVar9 + 2;
    *puVar5 = uVar18;
    puVar13 = (uint *)((int)puVar13 - (int)puVar19);
    puVar24 = (uint *)(unaff_r7[9] + 1);
    puVar9[3] = uVar15;
    unaff_r7[9] = puVar24;
    pbVar26 = pbVar26 + (int)puVar19;
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar30 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar30 = (uint *)0xa;
    }
    uVar18 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cf7b4:
    puVar19 = (undefined *)0x1;
code_r0x0c2d0382:
    uVar15 = 0;
    puVar9 = puVar5;
  }
  goto code_r0x0c2cf66a;
code_r0x0c2d008a:
  uVar18 = *unaff_r10;
  puVar13 = puVar24;
  goto code_r0x0c2d008e;
code_r0x0c2cfd60:
  if (puVar13 < (uint *)0x2) {
    puVar16 = (uint *)0x1;
    goto code_r0x0c2cfdf2;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar5 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x2;
    uVar18 = uVar18 & 0x7f | (pbVar26[1] & 0x7f) << 7;
    goto code_r0x0c2cfe40;
  }
  if (puVar13 < (uint *)0x3) {
    puVar16 = (uint *)0x2;
code_r0x0c2cfdf2:
    if (puVar5 == puVar16) goto code_r0x0c2cf38c;
    uVar18 = (pbVar26[1] & 0x7f) << 7 | uVar18 & 0x7f;
    puVar30 = (uint *)((int)puVar16 + 1);
    if (puVar16 == (uint *)0x1) goto code_r0x0c2cfe40;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar13 < (uint *)0x4) {
        puVar16 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (puVar5 != (uint *)0x3) {
            puVar30 = (uint *)0x4;
            goto code_r0x0c2d01c0;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar13 < (uint *)0x5) {
          puVar16 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar5 != (uint *)0x4) {
              puVar30 = (uint *)0x5;
              goto code_r0x0c2d01c0;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar13 < (uint *)0x6) {
            puVar16 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar5 != (uint *)0x5) {
                puVar30 = (uint *)0x6;
                goto code_r0x0c2d01c0;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar13 < (uint *)0x7) {
              puVar16 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar5 != (uint *)0x6) {
                  puVar30 = (uint *)0x7;
                  goto code_r0x0c2d01c0;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar13 < (uint *)0x8) {
                puVar16 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar5 != (uint *)0x7) {
                    puVar30 = (uint *)0x8;
                    goto code_r0x0c2d01c0;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar13 < (uint *)0x9) {
                  puVar16 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar5 != (uint *)0x8) {
                      puVar30 = (uint *)0x9;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if (puVar13 < (uint *)0xa) {
                    puVar16 = (uint *)0x9;
                    goto code_r0x0c2cfdf2;
                  }
                  if (-1 < (char)pbVar26[9]) {
                    if (puVar5 != (uint *)0x9) {
                      puVar30 = (uint *)0xa;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar16 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfdf2;
    }
    if (puVar5 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x3;
code_r0x0c2d01c0:
    uVar18 = (pbVar26[1] & 0x7f) << 7 | uVar18 & 0x7f;
  }
  uVar18 = uVar18 | (pbVar26[2] & 0x7f) << 0xe;
  if (puVar30 != (uint *)0x3) {
    uVar15 = (pbVar26[3] & 0x7f) << 0x15;
    uVar18 = uVar18 | uVar15;
    if (puVar30 != (uint *)0x4) {
      uVar15 = (uint)pbVar26[4];
    }
    if (puVar30 != (uint *)0x4) {
      uVar18 = uVar18 | uVar15 << 0x1c;
    }
  }
code_r0x0c2cfe40:
  while( true ) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar30);
    puVar9 = (uint *)((int)puVar9 + 1);
    pbVar26 = pbVar26 + (int)puVar30;
    puVar24 = puVar24 + 1;
    *puVar24 = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar18 >> 1;
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar5 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar5 = (uint *)0xa;
    }
    uVar18 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfe70:
    puVar30 = (uint *)0x1;
  }
  goto code_r0x0c2cfd60;
code_r0x0c2cf7ba:
  if (puVar13 == (uint *)0x0) goto code_r0x0c2d008e;
  puVar5 = puVar13;
  if ((uint *)0x9 < puVar13) {
    puVar5 = (uint *)0xa;
  }
  puVar24 = (uint *)(iVar7 + -4);
  uVar18 = (uint)*pbVar26;
  puVar9 = (uint *)0x0;
  if (-1 < (char)*pbVar26) goto code_r0x0c2cf8e8;
code_r0x0c2cf7de:
  if (puVar13 < (uint *)0x2) {
    puVar16 = (uint *)0x1;
    goto code_r0x0c2cf870;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar5 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x2;
    uVar18 = uVar18 & 0x7f | (pbVar26[1] & 0x7f) << 7;
    goto code_r0x0c2cf8c0;
  }
  if (puVar13 < (uint *)0x3) {
    puVar16 = (uint *)0x2;
code_r0x0c2cf870:
    if (puVar5 == puVar16) goto code_r0x0c2cf38c;
    uVar18 = (pbVar26[1] & 0x7f) << 7 | uVar18 & 0x7f;
    puVar30 = (uint *)((int)puVar16 + 1);
    if (puVar16 == (uint *)0x1) goto code_r0x0c2cf8c0;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar13 < (uint *)0x4) {
        puVar16 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (puVar5 != (uint *)0x3) {
            puVar30 = (uint *)0x4;
            goto code_r0x0c2d0154;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar13 < (uint *)0x5) {
          puVar16 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar5 != (uint *)0x4) {
              puVar30 = (uint *)0x5;
              goto code_r0x0c2d0154;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar13 < (uint *)0x6) {
            puVar16 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar5 != (uint *)0x5) {
                puVar30 = (uint *)0x6;
                goto code_r0x0c2d0154;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar13 < (uint *)0x7) {
              puVar16 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar5 != (uint *)0x6) {
                  puVar30 = (uint *)0x7;
                  goto code_r0x0c2d0154;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar13 < (uint *)0x8) {
                puVar16 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar5 != (uint *)0x7) {
                    puVar30 = (uint *)0x8;
                    goto code_r0x0c2d0154;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar13 < (uint *)0x9) {
                  puVar16 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar5 != (uint *)0x8) {
                      puVar30 = (uint *)0x9;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if (puVar13 < (uint *)0xa) {
                    puVar16 = (uint *)0x9;
                    goto code_r0x0c2cf870;
                  }
                  if (-1 < (char)pbVar26[9]) {
                    if (puVar5 != (uint *)0x9) {
                      puVar30 = (uint *)0xa;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar16 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cf870;
    }
    if (puVar5 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar30 = (uint *)0x3;
code_r0x0c2d0154:
    uVar18 = (pbVar26[1] & 0x7f) << 7 | uVar18 & 0x7f;
  }
  uVar18 = uVar18 | (pbVar26[2] & 0x7f) << 0xe;
  if (puVar30 != (uint *)0x3) {
    uVar15 = (pbVar26[3] & 0x7f) << 0x15;
    uVar18 = uVar18 | uVar15;
    if (puVar30 != (uint *)0x4) {
      uVar15 = (uint)pbVar26[4];
    }
    if (puVar30 != (uint *)0x4) {
      uVar18 = uVar18 | uVar15 << 0x1c;
    }
  }
code_r0x0c2cf8c0:
  while( true ) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar30);
    puVar24 = puVar24 + 1;
    *puVar24 = uVar18;
    puVar9 = (uint *)((int)puVar9 + 1);
    pbVar26 = pbVar26 + (int)puVar30;
    if (puVar13 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar5 = puVar13;
    if ((uint *)0x9 < puVar13) {
      puVar5 = (uint *)0xa;
    }
    uVar18 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cf8e8:
    puVar30 = (uint *)0x1;
  }
  goto code_r0x0c2cf7de;
code_r0x0c2d0118:
  uVar18 = *unaff_r10;
  puVar13 = puVar9;
  goto code_r0x0c2d008e;
code_r0x0c2cff3a:
  puVar19 = puVar32 + ((int)puVar19 - (int)puVar31);
  goto code_r0x0c2cf4a0;
code_r0x0c2d030a:
  if (in_r12 == (uint *)0x3) goto code_r0x0c2cf38c;
  puVar19 = (undefined *)0x4;
code_r0x0c2d0318:
  pcVar17 = (code *)((uint)pcVar17 & 0x7f | (pbVar26[1] & 0x7f) << 7);
code_r0x0c2d0322:
  iVar10 = (int)(uVar33 >> 0x20);
  pcVar17 = (code *)((uint)pcVar17 | (*(byte *)(iVar10 + 2) & 0x7f) << 0xe);
  if (puVar19 != (undefined *)0x3) {
    puVar19 = (undefined *)0x4;
    pcVar17 = (code *)((uint)pcVar17 | (*(byte *)(iVar10 + 3) & 0x7f) << 0x15);
  }
  goto code_r0x0c2d0340;
  while ((byte *)((uVar18 - 1) + (int)puVar5) != pbVar26) {
code_r0x0c2d078a:
    pbVar26 = pbVar26 + 1;
    uVar15 = *pbVar26 & 0x7f;
    if ((*pbVar26 & 0x7f) != 0) {
      uVar15 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar21 = uVar15;
  return (uint *)0x1;
FUN_0c2d0a74:
  if (pcVar17 < (code *)0x9) {
    uVar18 = 0;
    if (0x2ffffffff < uVar33) {
      uVar15 = 2;
      do {
        uVar15 = uVar15 * 2;
        uVar18 = uVar18 + 1;
      } while (uVar15 < (uint)(uVar33 >> 0x20));
    }
    puVar21 = (uint *)puVar30[uVar18 + 8];
    if (puVar21 == (uint *)0x0) {
      puVar6 = (undefined4 *)FUN_0c2d0944(puVar30,0x200);
      if (puVar6 == (undefined4 *)0x0) goto code_r0x0c2d0b06;
      iVar10 = 1 << (uVar18 + 1 & 0xff);
      puVar27 = puVar6 + 0x80;
      puVar30[uVar18 + 8] = (uint)puVar6;
      puVar14 = puVar6;
      while (puVar4 = (undefined4 *)((int)puVar14 + iVar10), puVar4 < puVar27) {
        *puVar6 = puVar4;
        puVar6 = (undefined4 *)((int)puVar6 + iVar10);
        puVar14 = puVar4;
      }
      *puVar14 = 0;
      puVar21 = (uint *)puVar30[uVar18 + 8];
    }
    puVar30[uVar18 + 8] = *puVar21;
    puVar5 = puVar21 + 1;
    *puVar21 = uVar18 | 0xdead0000;
  }
  else {
    puVar6 = (undefined4 *)FUN_0c2d0944(puVar30);
    if (puVar6 != (undefined4 *)0x0) {
      puVar5 = puVar6 + 1;
      *puVar6 = 0xdeadffff;
      goto code_r0x0c2d0aaa;
    }
code_r0x0c2d0b06:
    puVar5 = (uint *)0x0;
  }
code_r0x0c2d0aaa:
  if ((*puVar30 != 0) && (puVar30[6] != 0)) {
    (**(code **)(*puVar30 + 0x18))();
  }
  return puVar5;
}


