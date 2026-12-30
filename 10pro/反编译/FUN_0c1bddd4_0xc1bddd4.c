// FUN_0c1bddd4 @ 0xc1bddd4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1bddd4(int param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ushort uVar15;
  char *pcVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  short *psVar21;
  uint uVar22;
  char *unaff_r4;
  char *pcVar23;
  char *pcVar24;
  char *unaff_r8;
  uint *puVar25;
  undefined4 uVar26;
  char *unaff_r9;
  ushort *puVar27;
  char *unaff_r10;
  byte *pbVar28;
  uint uVar29;
  char *pcVar30;
  bool bVar31;
  bool bVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  longlong lVar37;
  longlong lVar38;
  undefined4 *in_stack_00000004;
  char *pcStack_b0;
  char *pcStack_ac;
  char *pcStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint auStack_90 [9];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_98 = uRam2cce9e90;
  uStack_94 = uRam2cce9e94;
  auStack_90[0] = uRam2cce9e98;
  auStack_90[1] = iRam2cce9e9c;
  auStack_90[2] = uRam2cce9ea0;
  auStack_90[3] = iRam2cce9ea4;
  auStack_90[4] = uRam2cce9ea8;
  auStack_90[5] = uRam2cce9eac;
  auStack_90[6] = uRam2cce9eb0;
  auStack_90[7] = uRam2cce9eb4;
  auStack_90[8] = uRam2cce9eb8;
  uStack_6c = uRam2cce9ebc;
  iStack_68 = iRam2cce9ec0;
  iStack_64 = iRam2cce9ec4;
  uVar34 = FUN_0c1bdc28(param_1,iRam2cce9ec4,*in_stack_00000004,in_stack_00000004[1],0);
  iVar13 = (int)(uVar34 >> 0x20);
  piVar10 = (int *)uVar34;
  if (iVar13 == 6) {
    return 0;
  }
  pcStack_9c = (char *)0x0;
  pcVar24 = (char *)(piVar10[1] & 0x7fffffff);
  pcVar16 = pcStack_9c;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (pcVar24 == (char *)0x0) goto LAB_0c1bdef6;
  cVar3 = *(char *)((int)piVar10 + 7);
  if (cVar3 < '\0') {
    uVar17 = *(ushort *)(piVar10 + 4);
    if (uVar17 < 0x30) {
      if ((uVar17 != 0x2b) && (uVar17 != 0x2d)) goto LAB_0c1be2ca;
    }
    else if (0x39 < uVar17) {
LAB_0c1be2ca:
      bVar31 = false;
      psVar21 = (short *)((int)piVar10 + 0xe);
      pcVar16 = (char *)0x1;
      do {
        pcVar23 = pcVar16;
        psVar21 = psVar21 + 1;
        if (*psVar21 == 0x20) {
          if (!bVar31) goto LAB_0c1bdf56;
          goto LAB_0c1bdf48;
        }
        bVar31 = true;
        pcVar16 = pcVar23 + 1;
        unaff_r4 = pcVar23;
      } while (pcVar23 != pcVar24);
      goto LAB_0c1bdef4;
    }
  }
  else {
    bVar2 = *(byte *)(piVar10 + 4);
    if (bVar2 < 0x30) {
      if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
LAB_0c1bdf1c:
        bVar31 = false;
        pcVar16 = (char *)((int)piVar10 + 0xf);
        while (pcVar23 = pcVar16 + 1, *pcVar23 != ' ') {
          bVar31 = true;
          unaff_r4 = pcVar16 + (-0xe - (int)piVar10);
          pcVar16 = pcVar23;
          if (pcVar23 == (char *)((int)piVar10 + 0xf) + (int)pcVar24) goto LAB_0c1be14e;
        }
        if (!bVar31) goto LAB_0c1be156;
LAB_0c1bdf48:
        pcVar16 = unaff_r4;
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        if ((int)unaff_r4 < (int)pcVar24) {
          pcStack_9c = unaff_r4;
          if (-1 < cVar3) goto LAB_0c1be156;
LAB_0c1bdf56:
          bVar31 = false;
          psVar21 = (short *)((int)piVar10 + (int)(pcStack_9c + 7) * 2);
          pcVar23 = pcStack_9c;
          do {
            psVar21 = psVar21 + 1;
            if (*psVar21 != 0x20) goto LAB_0c1bdf74;
            pcVar23 = pcVar23 + 1;
            bVar31 = true;
            unaff_r8 = pcVar23;
          } while (pcVar23 != pcVar24);
          goto LAB_0c1bdef4;
        }
        goto LAB_0c1bdef6;
      }
    }
    else if (0x39 < bVar2) goto LAB_0c1bdf1c;
  }
  iVar11 = FUN_0c1b5598(piVar10,&pcStack_9c,&uStack_98);
  pcVar16 = pcStack_9c;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (iVar11 != 0) goto LAB_0c1bdef6;
  pcVar23 = pcStack_9c;
  if (cVar3 < '\0') {
    iVar11 = 1;
    bVar31 = false;
    puVar25 = &uStack_98;
    while( true ) {
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      if ((int)pcVar24 <= (int)pcVar23) break;
      if (iVar11 - 3U < 4) {
        if (*(uint *)(iVar11 * 4 + 0x2cce6e10) !=
            (uint)*(ushort *)((int)piVar10 + (int)(pcVar23 + 8) * 2)) break;
        pcVar16 = pcVar23 + 1;
        if (iVar11 == 6) {
          uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
          uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
          uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
          uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
          uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
          uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
          uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
          if ((int)pcVar24 <= (int)pcVar16) goto LAB_0c1bdef6;
          iVar20 = 0;
          iVar11 = 1000;
          puVar27 = (ushort *)((int)piVar10 + (int)(pcVar23 + 8) * 2);
          pcStack_9c = pcVar16;
          goto LAB_0c1be9e2;
        }
      }
      else if (*(short *)((int)piVar10 + (int)(pcVar23 + 8) * 2) != 0x2d) break;
      pcVar16 = pcVar23 + 1;
      if ((int)pcVar24 <= (int)pcVar16) goto LAB_0c1bdef6;
      uVar18 = 0;
      uVar12 = 0;
      puVar27 = (ushort *)((int)piVar10 + (int)(pcVar23 + 8) * 2);
      pcVar23 = pcVar16;
      do {
        puVar27 = puVar27 + 1;
        uVar29 = (uint)*puVar27;
        uVar14 = uVar18 >> 0x1e;
        if (9 < uVar29 - 0x30) {
          if (pcVar23 == pcVar16) goto LAB_0c1bdef4;
          break;
        }
        bVar31 = CARRY4(uVar18 * 4,uVar18);
        uVar22 = uVar18 * 5;
        uVar4 = uVar18 * 10;
        uVar19 = uVar4 + uVar29;
        pcVar23 = pcVar23 + 1;
        uVar18 = uVar19 - 0x30;
        uVar12 = (uVar12 + (uVar12 << 2 | uVar14) + (uint)bVar31) * 2 + (uint)CARRY4(uVar22,uVar22)
                 + (uint)CARRY4(uVar4,uVar29) + -1 + (uint)(0x2f < uVar19);
      } while (pcVar23 != pcVar24);
      puVar25[2] = uVar18;
      puVar25[3] = uVar12;
      bVar31 = true;
      iVar11 = iVar11 + 1;
      puVar25 = puVar25 + 2;
    }
  }
  else {
    iVar11 = 1;
    bVar31 = false;
    puVar25 = &uStack_98;
    while( true ) {
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      if ((int)pcVar24 <= (int)pcVar23) break;
      if (iVar11 - 3U < 4) {
        if ((uint)*(byte *)((int)piVar10 + (int)(pcVar23 + 0x10)) !=
            *(uint *)(iVar11 * 4 + 0x2cce6e10)) break;
        pcVar16 = pcVar23 + 1;
        if (iVar11 == 6) {
          uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
          uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
          uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
          uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
          uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
          uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
          uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
          if ((int)pcVar24 <= (int)pcVar16) goto LAB_0c1bdef6;
          iVar20 = 0;
          iVar11 = 1000;
          pbVar28 = (byte *)(pcVar23 + 0x10 + (int)piVar10);
          pcStack_9c = pcVar16;
          goto LAB_0c1bea62;
        }
      }
      else if (*(char *)((int)piVar10 + (int)(pcVar23 + 0x10)) != '-') break;
      pcVar16 = pcVar23 + 1;
      if ((int)pcVar24 <= (int)pcVar16) goto LAB_0c1bdef6;
      uVar18 = 0;
      pbVar28 = (byte *)((int)piVar10 + (int)(pcVar23 + 0x10));
      uVar12 = 0;
      pcVar23 = pcVar16;
      do {
        pbVar28 = pbVar28 + 1;
        uVar29 = (uint)*pbVar28;
        uVar14 = uVar18 >> 0x1e;
        if (9 < uVar29 - 0x30) {
          if (pcVar23 == pcVar16) goto LAB_0c1bdef4;
          break;
        }
        bVar31 = CARRY4(uVar18 * 4,uVar18);
        uVar22 = uVar18 * 5;
        uVar4 = uVar18 * 10;
        uVar19 = uVar4 + uVar29;
        pcVar23 = pcVar23 + 1;
        uVar18 = uVar19 - 0x30;
        uVar12 = (uVar12 + (uVar12 << 2 | uVar14) + (uint)bVar31) * 2 + (uint)CARRY4(uVar22,uVar22)
                 + (uint)CARRY4(uVar4,uVar29) + -1 + (uint)(0x2f < uVar19);
      } while (pcVar23 != pcVar24);
      puVar25[2] = uVar18;
      puVar25[3] = uVar12;
      bVar31 = true;
      iVar11 = iVar11 + 1;
      puVar25 = puVar25 + 2;
    }
  }
  if (bVar31) {
    pcStack_9c = pcVar23;
  }
  if (iVar11 < 4) {
    uVar26 = 0;
  }
  else {
    uVar26 = 1;
  }
  goto LAB_0c1be71c;
