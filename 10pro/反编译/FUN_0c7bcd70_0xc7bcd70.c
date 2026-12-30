// FUN_0c7bcd70 @ 0xc7bcd70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c7bcd70(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint *puVar6;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  int unaff_r4;
  uint *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int *piVar20;
  undefined4 uVar21;
  byte *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar22;
  uint *puVar23;
  byte *pbVar24;
  undefined4 in_r12;
  int iVar25;
  int iVar26;
  undefined4 in_cr2;
  undefined8 uVar27;
  
  coprocessor_store(0xc,in_cr2,in_r12);
  puVar15 = (uint *)(unaff_r4 + 800);
  coprocessor_store(0xc,in_cr2,unaff_r4);
LAB_0c7bcd7c:
  *(byte **)(unaff_r7 + 0x48) = param_3;
  uVar5 = unaff_r8[1];
  *unaff_r9 = *unaff_r8;
  unaff_r9[1] = uVar5;
  if (*param_3 != 0) goto LAB_0c7bd554;
  iVar26 = *(int *)(unaff_r7 + 0xec);
  *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined1 *)(unaff_r7 + 0xf8) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
  if (iVar26 - *(int *)(unaff_r7 + 0xe8) != 0x10) {
LAB_0c7bd1cc:
    FUN_0c124180(0x2cc8ead4,0x872,0);
    FUN_0c7b80ec(2,0x2cc8ed4c,0x2cc8ecc0,0xa5);
    return *(undefined4 *)(unaff_r7 + 0x14);
  }
  puVar12 = (uint *)(iVar26 + -0x10);
  *(uint **)(unaff_r7 + 0xec) = puVar12;
  if (puVar12 == puVar15) goto LAB_0c7bd3a6;
  uVar5 = *(uint *)(iVar26 + -0xc);
  uVar8 = *(uint *)(iVar26 + -8);
  uVar13 = *(uint *)(iVar26 + -4);
  *puVar15 = *puVar12;
  puVar15[1] = uVar5;
  puVar15[2] = uVar8;
  puVar15[3] = uVar13;
  *(undefined2 *)(iVar26 + -2) = 0;
LAB_0c7bcdc8:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xe8));
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  *(undefined4 *)(unaff_r7 + 0xe8) = 0;
  *(undefined4 *)(unaff_r7 + 0xec) = 0;
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x74));
  if (*(int *)(unaff_r7 + 0x70) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x70),1);
  }
  pcVar1 = (char *)0x2cc8ec8c;
  do {
    pcVar18 = pcVar1;
    pcVar1 = pcVar18 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)(unaff_r7 + 0xd6) == 3) {
    puVar14 = *(uint **)(unaff_r7 + 200);
    puVar23 = *(uint **)(unaff_r7 + 0xd0);
    puVar22 = puVar23 + (int)puVar14 * 8;
    *(int *)(unaff_r7 + 0xc) = (int)puVar14 << 5;
    puVar12 = puVar23;
    puVar9 = (uint *)0x3;
    if (puVar23 == puVar22) goto LAB_0c7bcee2;
    pcVar18 = pcVar18 + -0x2cc8ec8b;
    puVar16 = puVar23;
    puVar6 = puVar14;
    do {
      puVar14 = puVar16;
      unaff_r9 = puVar23;
      puVar12 = puVar9;
      if (-1 < (int)((uint)*(ushort *)((int)puVar23 + 0xe) << 0x15)) goto LAB_0c7bd42a;
      puVar16 = puVar14;
      if ((int)((uint)*(ushort *)((int)puVar23 + 0xe) << 0x13) < 0) {
        puVar12 = puVar14;
        puVar14 = puVar6;
        if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar23 + 0xd))) goto LAB_0c7bce5e;
      }
      else if (pcVar18 == (char *)*puVar23) goto LAB_0c7bd436;
LAB_0c7bce40:
      puVar12 = puVar9;
      puVar14 = puVar6;
      puVar23 = puVar23 + 8;
      puVar6 = puVar14;
      puVar9 = puVar12;
    } while (puVar23 != puVar22);
