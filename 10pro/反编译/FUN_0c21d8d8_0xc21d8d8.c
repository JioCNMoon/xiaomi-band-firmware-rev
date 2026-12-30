// FUN_0c21d8d8 @ 0xc21d8d8  (thumb)

/* WARNING: Instruction at (ram,0x0c21de64) overlaps instruction at (ram,0x0c21de62)
    */

code * FUN_0c21d8d8(code *param_1,code *param_2)

{
  code *pcVar1;
  uint *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint extraout_r1;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *unaff_r4;
  uint uVar10;
  uint *puVar11;
  code *unaff_r5;
  uint uVar12;
  code *unaff_r6;
  uint *puVar13;
  undefined1 *unaff_r8;
  undefined1 *puVar14;
  code *unaff_r9;
  code *pcVar15;
  code *pcVar16;
  uint uVar17;
  code *pcVar18;
  code *in_r12;
  uint *puVar19;
  char cVar20;
  undefined1 uVar21;
  char cVar22;
  undefined8 uVar23;
  longlong lVar24;
  uint uStack_4b0;
  uint *puStack_4ac;
  uint auStack_4a8 [2];
  undefined4 uStack_4a0;
  code *pcStack_498;
  undefined4 uStack_494;
  code *pcStack_490;
  code *pcStack_484;
  code *pcStack_480;
  code *pcStack_478;
  code *pcStack_474;
  code *pcStack_470;
  undefined1 *puStack_46c;
  undefined1 *puStack_468;
  code *pcStack_464;
  undefined1 auStack_45c [8];
  undefined1 *puStack_454;
  undefined1 *puStack_450;
  undefined4 uStack_44c;
  undefined1 auStack_448 [16];
  uint uStack_438;
  undefined4 uStack_434;
  uint uStack_430;
  undefined4 uStack_42c;
  undefined1 auStack_428 [1028];
  
  puVar11 = &uStack_4b0;
  puVar19 = &uStack_4b0;
  pcVar16 = *(code **)(param_1 + 0x14);
  puVar13 = auStack_4a8;
  pcStack_480 = param_2;
  pcStack_490 = pcVar16 + 0x8c;
  if ((undefined1 *)(*(uint *)(param_1 + 0x20) & 1) == (undefined1 *)0x0) {
    puStack_46c = (undefined1 *)(*(uint *)(param_1 + 0x20) & 1);
    pcVar1 = param_1;
    if ((int)(param_2 + 1) < 0 != SCARRY4((int)param_2,1)) {
LAB_0c21dd02:
      lVar24 = FUN_0c124180(0x2cb3ddbc,0x552,0);
      puVar13 = (uint *)((ulonglong)lVar24 >> 0x20);
      pcVar1 = (code *)-(int)lVar24;
      pcVar15 = unaff_r9;
      puVar19 = &uStack_4b0;
      if (lVar24 < 0x100000000) goto LAB_0c21dc90;
      goto LAB_0c21dd18;
    }
  }
  else {
    FUN_0c12a4b0(auStack_45c);
    pcVar1 = (code *)STATE_SEND_START(auStack_45c,0x1b);
    puStack_46c = auStack_45c;
    if ((int)(pcStack_480 + 1) < 0 != SCARRY4((int)pcStack_480,1)) goto LAB_0c21dd02;
  }
  pcVar15 = pcStack_490;
  uStack_494 = *(undefined4 *)(param_1 + 0x180);
  pcStack_470 = (code *)(*(uint *)pcVar16 & 1);
  if (pcStack_470 == (code *)0x0) {
    pcStack_498 = pcStack_470;
    unaff_r6 = pcStack_480;
  }
  else {
    unaff_r6 = (code *)0x0;
    pcStack_498 = pcStack_480;
    pcStack_470 = (code *)0x1;
  }
  pcVar4 = *(code **)(param_1 + 0x30);
  uStack_438 = 0;
  uStack_434 = 0;
  uStack_430 = 0;
  uStack_42c = 0;
  unaff_r9 = *(code **)(param_1 + 0x24);
  puStack_468 = auStack_448;
  pcStack_474 = pcVar16;
  pcVar18 = pcStack_470;
  puVar14 = puStack_46c;
  while (pcStack_470 = pcVar18, puStack_46c = puVar14, param_1 + 0x30 != pcVar4) {
    uVar8 = *(uint *)pcVar4;
    **(uint **)(pcVar4 + 4) = uVar8;
    in_r12 = pcVar4 + -0xc;
    *(uint *)(uVar8 + 4) = *(uint *)(pcVar4 + 4);
    *(code **)pcVar4 = pcVar4;
    *(code **)(pcVar4 + 4) = pcVar4;
    uVar8 = *(uint *)(pcVar4 + 0x10);
    uStack_4b0 = *(uint *)(pcVar4 + 0x18);
    piVar5 = *(int **)(*(int *)(param_1 + 0x38) + uStack_4b0 * 8);
    uStack_438 = uVar8;
    if (*(uint *)(pcVar4 + 0x14) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 3;
    }
    for (; (int *)(*(int *)(param_1 + 0x38) + uStack_4b0 * 8) != piVar5; piVar5 = (int *)*piVar5) {
      if ((in_r12 != (code *)(piVar5 + -5)) && (piVar5[3] != 0)) {
        uVar9 = 3;
        uStack_438 = uStack_438 | piVar5[2];
      }
      pcStack_464 = pcVar4;
    }
    *(uint *)(pcVar4 + 0x14) = uVar8;
    puStack_4ac = &uStack_438;
    pcStack_478 = unaff_r6;
    uStack_430 = uStack_4b0;
    pcVar1 = (code *)FUN_0c21d4c0(unaff_r9,pcVar15,puStack_468,uVar9);
    unaff_r6 = pcStack_478;
    pcVar18 = pcStack_470;
    puVar14 = puStack_46c;
    pcVar4 = *(code **)(param_1 + 0x30);
  }
  uStack_44c = 0xffffffff;
  pcStack_464 = pcStack_474;
  puStack_454 = puStack_468;
  puStack_450 = auStack_428;
  uStack_4a0 = 0x30;
  pcStack_484 = unaff_r9;
  pcStack_474 = unaff_r6;
LAB_0c21d9f2:
  if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(puVar13[0x11] + 0x114) != 0)) {
    puVar11 = puVar19;
    if ((*(int *)(puVar13[0x11] + 200) == -1) ||
       (uVar8 = puVar13[0x11], **(int **)(uVar8 + 0x90) == **(int **)(uVar8 + 0x8c))) {
      uVar8 = puVar13[0xd];
      if (uVar8 == 0) goto LAB_0c21da18;
LAB_0c21dc28:
      FUN_0c21e980(param_1);
      unaff_r6 = (code *)puVar13[0xd];
      *(code **)(puVar13[0x11] + 0x88) = unaff_r6;
      *puVar19 = (uint)puVar14;
      unaff_r5 = (code *)FUN_0c10f9f8(puVar13[9],puVar13 + 0x20,0x40,unaff_r6);
      puVar13[0xc] = (uint)unaff_r5;
      puVar2 = (uint *)FUN_0c1245bc();
      unaff_r4 = (uint *)*puVar2;
      uVar23 = font_utils_json_get_font_family_config(1);
      uVar23 = FUN_0c67e7f8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),1000000,0);
      *(undefined8 *)(param_1 + 0x180) = uVar23;
      pcVar1 = (code *)FUN_0c1245bc();
      *(uint **)pcVar1 = unaff_r4;
      if (unaff_r5 != (code *)0x0) goto LAB_0c21da7c;
      if (unaff_r6 == (code *)0xffffffff) goto LAB_0c21ddbc;
      if (pcVar18 != (code *)0x0) goto LAB_0c21da5c;
      goto LAB_0c21dcb0;
    }
    unaff_r6 = (code *)puVar13[6];
    uVar17 = puVar13[9];
    unaff_r9 = (code *)puVar13[0x10];
    do {
      FUN_0c21d300(uVar17,unaff_r6,unaff_r9);
    } while (**(int **)(uVar8 + 0x8c) != **(int **)(uVar8 + 0x90));
    uVar8 = puVar13[0xd];
    if (uVar8 != 0) goto LAB_0c21dc28;