LAB_0c1be14e:
  pcVar16 = unaff_r4;
  pcStack_9c = unaff_r4;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((int)unaff_r4 < (int)pcVar24) {
LAB_0c1be156:
    bVar31 = false;
    pcVar16 = pcStack_9c + 0xf + (int)piVar10;
    pcVar23 = pcStack_9c;
    do {
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 != ' ') goto LAB_0c1bdf74;
      pcVar23 = pcVar23 + 1;
      bVar31 = true;
      unaff_r8 = pcVar23;
    } while (pcVar23 != pcVar24);
    goto LAB_0c1bdef4;
  }
  goto LAB_0c1bdef6;
LAB_0c1bdf74:
  if (bVar31) {
    pcStack_9c = unaff_r8;
  }
  pcVar16 = pcStack_9c;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((int)pcVar23 < (int)pcVar24) {
    pcVar30 = pcVar23;
    if (cVar3 < '\0') {
      if (*(ushort *)((int)piVar10 + (int)(pcVar23 + 8) * 2) - 0x30 < 10) {
        uVar12 = 0;
        iVar11 = 0;
        puVar27 = (ushort *)((int)piVar10 + (int)(pcVar23 + 7) * 2);
        do {
          puVar27 = puVar27 + 1;
          uVar18 = (uint)*puVar27;
          if (9 < uVar18 - 0x30) goto LAB_0c1bdfda;
          uVar14 = uVar12 >> 0x1e;
          bVar31 = CARRY4(uVar12 * 4,uVar12);
          uVar29 = uVar12 * 5;
          uVar4 = uVar12 * 10;
          uVar22 = uVar4 + uVar18;
          pcVar30 = pcVar30 + 1;
          uVar12 = uVar22 - 0x30;
          iVar11 = (iVar11 + (iVar11 << 2 | uVar14) + (uint)bVar31) * 2 +
                   (uint)CARRY4(uVar29,uVar29) + (uint)CARRY4(uVar4,uVar18) + -1 +
                   (uint)(0x2f < uVar22);
        } while (pcVar30 != pcVar24);
        goto LAB_0c1bdfde;
      }
    }
    else if (*(byte *)((int)piVar10 + (int)(pcVar23 + 0x10)) - 0x30 < 10) {
      uVar12 = 0;
      iVar11 = 0;
      pbVar28 = (byte *)(pcVar23 + 0xf + (int)piVar10);
      do {
        pbVar28 = pbVar28 + 1;
        uVar14 = (uint)*pbVar28;
        uVar18 = uVar12 >> 0x1e;
        if (9 < uVar14 - 0x30) goto LAB_0c1bdfda;
        bVar31 = CARRY4(uVar12 * 4,uVar12);
        uVar29 = uVar12 * 5;
        uVar4 = uVar12 * 10;
        uVar22 = uVar4 + uVar14;
        pcVar30 = pcVar30 + 1;
        uVar12 = uVar22 - 0x30;
        iVar11 = (iVar11 + (iVar11 << 2 | uVar18) + (uint)bVar31) * 2 + (uint)CARRY4(uVar29,uVar29)
                 + (uint)CARRY4(uVar4,uVar14) + -1 + (uint)(0x2f < uVar22);
      } while (pcVar30 != pcVar24);
LAB_0c1bdfde:
      pcStack_9c = pcVar30;
      auStack_90[2] = uVar12;
      auStack_90[3] = iVar11;
      uVar35 = FUN_0c1b4814(piVar10,&pcStack_9c,auStack_90);
      uVar26 = (undefined4)((ulonglong)uVar35 >> 0x20);
      pcVar16 = pcStack_9c;
      uVar12 = auStack_90[2];
      uVar18 = auStack_90[3];
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if ((int)uVar35 == 0) {
LAB_0c1bdffc:
        auStack_90[3] = uVar18;
        auStack_90[2] = uVar12;
        pcVar30 = pcStack_9c;
        uVar12 = auStack_90[2];
        uVar18 = auStack_90[3];
        if ((int)pcStack_9c < (int)pcVar24) {
          if (cVar3 < '\0') {
            bVar31 = false;
            psVar21 = (short *)((int)piVar10 + (int)(pcStack_9c + 7) * 2);
            pcVar16 = unaff_r9;
            unaff_r9 = pcStack_9c;
            do {
              unaff_r9 = unaff_r9 + 1;
              psVar21 = psVar21 + 1;
              if (*psVar21 != 0x20) goto LAB_0c1be02e;
              bVar31 = true;
              pcVar16 = unaff_r9;
            } while (unaff_r9 != pcVar24);
          }
          else {
            bVar31 = false;
            pcVar23 = pcStack_9c + 0xf + (int)piVar10;
            do {
              pcVar1 = pcVar23 + 1;
              pcVar16 = unaff_r9;
              if (*pcVar1 != ' ') goto LAB_0c1be02e;
              bVar31 = true;
              unaff_r9 = pcVar23 + (-0xe - (int)piVar10);
              pcVar23 = pcVar1;
            } while (pcVar1 != (char *)((int)piVar10 + (int)(pcVar24 + 0xf)));
          }
          goto LAB_0c1be030;
        }
        goto LAB_0c1be034;
      }
      goto LAB_0c1bdef6;
    }
    uVar35 = FUN_0c1b4814(piVar10,&pcStack_9c,auStack_90);
    uVar26 = (undefined4)((ulonglong)uVar35 >> 0x20);
    pcVar16 = pcStack_9c;
    uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if (((int)uVar35 == 0) &&
       (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
       uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
       uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
       uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
       uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
       uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
       uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), (int)pcStack_9c < (int)pcVar24)) {
      pcVar23 = pcStack_9c;
      if (-1 < cVar3) {
        pcVar30 = pcStack_9c + 0xf + (int)piVar10;
        bVar31 = false;
LAB_0c1be208:
        pcVar30 = pcVar30 + 1;
        if (*pcVar30 == ' ') goto LAB_0c1be1f8;
        if (bVar31) {
LAB_0c1be212:
          pcStack_9c = unaff_r10;
        }
LAB_0c1be216:
        pcVar16 = pcStack_9c;
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        if ((int)pcVar23 < (int)pcVar24) {
          uVar12 = 0;
          pcStack_9c = pcVar23;
          pcVar30 = pcVar24;
          if (-1 < cVar3) {
            uVar18 = 0;
            pbVar28 = (byte *)(pcVar23 + 0xf + (int)piVar10);
            while( true ) {
              pbVar28 = pbVar28 + 1;
              uVar14 = (uint)*pbVar28;
              if (9 < uVar14 - 0x30) break;
              uVar29 = uVar12 >> 0x1e;
              bVar31 = CARRY4(uVar12 * 4,uVar12);
              uVar4 = uVar12 * 5;
              uVar22 = uVar12 * 10;
              uVar19 = uVar22 + uVar14;
              pcStack_9c = pcStack_9c + 1;
              uVar12 = uVar19 - 0x30;
              uVar18 = (uVar18 + (uVar18 << 2 | uVar29) + (uint)bVar31) * 2 +
                       (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar22,uVar14) + -1 +
                       (uint)(0x2f < uVar19);
              if (pcStack_9c == pcVar24) goto LAB_0c1be034;
            }
LAB_0c1be26a:
            uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
            uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
            uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
            uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
            uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
            uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
            uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
            if (pcStack_9c == pcVar23) goto LAB_0c1bdef6;
            goto LAB_0c1bdffc;
          }
          uVar18 = 0;
          puVar27 = (ushort *)((int)piVar10 + (int)(pcVar23 + 7) * 2);
          do {
            puVar27 = puVar27 + 1;
            uVar14 = (uint)*puVar27;
            if (9 < uVar14 - 0x30) goto LAB_0c1be26a;
            uVar29 = uVar12 >> 0x1e;
            bVar31 = CARRY4(uVar12 * 4,uVar12);
            uVar4 = uVar12 * 5;
            uVar22 = uVar12 * 10;
            uVar19 = uVar22 + uVar14;
            pcStack_9c = pcStack_9c + 1;
            uVar12 = uVar19 - 0x30;
            uVar18 = (uVar18 + (uVar18 << 2 | uVar29) + (uint)bVar31) * 2 +
                     (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar22,uVar14) + -1 +
                     (uint)(0x2f < uVar19);
          } while (pcStack_9c != pcVar24);
          goto LAB_0c1be034;
        }
        goto LAB_0c1bdef6;
      }
      psVar21 = (short *)((int)piVar10 + (int)(pcStack_9c + 7) * 2);
      bVar31 = false;
      do {
        psVar21 = psVar21 + 1;
        if (*psVar21 != 0x20) {
          if (!bVar31) goto LAB_0c1be216;
          goto LAB_0c1be212;
        }
        unaff_r10 = pcVar23 + 1;
        bVar31 = true;
        pcVar23 = unaff_r10;
        pcVar16 = unaff_r10;
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      } while (unaff_r10 != pcVar24);
    }
  }
  goto LAB_0c1bdef6;