LAB_0c7bcee2:
    do {
      pcVar1 = (char *)0x2cc8eca4;
      do {
        pcVar18 = pcVar1;
        pcVar1 = pcVar18 + 1;
      } while (*pcVar1 != '\0');
      if (puVar9 != (uint *)0x3) break;
      puVar22 = *(uint **)(unaff_r7 + 0xd0);
      puVar6 = (uint *)((int)puVar14 * 0x20);
      unaff_r9 = puVar22 + (int)puVar14 * 8;
      if (unaff_r9 == puVar22) {
LAB_0c7bcf38:
        puVar22 = *(uint **)(unaff_r7 + 0xd8);
        if (puVar22 != (uint *)0x0) {
          if (*(short *)(unaff_r7 + 0x9e) == 3) {
            puVar14 = *(uint **)(unaff_r7 + 0x98);
            *(uint **)(unaff_r7 + 8) = puVar15;
            *(byte **)(unaff_r7 + 0xc) = unaff_r6;
            if (puVar14 != puVar14 + *(int *)(unaff_r7 + 0x90) * 8) goto LAB_0c7bcf64;
            goto LAB_0c7bd048;
          }
          FUN_0c124180(0x2cc8ead4,0x43a,0);
        }
        FUN_0c124180(0x2cc8ead4,0x906,puVar22);
        goto LAB_0c7bd7ba;
      }
      *(uint **)(unaff_r7 + 0xc) = puVar15;
      pcVar18 = pcVar18 + -0x2cc8eca3;
      puVar15 = puVar14;
      puVar12 = puVar22;
      while ((int)((uint)*(ushort *)((int)puVar12 + 0xe) << 0x15) < 0) {
        if ((int)((uint)*(ushort *)((int)puVar12 + 0xe) << 0x13) < 0) {
          puVar23 = puVar12;
          if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar12 + 0xd))) {
LAB_0c7bd588:
            puVar15 = (uint *)0x2cc8eca4;
            if (puVar23 != (uint *)0x2cc8eca4) {
              *(char **)(unaff_r7 + 8) = pcVar18;
              iVar26 = FUN_0c130b48(0x2cc8eca4);
              pcVar18 = *(char **)(unaff_r7 + 8);
              if (iVar26 != 0) goto LAB_0c7bcf2e;
            }
            puVar15 = *(uint **)(unaff_r7 + 0xc);
            if (unaff_r9 == puVar12) goto LAB_0c7bcf38;
            if (puVar14 == (uint *)0x0) goto LAB_0c7bd654;
            if (puVar22 == (uint *)0x0) goto LAB_0c7bd660;
            if ((puVar12 < puVar22) || (unaff_r9 <= puVar12)) goto LAB_0c7bd636;
            if ((puVar14 != (uint *)0x1) &&
               (puVar22 = (uint *)((int)puVar22 + (int)(puVar6 + -8)), puVar22 != puVar12)) {
              uVar5 = puVar22[1];
              uVar8 = puVar22[2];
              uVar13 = puVar22[3];
              unaff_r9 = puVar22 + 4;
              *puVar12 = *puVar22;
              puVar12[1] = uVar5;
              puVar12[2] = uVar8;
              puVar12[3] = uVar13;
              *(undefined2 *)((int)puVar22 + 0xe) = 0;
              if (unaff_r9 == puVar12 + 4) goto LAB_0c7bd3a6;
              uVar5 = puVar22[5];
              uVar8 = puVar22[6];
              uVar13 = puVar22[7];
              puVar12[4] = *unaff_r9;
              puVar12[5] = uVar5;
              puVar12[6] = uVar8;
              puVar12[7] = uVar13;
              *(undefined2 *)((int)puVar22 + 0x1e) = 0;
            }
            *(int *)(unaff_r7 + 200) = *(int *)(unaff_r7 + 200) + -1;
            goto LAB_0c7bcf38;
          }
        }
        else if (pcVar18 == (char *)*puVar12) {
          puVar23 = (uint *)puVar12[2];
          goto LAB_0c7bd588;
        }
LAB_0c7bcf2e:
        puVar12 = puVar12 + 8;
        if (unaff_r9 == puVar12) {
          puVar15 = *(uint **)(unaff_r7 + 0xc);
          goto LAB_0c7bcf38;
        }
      }
LAB_0c7bd42a:
      pcVar18 = (char *)0x0;
      FUN_0c124180(0x2cc8ead4,0x7ca);
      puVar9 = puVar12;
LAB_0c7bd436:
      puVar23 = (uint *)unaff_r9[2];
      puVar12 = puVar14;
      puVar14 = puVar6;
