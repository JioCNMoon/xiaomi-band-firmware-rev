// FUN_0c74673c @ 0xc74673c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c74673c(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  bool bVar1;
  char **ppcVar2;
  char **ppcVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined1 *puVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  char **ppcVar22;
  char **ppcVar23;
  int unaff_r8;
  undefined4 uVar24;
  undefined4 uVar25;
  uint *unaff_r9;
  uint unaff_r10;
  char **ppcVar26;
  char **ppcVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c0 [64];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined1 auStack_168 [4];
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_148 [260];
  int iStack_44;
  ushort *puStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  char *pcStack_20;
  char *pcStack_1c;
  
  ppcVar26 = &pcStack_20;
  ppcVar22 = &pcStack_20;
  iVar19 = *(int *)*puRam2013c038;
  do {
    if (iVar19 == 0) {
LAB_0c746774:
      uVar4 = status_init(param_3);
      return uVar4;
    }
    if (*(ushort *)(iVar19 + 0x1c) == param_3[2]) {
      uVar10 = (uint)param_3[1];
      uVar15 = *param_3 - uVar10 & 0xffff;
      if ((*(ushort *)(iVar19 + 0x20) < uVar15) || (uVar15 < 5)) {
LAB_0c74676c:
        iVar12 = 4;
        uVar10 = 0;
      }
      else {
        pcStack_1c = (char *)((int)param_3 + *param_3 + 4);
        pcVar5 = (char *)((int)param_3 + uVar10 + 4);
        pcStack_20 = pcVar5;
        if (uVar15 != ((*(ushort *)(pcVar5 + 3) & 0xff) << 8 | (uint)(*(ushort *)(pcVar5 + 3) >> 8))
                      + 5) goto LAB_0c74676c;
        uVar13 = (uint)*(byte *)((int)param_3 + uVar10 + 4);
        uVar15 = uVar13 - 1;
        uVar10 = (*(ushort *)(pcVar5 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pcVar5 + 1) >> 8);
        if ((uVar15 & 0xff) < 7) {
          pcStack_20 = pcVar5 + 5;
          if ((int)(uVar13 << 0x1f) < 0) {
            iVar12 = *(int *)(iVar19 + 4);
            if ((iVar12 != 0) && (uVar6 = (uint)*(ushort *)(iVar12 + 0xc), uVar6 == uVar10)) {
              if (*(byte *)(iVar12 + 0xe) == uVar13) {
                iVar12 = 0xc746834;
                ppcVar23 = &pcStack_20;
                ppcVar2 = &pcStack_20;
                ppcVar27 = &pcStack_20;
                ppcVar3 = &pcStack_20;
                switch(uVar15) {
                case 0:
                  ppcVar26 = (char **)auStack_1f8;
                  uStack_1d0 = *(undefined4 *)(uVar6 + 8);
                  ppcVar22 = (char **)auStack_1e8;
                  uStack_1d8 = 0xc746834;
                  uStack_1d4 = uVar13;
                  iStack_44 = iVar19;
                  puStack_40 = param_3;
                  uStack_3c = uVar10;
                  puStack_38 = (undefined1 *)&pcStack_20;
                  iStack_1cc = FUN_0c689664(0x90);
                  if (iStack_1cc != 0) {
                    FUN_0c7f19d8(iStack_1cc,*(undefined4 *)(pcVar5 + 0x15));
                  }
                  iVar19 = iStack_1cc;
                  FUN_0c7e2e64(uVar15,iStack_1cc);
                  uStack_170 = 0x10;
                  uStack_180 = 0;
                  uStack_17c = 0;
                  uStack_158 = uStack_1d0;
                  puStack_164 = &uStack_160;
                  puStack_178 = auStack_148;
                  uStack_160 = 0;
                  uStack_15c = 0;
                  uStack_154 = 0;
                  uStack_150 = 0;
                  uStack_174 = 0;
                  iStack_16c = iVar19;
                  auStack_168[0] = 0;
                  if (*(int *)(pcVar5 + 0x21) == 0) goto code_r0x0c8068ba;
                  iVar19 = 0;
                  unaff_r9 = (uint *)(*(int *)(pcVar5 + 0x25) + -4);
                  iStack_1c8 = *(int *)(pcVar5 + 0x21);
                  goto code_r0x0c806846;
                case 1:
                case 3:
                case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                case 2:
                  goto FUN_0c806850;
                case 4:
                  goto FUN_0c806864;
                case 6:
                  goto FUN_0c80685a;
                }
                goto LAB_0c746774;
              }
              if (uVar13 == 1) {
                FUN_0c7460a4(iVar19,&pcStack_20);
                goto LAB_0c746774;
              }
            }
LAB_0c7467f4:
            iVar12 = 4;
          }
          else {
            *(short *)(iVar19 + 0x22) = (short)uVar10;
            if (uVar13 == 4) {
              iVar12 = FUN_0c7476d0(iVar19,&pcStack_20);
            }
            else {
              if (uVar13 != 6) {
                if (uVar13 != 2) goto LAB_0c7467f4;
                iVar12 = FUN_0c747454(iVar19,&pcStack_20);
                if (iVar12 != 0) goto LAB_0c746770;
                goto LAB_0c746774;
              }
              iVar12 = FUN_0c7479f4(iVar19,&pcStack_20);
            }
            if (iVar12 == 0) goto LAB_0c746774;
          }
        }
        else {
          iVar12 = 1;
        }
      }
LAB_0c746770:
      if (*(int *)(iVar19 + 0x14) == 0) {
        FUN_0c747434(iVar19,uVar10,iVar12);
      }
      goto LAB_0c746774;
    }
    iVar19 = *(int *)(iVar19 + -8);
  } while( true );
