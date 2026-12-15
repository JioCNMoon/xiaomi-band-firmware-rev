// FUN_0c326e80 @ 0xc326e80  (thumb)

uint FUN_0c326e80(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 unaff_r4;
  undefined1 *puVar13;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 in_lr;
  char in_ZR;
  undefined8 uVar18;
  uint *puVar19;
  uint auStack_840 [250];
  uint uStack_458;
  uint uStack_454;
  uint uStack_44c;
  uint uStack_448;
  int iStack_444;
  undefined1 *puStack_440;
  uint uStack_43c;
  int iStack_438;
  undefined1 *puStack_434;
  int iStack_430;
  undefined4 uStack_42c;
  undefined1 auStack_428 [25];
  byte bStack_40f;
  char acStack_f0 [204];
  
  if (in_ZR != '\0') {
    param_3 = param_4;
  }
  *(int *)(param_1 + 0xbc) = param_2;
  *(int *)(param_1 + 0xc0) = param_4;
  iVar14 = param_1 + 0xb0;
LAB_0c326e9e:
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar5 = *(uint *)(param_1 + 0x160);
    while (uVar5 == 0) {
      FUN_0c324150(param_1);
      uVar5 = FUN_0c324488(param_1);
      uVar10 = *(uint *)(param_1 + 0x148);
      *(uint *)(param_1 + 0x160) = uVar5;
      if (uVar10 != 0x49444154) goto LAB_0c326fe0;
    }
    iVar6 = *(int *)(param_1 + 0x2d0);
    uVar10 = uVar5;
    if (*(uint *)(param_1 + 0x2d8) <= uVar5) {
      uVar10 = *(uint *)(param_1 + 0x2d8);
    }
    if (iVar6 == 0) {
LAB_0c327018:
      iVar6 = FUN_0c31bf40(param_1,uVar10);
      if (iVar6 == 0) {
        uVar8 = 0xc3270bd;
        uVar5 = FUN_0c31bc90(param_1,0x2cbf767c);
        uStack_44c = (uint)bRam80e8f201;
        bRam80e8f20c = bRam80e8f201;
        bStack_40f = bRam80e8f201;
        uVar11 = *(int *)(uVar5 + 0x144) + 1;
        *(uint *)(uVar5 + 0x144) = uVar11;
        if (uVar11 < *(uint *)(uVar5 + 0x134)) {
          return uVar5;
        }
        uStack_448 = 0x49444154;
        uVar11 = uVar5;
        iStack_444 = param_3;
        puStack_440 = auStack_428;
        uStack_43c = param_2;
        iStack_438 = iVar14;
        puStack_434 = (undefined1 *)uVar10;
        iStack_430 = iVar6;
        uStack_42c = uVar8;
        if (*(char *)(uVar5 + 0x178) != '\0') {
          *(undefined4 *)(uVar5 + 0x144) = 0;
          puStack_440 = auStack_428;
          uVar11 = func_0x0c596e18(*(undefined4 *)(uVar5 + 0x14c),0,*(int *)(uVar5 + 0x13c) + 1);
          cVar1 = *(char *)(uVar5 + 0x179);
          uVar10 = (uint)(byte)(cVar1 + 1U);
          *(byte *)(uVar5 + 0x179) = cVar1 + 1U;
          if (uVar10 < 7) {
            uStack_454 = *(uint *)(uVar5 + 300);
            iVar14 = uStack_454 - 1;
            uVar11 = *(int *)(uVar5 + 0xa8) << 0x1e;
            if ((int)uVar11 < 0) {
              *(uint *)(uVar5 + 0x140) =
                   ((iVar14 + (uint)*(byte *)(uVar10 + 0x2cd9ec84)) -
                   (uint)*(byte *)(uVar10 + 0x2cd9ec7c)) / (uint)*(byte *)(uVar10 + 0x2cd9ec84);
              return uVar11;
            }
            uStack_458 = *(uint *)(uVar5 + 0x130);
            uVar15 = (uint)*(byte *)(uVar10 + 0x2cd9ec74);
            uVar11 = uStack_458 - 1;
            uVar17 = (uVar11 + uVar15) - (uint)*(byte *)(uVar10 + 0x2cd9ec6c);
            *(uint *)(uVar5 + 0x134) = uVar17 / uVar15;
            uVar9 = (uint)*(byte *)(uVar10 + 0x2cd9ec84);
            uVar10 = (iVar14 + uVar9) - (uint)*(byte *)(uVar10 + 0x2cd9ec7c);
            if ((uVar15 <= uVar17) && (uVar9 <= uVar10)) {
LAB_0c327306:
              *(uint *)(uVar5 + 0x140) = uVar10 / uVar9;
              return uVar11;
            }
            uVar15 = (uint)(byte)(cVar1 + 2U);
            *(byte *)(uVar5 + 0x179) = cVar1 + 2U;
            if (uVar15 != 7) {
              uVar16 = (uint)*(byte *)(uVar15 + 0x2cd9ec74);
              uVar17 = (uVar16 + uVar11) - (uint)*(byte *)(uVar15 + 0x2cd9ec6c);
              uVar9 = (uint)*(byte *)(uVar15 + 0x2cd9ec84);
              bVar2 = *(byte *)(uVar15 + 0x2cd9ec7c);
              *(uint *)(uVar5 + 0x134) = uVar17 / uVar16;
              uVar10 = (uVar9 + iVar14) - (uint)bVar2;
              if ((uVar16 <= uVar17) && (uVar9 <= uVar10)) goto LAB_0c327306;
              uVar15 = (uint)(byte)(cVar1 + 3U);
              *(byte *)(uVar5 + 0x179) = cVar1 + 3U;
              if (uVar15 < 7) {
                uVar16 = (uint)*(byte *)(uVar15 + 0x2cd9ec74);
                uVar17 = (uVar11 + uVar16) - (uint)*(byte *)(uVar15 + 0x2cd9ec6c);
                uVar9 = (uint)*(byte *)(uVar15 + 0x2cd9ec84);
                bVar2 = *(byte *)(uVar15 + 0x2cd9ec7c);
                *(uint *)(uVar5 + 0x134) = uVar17 / uVar16;
                uVar10 = (iVar14 + uVar9) - (uint)bVar2;
                if ((uVar16 <= uVar17) && (uVar9 <= uVar10)) goto LAB_0c327306;
                uVar15 = (uint)(byte)(cVar1 + 4U);
                *(byte *)(uVar5 + 0x179) = cVar1 + 4U;
                if (uVar15 != 7) {
                  uVar16 = (uint)*(byte *)(uVar15 + 0x2cd9ec74);
                  uVar17 = (uVar11 + uVar16) - (uint)*(byte *)(uVar15 + 0x2cd9ec6c);
                  uVar9 = (uint)*(byte *)(uVar15 + 0x2cd9ec84);
                  bVar2 = *(byte *)(uVar15 + 0x2cd9ec7c);
                  *(uint *)(uVar5 + 0x134) = uVar17 / uVar16;
                  uVar10 = (iVar14 + uVar9) - (uint)bVar2;
                  if ((uVar16 <= uVar17) && (uVar9 <= uVar10)) goto LAB_0c327306;
                  uVar15 = (uint)(byte)(cVar1 + 5U);
                  *(byte *)(uVar5 + 0x179) = cVar1 + 5U;
                  if (uVar15 != 7) {
                    uVar16 = (uint)*(byte *)(uVar15 + 0x2cd9ec74);
                    uVar17 = (uVar11 + uVar16) - (uint)*(byte *)(uVar15 + 0x2cd9ec6c);
                    uVar9 = (uint)*(byte *)(uVar15 + 0x2cd9ec84);
                    bVar2 = *(byte *)(uVar15 + 0x2cd9ec7c);
                    *(uint *)(uVar5 + 0x134) = uVar17 / uVar16;
                    uVar10 = (iVar14 + uVar9) - (uint)bVar2;
                    if ((uVar16 <= uVar17) && (uVar9 <= uVar10)) goto LAB_0c327306;
                    uVar15 = (uint)(byte)(cVar1 + 6U);
                    *(byte *)(uVar5 + 0x179) = cVar1 + 6U;
                    if (uVar15 != 7) {
                      uVar17 = (uint)*(byte *)(uVar15 + 0x2cd9ec74);
                      uVar9 = (uint)*(byte *)(uVar15 + 0x2cd9ec84);
                      uVar11 = (uVar11 + uVar17) - (uint)*(byte *)(uVar15 + 0x2cd9ec6c);
                      uVar10 = (iVar14 + uVar9) - (uint)*(byte *)(uVar15 + 0x2cd9ec7c);
                      *(uint *)(uVar5 + 0x134) = uVar11 / uVar17;
                      if ((uVar17 <= uVar11) && (uVar9 <= uVar10)) goto LAB_0c327306;
                      *(char *)(uVar5 + 0x179) = cVar1 + '\a';
                      if ((char)(cVar1 + '\a') != '\a') {
                        *(uint *)(uVar5 + 0x134) = uStack_458 >> 1;
                        if (uStack_458 < 2) {
                          *(undefined1 *)(uVar5 + 0x179) = 7;
                          *(uint *)(uVar5 + 0x140) = uStack_454;
                        }
                        else {
                          uVar9 = 1;
                          uVar10 = uStack_454;
                          if (uStack_454 != 0) goto LAB_0c327306;
                          *(undefined1 *)(uVar5 + 0x179) = 7;
                          *(undefined4 *)(uVar5 + 0x140) = 0;
                        }
                        goto LAB_0c3272e2;
                      }
                    }
                  }
                }
              }
            }
            *(uint *)(uVar5 + 0x140) = uVar10 / uVar9;
          }
        }
LAB_0c3272e2:
        if ((*(uint *)(uVar5 + 0xa4) & 8) == 0) {
          uVar11 = FUN_0c326e7c(uVar5,0,0);
          *(undefined4 *)(uVar5 + 0xbc) = 0;
          if (-1 < (int)(*(uint *)(uVar5 + 0xa4) << 0x1c)) {
            *(uint *)(uVar5 + 0xa0) = *(uint *)(uVar5 + 0xa0) | 8;
            *(uint *)(uVar5 + 0xa4) = *(uint *)(uVar5 + 0xa4) | 8;
          }
        }
        iStack_430 = uStack_43c;
        puStack_434 = puStack_440;
        if (*(int *)(uVar5 + 0xac) != 0x49444154) {
          return uVar11;
        }
        uVar10 = *(uint *)(uVar5 + 0x160);
        *(undefined4 *)(uVar5 + 0xb0) = 0;
        *(undefined4 *)(uVar5 + 0xb4) = 0;
        *(undefined4 *)(uVar5 + 0xac) = 0;
        iStack_438 = iStack_444;
        uStack_43c = uStack_448;
        puStack_440 = (undefined1 *)uStack_44c;
        puVar19 = auStack_840;
        if (uVar10 == 0) goto LAB_0c324672;
        if (uVar5 == 0) {
          do {
            if (uVar10 < 0x401) {
              uVar10 = 0;
            }
            else {
              uVar10 = uVar10 - 0x400;
            }
          } while (uVar10 != 0);
LAB_0c324672:
          iVar14 = *(int *)(uVar5 + 0x148);
          uVar10 = *(uint *)(uVar5 + 0xa4);
          uVar11 = uStack_448;
        }
        else {
          do {
            uVar11 = uVar10;
            if (0x3ff < uVar10) {
              uVar11 = 0x400;
            }
            FUN_0c31f788(uVar5,auStack_840,uVar11);
            uVar10 = uVar10 - uVar11;
            FUN_0c318c5c(uVar5,auStack_840,uVar11);
          } while (uVar10 != 0);
          iVar14 = *(int *)(uVar5 + 0x148);
          uVar10 = *(uint *)(uVar5 + 0xa4);
        }
        iVar14 = iVar14 << 2;
        if (iVar14 < 0) {
          if ((uVar10 & 0x300) == 0x300) goto LAB_0c324684;
        }
        else if ((int)(uVar10 << 0x14) < 0) {
LAB_0c324684:
          *(undefined4 *)(uVar5 + 0x2dc) = 0x81;
          FUN_0c31f788(uVar5,auStack_840,4);
          return 0;
        }
        *(undefined4 *)(uVar5 + 0x2dc) = 0x81;
        FUN_0c31f788(uVar5,auStack_840,4);
        if (*(uint *)(uVar5 + 0x164) ==
            (auStack_840[0] << 0x18 | (auStack_840[0] >> 8 & 0xff) << 0x10 |
             (auStack_840[0] >> 0x10 & 0xff) << 8 | auStack_840[0] >> 0x18)) {
          return 0;
        }
        iVar6 = *(int *)(uVar5 + 0x148);
        if (iVar6 << 2 < 0) {
          if (-1 < *(int *)(uVar5 + 0xa4) << 0x16) goto LAB_0c32464e;
        }
        else {
          iVar6 = *(int *)(uVar5 + 0xa4) << 0x15;
          if (iVar6 < 0) {
LAB_0c32464e:
            FUN_0c31b8f4(uVar5,0x2cbf7340);
            return 1;
          }
        }
        uVar8 = 0xc3246a5;
        uVar18 = FUN_0c31bc90(uVar5,0x2cbf7340);
        uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
        iVar4 = (int)uVar18;
        *(char *)(iVar4 + 0xd) = (char)uVar18;
        if (*(int *)(iVar4 + 0x2c0) == 0) {
          uVar9 = *(uint *)(iVar4 + 0x2b4);
          puVar19 = auStack_840;
        }
        else {
          FUN_0c31c09c();
          uVar9 = *(uint *)(iVar4 + 0x2b4);
          *(undefined4 *)(iVar4 + 0x2c0) = 0;
        }
        if ((uVar9 != 0) && (uVar9 < uVar10)) {
LAB_0c3246fe:
          FUN_0c3245cc(iVar4,uVar10);
          FUN_0c31bcb0(iVar4,0x2cbf73ec);
          return 0;
        }
        uVar9 = *(uint *)(iVar4 + 0x148);
        uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18;
        *(uint *)(iVar4 + 0x2b8) = uVar9;
        *(uint *)(iVar4 + 0x2c4) = uVar10;
        *(char *)(iVar4 + 0x2c8) = (char)*(undefined4 *)(iVar4 + 0xa0);
        *(undefined1 *)(iVar4 + 700) = 0;
        if (uVar10 == 0) {
          *(undefined4 *)(iVar4 + 0x2c0) = 0;
        }
        else {
          iVar14 = FUN_0c31c068(iVar4,uVar10,0,uVar9,iVar6,iVar14,uVar11,uVar5,puVar19,uVar8);
          *(int *)(iVar4 + 0x2c0) = iVar14;
          if (iVar14 == 0) goto LAB_0c3246fe;
          FUN_0c31f788(iVar4,iVar14,uVar10);
          FUN_0c318c5c(iVar4,iVar14,uVar10);
        }
        FUN_0c324150(iVar4);
        return 1;
      }
      func_0x0c596e18(iVar6,0,uVar10);
      *(int *)(param_1 + 0x2d0) = iVar6;
      *(uint *)(param_1 + 0x2d4) = uVar10;
    }
    else if (*(uint *)(param_1 + 0x2d4) < uVar10) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(undefined4 *)(param_1 + 0x2d4) = 0;
      FUN_0c31c09c(param_1,iVar6);
      goto LAB_0c327018;
    }
    FUN_0c31f788(param_1,iVar6,uVar10);
    FUN_0c318c5c(param_1,iVar6,uVar10);
    *(int *)(param_1 + 0xb0) = iVar6;
    *(uint *)(param_1 + 0xb4) = uVar10;
    *(uint *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) - uVar10;
    if (param_2 != 0) {
      *(int *)(param_1 + 0xc0) = param_3;
      if (*(char *)(param_1 + 0x184) == '\0') goto LAB_0c326f90;
      goto joined_r0x0c326eba;
    }
    *(undefined1 **)(param_1 + 0xbc) = auStack_428;
    *(undefined4 *)(param_1 + 0xc0) = 0x400;
    if (*(char *)(param_1 + 0x184) == '\0') goto LAB_0c326ff6;
    if (uVar10 == 0) {
      uVar5 = FUN_0c28d420(iVar14,0);
      goto LAB_0c326ffe;
    }
  }
  else {
    uVar10 = (uint)*(byte *)(param_1 + 0x184);
    if (param_2 == 0) goto LAB_0c326fe8;
    *(int *)(param_1 + 0xc0) = param_3;
joined_r0x0c326eba:
    if (uVar10 == 0) {
LAB_0c326f90:
      uVar5 = FUN_0c28d420(iVar14,0);
      param_3 = 0;
      goto LAB_0c326f9a;
    }
    param_3 = 0;
  }