LAB_0c7bce5e:
      puVar6 = puVar14;
      if (puVar23 != (uint *)0x2cc8ec8c) {
        *(uint **)(unaff_r7 + 4) = puVar15;
        *(char **)(unaff_r7 + 8) = pcVar18;
        iVar26 = FUN_0c130b48();
        puVar15 = *(uint **)(unaff_r7 + 4);
        pcVar18 = *(char **)(unaff_r7 + 8);
        puVar16 = puVar12;
        puVar23 = unaff_r9;
        if (iVar26 != 0) goto LAB_0c7bce40;
      }
      if (puVar22 != unaff_r9) {
        if (puVar14 == (uint *)0x0) {
LAB_0c7bd654:
          FUN_0c124180(0x2cc8ead4,0x567,0);
        }
        else if (puVar12 != (uint *)0x0) {
          if ((unaff_r9 < puVar12) || (puVar22 <= unaff_r9)) {
LAB_0c7bd636:
            FUN_0c124180(0x2cc8ead4,0x569,0);
            goto LAB_0c7bd642;
          }
          if ((puVar14 != (uint *)0x1) &&
             (puVar23 = (uint *)((int)puVar12 + *(int *)(unaff_r7 + 0xc) + -0x20),
             puVar23 != unaff_r9)) {
            uVar5 = puVar23[1];
            uVar8 = puVar23[2];
            uVar13 = puVar23[3];
            puVar12 = (uint *)0x0;
            *unaff_r9 = *puVar23;
            unaff_r9[1] = uVar5;
            unaff_r9[2] = uVar8;
            unaff_r9[3] = uVar13;
            *(undefined2 *)((int)puVar23 + 0xe) = 0;
            if (puVar23 + 4 == unaff_r9 + 4) goto LAB_0c7bd3a6;
            uVar5 = puVar23[5];
            uVar8 = puVar23[6];
            uVar13 = puVar23[7];
            unaff_r9[4] = puVar23[4];
            unaff_r9[5] = uVar5;
            unaff_r9[6] = uVar8;
            unaff_r9[7] = uVar13;
            *(undefined2 *)((int)puVar23 + 0x1e) = 0;
            puVar14 = *(uint **)(unaff_r7 + 200);
            puVar9 = (uint *)(uint)*(ushort *)(unaff_r7 + 0xd6);
          }
          puVar14 = (uint *)((int)puVar14 + -1);
          *(uint **)(unaff_r7 + 200) = puVar14;
          goto LAB_0c7bcee2;
        }
LAB_0c7bd660:
        puVar15 = (uint *)FUN_0c124180(0x2cc8ead4,0x568,0);
        goto LAB_0c7bd66c;
      }
    } while( true );
  }
  param_3 = (byte *)0x0;
  FUN_0c124180(0x2cc8ead4,0x483);
  goto LAB_0c7bd54c;
LAB_0c7bd66c:
  iVar26 = *(int *)(unaff_r7 + 0xd0);
  iVar25 = (int)puVar15 + ((int)puVar15 + 1U >> 1);
  *(int *)(unaff_r7 + 0xcc) = iVar25;
  puVar14 = (uint *)(iVar25 * 0x20);
  if (iVar26 == 0) {
    if (puVar14 == (uint *)0x0) goto LAB_0c7bd718;
    puVar2 = (undefined4 *)*puVar22;
    if ((puVar2 == (undefined4 *)0x0) ||
       ((undefined1 *)*puVar2 < (undefined1 *)(puVar2[1] + (int)puVar14))) {
      puVar15 = (uint *)puVar22[1];
      if ((uint *)puVar22[1] < puVar14) {
        puVar15 = puVar14;
      }
      if (puVar22[3] == 0) {
        uVar5 = FUN_0c689664(1);
        puVar22[3] = uVar5;
        puVar22[4] = uVar5;
      }
      if ((puVar15 == (uint *)0xfffffff4) ||
         (puVar2 = (undefined4 *)report_screen_on_count_power_event(), puVar2 == (undefined4 *)0x0))
      {
LAB_0c7bd714:
        puVar6 = *(uint **)(unaff_r7 + 200);
        goto LAB_0c7bd718;
      }
      *puVar2 = puVar15;
      puVar2[1] = 0;
      puVar2[2] = *puVar22;
      *puVar22 = (uint)puVar2;
    }
    iVar26 = puVar2[1];
    puVar2[1] = (undefined1 *)((int)puVar14 + iVar26);
    puVar6 = *(uint **)(unaff_r7 + 200);
    iVar26 = (int)puVar2 + iVar26 + 0xc;
  }
  else if (puVar14 == (uint *)0x0) {
LAB_0c7bd718:
    iVar26 = 0;
  }
  else if ((uint *)((int)puVar15 * 0x20) <= puVar14 && puVar14 + (int)puVar15 * -8 != (uint *)0x0) {
    puVar2 = (undefined4 *)*puVar22;
    iVar25 = puVar2[1];
    if ((iVar26 == iVar25 + 0xc + (int)puVar15 * -0x20 + (int)puVar2) &&
       (puVar19 = (undefined1 *)(iVar25 + (int)puVar15 * -0x20 + (int)puVar14),
       puVar19 <= (undefined1 *)*puVar2)) {
      puVar2[1] = puVar19;
      puVar6 = *(uint **)(unaff_r7 + 200);
    }
    else {
      if ((undefined1 *)*puVar2 < (undefined1 *)(iVar25 + (int)puVar14)) {
        unaff_r9 = (uint *)puVar22[1];
        if ((uint *)puVar22[1] < puVar14) {
          unaff_r9 = puVar14;
        }
        if (puVar22[3] == 0) {
          uVar5 = FUN_0c689664(1);
          puVar22[3] = uVar5;
          puVar22[4] = uVar5;
        }
        if ((unaff_r9 == (uint *)0xfffffff4) ||
           (puVar2 = (undefined4 *)report_screen_on_count_power_event(), puVar2 == (undefined4 *)0x0
           )) goto LAB_0c7bd714;
        *puVar2 = unaff_r9;
        puVar2[1] = 0;
        puVar2[2] = *puVar22;
        *puVar22 = (uint)puVar2;
      }
      iVar25 = puVar2[1];
      puVar2[1] = (undefined1 *)((int)puVar14 + iVar25);
      iVar25 = iVar25 + 0xc + (int)puVar2;
      if ((int)puVar15 * 0x20 != 0) {
        iVar25 = func_0x0c4c8db0(iVar25,iVar26,(int)puVar15 * 0x20);
      }
      puVar6 = *(uint **)(unaff_r7 + 200);
      iVar26 = iVar25;
    }
  }
  *(int *)(unaff_r7 + 0xd0) = iVar26;