LAB_0c21da18:
    *(uint *)(puVar13[0x11] + 0x88) = uVar8;
    *puVar19 = (uint)puVar14;
    unaff_r5 = (code *)FUN_0c10f9f8(puVar13[9],puVar13 + 0x20,0x40);
    puVar13[0xc] = (uint)unaff_r5;
    puVar2 = (uint *)FUN_0c1245bc();
    uVar8 = *puVar2;
    uVar23 = font_utils_json_get_font_family_config(1);
    uVar23 = FUN_0c67e7f8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),1000000,0);
    *(undefined8 *)(param_1 + 0x180) = uVar23;
    pcVar1 = (code *)FUN_0c1245bc();
    *(uint *)pcVar1 = uVar8;
    if (unaff_r5 != (code *)0x0) {
LAB_0c21da7c:
      uVar8 = puVar13[0xc];
      if (uVar8 == 0xffffffff) {
        piVar5 = (int *)FUN_0c1245bc();
        pcVar16 = pcVar18;
        if (*piVar5 != 4) {
          pcVar1 = (code *)FUN_0c1245bc();
          unaff_r4 = (uint *)0x0;
          unaff_r8 = puVar14;
LAB_0c21dc90:
          pcVar4 = *(code **)pcVar1;
          cVar22 = SBORROW4((int)pcVar4,0xb);
          puVar14 = unaff_r8;
          if (pcVar4 != (code *)0xb) {
            uVar21 = 1;
            cVar20 = '\0';
            while( true ) {
              puVar19 = puVar11;
              uVar8 = 0xc21dee7;
              pcVar1 = (code *)FUN_0c124180(0x2cb3ddbc,0x5b7);
              if ((bool)uVar21 || cVar20 != cVar22) {
                pcVar1 = (code *)0xe4;
                pcVar15 = unaff_r9;
                goto LAB_0c21de5a;
              }
              if ((int)unaff_r4 < 0xb4) break;
              cVar22 = SBORROW4((int)unaff_r4,0xb3);
              puVar19[-1] = uVar8;
              puVar19[-2] = (uint)puVar13;
              puVar19[-3] = (uint)unaff_r6;
              puVar19[-4] = (uint)unaff_r5;
              puVar19[-5] = (uint)unaff_r4;
              puVar13 = puVar19 + -6;
              *puVar13 = (uint)pcVar4;
              pcVar4 = *(code **)(pcVar1 + 0x5c);
              if (-1 < (int)pcVar4 << 0x1d) {
                return pcVar1;
              }
              unaff_r5 = *(code **)(pcVar1 + 4);
              iVar7 = *(int *)(pcVar1 + 0x70);
              puVar11 = *(uint **)(unaff_r5 + 0x264);
              while (puVar11 != (uint *)0x0) {
                uVar8 = puVar11[8];
                cVar22 = SBORROW4(iVar7,uVar8);
                if (iVar7 < (int)uVar8) {
                  puVar11 = (uint *)*puVar11;
                }
                else {
                  if (iVar7 <= (int)uVar8) {
                    *(uint *)(pcVar1 + 0x5c) = (uint)pcVar4 & 0xfffffffb;
                    *(undefined4 *)(pcVar1 + 0x70) = 0xffffffff;
                    *(undefined4 *)(pcVar1 + 0x60) = 0;
                    if ((int)pcVar4 << 0x1c < 0) {
                      *(uint *)(unaff_r5 + 4) = *(uint *)(unaff_r5 + 4) - 1;
                    }
                    iVar7 = *(int *)(pcVar1 + 0x68);
                    **(int **)(pcVar1 + 0x6c) = iVar7;
                    *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(pcVar1 + 0x6c);
                    if (puVar11[6] != 0) {
                      return pcVar1;
                    }
                    if ((uint *)puVar11[4] != puVar11 + 4) {
                      return pcVar1;
                    }
                    pcVar16 = (code *)FUN_0c21d074(puVar11,*(undefined4 *)(pcVar1 + 4));
                    return pcVar16;
                  }
                  puVar11 = (uint *)puVar11[1];
                }
              }
              uVar21 = true;
              cVar20 = '\0';
              puVar3 = (undefined4 *)FUN_0c124180(0x2cb3ddbc,0xa21);
              unaff_r4 = (uint *)0x0;
              puVar11 = puVar13;
              if (!(bool)uVar21 && cVar20 == cVar22) {
                puVar19[-7] = (uint)puVar13;
                return (code *)*puVar3;
              }
            }
            goto LAB_0c21dec8;
          }
        }
        uVar8 = puVar13[0xd];
        if (pcVar16 != (code *)0x0) {
          uVar8 = puVar13[4];
        }
        pcVar1 = (code *)(uVar8 + 1);
        puVar19 = puVar11;
        if (pcVar1 == (code *)0x0) goto LAB_0c21da64;
        goto LAB_0c21dcaa;
      }
      pcVar6 = (code *)puVar13[0x11];
      puVar13[0x17] = uVar8;
      *(uint **)(pcVar6 + 0x11c) = puVar13 + 0x15;
      if (0 < (int)uVar8) {
        *puVar13 = (uint)pcVar18;
        puVar13[1] = (uint)puVar14;
        pcVar15 = (code *)0x0;
        unaff_r8 = (undefined1 *)0x0;
        unaff_r4 = puVar13 + 0x22;
        puVar13[0xb] = (uint)(param_1 + 400);
        puVar13[3] = 0;
        puVar13[7] = 0;
LAB_0c21dab6:
        uVar8 = *unaff_r4;
        if (uVar8 != 0xffffffff) {
          pcVar16 = pcVar6;
          if (*(uint *)(pcVar6 + 0x110) == uVar8) {
LAB_0c21dd18:
            unaff_r5 = (code *)**(uint **)(pcVar16 + 0xe8);
            unaff_r9 = (code *)**(uint **)(pcVar16 + 0xec);
            puVar14 = *(undefined1 **)(pcVar16 + 0xf0);
            pcVar18 = *(code **)(pcVar16 + 0xf8);
            in_r12 = unaff_r9;
            if (unaff_r5 != unaff_r9) {
              puVar13[0xe] = (uint)unaff_r8;
              puVar13[0xf] = (uint)pcVar15;
              puVar13[8] = (uint)unaff_r5;
              puVar13[3] = (uint)unaff_r4;
              unaff_r6 = unaff_r5;
              goto LAB_0c21dd46;
            }
            pcVar4 = (code *)0x0;
            unaff_r6 = pcVar4;
LAB_0c21de5a:
            **(uint **)(pcVar16 + 0xe8) = (uint)in_r12;
            if (**(int **)(pcVar16 + 0xe4) << 0x1e < 0) {
              unaff_r5 = (code *)0x26;
              puVar13[0xf] = (uint)pcVar4;
              do {
                puVar3 = (undefined4 *)FUN_0c1245bc(pcVar1);
                *puVar3 = 0x26;
                pcVar1 = (code *)FUN_0c1245bc();
              } while (*(uint *)pcVar1 == 4);
              pcVar1 = (code *)profiles(0x2cb3ddec);
              pcVar4 = (code *)puVar13[0xf];
            }
            iVar7 = *(int *)(param_1 + 0x14);
            uVar8 = *(uint *)(iVar7 + 0x10);
            *(code **)(iVar7 + 0x10) = unaff_r6 + uVar8;
            *(code **)(iVar7 + 0x14) =
                 pcVar4 + *(int *)(iVar7 + 0x14) + (uint)CARRY4(uVar8,(uint)unaff_r6);
            iVar7 = *(int *)(param_1 + 0x14);
            if (*(int *)(iVar7 + 0x88) == 0) {
              uVar8 = *(uint *)(iVar7 + 0x18);
              *(code **)(iVar7 + 0x18) = unaff_r6 + uVar8;
              *(code **)(iVar7 + 0x1c) =
                   pcVar4 + *(int *)(iVar7 + 0x1c) + (uint)CARRY4(uVar8,(uint)unaff_r6);
            }
            puVar13[3] = 1;
            pcVar6 = pcVar16;
          }
          else {
            if ((int)uVar8 < 0) {
              FUN_0c124180(0x2cb3ddbc,0x5e1,0);
LAB_0c21ddb0:
              FUN_0c124180(0x2cb3ddbc,0x5e2,0);
              puVar14 = unaff_r8;
              unaff_r9 = pcVar15;
              pcVar18 = pcVar6;
LAB_0c21ddbc:
              FUN_0c124180(0x2cb3ddbc,0x5a2,puVar13[0xc]);
              pcVar16 = unaff_r5;
LAB_0c21ddc8:
              uVar8 = FUN_0c124180(0x2cb3ddbc,0x482,0);
              do {
                FUN_0c21d848(uVar8,unaff_r4 + 0xe);
                unaff_r4[0xc] = extraout_r1;
                do {
                  cardBag();
                  pcVar15 = unaff_r6;
                  do {
                    FUN_0c21e928(param_1);
                    pcVar1 = (code *)(*(code *)unaff_r4[10])(unaff_r4);
                    unaff_r6 = pcVar15 + 1;
                    if (unaff_r9 == unaff_r6) {
                      unaff_r5 = (code *)puVar13[8];
                      unaff_r8 = (undefined1 *)puVar13[0xe];
                      unaff_r4 = (uint *)puVar13[3];
                      pcVar4 = (code *)((int)(pcVar15 + (1 - (int)unaff_r5)) >> 0x1f);
                      unaff_r6 = pcVar15 + (1 - (int)unaff_r5);
                      pcVar15 = (code *)puVar13[0xf];
                      in_r12 = unaff_r9;
                      goto LAB_0c21de5a;
                    }
LAB_0c21dd46:
                    unaff_r4 = *(uint **)(pcVar18 + ((uint)puVar14 & (uint)unaff_r6) * 0x10);
                    if ((char)unaff_r4[1] != '\x06') goto LAB_0c21ddc8;
                    pcVar6 = *(code **)(param_1 + 0x10);
                    if (pcVar6 == (code *)0x0) {
                      pcVar1 = (code *)FUN_0c124180(0x2cb3ddbc,0x484);
                      goto LAB_0c21ddec;
                    }
                    *(code **)(param_1 + 0x10) = pcVar6 + -1;
                    *(uint *)(pcVar16 + 0x114) = *(uint *)(pcVar16 + 0x114) - 1;
                    uVar17 = *(uint *)(pcVar18 + ((uint)puVar14 & (uint)unaff_r6) * 0x10 + 8);
                    unaff_r4[0xb] = uVar17;
                    pcVar15 = unaff_r6;
                  } while (2 < (int)(char)unaff_r4[8] - 6U);
                  uVar8 = unaff_r4[0xc];
                  unaff_r4[0xc] = 0;
                } while (uVar17 != 0);
              } while( true );
            }
            if (*(uint *)(param_1 + 0x3c) <= uVar8) goto LAB_0c21ddb0;
            unaff_r6 = *(code **)(*(int *)(param_1 + 0x38) + uVar8 * 8);
            pcVar16 = (code *)(*(int *)(param_1 + 0x38) + uVar8 * 8);
            if (pcVar16 != unaff_r6) {
              puVar13[8] = (uint)unaff_r8;
              pcVar1 = *(code **)unaff_r6;
              do {
                unaff_r5 = pcVar1;
                pcVar1 = (code *)unaff_r4[-2];
                uVar8 = (*(uint *)(unaff_r6 + 8) | 0x18) & (uint)pcVar1;
                if ((uVar8 == 8) || (uVar8 == 0x10)) {
                  uVar8 = uVar8 | *(uint *)(unaff_r6 + 8) & 0x17;
LAB_0c21db18:
                  puVar13[0xe] = uVar8;
                  puVar13[0xf] = (uint)(unaff_r6 + -0x14);
                  if (unaff_r6 + -0x14 == (code *)puVar13[0xb]) {
                    puVar13[7] = 1;
                  }
                  else {
                    FUN_0c21e928(param_1);
                    unaff_r6 = *(code **)(unaff_r6 + -0x14);
                    pcVar1 = (code *)(*unaff_r6)(param_1,puVar13[0xf],puVar13[0xe]);
                  }
                  pcVar15 = pcVar15 + 1;
                }
                else if (uVar8 != 0) goto LAB_0c21db18;
                if (pcVar16 == unaff_r5) goto LAB_0c21db40;
                pcVar1 = *(code **)unaff_r5;
                unaff_r6 = unaff_r5;
              } while( true );
            }
            puVar19[1] = (uint)(unaff_r4 + -2);
            *puVar19 = uVar8;
            pcVar1 = (code *)FUN_0c21d4c0(puVar13[9],puVar13[6],puVar13[0x10],2);
          }
        }
        goto LAB_0c21db46;
      }
      pcVar4 = *(code **)(param_1 + 0x14);
      if (pcVar18 != (code *)0x0) {
        unaff_r9 = (code *)0x0;
LAB_0c21dec8:
        puVar13[3] = (uint)unaff_r9;
        pcVar16 = unaff_r9;
        pcVar1 = unaff_r9;
        goto LAB_0c21de04;
      }
LAB_0c21ddec:
      *(code **)(pcVar6 + 0x11c) = pcVar18;
      goto LAB_0c21ddf0;
    }
    if (pcVar18 != (code *)0x0) {
LAB_0c21da5c:
      uVar8 = puVar13[4];
      if (uVar8 == 0xffffffff) goto LAB_0c21da64;
LAB_0c21dcaa:
      puVar19 = puVar11;
      if (uVar8 != 0) goto LAB_0c21dcb0;
    }
  }
  goto LAB_0c21dba4;