code_r0x0c806846:
  unaff_r9 = unaff_r9 + 1;
  uVar10 = *unaff_r9;
  unaff_r8 = *(int *)(uVar15 + 0x17c);
  iVar12 = *(int *)(uVar10 + 0xc);
  unaff_r10 = uVar15;
FUN_0c806850:
  param_3 = *(ushort **)(iVar12 + 0x10);
  uVar6 = func_0x0c4c9518(param_3,0x2cb5cefc);
  ppcVar23 = ppcVar22;
  ppcVar27 = ppcVar26;
FUN_0c80685a:
  uVar15 = unaff_r10;
  ppcVar2 = ppcVar23;
  unaff_r10 = uVar15;
  ppcVar3 = ppcVar27;
  if (unaff_r8 == 0) {
    if (uVar6 != 0) goto FUN_0c806864;
code_r0x0c806900:
    *(undefined1 *)((int)ppcVar23 + 0x80) = 1;
    iVar12 = func_0x0c4c9518(param_3,0x2cb5cefc);
    ppcVar22 = ppcVar23;
    ppcVar26 = ppcVar27;
    if (iVar12 != 0) goto FUN_0c806864;
    goto code_r0x0c806912;
  }
  if ((uVar6 == 0) ||
     (uVar13 = (unaff_r8 + *(int *)(uVar15 + 0x178)) - 1,
     *(char *)(*(int *)(*(int *)(uVar15 + 0x16c) + (uVar13 >> 0xc) * 4) + (uVar13 & 0xfff)) != '\0')
     ) goto code_r0x0c806900;