LAB_0c7bcff0:
  do {
    uVar5 = puVar12[1];
    uVar8 = puVar12[2];
    uVar13 = puVar12[3];
    iVar25 = *(int *)(unaff_r7 + 0xd0);
    puVar15 = (uint *)(iVar25 + (int)puVar6 * 0x20);
    *puVar15 = *puVar12;
    puVar15[1] = uVar5;
    puVar15[2] = uVar8;
    puVar15[3] = uVar13;
    *(undefined2 *)((int)puVar12 + 0xe) = 0;
    iVar26 = *(int *)(unaff_r7 + 200);
    puVar14 = puVar12 + 8;
    iVar25 = iVar25 + iVar26 * 0x20;
    puVar15 = (uint *)(iVar25 + 0x10);
    uVar5 = puVar12[5];
    uVar8 = puVar12[6];
    uVar13 = puVar12[7];
    *puVar15 = puVar12[4];
    *(uint *)(iVar25 + 0x14) = uVar5;
    *(uint *)(iVar25 + 0x18) = uVar8;
    *(uint *)(iVar25 + 0x1c) = uVar13;
    *(undefined2 *)((int)puVar12 + 0x1e) = 0;
    *(int *)(unaff_r7 + 200) = iVar26 + 1;
    if (*(short *)(unaff_r7 + 0x9e) != 3) {
      FUN_0c124180(0x2cc8ead4,0x43d,0);
      puVar12 = puVar14;
      goto LAB_0c7bd796;
    }
    if (puVar14 == (uint *)(*(int *)(unaff_r7 + 0x98) + *(int *)(unaff_r7 + 0x90) * 0x20))
    goto LAB_0c7bd048;
LAB_0c7bcf64:
    if (*(short *)(unaff_r7 + 0xd6) != 3) {
LAB_0c7bd7c8:
      FUN_0c124180(0x2cc8ead4,0x4a4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((*(ushort *)((int)puVar14 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8ead4,0x4a5);
      goto LAB_0c7bd7c8;
    }
    puVar6 = *(uint **)(unaff_r7 + 200);
    puVar15 = *(uint **)(unaff_r7 + 0xcc);
    puVar12 = puVar14;
  } while (puVar6 < puVar15);
  if (puVar15 != (uint *)0x0) goto LAB_0c7bd66c;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x10;
  puVar14 = (uint *)*puVar22;
  if ((puVar14 == (uint *)0x0) || (*puVar14 < puVar14[1] + 0x200)) {
    puVar15 = (uint *)puVar22[1];
    if (puVar15 < (uint *)0x200) {
      puVar15 = (uint *)0x200;
    }
    if (puVar22[3] == 0) {
LAB_0c7bd796:
      uVar5 = FUN_0c689664(1);
      puVar22[3] = uVar5;
      puVar22[4] = uVar5;
    }
    if ((puVar15 == (uint *)0xfffffff4) ||
       (puVar14 = (uint *)report_screen_on_count_power_event(), puVar14 == (uint *)0x0)) {
LAB_0c7bd7ba:
      iVar26 = 0;
      goto LAB_0c7bcfe8;
    }
    *puVar14 = (uint)puVar15;
    puVar14[1] = 0;
    puVar14[2] = *puVar22;
    *puVar22 = (uint)puVar14;
  }
  uVar5 = puVar14[1];
  puVar14[1] = uVar5 + 0x200;
  iVar26 = uVar5 + 0xc + (int)puVar14;
LAB_0c7bcfe8:
  puVar6 = *(uint **)(unaff_r7 + 200);
  *(int *)(unaff_r7 + 0xd0) = iVar26;
  goto LAB_0c7bcff0;
LAB_0c7bd048:
  puVar15 = *(uint **)(unaff_r7 + 8);
  unaff_r6 = *(byte **)(unaff_r7 + 0xc);
  FUN_0c7a10dc(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6);
LAB_0c7bd054:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    FUN_0c7bbee4(puVar15,*(int *)(unaff_r7 + 0x10));
  }
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0x100;
  *(undefined4 *)(unaff_r7 + 0x80) = 0;
  *(undefined4 *)(unaff_r7 + 0x84) = 0x100;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  *(uint **)(unaff_r7 + 0x6c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x144;
  *(undefined1 *)(unaff_r7 + 0x8c) = 0;
  FUN_0c7ba20c(puVar15,unaff_r7 + 0x6c);
  puVar19 = *(undefined1 **)(unaff_r7 + 0x54);
  puVar9 = *(uint **)(unaff_r7 + 0x58);
  puVar23 = (uint *)(puVar19 + 1);
  puVar15 = (uint *)0x144;
  if (puVar9 < puVar23) {
    iVar26 = *(int *)(unaff_r7 + 0x50);
    puVar12 = puVar14;
    if (iVar26 == 0) {
      if (*(int *)(unaff_r7 + 0x48) == 0) {
LAB_0c7bd642:
        uVar3 = FUN_0c689664(1);
        puVar19 = *(undefined1 **)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
        iVar26 = *(int *)(unaff_r7 + 0x50);
      }
      puVar10 = *(undefined1 **)(unaff_r7 + 0x5c);
    }
    else {
      puVar10 = (undefined1 *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar26)) >> 1) - iVar26));
    }
    iVar25 = (int)puVar19 - iVar26;
    puVar17 = (undefined1 *)(iVar25 + 1);
    if ((undefined1 *)(iVar25 + 1) < puVar10) {
      puVar17 = puVar10;
    }
    if (puVar17 == (undefined1 *)0x0) {
      aod_alarm_cb();
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(int *)(unaff_r7 + 0x54) = iVar25;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      puVar15 = (uint *)0x0;
LAB_0c7bd48e:
      FUN_0c124180(0x2cc8eb6c,0x81,0);
      uVar3 = extraout_r1_03;
      do {
        uVar21 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar3 = ALA_DeInit(uVar21,uVar3,puVar22,puVar12);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        FUN_0c15d974(puVar15);
        FUN_0c7a10dc(uVar21,*(undefined4 *)(unaff_r7 + 0xc));
        uVar3 = extraout_r1_04;
        do {
          BleTurningOff(*(undefined4 *)(unaff_r7 + 0x1c),uVar3,puVar22,puVar12);
          iVar26 = (uint)*(byte *)(unaff_r7 + 200) << 0x1f;
          if (iVar26 < 0) {
            if (*(int *)(unaff_r7 + 0xcc) == 4) {
LAB_0c7bd362:
              uVar27 = FUN_0c15da8c(puVar15,0,0xffffffff,0x2cc2a1d8);
              iVar26 = (int)((ulonglong)uVar27 >> 0x20);
              if ((int)uVar27 == 0) {
                *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x35) = 1;
              }
              if (-1 < (int)((uint)*(byte *)(unaff_r7 + 200) << 0x1f)) goto LAB_0c7bcaee;
            }
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd0),*(uint *)(unaff_r7 + 200) & 0xfffffffe);
            iVar26 = extraout_r1_02;
          }
          else if (*(byte *)(unaff_r7 + 200) >> 1 == 4) goto LAB_0c7bd362;