LAB_0c326ebe:
  if (0x7f < **(byte **)(param_1 + 0xb0)) {
    *(undefined4 *)(param_1 + 200) = 0x2cbf730c;
    if (param_2 == 0) goto LAB_0c3270a4;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_0c318edc(param_1,0xfffffffd);
    goto LAB_0c32709a;
  }
  *(undefined1 *)(param_1 + 0x184) = 0;
  uVar5 = FUN_0c28d420(iVar14);
  if (param_2 == 0) {
    param_3 = param_3 + (0x400 - *(int *)(param_1 + 0xc0));
    goto LAB_0c326ee6;
  }
LAB_0c326f9a:
  param_3 = param_3 + *(int *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (uVar5 == 1) {
    do {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      uVar10 = *(uint *)(param_1 + 0xb4);
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 8;
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 8;
      if ((uVar10 != 0) || (uVar10 = *(uint *)(param_1 + 0x160), uVar10 != 0)) {
        uVar5 = FUN_0c31bcb0(param_1,0x2cbf784c);
      }
      if (param_3 == 0) {
        return uVar5;
      }
      if (param_2 == 0) {
        uVar8 = 0x2cbf7864;
        UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
        if (-1 < (int)UNRECOVERED_JUMPTABLE) {
          unaff_r7 = &stack0xfffffff8;
          in_lr = 0xc31bcc5;
          uVar18 = FUN_0c31bc90();
          pcVar7 = (char *)((ulonglong)uVar18 >> 0x20);
          iVar14 = (int)uVar18;
          uVar10 = *(uint *)(iVar14 + 0xa0) & 0x8000;
          if (*(int *)(iVar14 + 0xa4) << 0xb < 0) {
            if ((uVar10 == 0) || (uVar10 = *(uint *)(iVar14 + 0x148), uVar10 == 0)) {
              pcVar12 = pcVar7;
              if (iVar14 != 0) {
                if (*pcVar7 == '#') {
                  if (pcVar7[1] == ' ') {
                    pcVar12 = pcVar7 + 1;
                  }
                  else if (pcVar7[2] == ' ') {
                    pcVar12 = pcVar7 + 2;
                  }
                  else if (pcVar7[3] == ' ') {
                    pcVar12 = pcVar7 + 3;
                  }
                  else if (pcVar7[4] == ' ') {
                    pcVar12 = pcVar7 + 4;
                  }
                  else if (pcVar7[5] == ' ') {
                    pcVar12 = pcVar7 + 5;
                  }
                  else if (pcVar7[6] == ' ') {
                    pcVar12 = pcVar7 + 6;
                  }
                  else if (pcVar7[7] == ' ') {
                    pcVar12 = pcVar7 + 7;
                  }
                  else if (pcVar7[8] == ' ') {
                    pcVar12 = pcVar7 + 8;
                  }
                  else if (pcVar7[9] == ' ') {
                    pcVar12 = pcVar7 + 9;
                  }
                  else if (pcVar7[10] == ' ') {
                    pcVar12 = pcVar7 + 10;
                  }
                  else if (pcVar7[0xb] == ' ') {
                    pcVar12 = pcVar7 + 0xb;
                  }
                  else if (pcVar7[0xc] == ' ') {
                    pcVar12 = pcVar7 + 0xc;
                  }
                  else if (pcVar7[0xd] == ' ') {
                    pcVar12 = pcVar7 + 0xd;
                  }
                  else if (pcVar7[0xe] == ' ') {
                    pcVar12 = pcVar7 + 0xe;
                  }
                  else {
                    pcVar12 = pcVar7 + 0xf;
                  }
                }
                UNRECOVERED_JUMPTABLE = *(code **)(iVar14 + 0x7c);
                if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  uVar10 = (*UNRECOVERED_JUMPTABLE)(iVar14,pcVar12);
                  return uVar10;
                }
              }
              uVar8 = FUN_0ca47eb0(2,pcVar7,uVar10,UNRECOVERED_JUMPTABLE);
              FUN_0ca47ba0(uVar8,0x2cbf6854,pcVar12);
              iVar14 = FUN_0ca47eb0(2);
              register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
              goto code_r0x0ca47a88;
            }
          }
          else {
            if ((uVar10 == 0) || (*(int *)(iVar14 + 0x148) == 0)) {
              FUN_0c31bab8(iVar14,pcVar7);
            }
            uVar18 = FUN_0c31bc90();
          }
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          param_1 = (int)uVar18;
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        }
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
        *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe8);
        if (param_1 == 0) {
          uVar3 = FUN_0ca47eb0(2);
          FUN_0ca47ba0(uVar3,0x2cbf6854,uVar8);
          iVar14 = FUN_0ca47eb0(2);
          unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x10);
          unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0xc);
          unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
          in_lr = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
          *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
          *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
          *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
          uVar10 = 10;
          FUN_0ca47e70(iVar14);
          *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
          iVar6 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar14);
          if ((iVar6 < 1) ||
             (((int)((uint)*(byte *)(iVar14 + 0x7e) << 0x1d) < 0 &&
              (iVar6 = FUN_0ca47954(iVar14), iVar6 < 0)))) {
            uVar10 = 0xffffffff;
          }
          FUN_0ca47e80(iVar14);
          return uVar10;
        }
        FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),
                     (undefined1 *)((int)register0x00000054 + -0xe8),uVar8);
        if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
          if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe7);
          }
          else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe6);
          }
          else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe5);
          }
          else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe4);
          }
          else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe3);
          }
          else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe2);
          }
          else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe1);
          }
          else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xe0);
          }
          else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xdf);
          }
          else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xde);
          }
          else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xdd);
          }
          else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xdc);
          }
          else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xdb);
          }
          else {
            if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
              puVar13 = (undefined1 *)((int)register0x00000054 + -0xd9);
              goto joined_r0x0c31b98a;
            }
            puVar13 = (undefined1 *)((int)register0x00000054 + -0xda);
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          uVar8 = FUN_0ca47eb0(2);
          FUN_0ca47ba0(uVar8,0x2cbf6854,puVar13);
          uVar8 = FUN_0ca47eb0(2);
          uVar10 = FUN_0ca47a88(10,uVar8);
          return uVar10;
        }
        uVar10 = (*UNRECOVERED_JUMPTABLE)(param_1,puVar13);
        return uVar10;
      }