FUN_0c806864:
  ppcVar26 = ppcVar3;
  uVar15 = unaff_r10;
  ppcVar22 = ppcVar2;
  iVar12 = func_0x0c4c9518(param_3,0x2cc06474);
  if (iVar12 == 0) {
    iVar12 = *(int *)(uVar10 + 0x18);
    if (((iVar12 != 0) && (iVar16 = *(int *)(iVar12 + 0x10), iVar16 != 0)) &&
       (iVar12 = *(int *)(iVar12 + 0xc), *(int *)((int)ppcVar22 + 0x24) = iVar12, iVar12 != 0)) {
      piVar17 = (int *)(iVar16 + -4);
      *(uint **)((int)ppcVar22 + 8) = unaff_r9;
      *(int *)((int)ppcVar22 + 0xc) = iVar19;
      *(uint *)((int)ppcVar22 + 4) = uVar15;
      iVar19 = 0;
      do {
        piVar17 = piVar17 + 1;
        iVar16 = *piVar17;
        iVar12 = *(int *)(iVar16 + 0x18);
        if (((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) &&
           (iVar11 = *(int *)(iVar12 + 0xc), iVar11 != 0)) {
          iVar8 = 0;
          piVar9 = (int *)(*(int *)(iVar12 + 0x10) + -4);
          do {
            piVar9 = piVar9 + 1;
            iVar12 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar9 + 0xc) + 0x10),0x2cb5cefc);
            if (iVar12 == 0) {
              uVar4 = 1;
              goto code_r0x0c806a02;
            }
            iVar8 = iVar8 + 1;
          } while (iVar11 != iVar8);
          uVar4 = 0;
code_r0x0c806a02:
          FUN_0c80553c((undefined1 *)((int)ppcVar22 + 0x68),
                       *(undefined4 *)(*(int *)(iVar16 + 0xc) + 0x10),uVar4);
        }
        iVar19 = iVar19 + 1;
      } while (*(int *)((int)ppcVar22 + 0x24) != iVar19);
      uVar15 = *(uint *)((int)ppcVar22 + 4);
      unaff_r9 = *(uint **)((int)ppcVar22 + 8);
      iVar19 = *(int *)((int)ppcVar22 + 0xc);
    }
    goto code_r0x0c806912;
  }
  uVar28 = func_0x0c4c9518(param_3,0x2ccb9a18);
  uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
  if ((int)uVar28 == 0) {
    iVar12 = *(int *)(uVar10 + 0x10);
    if (iVar12 == 4) {
      uVar28 = FUN_0c7d63c8(*(undefined4 *)((int)ppcVar22 + 0x18),uVar4,*(undefined4 *)((int)ppcVar22 + 0x14)
                   ,*(undefined4 *)((int)ppcVar22 + 0x10));
      if ((int)uVar28 != 0) {
        *ppcVar26 = (char *)*(undefined4 *)(uVar10 + 0x18);
        uVar4 = *(undefined4 *)((int)ppcVar22 + 0x18);
        uVar28 = render_sport_list(uVar4,(int)((ulonglong)uVar28 >> 0x20),
                                   *(undefined4 *)((int)ppcVar22 + 0x14),
                                   *(undefined4 *)((int)ppcVar22 + 0x10));
        uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar29 = FUN_0c7d63b8(uVar4,uVar24,(int)uVar28,uVar24);
        uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
        if ((int)uVar29 != 0) {
          FUN_0c8054c4((undefined1 *)((int)ppcVar22 + 0x68),0x10b,(int)uVar28,uVar24);
          uVar4 = extraout_r1_06;
        }
code_r0x0c806e58:
        FUN_0c7d63f8(*(undefined4 *)((int)ppcVar22 + 0x18),uVar4,(int)uVar28,
                     (int)((ulonglong)uVar28 >> 0x20));
      }
    }
    else if (iVar12 == 6) {
      uVar24 = *(undefined4 *)(uVar10 + 0x18);
      uVar4 = func_0x0c4c85b0(uVar24);
      uVar25 = *(undefined4 *)((int)ppcVar22 + 0x18);
      uVar28 = connect_newphone_on_destroy(uVar25,uVar24,uVar4,0x2cb31d9c);
      uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
      *ppcVar26 = (undefined1 *)((int)ppcVar22 + 0x68);
      FUN_0c801194(uVar25,*(undefined4 *)((int)ppcVar22 + 0x1c),(int)uVar28,uVar4);
      FUN_0c7d63f8(uVar25,extraout_r1_02,(int)uVar28,uVar4);
    }
    else if (iVar12 == 8) {
      uVar13 = *(uint *)(*(int *)(uVar10 + 0x18) + 0xc);
      iVar12 = *(int *)(*(int *)(uVar10 + 0x18) + 0x10);
      *(uint *)((int)ppcVar22 + 0x24) = uVar13;
      if (uVar13 != 0) {
        puVar7 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar7 != (undefined4 *)0x0) {
          if ((uVar13 & 0xffff) == 0) {
            *puVar7 = 0;
            puVar7[1] = 0;
            *(short *)(puVar7 + 2) = (short)uVar13;
          }
          else {
            *(undefined4 **)((int)ppcVar22 + 0xc) = puVar7;
            uVar4 = async_complete_screen_state_change
                              ((uint)*(ushort *)((int)ppcVar22 + 0x24) << 3,1);
            puVar7 = *(undefined4 **)((int)ppcVar22 + 0xc);
            *(short *)(puVar7 + 1) = (short)uVar13;
            *puVar7 = uVar4;
            *(undefined2 *)((int)puVar7 + 6) = 0;
            *(undefined2 *)(puVar7 + 2) = 0;
          }
        }
        piVar17 = (int *)(iVar12 + -4);
        iVar16 = 0;
        *(uint **)((int)ppcVar22 + 8) = unaff_r9;
        iVar12 = *(int *)((int)ppcVar22 + 0x24);
        *(int *)((int)ppcVar22 + 0xc) = iVar19;
        do {
          piVar17 = piVar17 + 1;
          iVar11 = *piVar17;
          uVar24 = *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10);
          uVar4 = func_0x0c4c85b0(uVar24);
          uVar28 = FUN_0c81cf14(uVar24,uVar4);
          uVar4 = (undefined4)uVar28;
          iVar19 = *(int *)(iVar11 + 0x10);
          if (iVar19 == 4) {
            uVar28 = FUN_0c7d63c8(*(undefined4 *)((int)ppcVar22 + 0x18),(int)((ulonglong)uVar28 >> 0x20),
                         *(undefined4 *)((int)ppcVar22 + 0x14),*(undefined4 *)((int)ppcVar22 + 0x10)
                        );
            if ((int)uVar28 != 0) {
              *ppcVar26 = (char *)*(undefined4 *)(iVar11 + 0x18);
              uVar28 = render_sport_list(*(undefined4 *)((int)ppcVar22 + 0x18),
                                         (int)((ulonglong)uVar28 >> 0x20),
                                         *(undefined4 *)((int)ppcVar22 + 0x14),
                                         *(undefined4 *)((int)ppcVar22 + 0x10));
              uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
              *(int *)((int)ppcVar22 + 0x24) = (int)uVar28;
              uVar28 = FUN_0c7d63b8(*(undefined4 *)((int)ppcVar22 + 0x18),uVar24,(int)uVar28,uVar24);
              uVar25 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar14 = *(undefined4 *)((int)ppcVar22 + 0x24);
              if ((int)uVar28 != 0) goto code_r0x0c807010;
FUN_0c806e18:
              FUN_0c7d63f8(*(undefined4 *)((int)ppcVar22 + 0x18),uVar25,uVar14,uVar24);
            }
          }
          else {
            *(undefined4 *)((int)ppcVar22 + 0x28) = 0;
            *(undefined4 *)((int)ppcVar22 + 0x2c) = 0;
            switch(iVar19) {
            case 2:
              FUN_0c840694((undefined1 *)((int)ppcVar22 + 0x28),*(undefined4 *)(iVar11 + 0x18));
              break;
            case 3:
              iVar19 = *(int *)(iVar11 + 0x18);
              if (iVar19 != 0) {
                iVar19 = 1;
              }
              FUN_0c8406b0((undefined1 *)((int)ppcVar22 + 0x28),iVar19);
              break;
            default:
              FUN_0c840694((undefined1 *)((int)ppcVar22 + 0x28),0);
              break;
            case 5:
              uVar4 = FUN_0c67e49c(*(undefined4 *)(iVar11 + 0x18),*(undefined4 *)(iVar11 + 0x1c));
              FUN_0c840678(uVar4,(undefined1 *)((int)ppcVar22 + 0x28));
              break;
            case 6:
              monitor_mesure_ill_clicked
                        ((undefined1 *)((int)ppcVar22 + 0x28),*(undefined4 *)(iVar11 + 0x18));
            }
            *(undefined2 *)((int)ppcVar22 + 0x2a) = 0xb4;
            *(ushort *)((int)ppcVar22 + 0x28) =
                 *(ushort *)((int)ppcVar22 + 0x28) & 0xf000 | (ushort)uVar28 & 0xfff;
            FUN_0c840d20(puVar7,(undefined1 *)((int)ppcVar22 + 0x28));
            if (((int)(uint)*(ushort *)((int)ppcVar22 + 0x28) >> 0xc == 5) &&
               (piVar9 = *(int **)((int)ppcVar22 + 0x2c), piVar9 != (int *)0x0)) {
              if (*piVar9 == 0) {
                uVar4 = 0x2cc98174;
                ((int *)ppcVar26)[2] = 0x2cb343d8;
                ((int *)ppcVar26)[3] = 0x2cc967c4;
                ((int *)ppcVar26)[1] = 0x2cc98148;
                *ppcVar26 = (char *)0x2cc98174;
                FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
                FUN_0c124180(0x2cc981b4,0x60,0);
                uVar24 = 0;
code_r0x0c807010:
                FUN_0c8054c4((undefined1 *)((int)ppcVar22 + 0x68),uVar4);
                uVar14 = *(undefined4 *)((int)ppcVar22 + 0x24);
                uVar25 = extraout_r1_05;
                goto FUN_0c806e18;
              }
              iVar19 = *piVar9 + -1;
              *piVar9 = iVar19;
              if (iVar19 < 1) {
                aod_alarm_cb();
              }
            }
          }
          iVar16 = iVar16 + 1;
        } while (iVar12 != iVar16);
        iVar19 = *(int *)((int)ppcVar22 + 0xc);
        unaff_r9 = *(uint **)((int)ppcVar22 + 8);
        FUN_0c7f2a2c(*(undefined4 *)((int)ppcVar22 + 0x1c),puVar7);
      }
    }
    goto code_r0x0c806912;
  }
  if ((((char)*param_3 == 'i') && (*(char *)((int)param_3 + 1) == 'd')) &&
     ((char)param_3[1] == '\0')) {
    iVar12 = *(int *)(uVar10 + 0x10);
    if (iVar12 == 6) {
      uVar4 = *(undefined4 *)(uVar10 + 0x18);
      uVar10 = func_0x0c4c85b0(uVar4);
      if (uVar10 < 0xb) {
        *(char *)((int)ppcVar22 + 0x28) = (char)(uVar10 << 1);
        puVar18 = (undefined1 *)((int)ppcVar22 + 0x29);
        if (uVar10 != 0) goto code_r0x0c806fcc;
      }
      else {
        uVar13 = uVar10 + 0x10 & 0xfffffff0;
        puVar18 = (undefined1 *)FUN_0c689664(uVar13);
        *(uint *)((int)ppcVar22 + 0x28) = uVar13 | 1;
        *(uint *)((int)ppcVar22 + 0x2c) = uVar10;
        *(undefined1 **)((int)ppcVar22 + 0x30) = puVar18;
code_r0x0c806fcc:
        puVar18 = (undefined1 *)func_0x0c4c7d80(puVar18,uVar4,uVar10);
      }
      puVar21 = (uint *)((int)ppcVar22 + 0x28);
      uVar24 = *(undefined4 *)((int)ppcVar22 + 0x1c);
      puVar18[uVar10] = 0;
      uVar4 = FUN_0c7f833c(uVar24);
      FUN_0c7e2fe4(uVar4,puVar21,uVar24);
      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)((int)ppcVar22 + 0x30),*puVar21 & 0xfffffffe);
      }
      goto code_r0x0c806912;
    }
    if (iVar12 == 4) {
      *ppcVar26 = (char *)*(undefined4 *)(uVar10 + 0x18);
      uVar24 = *(undefined4 *)((int)ppcVar22 + 0x18);
      uVar28 = render_sport_list(uVar24,uVar4,*(undefined4 *)((int)ppcVar22 + 0x14),
                                 *(undefined4 *)((int)ppcVar22 + 0x10));
      uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
      *ppcVar26 = (char *)*(undefined4 *)((int)ppcVar22 + 0x1c);
      FUN_0c800768(uVar24,uVar4,(int)uVar28,uVar4);
      FUN_0c7d63f8(uVar24,extraout_r1,(int)uVar28,uVar4);
      goto code_r0x0c806912;
    }
    *ppcVar26 = (char *)iVar12;
    FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
    iVar19 = iVar19 + 1;
    if (*(int *)((int)ppcVar22 + 0x20) == iVar19) goto code_r0x0c8068ba;
    goto code_r0x0c806846;
  }
  iVar12 = func_0x0c4c9518(param_3,0x2cc0df30);
  if (iVar12 == 0) {
    if (*(int *)(uVar10 + 0x10) == 8) {
      *(undefined4 *)((int)ppcVar22 + 0x24) = 0;
      uVar28 = FUN_0c689664(0x20);
      uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
      piVar17 = (int *)uVar28;
      if (piVar17 == (int *)0x0) {
        iVar12 = *(int *)(uVar10 + 0x18);
        if (*(int *)(iVar12 + 0xc) != 0) {
          *(undefined4 *)((int)ppcVar22 + 0xc) = 0xc;
          goto code_r0x0c806b10;
        }
        *(undefined4 *)((int)ppcVar22 + 0x28) = 0xc;
        *(undefined4 *)((int)ppcVar22 + 0x2c) = 0;
code_r0x0c806b3c:
        FUN_0c7f2940(*(undefined4 *)((int)ppcVar22 + 0x1c),(undefined1 *)((int)ppcVar22 + 0x28));
        piVar17 = *(int **)((int)ppcVar22 + 0x2c);
        if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)(*piVar17 + 8))(piVar17);
          FUN_0c15ca60(piVar17);
        }
      }
      else {
        iVar16 = *(int *)((int)ppcVar22 + 0x24);
        iVar12 = *(int *)((int)ppcVar22 + 0x18);
        piVar17[1] = iVar16;
        piVar17[2] = iVar16;
        piVar17[6] = iVar16;
        piVar17[7] = iVar16;
        piVar17[4] = iVar12;
        *piVar17 = 0x2cda779c;
        piVar17[3] = 0x2cda7838;
        piVar17[5] = (int)(piVar17 + 6);
        iVar12 = *(int *)(uVar10 + 0x18);
        *(int **)((int)ppcVar22 + 0xc) = piVar17 + 3;
        if (*(int *)(iVar12 + 0xc) == 0) {
          *(undefined4 *)((int)ppcVar22 + 0x28) = *(undefined4 *)((int)ppcVar22 + 0xc);
          *(int **)((int)ppcVar22 + 0x2c) = piVar17;
        }
        else {
code_r0x0c806b10:
          uVar10 = 0;
          do {
            while (iVar16 = *(int *)(*(int *)(iVar12 + 0x10) + uVar10 * 4),
                  *(int *)(iVar16 + 0x10) != 4) {
              uVar10 = uVar10 + 1;
              if (*(uint *)(iVar12 + 0xc) <= uVar10) goto code_r0x0c806b2a;
            }
            uVar10 = uVar10 + 1;
            *ppcVar26 = (char *)*(undefined4 *)(iVar16 + 0x18);
            uVar28 = render_sport_list(*(undefined4 *)((int)ppcVar22 + 0x18),uVar4,
                                       *(undefined4 *)((int)ppcVar22 + 0x14),
                                       *(undefined4 *)((int)ppcVar22 + 0x10));
            uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
            iVar16 = *(int *)(iVar16 + 0xc);
            *(int *)((int)ppcVar22 + 0x24) = (int)uVar28;
            uVar4 = widget_week_update(*(undefined4 *)(iVar16 + 0x10));
            FUN_0c803ac8(*(undefined4 *)((int)ppcVar22 + 0xc),uVar4,
                         *(undefined4 *)((int)ppcVar22 + 0x24),uVar24);
            FUN_0c7d63f8(*(undefined4 *)((int)ppcVar22 + 0x18),extraout_r1_00,
                         *(undefined4 *)((int)ppcVar22 + 0x24),uVar24);
            uVar4 = extraout_r1_01;
          } while (uVar10 < *(uint *)(iVar12 + 0xc));
code_r0x0c806b2a:
          *(undefined4 *)((int)ppcVar22 + 0x28) = *(undefined4 *)((int)ppcVar22 + 0xc);
          *(int **)((int)ppcVar22 + 0x2c) = piVar17;
          if (piVar17 == (int *)0x0) goto code_r0x0c806b3c;
        }
        piVar9 = piVar17 + 1;
        do {
          ExclusiveAccess(piVar9);
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = *piVar9 + 1;
        FUN_0c7f2940(*(undefined4 *)((int)ppcVar22 + 0x1c),(undefined1 *)((int)ppcVar22 + 0x28));
        piVar20 = *(int **)((int)ppcVar22 + 0x2c);
        if ((piVar20 != (int *)0x0) && (iVar12 = piVar20[1], piVar20[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)(*piVar20 + 8))(piVar20);
          FUN_0c15ca60(piVar20);
        }
        iVar12 = *piVar9;
        *piVar9 = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)(*piVar17 + 8))(piVar17);
          FUN_0c15ca60(piVar17);
        }
      }
    }
    goto code_r0x0c806912;
  }
  uVar28 = func_0x0c4c9518(param_3,0x2cc9a370);
  if ((int)uVar28 == 0) {
    if (*(int *)(uVar10 + 0x10) == 4) {
      uVar28 = FUN_0c7d63c8(*(undefined4 *)((int)ppcVar22 + 0x18),(int)((ulonglong)uVar28 >> 0x20),
                   *(undefined4 *)((int)ppcVar22 + 0x14),*(undefined4 *)((int)ppcVar22 + 0x10));
      if ((int)uVar28 != 0) {
        *ppcVar26 = (char *)*(undefined4 *)(uVar10 + 0x18);
        uVar4 = *(undefined4 *)((int)ppcVar22 + 0x18);
        uVar28 = render_sport_list(uVar4,(int)((ulonglong)uVar28 >> 0x20),
                                   *(undefined4 *)((int)ppcVar22 + 0x14),
                                   *(undefined4 *)((int)ppcVar22 + 0x10));
        uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar29 = FUN_0c7d63b8(uVar4,uVar24,(int)uVar28,uVar24);
        uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
        if ((int)uVar29 != 0) {
          FUN_0c8054c4((undefined1 *)((int)ppcVar22 + 0x68),0xc1,(int)uVar28,uVar24);
          uVar4 = extraout_r1_03;
        }
        goto code_r0x0c806e58;
      }
    }
    else if (*(int *)(uVar10 + 0x10) == 7) {
      iVar16 = *(int *)(uVar10 + 0x18);
      iVar12 = *(int *)(iVar16 + 0xc);
      if (iVar12 != 0) {
        iVar11 = *(int *)(iVar16 + 0x10);
        *(int *)((int)ppcVar22 + 0x24) = iVar19;
        piVar17 = (int *)(iVar11 + -4);
        *(uint **)((int)ppcVar22 + 0xc) = unaff_r9;
        *(int *)((int)ppcVar22 + 8) = iVar11;
        iVar11 = 0;
        iVar19 = 0;
        do {
          piVar17 = piVar17 + 1;
          iVar8 = *piVar17;
          if (iVar8 != 0) {
            iVar8 = func_0x0c4c85b0();
          }
          ((int *)((int)ppcVar22 + 0x28))[iVar19] = iVar8;
          iVar19 = iVar19 + 1;
          iVar11 = iVar11 + iVar8 + 1;
        } while ((iVar19 != iVar12) && (iVar19 != 0x10));
        unaff_r9 = *(uint **)((int)ppcVar22 + 0xc);
        iVar19 = *(int *)((int)ppcVar22 + 0x24);
        *(undefined4 *)((int)ppcVar22 + 0x24) = *(undefined4 *)((int)ppcVar22 + 8);
        if (iVar11 != 0) {
          iVar12 = report_screen_on_count_power_event(iVar11 + 1);
          uVar10 = 0;
          *(int *)((int)ppcVar22 + 8) = iVar12;
          *(int *)((int)ppcVar22 + 0xc) = iVar19;
          iVar19 = *(int *)((int)ppcVar22 + 0x24);
          piVar17 = (int *)((int)ppcVar22 + 0x28);
          while( true ) {
            iVar8 = *piVar17;
            iVar11 = func_0x0c4c8db0(iVar12,*(undefined4 *)(iVar19 + uVar10 * 4),iVar8);
            *(undefined1 *)(iVar11 + iVar8) = 0;
            uVar10 = uVar10 + 1;
            iVar12 = iVar11 + iVar8 + 1;
            if ((*(uint *)(iVar16 + 0xc) <= uVar10) || (uVar10 == 0x10)) break;
            iVar19 = *(int *)(iVar16 + 0x10);
            piVar17 = piVar17 + 1;
          }
          uVar4 = *(undefined4 *)((int)ppcVar22 + 8);
          iVar19 = *(int *)((int)ppcVar22 + 0xc);
          *(undefined1 *)(iVar11 + iVar8 + 1) = 0;
          if (*(int *)(*(int *)((int)ppcVar22 + 0x1c) + 0x74) != 0) {
            *(undefined4 *)((int)ppcVar22 + 0x24) = uVar4;
            aod_alarm_cb();
            uVar4 = *(undefined4 *)((int)ppcVar22 + 0x24);
          }
          iVar12 = *(int *)((int)ppcVar22 + 0x1c);
          *(undefined4 *)(iVar12 + 0x74) = uVar4;
          *(uint *)(iVar12 + 0x2c) = *(uint *)(iVar12 + 0x2c) | 0x1000;
        }
      }
    }
    goto code_r0x0c806912;
  }
  iVar12 = func_0x0c4c9518(param_3,_FUN_0c806ac8);
  if (iVar12 == 0) {
    if (*(int *)(uVar10 + 0x10) == 8) {
      iVar16 = *(int *)(uVar10 + 0x18);
      uVar4 = *(undefined4 *)((int)ppcVar22 + 0x14);
      iVar12 = *(int *)(iVar16 + 0xc);
      ((int *)ppcVar26)[1] = iVar12;
      *ppcVar26 = (char *)*(undefined4 *)(iVar16 + 0x10);
      uVar24 = *(undefined4 *)((int)ppcVar22 + 0x18);
      uVar28 = FUN_0c7fec1c(uVar24,iVar12,uVar4,*(undefined4 *)((int)ppcVar22 + 0x10));
      uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
      FUN_0c845ff0(uVar24,uVar4,(int)uVar28,uVar4);
      *(undefined8 *)(*(int *)((int)ppcVar22 + 0x1c) + 0x78) = uVar28;
    }
    goto code_r0x0c806912;
  }
  uVar28 = FUN_0c81d05c(param_3,0);
  if (*(int *)(uVar10 + 0x10) == 4) {
    uVar29 = FUN_0c7d63c8(*(undefined4 *)((int)ppcVar22 + 0x18),(int)((ulonglong)uVar28 >> 0x20),
                 *(undefined4 *)((int)ppcVar22 + 0x14),*(undefined4 *)((int)ppcVar22 + 0x10));
    if ((int)uVar29 != 0) {
      *ppcVar26 = (char *)*(undefined4 *)(uVar10 + 0x18);
      uVar4 = *(undefined4 *)((int)ppcVar22 + 0x18);
      uVar29 = render_sport_list(uVar4,(int)((ulonglong)uVar29 >> 0x20),
                                 *(undefined4 *)((int)ppcVar22 + 0x14),
                                 *(undefined4 *)((int)ppcVar22 + 0x10));
      uVar25 = (undefined4)((ulonglong)uVar29 >> 0x20);
      uVar24 = (undefined4)uVar29;
      uVar29 = FUN_0c7d63b8(uVar4,uVar25,uVar24,uVar25);
      uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if ((int)uVar29 != 0) {
        FUN_0c8054c4((undefined1 *)((int)ppcVar22 + 0x68),(uint)uVar28,uVar24,uVar25);
        uVar4 = extraout_r1_04;
      }
      FUN_0c7d63f8(*(undefined4 *)((int)ppcVar22 + 0x18),uVar4,uVar24,uVar25);
    }
    goto code_r0x0c806912;
  }
  switch(*(int *)(uVar10 + 0x10)) {
  case 2:
    iVar12 = *(int *)(uVar10 + 0x18);
    goto code_r0x0c806d3a;
  case 3:
    iVar12 = *(int *)(uVar10 + 0x18);
    uVar10 = 0x2000;
    if (iVar12 != 0) {
      iVar12 = 1;
    }
    break;
  default:
    iVar12 = 0;
code_r0x0c806d3a:
    uVar10 = 0x1000;
    break;
  case 5:
    iVar12 = FUN_0c67e49c(*(undefined4 *)(uVar10 + 0x18),*(undefined4 *)(uVar10 + 0x1c));
    uVar10 = 0x4000;
    break;
  case 6:
    iVar12 = FUN_0c1306b4(*(undefined4 *)(uVar10 + 0x18));
    uVar10 = 0x5000;
  }
  FUN_0c7f387c(*(undefined4 *)((int)ppcVar22 + 0x1c),uVar10 | (uint)uVar28 & 0xfff,iVar12,0);
code_r0x0c806912:
  iVar19 = iVar19 + 1;
  if (*(int *)((int)ppcVar22 + 0x20) == iVar19) {
code_r0x0c8068ba:
    FUN_0c8056c8((undefined1 *)((int)ppcVar22 + 0x68));
    FUN_0c7f2318(*(undefined4 *)((int)ppcVar22 + 0x1c));
    FUN_0c805ae8((undefined1 *)((int)ppcVar22 + 0x68));
    return *(undefined4 *)((int)ppcVar22 + 0x1c);
  }
  goto code_r0x0c806846;
}