LAB_0c7bcaee:
          BleTurningOff(*(undefined4 *)(unaff_r7 + 0x1c),iVar26,unaff_r8,unaff_r9);
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          *(undefined4 *)(unaff_r7 + 0xa4) = 0;
          *(undefined4 *)(unaff_r7 + 0xa8) = 0;
          *(undefined4 *)(unaff_r7 + 0xac) = 0;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0xb0) = 0;
          *(undefined4 *)(unaff_r7 + 0xb4) = 0;
          *(undefined4 *)(unaff_r7 + 0xbc) = 0x400;
          *(undefined4 *)(unaff_r7 + 0x90) = 0;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0;
          *(undefined1 *)(unaff_r7 + 0xc0) = 0;
          *(undefined4 *)(unaff_r7 + 0xc4) = 0;
          *(undefined4 *)(unaff_r7 + 0x9c) = 0;
          unaff_r9 = (uint *)(unaff_r7 + 0x90);
          puVar2 = (undefined4 *)FUN_0c689664(0x14);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[2] = 0;
            puVar2[3] = 0;
            *puVar2 = 0;
            puVar2[4] = 0;
            puVar2[1] = 0x10000;
          }
          iVar26 = *(int *)(unaff_r7 + 0x18);
          puVar12 = (uint *)(unaff_r7 + 0x28);
          if ((int)((uint)*(byte *)(iVar26 + 0x24) << 0x1f) < 0) {
            pbVar24 = *(byte **)(iVar26 + 0x2c);
          }
          else {
            pbVar24 = (byte *)(iVar26 + 0x25);
          }
          *(byte **)(unaff_r7 + 0x28) = pbVar24;
          *(byte **)(unaff_r7 + 0x2c) = pbVar24;
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa8);
          *(undefined4 **)(unaff_r7 + 0xa0) = puVar2;
          *(undefined4 **)(unaff_r7 + 0xa4) = puVar2;
          *(undefined4 *)(unaff_r7 + 0x5c) = 0x100;
          *(undefined4 *)(unaff_r7 + 0x4c) = 0;
          *(undefined4 *)(unaff_r7 + 0x50) = 0;
          uVar5 = *(uint *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x54) = 0;
          *(undefined4 *)(unaff_r7 + 0x58) = 0;
          *puVar15 = *puVar12;
          puVar15[1] = uVar5;
          *(undefined1 *)(unaff_r7 + 0x60) = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar4 = pbVar24;
          do {
            pbVar7 = pbVar4;
            uVar5 = *pbVar7 - 9 & 0xff;
            if (0x17 < uVar5) break;
            pbVar4 = pbVar7 + 1;
          } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
          *(byte **)(unaff_r7 + 200) = pbVar7;
          uVar5 = puVar15[1];
          *puVar12 = *puVar15;
          *(uint *)(unaff_r7 + 0x2c) = uVar5;
          if (*pbVar7 == 0) {
            *(int *)(unaff_r7 + 100) = (int)pbVar7 - (int)pbVar24;
            *(int *)(unaff_r7 + 0xc4) = (int)pbVar7 - (int)pbVar24;
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
            *(undefined1 *)(unaff_r7 + 0x60) = 1;
            *(undefined1 *)(unaff_r7 + 0xc0) = 1;
LAB_0c7bcc46:
            unaff_r8 = (uint *)(unaff_r7 + 0x48);
            aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xb0));
            *(undefined4 *)(unaff_r7 + 0xb8) = 0;
            *(undefined4 *)(unaff_r7 + 0xb0) = 0;
            *(undefined4 *)(unaff_r7 + 0xb4) = 0;
            aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x50));
            uVar3 = extraout_r1;
            if (*(int *)(unaff_r7 + 0x4c) != 0) {
              FUN_0c688864(*(int *)(unaff_r7 + 0x4c),1);
              uVar3 = extraout_r1_00;
            }
            unaff_r6 = (byte *)ALA_DeInit(*(undefined4 *)(unaff_r7 + 0x1c),uVar3,
                                          **(undefined4 **)(unaff_r6 + 4),
                                          (*(undefined4 **)(unaff_r6 + 4))[1]);
            puVar22 = (uint *)0x0;
            puVar14 = (uint *)0x0;
            *(undefined4 *)(unaff_r7 + 200) = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar15[3] = 0;
            *(undefined4 *)(unaff_r7 + 0xd8) = 0;
            *(undefined4 *)(unaff_r7 + 0xdc) = 0;
            *(undefined4 *)(unaff_r7 + 0xe0) = 0;
            *(undefined4 *)(unaff_r7 + 0xe4) = 0;
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            *(undefined4 *)(unaff_r7 + 0xec) = 0;
            *(undefined4 *)(unaff_r7 + 0xf4) = 0x400;
            *(undefined4 *)(unaff_r7 + 0xf0) = 0;
            *(undefined1 *)(unaff_r7 + 0xf8) = 0;
            *(undefined4 *)(unaff_r7 + 0xfc) = 0;
            puVar2 = (undefined4 *)FUN_0c689664(0x14);
            if (puVar2 != (undefined4 *)0x0) {
              puVar2[2] = 0;
              puVar2[3] = 0;
              *puVar2 = 0;
              puVar2[4] = 0;
              puVar2[1] = 0x10000;
            }
            *(undefined4 **)(unaff_r7 + 0xd8) = puVar2;
            *(undefined4 **)(unaff_r7 + 0xdc) = puVar2;
            if (unaff_r6 == (byte *)0x0) goto LAB_0c7bd054;
            *(byte **)(unaff_r7 + 0x30) = unaff_r6;
            *(byte **)(unaff_r7 + 0x34) = unaff_r6;
            *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0xe0);
            unaff_r9 = (uint *)(unaff_r7 + 0x30);
            *(undefined4 *)(unaff_r7 + 0x80) = 0x100;
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            *(undefined4 *)(unaff_r7 + 0x78) = 0;
            *(undefined4 *)(unaff_r7 + 0x7c) = 0;
            *unaff_r8 = *unaff_r9;
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x34);
            *(undefined1 *)(unaff_r7 + 0x84) = 0;
            *(undefined4 *)(unaff_r7 + 0x88) = 0;
            pbVar24 = unaff_r6;
            goto LAB_0c7bcd02;
          }
          unaff_r8 = (uint *)(unaff_r7 + 0x48);
          FUN_0c797140(unaff_r8,puVar12,unaff_r9);
          if (*(char *)(unaff_r7 + 0x60) != '\0') {
            *(char *)(unaff_r7 + 0xc0) = *(char *)(unaff_r7 + 0x60);
            *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 100);
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x50);
            goto LAB_0c7bcc46;
          }
          uVar5 = *(uint *)(unaff_r7 + 0x2c);
          *puVar15 = *puVar12;
          puVar15[1] = uVar5;
          pbVar24 = *(byte **)(unaff_r7 + 0x28);
          do {
            pbVar4 = pbVar24;
            uVar5 = *pbVar4 - 9 & 0xff;
            if (0x17 < uVar5) break;
            pbVar24 = pbVar4 + 1;
          } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
          *(byte **)(unaff_r7 + 200) = pbVar4;
          uVar5 = puVar15[1];
          *puVar12 = *puVar15;
          *(uint *)(unaff_r7 + 0x2c) = uVar5;
          if (*pbVar4 != 0) {
            *(undefined1 *)(unaff_r7 + 0x60) = 2;
            iVar26 = (int)pbVar4 - *(int *)(unaff_r7 + 0x2c);
            *(int *)(unaff_r7 + 100) = iVar26;
            *(int *)(unaff_r7 + 0xc4) = iVar26;
            *(undefined1 *)(unaff_r7 + 0xc0) = 2;
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x50);
            goto LAB_0c7bcc46;
          }
          iVar26 = *(int *)(unaff_r7 + 0xb4);
          *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 100);
          *(undefined1 *)(unaff_r7 + 0xc0) = 0;
          *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x50);
          if (iVar26 - *(int *)(unaff_r7 + 0xb0) != 0x10) goto LAB_0c7bd1cc;
          puVar12 = (uint *)(iVar26 + -0x10);
          *(uint **)(unaff_r7 + 0xb4) = puVar12;
          if (puVar12 != unaff_r9) {
            uVar3 = *(undefined4 *)(iVar26 + -0xc);
            uVar21 = *(undefined4 *)(iVar26 + -8);
            uVar11 = *(undefined4 *)(iVar26 + -4);
            *unaff_r9 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x94) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x98) = uVar21;
            *(undefined4 *)(unaff_r7 + 0x9c) = uVar11;
            *(undefined2 *)(iVar26 + -2) = 0;
            goto LAB_0c7bcc46;
          }