LAB_0c21db40:
  unaff_r8 = (undefined1 *)puVar13[8];
LAB_0c21db46:
  unaff_r8 = unaff_r8 + 1;
  unaff_r4 = unaff_r4 + 4;
  if ((undefined1 *)puVar13[0xc] == unaff_r8) goto code_r0x0c21db54;
  goto LAB_0c21dab6;
code_r0x0c21db54:
  iVar7 = *(int *)(param_1 + 0x14);
  uVar17 = *puVar13;
  puVar14 = (undefined1 *)puVar13[1];
  uVar8 = *(uint *)(iVar7 + 0x10);
  unaff_r9 = (code *)puVar13[7];
  *(code **)(iVar7 + 0x10) = pcVar15 + uVar8;
  *(code **)(iVar7 + 0x14) =
       (code *)((int)pcVar15 >> 0x1f) + *(int *)(iVar7 + 0x14) + (uint)CARRY4(uVar8,(uint)pcVar15);
  pcVar1 = pcVar15;
  if (uVar17 != 0) {
    pcVar4 = *(code **)(param_1 + 0x14);
    pcVar16 = (code *)((int)pcVar15 >> 0x1f);
LAB_0c21de04:
    puVar13[0xd] = puVar13[4];
    uVar8 = *(uint *)(pcVar4 + 0x18);
    *(code **)(pcVar4 + 0x18) = pcVar1 + uVar8;
    *(code **)(pcVar4 + 0x1c) =
         pcVar16 + *(uint *)(pcVar4 + 0x1c) + (uint)CARRY4(uVar8,(uint)pcVar1);
  }
  if (unaff_r9 != (code *)0x0) {
    uVar17 = puVar13[0x11];
    uVar8 = puVar13[9];
    FUN_0c21e928(param_1);
    pcVar1 = (code *)(**(code **)(param_1 + 400))(param_1,param_1 + 400,1);
    *(undefined4 *)(uVar17 + 0x11c) = 0;
    goto LAB_0c21dbac;
  }
  *(undefined4 *)(puVar13[0x11] + 0x11c) = 0;
  if (puVar13[3] != 0) {
LAB_0c21dba4:
    uVar17 = puVar13[0x11];
    uVar8 = puVar13[9];
LAB_0c21dbac:
    if ((*(int *)(uVar17 + 200) != -1) && (**(int **)(uVar17 + 0x90) != **(int **)(uVar17 + 0x8c)))
    {
      uVar10 = puVar13[6];
      uVar12 = puVar13[0x10];
      do {
        pcVar1 = (code *)FUN_0c21d300(uVar8,uVar10,uVar12);
      } while (**(int **)(uVar17 + 0x8c) != **(int **)(uVar17 + 0x90));
    }
    return pcVar1;
  }
  unaff_r9 = pcVar1;
  if (pcVar1 == (code *)0x0) {
LAB_0c21ddf0:
    if (puVar13[0xd] == 0) goto LAB_0c21dba4;
    if (puVar13[0xd] != 0xffffffff) {
LAB_0c21dcb0:
      uVar8 = puVar13[10] + (puVar13[5] - *(int *)(param_1 + 0x180));
      puVar13[0xd] = uVar8;
      if ((int)uVar8 < 1) goto LAB_0c21dba4;
      pcVar18 = (code *)0x0;
      puVar13[10] = uVar8;
      goto LAB_0c21d9f2;
    }
LAB_0c21da64:
    puVar13[0xd] = 0xffffffff;
  }
  else {
    if ((puVar13[0xc] != 0x40) || (uVar8 = puVar13[2], puVar13[2] = uVar8 - 1, uVar8 - 1 == 0))
    goto LAB_0c21dba4;
    puVar13[0xd] = puVar13[3];
  }
  pcVar18 = (code *)0x0;
  goto LAB_0c21d9f2;
}