LAB_0c1bdfda:
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (pcVar30 != pcVar23) goto LAB_0c1bdfde;
  goto LAB_0c1bdef6;
LAB_0c1be02e:
  unaff_r9 = pcVar16;
  if (bVar31) {
LAB_0c1be030:
    pcVar30 = unaff_r9;
  }
LAB_0c1be034:
  auStack_90[3] = uVar18;
  auStack_90[2] = uVar12;
  pcStack_9c = pcVar30;
  iVar11 = FUN_0c1b5598(piVar10,uVar26,&uStack_98);
  pcVar16 = pcStack_9c;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (iVar11 == 0) {
    uVar26 = 0;
    pcVar16 = pcStack_ac;
    pcVar23 = pcStack_9c;
    if ((int)pcStack_9c < (int)pcVar24) {
      if (-1 < cVar3) {
        bVar31 = false;
        pcVar23 = pcStack_9c + 0xf + (int)piVar10;
        do {
          pcVar30 = pcVar23 + 1;
          if (*pcVar30 != ' ') {
            if (!bVar31) goto LAB_0c1be08e;
            break;
          }
          bVar31 = true;
          pcStack_b0 = pcVar23 + (-0xe - (int)piVar10);
          pcVar23 = pcVar30;
        } while (pcVar30 != (char *)((int)piVar10 + (int)(pcVar24 + 0xf)));
        pcStack_9c = pcStack_b0;
        goto LAB_0c1be08e;
      }
      psVar21 = (short *)((int)piVar10 + (int)(pcStack_9c + 7) * 2);
      bVar31 = false;
      do {
        psVar21 = psVar21 + 1;
        pcVar23 = pcVar23 + 1;
        if (*psVar21 != 0x20) {
          pcVar23 = pcStack_9c;
          if (bVar31) {
            pcVar23 = pcStack_b0;
          }
          break;
        }
        bVar31 = true;
        pcStack_b0 = pcVar23;
      } while (pcVar23 != pcVar24);
LAB_0c1be632:
      pcStack_9c = pcVar23;
      iVar11 = -1;
      bVar31 = false;
      pcStack_b0 = pcStack_9c;
      puVar25 = auStack_90 + 2;
      while( true ) {
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        if ((int)pcVar24 <= (int)pcStack_b0) break;
        uVar18 = 0;
        uVar12 = 0;
        puVar27 = (ushort *)((int)piVar10 + (int)(pcStack_b0 + 7) * 2);
        pcVar23 = pcStack_b0;
        do {
          puVar27 = puVar27 + 1;
          uVar29 = (uint)*puVar27;
          uVar14 = uVar18 >> 0x1e;
          if (9 < uVar29 - 0x30) {
            if (pcStack_b0 == pcVar23) goto joined_r0x0c1be968;
            break;
          }
          bVar32 = CARRY4(uVar18 * 4,uVar18);
          uVar4 = uVar18 * 5;
          uVar22 = uVar18 * 10;
          uVar19 = uVar22 + uVar29;
          pcVar23 = pcVar23 + 1;
          uVar18 = uVar19 - 0x30;
          uVar12 = (uVar12 + (uVar12 << 2 | uVar14) + (uint)bVar32) * 2 + (uint)CARRY4(uVar4,uVar4)
                   + (uint)CARRY4(uVar22,uVar29) + -1 + (uint)(0x2f < uVar19);
        } while (pcVar23 != pcVar24);
        iVar11 = iVar11 + 1;
        puVar25[2] = uVar18;
        puVar25[3] = uVar12;
        if (iVar11 == 2) {
          pcStack_9c = pcVar23;
          if ((int)pcVar24 <= (int)pcVar23) goto LAB_0c1be5e4;
          bVar31 = false;
          psVar21 = (short *)((int)piVar10 + (int)(pcVar23 + 7) * 2);
          pcStack_ac = pcVar23;
          goto LAB_0c1be6f4;
        }
        if (((int)pcVar24 <= (int)pcVar23) ||
           (*(short *)((int)piVar10 + (int)(pcVar23 + 8) * 2) != 0x3a)) goto LAB_0c1bdef4;
        pcStack_b0 = pcVar23 + 1;
        bVar31 = true;
        puVar25 = puVar25 + 2;
      }
    }
    else {
      if (cVar3 < '\0') goto LAB_0c1be632;
LAB_0c1be08e:
      iVar11 = -1;
      bVar31 = false;
      puVar25 = auStack_90 + 2;
      pcStack_b0 = pcStack_9c;
      while( true ) {
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        if ((int)pcVar24 <= (int)pcStack_b0) break;
        uVar18 = 0;
        uVar12 = 0;
        pbVar28 = (byte *)(pcStack_b0 + 0xf + (int)piVar10);
        pcVar23 = pcStack_b0;
        do {
          pbVar28 = pbVar28 + 1;
          uVar29 = (uint)*pbVar28;
          uVar14 = uVar18 >> 0x1e;
          if (9 < uVar29 - 0x30) {
            if (pcStack_b0 == pcVar23) goto joined_r0x0c1be968;
            break;
          }
          bVar32 = CARRY4(uVar18 * 4,uVar18);
          uVar22 = uVar18 * 5;
          uVar4 = uVar18 * 10;
          uVar19 = uVar4 + uVar29;
          pcVar23 = pcVar23 + 1;
          uVar18 = uVar19 - 0x30;
          uVar12 = (uVar12 + (uVar12 << 2 | uVar14) + (uint)bVar32) * 2 +
                   (uint)CARRY4(uVar22,uVar22) + (uint)CARRY4(uVar4,uVar29) + -1 +
                   (uint)(0x2f < uVar19);
        } while (pcVar23 != pcVar24);
        iVar11 = iVar11 + 1;
        puVar25[2] = uVar18;
        puVar25[3] = uVar12;
        if (iVar11 == 2) {
          pcStack_9c = pcVar23;
          if ((int)pcVar24 <= (int)pcVar23) goto LAB_0c1be5e4;
          bVar31 = false;
          pcVar23 = pcVar23 + 0xf + (int)piVar10;
          goto LAB_0c1be43a;
        }
        if (((int)pcVar24 <= (int)pcVar23) ||
           (*(char *)((int)piVar10 + (int)(pcVar23 + 0x10)) != ':')) goto LAB_0c1bdef4;
        pcStack_b0 = pcVar23 + 1;
        bVar31 = true;
        puVar25 = puVar25 + 2;
      }
    }
    pcVar16 = pcStack_9c;
    uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if (bVar31) {
      pcStack_9c = pcStack_b0;
      pcVar16 = pcStack_9c;
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    }
  }
  goto LAB_0c1bdef6;
  while( true ) {
    if (*psVar21 == 0x2d) goto LAB_0c1be8a0;
    bVar31 = true;
    pcVar16 = pcStack_ac;
    if (pcStack_ac == pcVar24) break;
LAB_0c1be6f4:
    psVar21 = psVar21 + 1;
    pcStack_ac = pcStack_ac + 1;
    if (*psVar21 == 0x2b) goto LAB_0c1be450;
  }
  goto LAB_0c1be8b0;