LAB_0c326fe0:
      FUN_0c31bab8(param_1,0x2cbf7834);
LAB_0c326fe8:
      *(undefined1 **)(param_1 + 0xbc) = auStack_428;
      *(undefined4 *)(param_1 + 0xc0) = 0x400;
      if (uVar10 != 0) goto LAB_0c326ebe;
LAB_0c326ff6:
      uVar5 = FUN_0c28d420(iVar14,0);
LAB_0c326ffe:
      param_3 = param_3 + (0x400 - *(int *)(param_1 + 0xc0));
LAB_0c326ee6:
      *(undefined4 *)(param_1 + 0xc0) = 0;
      if (uVar5 != 1) break;
    } while( true );
  }
  if (uVar5 != 0) {
    FUN_0c318edc(param_1,uVar5);
    if (param_2 != 0) {
LAB_0c32709a:
      FUN_0c31bc90(param_1,*(undefined4 *)(param_1 + 200));
LAB_0c3270a4:
      *(int *)(param_1 + 0xc0) = param_2;
      FUN_0c318edc(param_1,0xfffffffd);
    }
    uVar10 = FUN_0c31bcb0(param_1,*(undefined4 *)(param_1 + 200));
    return uVar10;
  }
  if (param_3 == 0) {
    return 0;
  }
  goto LAB_0c326e9e;
}