LAB_0c7bd3a6:
          FUN_0c124180(0x2cc8ead4,0x2f5,0);
          iVar26 = FUN_0c15da8c(puVar15,0,0xffffffff,0x2cc2a1d8);
          if (iVar26 == 0) {
            *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x34) = 1;
          }
          uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
          BLE_ENABLE_PROFILE_TIMEOUT(unaff_r7 + 0x20,uVar3,unaff_r8,unaff_r9);
          puVar22 = *(uint **)(unaff_r7 + 0x20);
          puVar12 = *(uint **)(unaff_r7 + 0x24);
          uVar27 = FUN_0c7a0f64(uVar3,extraout_r1_01,puVar22,puVar12);
          uVar3 = (undefined4)((ulonglong)uVar27 >> 0x20);
        } while ((int)uVar27 != 3);
      } while( true );
    }
    iVar26 = power_event_report_callback(iVar26,puVar17);
    puVar19 = (undefined1 *)(iVar25 + iVar26);
    puVar15 = (uint *)(puVar17 + iVar26);
    puVar23 = (uint *)(puVar19 + 1);
    *(int *)(unaff_r7 + 0x50) = iVar26;
    *(undefined1 **)(unaff_r7 + 0x54) = puVar19;
    *(uint **)(unaff_r7 + 0x58) = puVar15;
    if (puVar15 < puVar23) goto LAB_0c7bd48e;
  }
  param_3 = (byte *)0x0;
  *(uint **)(unaff_r7 + 0x54) = puVar23;
  *puVar19 = 0;
  if (*(int *)(unaff_r7 + 0x54) != *(int *)(unaff_r7 + 0x50)) {
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -1;
    FUN_0c15d974(*(int *)(unaff_r7 + 0x18) + 0x24);
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x78));
    if (*(int *)(unaff_r7 + 0x74) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x74),1);
    }
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x50));
    if (*(int *)(unaff_r7 + 0x4c) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x4c),1);
    }
    piVar20 = *(int **)(unaff_r7 + 0xdc);
    if (piVar20 == (int *)0x0) goto LAB_0c7bd11c;
    iVar26 = *piVar20;
    goto joined_r0x0c7bd0e8;
  }