joined_r0x0c1be968:
  pcVar16 = pcStack_9c;
  if (bVar31) {
LAB_0c1bdef4:
    pcVar16 = pcVar23;
    uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
    uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  }
  goto LAB_0c1bdef6;
  while( true ) {
    if (*pcVar30 == '-') goto LAB_0c1be8a0;
    bVar31 = true;
    pcVar23 = pcVar30;
    pcVar16 = pcStack_ac;
    if (pcVar30 == (char *)((int)piVar10 + (int)(pcVar24 + 0xf))) break;
LAB_0c1be43a:
    pcVar30 = pcVar23 + 1;
    pcStack_ac = pcVar23 + (-0xe - (int)piVar10);
    if (*pcVar30 == '+') goto LAB_0c1be450;
  }
LAB_0c1be8b0:
  lVar37 = 0;
  pcStack_9c = pcStack_ac;
  goto LAB_0c1be554;
LAB_0c1be450:
  if (bVar31) {
    pcStack_9c = pcVar16;
  }
  iVar11 = 0x2b;
  goto LAB_0c1be458;
LAB_0c1be8a0:
  if (bVar31) {
    pcStack_9c = pcVar16;
  }
  iVar11 = 0x2d;
LAB_0c1be458:
  pcVar16 = pcStack_9c;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((int)pcVar24 <= (int)pcStack_ac) goto LAB_0c1bdef6;
  if (cVar3 < '\0') {
    uVar12 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_ac + 8) * 2);
  }
  else {
    uVar12 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_ac + 0x10));
  }
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((9 < uVar12 - 0x30) ||
     (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
     uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
     uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
     uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
     uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
     uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
     uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), (int)pcVar24 <= (int)(pcStack_ac + 1))
     ) goto LAB_0c1bdef6;
  if (cVar3 < '\0') {
    uVar18 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_ac + 9) * 2);
  }
  else {
    uVar18 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_ac + 0x11));
  }
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((9 < uVar18 - 0x30) ||
     (pcStack_9c = pcStack_ac + 2, pcVar16 = pcStack_9c,
     uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
     uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
     uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
     uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
     uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
     uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
     uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), (int)pcVar24 <= (int)pcStack_9c))
  goto LAB_0c1bdef6;
  if (cVar3 < '\0') {
    uVar14 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_ac + 10) * 2);
  }
  else {
    uVar14 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_ac + 0x12));
  }
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if ((9 < uVar14 - 0x30) ||
     (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
     uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
     uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
     uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
     uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
     uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
     uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), (int)pcVar24 <= (int)(pcStack_ac + 3))
     ) goto LAB_0c1bdef6;
  if (cVar3 < '\0') {
    uVar29 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_ac + 0xb) * 2);
  }
  else {
    uVar29 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_ac + 0x13));
  }
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (9 < uVar29 - 0x30) goto LAB_0c1bdef6;
  lVar37 = (longlong)(int)(uVar12 - 0x30) * 10 + (longlong)(int)uVar18 + -0x30;
  uVar12 = (uint)lVar37;
  iVar20 = (int)((ulonglong)lVar37 >> 0x20);
  lVar37 = (longlong)(int)(uVar14 - 0x30) * 10 + (ulonglong)uVar29 + -0x30 +
           CONCAT44((((iVar20 * 0x10 | uVar12 >> 0x1c) - iVar20) - (uint)(uVar12 * 0x10 < uVar12)) *
                    4 | uVar12 * 0xf >> 0x1e,uVar12 * 0x3c);
  uVar12 = (uint)lVar37;
  iVar20 = (int)((ulonglong)lVar37 >> 0x20);
  if (iVar11 == 0x2d) {
    lVar37 = lVar37 * -60000;
  }
  else {
    iVar20 = iVar20 + ((((iVar20 * 0x20 | uVar12 >> 0x1b) - iVar20) - (uint)(uVar12 * 0x20 < uVar12)
                       ) * 4 | uVar12 * 0x1f >> 0x1e) + (uint)CARRY4(uVar12 * 0x7c,uVar12);
    lVar37 = CONCAT44((((iVar20 * 0x10 | uVar12 * 0x7d >> 0x1c) - iVar20) -
                      (uint)(uVar12 * 2000 < uVar12 * 0x7d)) * 0x20 | uVar12 * 0x753 >> 0x1b,
                      uVar12 * 60000);
  }
  goto LAB_0c1be554;
