// FUN_0c232998 @ 0xc232998  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c232998(int param_1)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  uint uVar18;
  ushort *puVar19;
  short *psVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  int *piVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  int *piVar30;
  ushort *puVar31;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  uint in_stack_00000008;
  undefined4 **ppuVar35;
  undefined4 uVar36;
  undefined2 uStack_b0;
  undefined1 auStack_ae [58];
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
  byte *pbStack_50;
  byte *pbStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  byte *pbStack_2c;
  int iStack_28;
  
  uVar36 = 0;
  uVar15 = (in_stack_00000008 << 0x1b) >> 0x1f;
  ppuVar35 = &puStack_70;
  iVar8 = FUN_0c227088();
  uVar29 = (in_stack_00000008 << 0x18) >> 0x1c;
  if (iVar8 < 0) {
    return (int *)0x0;
  }
  if (iVar8 != 0) {
    iVar8 = FUN_0ca9d96c(puStack_58,uStack_54);
    uVar10 = FUN_0ca9d96c(pbStack_50,pbStack_4c);
    uVar11 = FUN_0ca9d96c(puStack_48,uStack_44);
    if ((in_stack_00000008 & 1) == 0) {
      uVar15 = in_stack_00000008 & 2;
      if (uVar15 == 0) goto code_r0x0c232a7c;
      switch(uVar29) {
      case 0:
        puVar13 = (undefined1 *)&uStack_b0;
        iVar4 = 0x40;
        break;
      case 1:
        puVar13 = (undefined1 *)&uStack_b0;
        iVar4 = 0x40;
        uVar29 = 0;
        goto code_r0x0c232bca;
      case 2:
        puVar13 = (undefined1 *)&uStack_b0;
        iVar4 = 0x40;
        uVar15 = 0;
        goto code_r0x0c232c78;
      case 3:
        puVar13 = (undefined1 *)&uStack_b0;
        iVar4 = 0x40;
        uVar15 = 0;
        goto code_r0x0c232afa;
      default:
        goto LAB_0c232d6a;
      }
    }
    else {
      uVar21 = in_stack_00000008 & 0xf;
      uVar15 = FUN_0ca9d96c(puStack_70,uStack_6c,iStack_38,uVar21,ppuVar35,uVar15,uVar36);
      iVar4 = FUN_0ca9d96c(uStack_68,uStack_64);
      uVar12 = FUN_0ca9d96c(pbStack_60,pbStack_5c);
      iVar16 = FUN_0ca9d96c(iStack_38,iStack_34);
      switch(uVar29) {
      case 0:
        if ((int)uVar15 < 0) {
          uVar36 = 5;
        }
        else {
          uVar36 = 4;
        }
        uVar15 = FUN_0ca46938(&uStack_b0,0x40,0x2cbe2760,iVar16 * 3 + 0x2cd88aa0,uVar12,
                              iVar4 * 3 + 0x2cd88ab8,uVar36,uVar15);
        if (-1 < (int)(in_stack_00000008 << 0x1e)) goto code_r0x0c232a7c;
        puVar13 = (undefined1 *)((int)&uStack_b0 + uVar15);
        iVar4 = 0x40 - uVar15;
        uVar29 = uVar15;
        break;
      case 1:
        if ((int)uVar15 < 0) {
          uVar36 = 5;
        }
        else {
          uVar36 = 4;
        }
        uVar29 = FUN_0ca46938(&uStack_b0,0x40,0x2cbe2778,iVar16 * 3 + 0x2cd88aa0,
                              iVar4 * 3 + 0x2cd88ab8,uVar12,uVar36,uVar15);
        if (uVar21 == 3) {
          uVar15 = uVar29 + 1;
          *(undefined1 *)((int)&uStack_b0 + uVar29) = 0x20;
          if ((in_stack_00000008 & 2) == 0) goto code_r0x0c232a7c;
          puVar13 = (undefined1 *)((int)&uStack_b0 + uVar15);
          iVar4 = 0x40 - uVar15;
          uVar29 = uVar15;
        }
        else {
          uVar15 = uVar29;
          if ((in_stack_00000008 & 2) == 0) goto code_r0x0c232a7c;
          puVar13 = (undefined1 *)((int)&uStack_b0 + uVar29);
          iVar4 = 0x40 - uVar29;
        }
code_r0x0c232bca:
        uVar15 = FUN_0ca9d96c(iStack_30,pbStack_2c,uVar15);
        iVar8 = FUN_0ca46938(puVar13,iVar4,0x2cbe27b8,iVar8,uVar10,uVar11,uVar36);
        iVar8 = iVar8 + uVar29;
        if ((int)uVar15 < 0) {
          uVar17 = 0x2d;
          uVar15 = -uVar15;
        }
        else {
          uVar17 = 0x2b;
        }
        *(undefined1 *)((int)&uStack_b0 + iVar8) = uVar17;
        iVar4 = FUN_0ca46938((undefined1 *)((int)&uStack_b0 + iVar8 + 1),0x40 - (iVar8 + 1),
                             0x2cbe27cc,uVar15 / 0x3c,uVar15 % 0x3c,uVar11);
        uVar15 = iVar8 + 1 + iVar4;
        goto code_r0x0c232a7c;
      case 2:
        if (uVar15 < 10000) {
          FUN_0ca46938(&uStack_b0,0x40,0x2cbe278c,uVar15);
          iVar16 = 4;
        }
        else {
          iVar16 = FUN_0ca46938(&uStack_b0,0x40,0x2cbe2794,uVar15);
        }
        iVar4 = FUN_0ca46938((undefined1 *)((int)&uStack_b0 + iVar16),0x40 - iVar16,0x2cbe279c,
                             iVar4 + 1,uVar12);
        uVar15 = iVar16 + iVar4;
        if (-1 < (int)(in_stack_00000008 << 0x1e)) goto code_r0x0c232a7c;
        puVar13 = (undefined1 *)((int)&uStack_b0 + uVar15);
        iVar4 = 0x40 - uVar15;
code_r0x0c232c78:
        uVar36 = FUN_0ca9d96c(uStack_40,pbStack_3c);
        iVar8 = FUN_0ca46938(puVar13,iVar4,0x2cbe27d8,iVar8,uVar10,uVar11,uVar36);
        uVar15 = iVar8 + uVar15;
        goto code_r0x0c232a7c;
      case 3:
        if ((int)uVar15 < 0) {
          uVar36 = 5;
        }
        else {
          uVar36 = 4;
        }
        uVar29 = FUN_0ca46938(&uStack_b0,0x40,0x2cbe27a8,iVar4 + 1,uVar12,uVar36,uVar15);
        if (uVar21 == 3) {
          uVar15 = uVar29 + 2;
          *(undefined2 *)((int)&uStack_b0 + uVar29) = 0x202c;
          if ((in_stack_00000008 & 2) == 0) goto code_r0x0c232a7c;
          puVar13 = (undefined1 *)((int)&uStack_b0 + uVar15);
          iVar4 = 0x40 - uVar15;
        }
        else {
          uVar15 = uVar29;
          if ((in_stack_00000008 & 2) == 0) goto code_r0x0c232a7c;
          puVar13 = (undefined1 *)((int)&uStack_b0 + uVar29);
          iVar4 = 0x40 - uVar29;
        }
code_r0x0c232afa:
        if (iVar8 < 0xc) {
          uVar36 = 0x41;
        }
        else {
          uVar36 = 0x50;
        }
        iVar8 = FUN_0ca46938(puVar13,iVar4,0x2cbe27f0,(iVar8 + 1) % 0xc + -1,uVar10,uVar11,uVar36);
        uVar15 = iVar8 + uVar15;
        goto code_r0x0c232a7c;
      default:
LAB_0c232d6a:
        uVar15 = 0;
        goto code_r0x0c232a7c;
      }
    }
    iVar8 = FUN_0ca46938(puVar13,iVar4,0x2cbe27b8,iVar8,uVar10,uVar11,uVar36);
    uVar15 = iVar8 + uVar29;
code_r0x0c232a7c:
    piVar6 = (int *)FUN_0c2310e4(param_1,&uStack_b0,uVar15);
    return piVar6;
  }
  if (uVar29 == 2) {
    piVar6 = (int *)FUN_0c226198(param_1,1,0x2cbe273c);
    return piVar6;
  }
  pbVar9 = (byte *)func_0x0c5975d8(0x2cbe2750);
  pbVar28 = pbVar9 + 0x2cbe2750;
  if (pbVar28 < (byte *)0x2cbe2751) {
    pbVar25 = (byte *)0x2cbe2750;
    pbVar27 = (byte *)0x0;
  }
  else {
    pbVar24 = (byte *)0x2cbe2750;
    do {
      pbVar23 = pbVar24 + 1;
      if ((char)*pbVar24 < '\0') {
        pbVar27 = pbVar24 + -0x2cbe2750;
        pbVar25 = pbVar24;
        break;
      }
      pbVar24 = pbVar23;
      pbVar27 = pbVar9;
      pbVar25 = pbVar28;
    } while (pbVar28 != pbVar23);
    if ((byte *)0x3fffffff < pbVar27) {
      piVar6 = (int *)FUN_0c226198(param_1,6,0x2cbe1ccc);
      return piVar6;
    }
  }
  if (pbVar28 != pbVar25) {
    iStack_28 = 0;
    iStack_30 = 0;
    iStack_38 = param_1;
    pbStack_2c = pbVar9;
    iStack_34 = FUN_0c230b48(param_1,pbVar9);
    if (iStack_34 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return (int *)0x0;
    }
    FUN_0c22e870(&iStack_38,0x2cbe2750,pbVar27);
    iVar8 = iStack_30;
    pbVar9 = pbStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar8;
      pbStack_2c = pbVar9;
      if (pbVar28 <= pbVar25) {
        piVar6 = (int *)FUN_0c212220(&iStack_38);
        return piVar6;
      }
      bVar1 = *pbVar25;
      if ((char)*pbVar25 < '\0') break;
      if ((iVar8 < (int)pbVar9) || (iVar8 = FUN_0c22e6d4(&iStack_38,iVar8 + 1,bVar1), iVar8 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(iStack_34 + iStack_30 + 0x10) = bVar1;
          iStack_30 = iStack_30 + 1;
        }
        else {
          *(ushort *)(iStack_34 + (iStack_30 + 8) * 2) = (ushort)bVar1;
          iStack_30 = iStack_30 + 1;
        }
      }
      pbVar25 = (byte *)((int)pbVar25 + 1);
      iVar8 = iStack_30;
      pbVar9 = pbStack_2c;
    }
    uVar29 = FUN_0c277048(pbVar25,(int)pbVar28 - (int)pbVar25,&pbStack_3c);
    pbVar27 = pbStack_3c;
    if (0xffff < uVar29) {
      if (uVar29 < 0x110000) {
        if ((iVar8 < (int)pbVar9) && (iStack_28 != 0)) {
          iStack_30 = iVar8 + 1;
          *(short *)(iStack_34 + (iVar8 + 8) * 2) = (short)(uVar29 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          pbVar9 = pbStack_2c;
        }
        uVar29 = (uVar29 & 0x3ff) + 0xdc00;
        iVar8 = iStack_30;
      }
      else {
        pbVar27 = pbVar25;
        if (pbVar25 < pbVar28) {
          do {
            pbVar24 = pbVar25 + 1;
            if (0x3f < (*pbVar25 ^ 0x80)) {
              pbVar27 = pbVar25;
              if ((pbVar25 < pbVar28) && (pbVar27 = pbVar25 + 1, pbVar27 < pbVar28))
              goto LAB_0c23127e;
              break;
            }
            pbVar25 = pbVar24;
            pbVar27 = pbVar28;
          } while (pbVar24 != pbVar28);
        }
LAB_0c23124a:
        uVar29 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < (int)pbVar9) {
    piVar6 = (int *)FUN_0c230b48(param_1,pbVar9);
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c595e30(piVar6 + 4,0x2cbe2750,pbVar9);
    (pbVar9 + (int)piVar6)[0x10] = 0;
    return piVar6;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  if (0x31 < *(uint *)(iVar8 + 0x2c)) {
    piVar6 = *(int **)(*(int *)(iVar8 + 0x38) + 0xc4);
    *piVar6 = *piVar6 + 1;
    return piVar6;
  }
  iVar16 = 0;
  uVar36 = 0xc231307;
  uVar34 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar25 = (byte *)((ulonglong)uVar34 >> 0x20);
  iVar4 = (int)uVar34;
  uStack_54 = (int)pbVar28 >> 0x1d;
  puStack_58 = (undefined1 *)iVar8;
  pbStack_50 = pbVar27;
  pbStack_4c = pbVar28;
  uStack_44 = uVar36;
  if (((iVar16 == 0) || (puStack_48 = (undefined1 *)&uStack_40, 9 < *pbVar25 - 0x30)) &&
     (puStack_48 = (undefined1 *)&uStack_40,
     piVar6 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar4 + 0x10),pbVar25,iVar16),
     piVar6 != (int *)0x0)) {
    return piVar6;
  }
  uVar34 = FUN_0c2310e4(iVar4,pbVar25,iVar16);
  pbStack_5c = pbStack_4c;
  pbStack_60 = pbStack_50;
  uVar29 = uStack_54;
  piVar6 = (int *)uVar34;
  if ((int)((ulonglong)uVar34 >> 0x20) == 6) {
    return (int *)0x0;
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x10);
  uVar15 = piVar6[1] & 0x7fffffff;
  if ((uVar15 + 0x7fffffff & 0x7fffffff) < 10) {
    pbStack_4c = pbStack_50;
    pbStack_50 = (byte *)uStack_54;
    if (*(char *)((int)piVar6 + 7) < '\0') {
      uVar21 = (uint)*(ushort *)(piVar6 + 4);
    }
    else {
      uVar21 = (uint)*(byte *)(piVar6 + 4);
    }
    uVar32 = uVar21 - 0x30;
    if (uVar32 < 10) {
      if (uVar21 == 0x30) {
        if (uVar15 == 1) {
          piVar26 = (int *)0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar15 == 1) {
          piVar26 = (int *)(uVar32 | 0x80000000);
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar6 + 7) < '\0') {
          uVar21 = *(ushort *)((int)piVar6 + 0x12) - 0x30;
          if (uVar21 < 10) {
            lVar2 = (ulonglong)uVar32 * 10 + (longlong)(int)uVar21;
            uVar21 = (uint)lVar2;
            if (uVar15 != 2) {
              uVar32 = *(ushort *)(piVar6 + 5) - 0x30;
              if (9 < uVar32) goto FUN_0c213b6c;
              lVar2 = lVar2 * 5;
              uVar22 = (uint)lVar2;
              uVar21 = uVar32 + uVar22 * 2;
              iVar8 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar22,uVar22) +
                      ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar22 * 2);
              if (uVar15 != 3) {
                uVar32 = *(ushort *)((int)piVar6 + 0x16) - 0x30;
                if (9 < uVar32) goto FUN_0c213b6c;
                bVar33 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar22 = uVar21 >> 0x1e;
                uVar18 = uVar21 * 10;
                uVar21 = uVar32 + uVar18;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                if (uVar15 != 4) {
                  uVar32 = *(ushort *)(piVar6 + 6) - 0x30;
                  if (9 < uVar32) goto FUN_0c213b6c;
                  uVar22 = uVar21 >> 0x1e;
                  bVar33 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar18 = uVar21 * 10;
                  uVar21 = uVar32 + uVar18;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                  if (uVar15 != 5) {
                    uVar32 = *(ushort *)((int)piVar6 + 0x1a) - 0x30;
                    if (9 < uVar32) goto FUN_0c213b6c;
                    bVar33 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar22 = uVar21 >> 0x1e;
                    uVar18 = uVar21 * 10;
                    uVar21 = uVar32 + uVar18;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                    if (uVar15 != 6) {
                      uVar32 = *(ushort *)(piVar6 + 7) - 0x30;
                      if (9 < uVar32) goto FUN_0c213b6c;
                      uVar22 = uVar21 >> 0x1e;
                      bVar33 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar18 = uVar21 * 10;
                      uVar21 = uVar32 + uVar18;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                      if (uVar15 != 7) {
                        uVar32 = *(ushort *)((int)piVar6 + 0x1e) - 0x30;
                        if (9 < uVar32) goto FUN_0c213b6c;
                        bVar33 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar22 = uVar21 >> 0x1e;
                        uVar18 = uVar21 * 10;
                        uVar21 = uVar32 + uVar18;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                        if (uVar15 != 8) {
                          uVar32 = *(ushort *)(piVar6 + 8) - 0x30;
                          if (9 < uVar32) goto FUN_0c213b6c;
                          uVar22 = uVar21 >> 0x1e;
                          bVar33 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar18 = uVar21 * 10;
                          uVar21 = uVar32 + uVar18;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                          if (uVar15 == 10) {
                            uVar15 = (uint)*(ushort *)((int)piVar6 + 0x22);
                            goto joined_r0x0c2142fa;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c214326;
          }
        }
        else {
          uVar21 = *(byte *)((int)piVar6 + 0x11) - 0x30;
          if (uVar21 < 10) {
            lVar2 = (ulonglong)uVar32 * 10 + (longlong)(int)uVar21;
            uVar21 = (uint)lVar2;
            if (uVar15 != 2) {
              uVar32 = *(byte *)((int)piVar6 + 0x12) - 0x30;
              if (9 < uVar32) goto FUN_0c213b6c;
              lVar2 = lVar2 * 5;
              uVar22 = (uint)lVar2;
              uVar21 = uVar32 + uVar22 * 2;
              iVar8 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar22,uVar22) +
                      ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar22 * 2);
              if (uVar15 != 3) {
                uVar32 = *(byte *)((int)piVar6 + 0x13) - 0x30;
                if (9 < uVar32) goto FUN_0c213b6c;
                bVar33 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar22 = uVar21 >> 0x1e;
                uVar18 = uVar21 * 10;
                uVar21 = uVar32 + uVar18;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                if (uVar15 != 4) {
                  uVar32 = *(byte *)(piVar6 + 5) - 0x30;
                  if (9 < uVar32) goto FUN_0c213b6c;
                  uVar22 = uVar21 >> 0x1e;
                  bVar33 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar18 = uVar21 * 10;
                  uVar21 = uVar32 + uVar18;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                  if (uVar15 != 5) {
                    uVar32 = *(byte *)((int)piVar6 + 0x15) - 0x30;
                    if (9 < uVar32) goto FUN_0c213b6c;
                    bVar33 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar22 = uVar21 >> 0x1e;
                    uVar18 = uVar21 * 10;
                    uVar21 = uVar32 + uVar18;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                    if (uVar15 != 6) {
                      uVar32 = *(byte *)((int)piVar6 + 0x16) - 0x30;
                      if (9 < uVar32) goto FUN_0c213b6c;
                      uVar22 = uVar21 >> 0x1e;
                      bVar33 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar18 = uVar21 * 10;
                      uVar21 = uVar32 + uVar18;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                      if (uVar15 != 7) {
                        uVar32 = *(byte *)((int)piVar6 + 0x17) - 0x30;
                        if (9 < uVar32) goto FUN_0c213b6c;
                        bVar33 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar22 = uVar21 >> 0x1e;
                        uVar18 = uVar21 * 10;
                        uVar21 = uVar32 + uVar18;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                        if (uVar15 != 8) {
                          uVar32 = *(byte *)(piVar6 + 6) - 0x30;
                          if (9 < uVar32) goto FUN_0c213b6c;
                          uVar22 = uVar21 >> 0x1e;
                          bVar33 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar18 = uVar21 * 10;
                          uVar21 = uVar32 + uVar18;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar22) + (uint)bVar33) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar32 >> 0x1f) + (uint)CARRY4(uVar32,uVar18);
                          if (uVar15 == 10) {
                            uVar15 = (uint)*(byte *)((int)piVar6 + 0x19);
joined_r0x0c2142fa:
                            uVar15 = uVar15 - 0x30;
                            if (((9 < uVar15) ||
                                (bVar33 = CARRY4(uVar21 * 4,uVar21), uVar18 = uVar21 * 5,
                                uVar32 = uVar21 >> 0x1e, uVar22 = uVar21 * 10,
                                uVar21 = uVar15 + uVar22,
                                (iVar8 + (iVar8 << 2 | uVar32) + (uint)bVar33) * 2 +
                                (uint)CARRY4(uVar18,uVar18) +
                                ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar22) != 0)) ||
                               ((int)uVar21 < 0)) goto FUN_0c213b6c;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            piVar26 = (int *)(uVar21 | 0x80000000);
LAB_0c214180:
            iVar8 = *piVar6;
            *piVar6 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              if (*(byte *)((int)piVar6 + 0xb) < 0x40) {
                (*(code *)puVar7[1])(puVar7 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return piVar26;
          }
        }
      }
    }
  }
FUN_0c213b6c:
  puStack_58 = puStack_48;
  uStack_64 = uStack_54;
  uStack_54 = 0x2cbe2750;
  piVar26 = (int *)(uint)*(byte *)((int)piVar6 + 0xb);
  pbStack_50 = pbVar9;
  pbStack_4c = (byte *)param_1;
  if (*(byte *)((int)piVar6 + 0xb) >> 6 == 1) {
    piVar30 = (int *)piVar6[3];
    if (((uint)piVar26 & 0xc0) != 0xc0) {
      piVar30 = *(int **)(puVar7[0xd] + (puVar7[9] - 1 & piVar6[2] & 0x3fffffffU) * 4);
      piVar26 = *(int **)(puVar7[0xe] + (int)piVar30 * 4);
      while (piVar6 != piVar26) {
        if (piVar30 == (int *)0x0) {
          uVar15 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        piVar30 = (int *)piVar26[3];
        piVar26 = *(int **)(puVar7[0xe] + (int)piVar30 * 4);
      }
    }
    if ((int)piVar30 < 0xd4) {
      *piVar6 = *piVar6 + -1;
      return piVar30;
    }
    return piVar30;
  }
  uVar29 = 1;
  uVar15 = piVar6[1] & 0x7fffffff;
  if (*(char *)((int)piVar6 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar15 != 0) {
      puVar19 = (ushort *)((int)piVar6 + 0xe);
      puVar31 = puVar19 + uVar15;
      do {
        puVar19 = puVar19 + 1;
        uVar29 = uVar29 * 0x107 + (uint)*puVar19;
      } while (puVar31 != puVar19);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar15 != 0) {
    pbVar9 = (byte *)((int)piVar6 + 0xf);
    pbVar28 = pbVar9 + uVar15;
    do {
      pbVar9 = pbVar9 + 1;
      uVar29 = uVar29 * 0x107 + (uint)*pbVar9;
    } while (pbVar28 != pbVar9);
LAB_0c213bb6:
    uVar29 = uVar29 & 0x3fffffff;
  }
  uVar21 = puVar7[9] - 1 & uVar29;
  piVar30 = *(int **)(puVar7[0xd] + uVar21 * 4);
  iVar8 = uVar21 * 4;
  if (piVar30 == (int *)0x0) {
    if (puVar7[0xf] == 0) {
      iVar4 = puVar7[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uStack_6c = 0xd3;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar26 = *(int **)(puVar7[0xe] + (int)piVar30 * 4);
      if ((((piVar26[2] & 0x3fffffffU) != uVar29) || (*(byte *)((int)piVar26 + 0xb) >> 6 != 1)) ||
         (uVar15 != (piVar26[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar26 + 7) < '\0') {
        if (*(char *)((int)piVar6 + 7) < '\0') {
          if (uVar15 == 0) goto LAB_0c213c34;
          psVar20 = (short *)((int)piVar26 + 0xe);
          psVar14 = (short *)((int)piVar6 + 0xe);
          while( true ) {
            psVar20 = psVar20 + 1;
            psVar14 = psVar14 + 1;
            if (*psVar20 != *psVar14) break;
            if ((short *)((int)piVar26 + uVar15 * 2 + 0xe) == psVar20) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar15 == 0) goto LAB_0c213c34;
          puVar19 = (ushort *)((int)piVar26 + 0xe);
          pbVar9 = (byte *)((int)piVar6 + 0xf);
          while( true ) {
            puVar19 = puVar19 + 1;
            pbVar9 = pbVar9 + 1;
            if (*puVar19 != (ushort)*pbVar9) break;
            if ((ushort *)((int)piVar26 + uVar15 * 2 + 0xe) == puVar19) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar6 + 7) < '\0') {
        if (uVar15 == 0) goto LAB_0c213c34;
        puVar19 = (ushort *)((int)piVar6 + 0xe);
        pbVar9 = (byte *)((int)piVar26 + 0xf);
        puVar31 = puVar19 + uVar15;
        while( true ) {
          puVar19 = puVar19 + 1;
          pbVar9 = pbVar9 + 1;
          if (*puVar19 != (ushort)*pbVar9) break;
          if (puVar19 == puVar31) goto LAB_0c213c34;
        }
      }
      else {
        uStack_6c = uVar15;
        iVar4 = FUN_0ca4ed90(piVar26 + 4,piVar6 + 4);
        uVar15 = uStack_6c;
        if (iVar4 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)piVar30) {
            *piVar26 = *piVar26 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      piVar30 = (int *)piVar26[3];
    } while (piVar30 != (int *)0x0);
    if (puVar7[0xf] == 0) {
      iVar4 = puVar7[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_6c = iVar4 >> 1;
      iVar4 = uStack_6c << 2;
LAB_0c213c72:
      uVar15 = uStack_6c;
      puStack_70 = puVar7 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar7[2])(puStack_70,puVar7[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar6 == (int *)0x0) {
          return (int *)0x0;
        }
        goto LAB_0c213eb4;
      }
      uVar21 = puVar7[0xb];
      if (uVar21 == 0) {
        puStack_74 = puVar5;
        puVar5 = (undefined4 *)(*(code *)*puVar7)(puStack_70,0x10);
        if (puVar5 == (undefined4 *)0x0) {
          (*(code *)puVar7[1])(puStack_70,puStack_74);
          goto LAB_0c213eb2;
        }
        uVar21 = 1;
        puVar5[2] = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        *puVar5 = 1;
        *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
        *puStack_74 = puVar5;
        puVar7[0xe] = puStack_74;
        puVar7[0xf] = 1;
        puVar7[0xb] = uStack_6c;
        puVar7[10] = puVar7[10] + 1;
        puVar5 = puStack_74;
LAB_0c213ca0:
        uVar22 = (uVar21 + 1) * 2;
        uVar32 = uVar21 + 1;
        while( true ) {
          uVar18 = uVar32;
          if (uVar21 == uVar15 - 1) {
            puVar5[uVar21] = 1;
          }
          else {
            puVar5[uVar21] = uVar22 | 1;
          }
          if (uVar15 <= uVar18) break;
          uVar22 = uVar22 + 2;
          puVar5 = (undefined4 *)puVar7[0xe];
          uVar32 = uVar18 + 1;
          uVar21 = uVar18;
        }
      }
      else {
        puVar7[0xe] = puVar5;
        puVar7[0xf] = uVar21;
        puVar7[0xb] = uStack_6c;
        if (uVar21 < uVar15) goto LAB_0c213ca0;
      }
      if (piVar6 == (int *)0x0) {
        piVar26 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x10);
        if (piVar26 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar26 = 1;
        piVar26[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar26 = (int *)(uint)*(byte *)((int)piVar6 + 0xb);
  }
  if (piVar26 < (int *)0x40) {
    *(byte *)((int)piVar6 + 0xb) = (byte)piVar26 & 0x3f | 0x40;
    piVar26 = piVar6;
  }
  else {
    uVar15 = (uint)(*(byte *)((int)piVar6 + 7) >> 7);
    piVar26 = (int *)(*(code *)*puVar7)(puVar7 + 4,
                                        ((piVar6[1] & 0x7fffffffU) << uVar15) + (0x11 - uVar15));
    if (piVar26 == (int *)0x0) {
LAB_0c213eb4:
      piVar30 = (int *)0x0;
LAB_0c213eb8:
      iVar8 = *piVar6;
      *piVar6 = iVar8 + -1;
      if (0 < iVar8 + -1) {
        return piVar30;
      }
      if (0x3f < *(byte *)((int)piVar6 + 0xb)) {
        FUN_0c210220(puVar7,piVar6);
        return piVar30;
      }
      (*(code *)puVar7[1])(puVar7 + 4);
      return piVar30;
    }
    *piVar26 = 1;
    *(byte *)((int)piVar26 + 7) =
         *(byte *)((int)piVar26 + 7) & 0x7f | *(byte *)((int)piVar6 + 7) & 0x80;
    piVar26[1] = piVar26[1] & 0x80000000U | piVar6[1] & 0x7fffffffU;
    uVar15 = (uint)(*(byte *)((int)piVar6 + 7) >> 7);
    func_0x0c595e30(piVar26 + 4,piVar6 + 4,(((piVar6[1] & 0x7fffffffU) << uVar15) + 1) - uVar15);
    iVar4 = *piVar6;
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)piVar6 + 0xb) < 0x40) {
        (*(code *)puVar7[1])(puVar7 + 4);
      }
      else {
        FUN_0c210220(puVar7,piVar6);
      }
    }
  }
LAB_0c213cf0:
  piVar6 = (int *)puVar7[0xf];
  puVar7[0xf] = *(uint *)(puVar7[0xe] + (int)piVar6 * 4) >> 1;
  *(int **)(puVar7[0xe] + (int)piVar6 * 4) = piVar26;
  piVar26[2] = uVar29 | 0x40000000;
  piVar26[3] = (int)piVar6;
  puVar7[10] = puVar7[10] + 1;
  piVar26[3] = *(int *)(puVar7[0xd] + iVar8);
  *(int **)(puVar7[0xd] + iVar8) = piVar6;
  if ((int)puVar7[0xc] <= (int)puVar7[10]) {
    FUN_0c211d20(puVar7,puVar7[9] << 1);
  }
  return piVar6;
  while (pbVar27 = pbVar25, pbVar25 != pbVar28) {
LAB_0c23127e:
    pbVar25 = pbVar27 + 1;
    if (0x3f < (*pbVar27 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar29 = 0xfffd;
  pbVar27 = pbVar28;
LAB_0c23119e:
  pbVar25 = pbVar27;
  if (iVar8 < (int)pbVar9) {
    pbVar9 = pbStack_2c;
    if (iStack_28 != 0) {
      *(short *)(iStack_34 + (iVar8 + 8) * 2) = (short)uVar29;
      iVar8 = iVar8 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar29 < 0x100) {
      *(char *)(iStack_34 + iVar8 + 0x10) = (char)uVar29;
      iVar8 = iVar8 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  iVar8 = iStack_30;
  pbVar9 = pbStack_2c;
  goto joined_r0x0c23114e;
}