LAB_0c7bd54c:
  FUN_0c124180(0x2cc8eb6c,0x89);
LAB_0c7bd554:
  *(undefined1 *)(unaff_r7 + 0x84) = 2;
  iVar26 = (int)param_3 - *(int *)(unaff_r7 + 0x34);
  *(int *)(unaff_r7 + 0x88) = iVar26;
  *(int *)(unaff_r7 + 0xfc) = iVar26;
  *(undefined1 *)(unaff_r7 + 0xf8) = 2;
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
  goto LAB_0c7bcdc8;
  while (pbVar24 = pbVar4 + 1, (int)((0x800013U >> uVar5) << 0x1f) < 0) {
LAB_0c7bcd02:
    pbVar4 = pbVar24;
    uVar5 = *pbVar4 - 9 & 0xff;
    if (0x17 < uVar5) break;
  }
  *(byte **)(unaff_r7 + 0x48) = pbVar4;
  *unaff_r9 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  if (*pbVar4 == 0) {
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(int *)(unaff_r7 + 0x88) = (int)pbVar4 - (int)unaff_r6;
    *(int *)(unaff_r7 + 0xfc) = (int)pbVar4 - (int)unaff_r6;
    *(undefined1 *)(unaff_r7 + 0x84) = 1;
    *(undefined1 *)(unaff_r7 + 0xf8) = 1;
    goto LAB_0c7bcdc8;
  }
  FUN_0c797140(unaff_r7 + 0x6c,unaff_r9,puVar15);
  if (*(char *)(unaff_r7 + 0x84) != '\0') {
    *(char *)(unaff_r7 + 0xf8) = *(char *)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
    goto LAB_0c7bcdc8;
  }
  *unaff_r8 = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x34);
  pbVar24 = *(byte **)(unaff_r7 + 0x30);
  do {
    param_3 = pbVar24;
    uVar5 = *param_3 - 9 & 0xff;
    if (0x17 < uVar5) break;
    pbVar24 = param_3 + 1;
  } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
  goto LAB_0c7bcd7c;