LAB_0c1be1f8:
  unaff_r10 = pcVar23 + 1;
  bVar31 = true;
  pcVar23 = unaff_r10;
  pcVar16 = unaff_r10;
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (unaff_r10 == pcVar24) goto LAB_0c1bdef6;
  goto LAB_0c1be208;
  while( true ) {
    bVar31 = iVar11 == 1;
    pcStack_9c = pcStack_9c + 1;
    iVar11 = iVar11 / 10;
    if ((bVar31) && (0x34 < *puVar27)) {
      iVar20 = iVar20 + 1;
    }
    iVar20 = iVar11 * uVar12 + iVar20;
    if (pcStack_9c == pcVar24) break;
LAB_0c1be9e2:
    puVar27 = puVar27 + 1;
    uVar12 = *puVar27 - 0x30;
    if (9 < uVar12) goto LAB_0c1be9f2;
  }
  goto LAB_0c1be9f8;
LAB_0c1be9f2:
  uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
  uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  if (pcVar16 != pcStack_9c) goto LAB_0c1be9f8;
  goto LAB_0c1bdef6;
  while( true ) {
    bVar31 = iVar11 == 1;
    pcStack_9c = pcStack_9c + 1;
    iVar11 = iVar11 / 10;
    if ((bVar31) && (0x34 < *pbVar28)) {
      iVar20 = iVar20 + 1;
    }
    iVar20 = iVar11 * uVar12 + iVar20;
    if (pcStack_9c == pcVar24) break;
LAB_0c1bea62:
    pbVar28 = pbVar28 + 1;
    uVar12 = *pbVar28 - 0x30;
    if (9 < uVar12) goto LAB_0c1be9f2;
  }