joined_r0x0c7bd0e8:
  if (iVar26 == 0) goto LAB_0c7bd10a;
  if (piVar20[2] == iVar26) {
    *(undefined4 *)(iVar26 + 4) = 0;
    goto LAB_0c7bd10a;
  }
  iVar26 = *(int *)(iVar26 + 8);
  aod_alarm_cb();
  *piVar20 = iVar26;
  goto joined_r0x0c7bd0e8;
LAB_0c7bd10a:
  if (piVar20[4] != 0) {
    FUN_0c688864(piVar20[4],1);
  }
  FUN_0c688864(piVar20,0x14);
LAB_0c7bd11c:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xe8));
  if (*(int *)(unaff_r7 + 0xe4) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0xe4),1);
  }
  piVar20 = *(int **)(unaff_r7 + 0xa4);
  if (piVar20 != (int *)0x0) {
    iVar26 = *piVar20;
    while (iVar26 != 0) {
      if (piVar20[2] == iVar26) {
        *(undefined4 *)(iVar26 + 4) = 0;
        break;
      }
      iVar26 = *(int *)(iVar26 + 8);
      aod_alarm_cb();
      *piVar20 = iVar26;
    }
    if (piVar20[4] != 0) {
      FUN_0c688864(piVar20[4],1);
    }
    FUN_0c688864(piVar20,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xb0));
  if (*(int *)(unaff_r7 + 0xac) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0xac),1);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  return *(undefined4 *)(unaff_r7 + 0x14);
}