LAB_0c1be9f8:
  iStack_64 = iVar20 >> 0x1f;
  uVar26 = 1;
  iStack_68 = iVar20;
LAB_0c1be71c:
  bVar31 = auStack_90[0] != 0;
  auStack_90[0] = auStack_90[0] - 1;
  auStack_90[1] = auStack_90[1] + -1 + (uint)bVar31;
  if ((int)pcStack_9c < (int)pcVar24) {
    if (cVar3 < '\0') {
      uVar17 = *(ushort *)((int)piVar10 + (int)(pcStack_9c + 8) * 2);
    }
    else {
      uVar17 = (ushort)*(byte *)((int)piVar10 + (int)(pcStack_9c + 0x10));
    }
    pcVar16 = pcStack_9c;
    if ((uVar17 == 0x2b) || (uVar17 == 0x2d)) {
      iVar11 = (int)pcVar24 - (int)(pcStack_9c + 1);
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if ((iVar11 - 4U < 2) &&
         (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
         uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
         uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
         uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
         uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
         uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
         uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30),
         (int)(pcStack_9c + 1) < (int)pcVar24)) {
        if (cVar3 < '\0') {
          uVar12 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_9c + 9) * 2);
        }
        else {
          uVar12 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_9c + 0x11));
        }
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        if ((uVar12 - 0x30 < 10) &&
           (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
           uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
           uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
           uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
           uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
           uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
           uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30),
           (int)(pcStack_9c + 2) < (int)pcVar24)) {
          if (cVar3 < '\0') {
            uVar18 = (uint)*(ushort *)((int)piVar10 + (int)(pcStack_9c + 10) * 2);
          }
          else {
            uVar18 = (uint)*(byte *)((int)piVar10 + (int)(pcStack_9c + 0x12));
          }
          uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
          uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
          uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
          uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
          uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
          uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
          uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
          if (uVar18 - 0x30 < 10) {
            pcVar16 = pcStack_9c + 3;
            if (iVar11 == 5) {
              if (cVar3 < '\0') {
                uVar15 = *(ushort *)((int)piVar10 + (int)(pcStack_9c + 0xb) * 2);
              }
              else {
                uVar15 = (ushort)*(byte *)((int)piVar10 + (int)(pcStack_9c + 0x13));
              }
              uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
              uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
              uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
              uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
              uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
              uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
              uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
              if (uVar15 != 0x3a) goto LAB_0c1bdef6;
              pcVar16 = pcStack_9c + 4;
            }
            uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
            uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
            uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
            uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
            uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
            uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
            uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
            if ((int)pcVar16 < (int)pcVar24) {
              if (cVar3 < '\0') {
                uVar14 = (uint)*(ushort *)((int)piVar10 + (int)(pcVar16 + 8) * 2);
              }
              else {
                uVar14 = (uint)*(byte *)((int)piVar10 + (int)(pcVar16 + 0x10));
              }
              uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
              uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
              uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
              uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
              uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
              uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
              uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
              if ((uVar14 - 0x30 < 10) &&
                 (uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60),
                 uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58),
                 uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50),
                 uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48),
                 uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
                 uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
                 uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30),
                 (int)(pcVar16 + 1) < (int)pcVar24)) {
                if (cVar3 < '\0') {
                  uVar29 = (uint)*(ushort *)((int)piVar10 + (int)(pcVar16 + 9) * 2);
                }
                else {
                  uVar29 = (uint)*(byte *)((int)piVar10 + (int)(pcVar16 + 0x11));
                }
                uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
                uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
                uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
                uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
                uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
                uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
                if (uVar29 - 0x30 < 10) {
                  pcStack_9c = pcVar16 + 2;
                  lVar37 = (longlong)(int)(uVar12 - 0x30) * 10 + (longlong)(int)uVar18 + -0x30;
                  uVar12 = (uint)lVar37;
                  iVar11 = (int)((ulonglong)lVar37 >> 0x20);
                  lVar37 = (longlong)(int)(uVar14 - 0x30) * 10 + (longlong)(int)uVar29 + -0x30 +
                           CONCAT44((((iVar11 * 0x10 | uVar12 >> 0x1c) - iVar11) -
                                    (uint)(uVar12 * 0x10 < uVar12)) * 4 | uVar12 * 0xf >> 0x1e,
                                    uVar12 * 0x3c);
                  if (uVar17 == 0x2d) {
                    lVar37 = CONCAT44(-(int)((ulonglong)lVar37 >> 0x20) - (uint)((int)lVar37 != 0),
                                      -(int)lVar37);
                  }
                  goto LAB_0c1be756;
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (uVar17 == 0x5a) {
        lVar37 = 0;
        pcStack_9c = pcStack_9c + 1;
LAB_0c1be756:
        iVar11 = (int)((ulonglong)lVar37 >> 0x20);
        uVar12 = (uint)lVar37;
        pcVar16 = pcStack_9c;
        uVar33 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        uVar36 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
        uVar5 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uVar6 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
        uVar7 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uVar8 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        uVar9 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        if (pcStack_9c == pcVar24) {
          iVar11 = iVar11 + ((((iVar11 << 5 | uVar12 >> 0x1b) - iVar11) -
                             (uint)(uVar12 * 0x20 < uVar12)) * 4 | uVar12 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uVar12 * 0x7c,uVar12);
          uVar26 = 0;
          lVar37 = CONCAT44((((iVar11 * 0x10 | uVar12 * 0x7d >> 0x1c) - iVar11) -
                            (uint)(uVar12 * 2000 < uVar12 * 0x7d)) * 0x20 | uVar12 * 0x753 >> 0x1b,
                            uVar12 * 60000);
          goto LAB_0c1be554;
        }
      }
    }
  }
  else {
LAB_0c1be5e4:
    lVar37 = 0;
LAB_0c1be554:
    uStack_60 = FUN_0c67de50(uStack_98,uStack_94);
    uStack_58 = FUN_0c67de50(auStack_90[0],auStack_90[1]);
    uStack_50 = FUN_0c67de50(auStack_90[2],auStack_90[3]);
    uStack_48 = FUN_0c67de50(auStack_90[4],auStack_90[5]);
    uStack_40 = FUN_0c67de50(auStack_90[6],auStack_90[7]);
    uStack_38 = FUN_0c67de50(auStack_90[8],uStack_6c);
    uStack_30 = FUN_0c67de50(iStack_68,iStack_64);
    uVar33 = FUN_0c1b4c18(&uStack_60,uVar26);
    uVar36 = FUN_0c67de50((int)lVar37,(int)((ulonglong)lVar37 >> 0x20));
    lVar37 = FUN_0c67db3c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar36,
                          (int)((ulonglong)uVar36 >> 0x20));
    iVar11 = FUN_0c67e40c();
    lVar38 = FUN_0c67ddd8();
    if ((lVar37 == lVar38) ||
       (uVar12 = (uint)((ulonglong)lVar37 >> 0x20) & 0x7fffffff, iVar11 = (int)lVar37,
       pcVar16 = pcStack_9c, uVar33 = uStack_60, uVar36 = uStack_58, uVar5 = uStack_50,
       uVar6 = uStack_48, uVar7 = uStack_40, uVar8 = uStack_38, uVar9 = uStack_30,
       uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)((int)lVar37 == 0))) goto LAB_0c1bdefc;
  }
LAB_0c1bdef6:
  pcStack_9c = pcVar16;
  iVar11 = 0;
  uStack_60 = uVar33;
  uStack_58 = uVar36;
  uStack_50 = uVar5;
  uStack_48 = uVar6;
  uStack_40 = uVar7;
  uStack_38 = uVar8;
  uStack_30 = uVar9;
LAB_0c1bdefc:
  if ((0xfffffff4ffffffff < uVar34) && (iVar20 = *piVar10, *piVar10 = iVar20 + -1, iVar20 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar10,iVar13);
    return iVar11;
  }
  return iVar11;
}


