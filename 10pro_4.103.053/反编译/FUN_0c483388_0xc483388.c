// FUN_0c483388 @ 0xc483388  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte ******* FUN_0c483388(uint *param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  byte *******pppppppbVar12;
  int iVar13;
  byte *******pppppppbVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *******pppppppbVar17;
  byte *******extraout_r1;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte *****pppppbVar21;
  undefined1 auVar22 [4];
  char *pcVar23;
  int *piVar24;
  uint uVar25;
  byte *******pppppppbVar26;
  byte *******pppppppbVar27;
  byte *pbVar28;
  undefined4 unaff_r4;
  byte ******ppppppbVar29;
  byte *******pppppppbVar30;
  int *piVar31;
  int *piVar32;
  byte *******pppppppbVar33;
  int *unaff_r8;
  uint unaff_r9;
  undefined4 uVar34;
  int *piVar35;
  byte *******pppppppbVar36;
  byte *******pppppppbVar37;
  byte ******ppppppbVar38;
  bool bVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  byte *******pppppppbStack_9c;
  byte *******pppppppbStack_98;
  undefined4 uStack_94;
  byte *******pppppppbStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  byte *******pppppppbStack_88;
  undefined4 uStack_84;
  byte *******pppppppbStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  byte *******pppppppbStack_78;
  undefined4 uStack_74;
  byte *******pppppppbStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  byte *******pppppppbStack_68;
  undefined4 uStack_64;
  byte *******pppppppbStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  undefined1 auStack_58 [4];
  uint uStack_54;
  byte *******pppppppbStack_50;
  undefined4 uStack_4c;
  byte *****pppppbStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 **ppuStack_38;
  int *piStack_34;
  undefined4 **ppuStack_30;
  byte *******pppppppbStack_24;
  undefined4 *puStack_20;
  
  piVar31 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
  uVar18 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (((uint)piVar31 & 7) != (uVar18 & 7)) {
    return (byte *******)0x0;
  }
  puVar11 = param_1;
  piVar32 = piVar31;
  puStack_20 = param_4;
  switch((uint)piVar31 & 7) {
  case 3:
code_r0x0c483426:
    uVar16 = *puVar11;
    uVar25 = *param_2;
    if (uVar16 != uVar25) {
      return (byte *******)0x0;
    }
    if (uVar18 == 3) {
      piVar31 = (int *)puVar11[2];
      unaff_r8 = piVar31;
code_r0x0c483436:
      if (unaff_r8 == piVar31 + uVar16 * 8) {
        return (byte *******)0x1;
      }
      uVar18 = (uint)*(ushort *)((int)param_2 + 0xe);
      if (uVar18 == 3) {
        if ((*(ushort *)((int)unaff_r8 + 0xe) & 0x400) != 0) {
          piVar24 = (int *)param_2[2];
          uVar18 = *param_2;
          piVar31 = piVar24;
          goto code_r0x0c483458;
        }
      }
      else {
        FUN_0ca3dfe4(0x2cc09220,0x483,0);
      }
      piVar24 = (int *)FUN_0ca3dfe4(0x2cc09220,0x484);
      piVar35 = unaff_r8;
code_r0x0c483566:
      piVar31 = (int *)piVar32[2];
code_r0x0c483568:
      if (piVar31 != piVar35) {
        iVar19 = FUN_0ca4ed90(piVar35);
        piVar24 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar19 == 0) {
          if (piVar24 == (int *)0x3) {
            uVar18 = *param_2;
            piVar24 = (int *)param_2[2];
            goto code_r0x0c4836ac;
          }
          goto code_r0x0c4836d8;
        }
        piVar31 = piVar32 + 8;
        if (piVar24 == (int *)0x3) {
          uVar18 = *param_2;
          piVar24 = (int *)param_2[2];
code_r0x0c483458:
          if (piVar31 == piVar24 + uVar18 * 8) {
            return (byte *******)0x0;
          }
          do {
            uVar4 = *(ushort *)((int)unaff_r8 + 0xe);
            if (-1 < (int)((uint)uVar4 << 0x15)) goto code_r0x0c483602;
            uVar5 = *(ushort *)((int)piVar31 + 0xe);
            if ((uVar5 & 0x400) == 0) goto code_r0x0c48360e;
            piVar32 = piVar31;
            if ((uVar4 & 0x1000) == 0) {
              iVar19 = *unaff_r8;
              if ((uVar5 & 0x1000) != 0) goto code_r0x0c4835e2;
              if (iVar19 == *piVar31) {
                piVar35 = (int *)unaff_r8[2];
                goto code_r0x0c483566;
              }
            }
            else {
              iVar19 = 0xd - (uint)*(byte *)((int)unaff_r8 + 0xd);
              if ((uVar5 & 0x1000) == 0) {
                piVar35 = unaff_r8;
                if (*piVar31 == iVar19) goto code_r0x0c483566;
              }
              else {
code_r0x0c4835e2:
                if (iVar19 == 0xd - (uint)*(byte *)((int)piVar31 + 0xd)) goto code_r0x0c4835f0;
              }
            }
            piVar31 = piVar31 + 8;
            if (piVar31 == piVar24 + uVar18 * 8) {
              return (byte *******)0x0;
            }
          } while( true );
        }
        FUN_0ca3dfe4(0x2cc09220,0x43d,0);
code_r0x0c483662:
        uVar40 = FUN_0ca9d3b0(*param_1,param_1[1]);
        goto code_r0x0c483414;
      }
code_r0x0c4836ac:
      if (piVar32 == piVar24 + uVar18 * 8) {
        return (byte *******)0x0;
      }
      iVar19 = FUN_0c483388(unaff_r8 + 4,piVar32 + 4);
      if (iVar19 == 0) {
        return (byte *******)0x0;
      }
      piVar24 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
      unaff_r8 = unaff_r8 + 8;
      if (piVar24 != (int *)0x3) {
code_r0x0c4836d8:
        FUN_0ca3dfe4(0x2cc09220,0x437);
        piVar31 = piVar32;
        goto code_r0x0c4836e8;
      }
      piVar31 = (int *)param_1[2];
      uVar16 = *param_1;
      goto code_r0x0c483436;
    }
    uVar18 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x434);
    goto code_r0x0c48353a;
  case 4:
    if (*param_1 == *param_2) {
      if (*param_1 == 0) {
        return (byte *******)0x1;
      }
      piVar31 = (int *)0x0;
      if (uVar18 == 4) {
        do {
          if (*(short *)((int)param_2 + 0xe) != 4) break;
          if ((int *)*param_2 <= piVar31) {
            FUN_0ca3dfe4(0x2cc09220,0x5db,0);
            goto code_r0x0c48363e;
          }
          iVar19 = FUN_0c483388(param_1[2] + (int)piVar31 * 0x10,param_2[2] + (int)piVar31 * 0x10);
          if (iVar19 == 0) {
            return (byte *******)0x0;
          }
          piVar31 = (int *)((int)piVar31 + 1);
          if ((int *)*param_1 <= piVar31) {
            return (byte *******)0x1;
          }
        } while (*(short *)((int)param_1 + 0xe) == 4);
      }
      FUN_0ca3dfe4(0x2cc09220,0x5da,0);
      return (byte *******)0x1;
    }
    break;
  case 5:
    if (-1 < (int)(uVar18 << 0x15)) goto code_r0x0c483602;
    if (-1 < (int)piVar31 << 0x15) goto code_r0x0c48360e;
    uVar25 = uVar18 & 0x1000;
    if ((*(ushort *)((int)param_1 + 0xe) & 0x1000) == 0) {
      uVar18 = *param_1;
      if (-1 < (int)piVar31 << 0x13) {
        if (*param_2 != uVar18) {
          return (byte *******)0x0;
        }
        param_1 = (uint *)param_1[2];
        goto code_r0x0c483506;
      }
code_r0x0c48353a:
      if (uVar18 != 0xd - *(byte *)((int)param_2 + 0xd)) {
        return (byte *******)0x0;
      }
      if (uVar25 == 0) {
        param_1 = (uint *)param_1[2];
      }
    }
    else {
      uVar18 = 0xd - *(byte *)((int)param_1 + 0xd);
      if ((int)piVar31 << 0x13 < 0) goto code_r0x0c48353a;
      if (*param_2 != uVar18) {
        return (byte *******)0x0;
      }
code_r0x0c483506:
      param_2 = (uint *)param_2[2];
    }
    if (param_2 != param_1) {
      iVar19 = FUN_0ca4ed90();
      return (byte *******)(uint)(iVar19 == 0);
    }
LAB_0c4834f0:
    return (byte *******)0x1;
  case 6:
    if (-1 < (int)(uVar18 << 0x16)) {
      if (-1 < (int)piVar31 << 0x16) {
        return (byte *******)(uint)(param_1[1] == param_2[1] && *param_1 == *param_2);
      }
      if (-1 < (int)(uVar18 << 0x1b)) goto code_r0x0c48341a;
      piVar24 = (int *)(uVar18 << 0x1a);
      if ((int)piVar24 < 0) goto code_r0x0c48361a;
      if ((int)(uVar18 << 0x19) < 0) {
code_r0x0c48363e:
        uVar40 = FUN_0ca9d318(*param_1);
        goto code_r0x0c483414;
      }
      if ((int)(uVar18 << 0x18) < 0) goto code_r0x0c483662;
      if ((int)(uVar18 << 0x17) < 0) {
        uVar40 = FUN_0ca9d3a0(*param_1,param_1[1]);
        goto code_r0x0c483414;
      }
code_r0x0c4836e8:
      iVar20 = 0;
      ppppppbVar38 = (byte ******)&UNK_0c4836f5;
      uVar40 = FUN_0ca3dfe4(0x2cc09220,0x67c);
      puVar10 = puStack_20;
      ppppppbVar29 = (byte ******)((ulonglong)uVar40 >> 0x20);
      iVar19 = (int)uVar40;
      pppppppbVar33 = (byte *******)0x2ccaa77c;
      pcVar1 = (char *)0x2ccaa77c;
      do {
        pcVar23 = pcVar1;
        pcVar1 = pcVar23 + 1;
      } while (*pcVar1 != '\0');
      pppppppbVar30 = (byte *******)(pcVar23 + -0x2ccaa77b);
      uStack_8c = 0;
      pppppppbVar26 = (byte *******)0x405;
      pppppppbVar36 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
      pppppppbStack_90 = (byte *******)0x2ccaa77c;
      uStack_8a = 0x405;
      uStack_94 = 0;
      pppppppbStack_98 = pppppppbVar30;
      puStack_44 = param_2;
      puStack_40 = param_1;
      puStack_3c = (uint *)piVar31;
      ppuStack_38 = &puStack_20;
      piStack_34 = unaff_r8;
      ppuStack_30 = (undefined4 **)unaff_r9;
      pppppppbStack_24 = (byte *******)ppppppbVar38;
      if (pppppppbVar36 != (byte *******)0x3) goto code_r0x0c48380a;
      pppppppbVar33 = (byte *******)ppppppbVar29[2];
      pppppbVar21 = *ppppppbVar29;
      pppppppbVar37 = (byte *******)0x3;
      pppppppbVar30 = pppppppbVar33;
code_r0x0c483742:
      do {
        ppppppbVar29 = (byte ******)((ulonglong)uVar40 >> 0x20);
        if (pppppppbVar30 == pppppppbVar33 + (int)pppppbVar21 * 8) goto code_r0x0c483824;
        pppppppbVar26 = (byte *******)(uint)uStack_8a;
        if (-1 < (int)pppppppbVar26 << 0x15) goto code_r0x0c4837f2;
        uVar18 = (uint)*(ushort *)((int)pppppppbVar30 + 0xe);
        if (-1 < (int)(uVar18 << 0x15)) goto code_r0x0c4837fe;
        if ((uStack_8a & 0x1000) == 0) {
          pppppppbVar12 = (byte *******)(uVar18 << 0x13);
          pppppppbVar17 = pppppppbStack_98;
          if ((int)pppppppbVar12 < 0) goto code_r0x0c483766;
          pppppppbVar14 = pppppppbStack_90;
          if (pppppppbStack_98 == (byte *******)*pppppppbVar30) goto code_r0x0c48377e;
        }
        else {
          pppppppbVar12 = (byte *******)(uVar18 << 0x13);
          pppppppbVar17 = (byte *******)(0xd - (uint)uStack_8c._1_1_);
          if ((int)pppppppbVar12 < 0) {
code_r0x0c483766:
            pppppppbVar12 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar30 + 0xd));
            pppppppbVar27 = (byte *******)((uint)pppppppbVar26 & 0x1000);
            pppppppbVar26 = pppppppbVar30;
            if (pppppppbVar12 == pppppppbVar17) {
              do {
                pppppppbVar14 = pppppppbStack_90;
                pppppppbVar30 = pppppppbVar26;
                if (pppppppbVar27 != (byte *******)0x0) {
                  pppppppbVar14 = (byte *******)&pppppppbStack_98;
                }
code_r0x0c483780:
                uVar40 = CONCAT44(ppppppbVar29,pppppppbVar14);
                if (pppppppbVar26 == pppppppbVar14) goto code_r0x0c483824;
                iVar13 = FUN_0ca4ed90(pppppppbVar14,pppppppbVar26,pppppppbVar17);
                uVar40 = CONCAT44(ppppppbVar29,iVar13);
                if (iVar13 == 0) {
code_r0x0c483816:
                  uVar40 = CONCAT44(ppppppbVar29,iVar13);
                  pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
                  if (pppppppbVar37 == (byte *******)0x3) {
                    pppppppbVar33 = (byte *******)ppppppbVar29[2];
                    pppppbVar21 = *ppppppbVar29;
code_r0x0c483824:
                    ppppppbVar29 = (byte ******)((ulonglong)uVar40 >> 0x20);
                    pppppppbVar17 = (byte *******)uVar40;
                    pppppppbVar33 = pppppppbVar33 + (int)pppppbVar21 * 8;
                    if (pppppppbVar30 != pppppppbVar33) {
                      iVar20 = 0;
                      pppppppbVar36 = (byte *******)0x1;
                      pppppppbVar33 = pppppppbVar30 + 4;
                      uStack_54 = 0;
                      uStack_4c = (byte *******)0x4050000;
                      pppppppbStack_50 = (byte *******)0x2cc2ba84;
                      auStack_58 = (undefined1  [4])0x1;
                      iVar13 = FUN_0c483388(pppppppbVar33,auStack_58);
                      if (iVar13 == 0) {
                        pbVar2 = (byte *)0x2cbd2120;
                        do {
                          pbVar28 = pbVar2;
                          pbVar2 = pbVar28 + 1;
                          bVar3 = *pbVar2;
                          uStack_54 = (uint)bVar3;
                        } while (uStack_54 != 0);
                        auStack_58 = (undefined1  [4])(pbVar28 + -0x2cbd211f);
                        pppppppbVar17 = (byte *******)0x405;
                        pppppppbStack_50 = (byte *******)0x2cbd2120;
                        uStack_4c = (byte *******)CONCAT22(0x405,(ushort)bVar3);
                        iVar20 = FUN_0c483388(pppppppbVar33,auStack_58);
                        if (iVar20 != 0) {
                          if (*piVar24 != 0) {
                            uVar15 = func_0x0c595ff8();
                            *puVar10 = uVar15;
                            pppppppbVar33 = (byte *******)(*(code *)0x1c07a1d9)(uVar15,0x2cc154cc);
                            return pppppppbVar33;
                          }
                          pppppbStack_48 = (byte *****)0x2cc1d410;
                          ppuStack_30 = ppuStack_38;
FUN_0c45f594:
                          pppppppbVar33 = (byte *******)0x2;
                          ppuStack_38 = (undefined4 **)puStack_40;
                          if (iRam200d7038 < 3) {
                            auStack_58 = (undefined1  [4])&pppppbStack_48;
                            uStack_4c = (byte *******)&pppppppbStack_24;
                            puVar11 = puStack_44;
                            puStack_44 = &uStack_4c;
                            piStack_34 = (int *)puStack_3c;
                            puStack_3c = puVar11;
                            pppppppbStack_24 = pppppppbVar17;
                            pppppppbVar33 =
                                 (byte *******)
                                 FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,
                                              0x2cc1d438);
                          }
                          return pppppppbVar33;
                        }
                        pbVar2 = (byte *)0x2ccc2bdc;
                        do {
                          pbVar28 = pbVar2;
                          pbVar2 = pbVar28 + 1;
                          bVar3 = *pbVar2;
                          uStack_54 = (uint)bVar3;
                        } while (uStack_54 != 0);
                        auStack_58 = (undefined1  [4])(pbVar28 + -0x2ccc2bdb);
                        pppppppbVar17 = (byte *******)0x405;
                        pppppppbStack_50 = (byte *******)0x2ccc2bdc;
                        uStack_4c = (byte *******)CONCAT22(0x405,(ushort)bVar3);
                        iVar20 = FUN_0c483388(pppppppbVar33,auStack_58);
                        if (iVar20 == 0) {
                          pppppppbVar26 = (byte *******)(uint)*(ushort *)((int)pppppppbVar30 + 0x1e)
                          ;
                          if (-1 < (int)pppppppbVar26 << 0x15) goto code_r0x0c483d6e;
                          pppppppbVar17 = pppppppbVar33;
                          if (-1 < (int)pppppppbVar26 << 0x13) {
                            pppppppbVar17 = (byte *******)pppppppbVar30[6];
                          }
                          pppppbStack_48 = (byte *****)0x2cc1d478;
                          ppuStack_30 = ppuStack_38;
                          goto FUN_0c45f594;
                        }
                        if (*piVar24 == 0) {
                          pppppbStack_48 = (byte *****)0x2cc1d450;
                          ppuStack_30 = ppuStack_38;
                          goto FUN_0c45f594;
                        }
                        pppppppbVar17 = (byte *******)func_0x0c595ff8();
                        *puVar10 = pppppppbVar17;
                        pppppppbVar36 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
                        pppppppbVar37 = pppppppbVar36;
                      }
                      else {
                        pppppppbVar30 = (byte *******)func_0x0c596898(*(undefined4 *)(iVar19 + 8));
                        func_0x0c596210(pppppppbVar30,0);
                        func_0x0c596480(pppppppbVar30,2);
                        func_0x0c5964c0(pppppppbVar30,0x20000064);
                        func_0x0c596cf0(pppppppbVar30,0x4000);
                        func_0x0c5964b8(pppppppbVar30,0x10);
                        func_0x0c597290(pppppppbVar30,7,0,0);
                        pppppppbVar17 = (byte *******)func_0x0c596f98(pppppppbVar30,1);
                        *piVar24 = (int)pppppppbVar30;
                        pppppppbVar36 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
                        pppppppbVar37 = pppppppbVar36;
                      }
                    }
                    pcVar1 = (char *)0x2cc1d408;
                    do {
                      pcVar23 = pcVar1;
                      pcVar1 = pcVar23 + 1;
                    } while (*pcVar1 != '\0');
                    pppppppbStack_88 = (byte *******)(pcVar23 + -0x2cc1d407);
                    pppppppbVar26 = (byte *******)0x405;
                    pppppppbStack_80 = (byte *******)0x2cc1d408;
                    uStack_7c = 0;
                    uStack_7a = 0x405;
                    uStack_84 = 0;
                    if (pppppppbVar36 == (byte *******)0x3) {
                      pppppppbVar30 = (byte *******)ppppppbVar29[2];
                      pppppbVar21 = *ppppppbVar29;
                      pppppppbVar33 = pppppppbVar30;
code_r0x0c4838d8:
                      if (pppppppbVar30 != pppppppbVar33 + (int)pppppbVar21 * 8) {
                        do {
                          pppppppbVar26 = (byte *******)(uint)uStack_7a;
                          if (-1 < (int)pppppppbVar26 << 0x15) goto code_r0x0c4837f2;
                          uVar18 = (uint)*(ushort *)((int)pppppppbVar30 + 0xe);
                          if (-1 < (int)(uVar18 << 0x15)) goto code_r0x0c4837fe;
                          if ((uStack_7a & 0x1000) == 0) {
                            pppppppbVar17 = (byte *******)(uVar18 << 0x13);
                            pppppppbVar12 = pppppppbStack_88;
                            if ((int)pppppppbVar17 < 0) goto code_r0x0c483a4e;
                            pppppppbVar26 = pppppppbStack_80;
                            if ((byte *******)*pppppppbVar30 == pppppppbStack_88)
                            goto code_r0x0c483a24;
                          }
                          else {
                            pppppppbVar17 = (byte *******)(uVar18 << 0x13);
                            pppppppbVar12 = (byte *******)(0xd - (uint)uStack_7c._1_1_);
                            if ((int)pppppppbVar17 < 0) {
code_r0x0c483a4e:
                              pppppppbVar17 =
                                   (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar30 + 0xd));
                              if (pppppppbVar17 == pppppppbVar12) {
                                pppppppbVar17 = pppppppbStack_80;
                                pppppppbVar26 = pppppppbVar30;
                                if ((uStack_7a & 0x1000) != 0) {
                                  pppppppbVar17 = (byte *******)&pppppppbStack_88;
                                }
                                goto code_r0x0c483a26;
                              }
                            }
                            else if (pppppppbVar12 == (byte *******)*pppppppbVar30)
                            goto code_r0x0c483ac8;
                          }
                          pppppppbVar30 = pppppppbVar30 + 8;
                          if (pppppppbVar30 == pppppppbVar33 + (int)pppppbVar21 * 8) break;
                        } while( true );
                      }
                      goto code_r0x0c483914;
                    }
                    goto code_r0x0c48380a;
                  }
                  goto code_r0x0c4837da;
                }
                pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
                pppppppbVar30 = pppppppbVar30 + 8;
                if (pppppppbVar37 == (byte *******)0x3) goto code_r0x0c48379c;
code_r0x0c4837da:
                pppppbVar21 = (byte *****)0x0;
                FUN_0ca3dfe4(0x2cc09220,0x43d);
                pppppppbVar17 = extraout_r1;
                pppppppbVar27 = pppppppbVar26;
                pppppppbVar26 = pppppppbVar30;
              } while( true );
            }
          }
          else if (pppppppbVar17 == (byte *******)*pppppppbVar30) {
            pppppppbVar14 = (byte *******)&pppppppbStack_98;
code_r0x0c48377e:
            pppppppbVar26 = (byte *******)pppppppbVar30[2];
            goto code_r0x0c483780;
          }
        }
        uVar40 = CONCAT44(ppppppbVar29,pppppppbVar12);
        pppppppbVar30 = pppppppbVar30 + 8;
      } while( true );
    }
    if (-1 < (int)(uVar18 << 0x1b)) goto code_r0x0c48341a;
    unaff_r8 = (int *)*param_1;
    unaff_r9 = param_1[1];
    uVar6 = *(undefined8 *)param_1;
    uVar9 = *(undefined8 *)param_1;
    uVar8 = *(undefined8 *)param_1;
    uVar7 = *(undefined8 *)param_1;
    uVar40 = *(undefined8 *)param_1;
    if (-1 < (int)piVar31 << 0x1b) goto code_r0x0c48341a;
    piVar24 = (int *)((int)piVar31 << 0x16);
    if ((int)piVar24 < 0) {
code_r0x0c4835fc:
      uVar41 = *(undefined8 *)param_2;
      uVar6 = uVar40;
    }
    else {
      param_1 = (uint *)((int)piVar31 << 0x1a);
      if ((int)param_1 < 0) {
        uVar41 = FUN_0ca9d338(*param_2);
      }
      else if ((int)piVar31 << 0x19 < 0) {
        uVar41 = FUN_0ca9d318(*param_2);
        uVar6 = uVar9;
      }
      else if ((int)piVar31 << 0x18 < 0) {
        uVar41 = FUN_0ca9d3b0(*param_2,param_2[1]);
        uVar6 = uVar8;
      }
      else {
        if (-1 < (int)piVar31 << 0x17) goto code_r0x0c4836e8;
        uVar41 = FUN_0ca9d3a0(*param_2,param_2[1]);
        uVar6 = uVar7;
      }
    }
    uVar34 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar15 = (undefined4)((ulonglong)uVar41 >> 0x20);
    iVar19 = FUN_0ca9d918((int)uVar6,uVar34,(int)uVar41,uVar15);
    if (iVar19 != 0) {
      iVar19 = FUN_0ca9d8dc((int)uVar6,uVar34,(int)uVar41,uVar15);
      if (iVar19 != 0) {
        return (byte *******)0x1;
      }
      return (byte *******)0x0;
    }
    break;
  default:
    goto LAB_0c4834f0;
  }
  return (byte *******)0x0;
code_r0x0c483602:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
code_r0x0c48360e:
  puVar11 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
code_r0x0c48361a:
  uVar40 = FUN_0ca9d338(*puVar11);
code_r0x0c483414:
  unaff_r9 = (uint)((ulonglong)uVar40 >> 0x20);
  if ((int)piVar31 << 0x1b < 0) goto code_r0x0c4835fc;
code_r0x0c48341a:
  uVar18 = 0;
  puVar11 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x677);
  piVar32 = piVar31;
  goto code_r0x0c483426;
code_r0x0c4835f0:
  piVar35 = unaff_r8;
  if ((uVar4 & 0x1000) == 0) {
    piVar35 = (int *)unaff_r8[2];
  }
  goto code_r0x0c483568;
code_r0x0c483ac8:
  pppppppbVar26 = (byte *******)&pppppppbStack_88;
code_r0x0c483a24:
  pppppppbVar17 = pppppppbVar26;
  pppppppbVar26 = (byte *******)pppppppbVar30[2];
code_r0x0c483a26:
  if (pppppppbVar26 == pppppppbVar17) goto code_r0x0c483914;
  pppppppbVar17 = (byte *******)FUN_0ca4ed90(pppppppbVar17,pppppppbVar26,pppppppbVar12);
  if (pppppppbVar17 != (byte *******)0x0) {
    pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
    pppppppbVar30 = pppppppbVar30 + 8;
    if (pppppppbVar37 != (byte *******)0x3) goto code_r0x0c4837da;
    pppppppbVar33 = (byte *******)ppppppbVar29[2];
    pppppbVar21 = *ppppppbVar29;
    goto code_r0x0c4838d8;
  }
  pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
  if (pppppppbVar37 != (byte *******)0x3) goto code_r0x0c4837da;
  pppppppbVar33 = (byte *******)ppppppbVar29[2];
  pppppbVar21 = *ppppppbVar29;
code_r0x0c483914:
  pppppppbVar33 = pppppppbVar33 + (int)pppppbVar21 * 8;
  if ((pppppppbVar30 != pppppppbVar33) && (*(short *)((int)pppppppbVar30 + 0x1e) == 3)) {
    pppppppbVar17 = (byte *******)0x2cccf334;
    pppppppbStack_9c = pppppppbVar30 + 4;
    pcVar1 = (char *)0x2cccf334;
    do {
      pcVar23 = pcVar1;
      pcVar1 = pcVar23 + 1;
    } while (*pcVar1 != '\0');
    pppppppbStack_78 = (byte *******)(pcVar23 + -0x2cccf333);
    pppppppbVar36 = (byte *******)pppppppbVar30[6];
    pppppppbStack_70 = (byte *******)0x2cccf334;
    uStack_6c = 0;
    uStack_6a = 0x405;
    pppppppbVar26 = (byte *******)0x3;
    uStack_74 = 0;
    do {
      if (pppppppbVar26 != (byte *******)0x3) goto code_r0x0c4837da;
      if (pppppppbVar36 == (byte *******)(pppppppbVar30[6] + (int)pppppppbVar30[4] * 8))
      goto code_r0x0c483cfa;
      pppppppbVar33 = (byte *******)((uint)uStack_6a << 0x15);
      if (-1 < (int)pppppppbVar33) goto code_r0x0c4837f2;
      uVar4 = *(ushort *)((int)pppppppbVar36 + 0xe);
      if (-1 < (int)((uint)uVar4 << 0x15)) goto code_r0x0c4837fe;
      pppppppbVar33 = (byte *******)(uStack_6a & 0x1000);
      pppppppbVar12 = pppppppbStack_78;
      if ((uStack_6a & 0x1000) != 0) {
        pppppppbVar12 = (byte *******)(0xd - (uint)uStack_6c._1_1_);
      }
      if ((uVar4 & 0x1000) == 0) {
        pppppppbVar17 = (byte *******)*pppppppbVar36;
      }
      else {
        pppppppbVar17 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar36 + 0xd));
      }
      if (pppppppbVar17 == pppppppbVar12) {
        pppppppbVar17 = pppppppbStack_70;
        if ((uStack_6a & 0x1000) != 0) {
          pppppppbVar17 = (byte *******)&pppppppbStack_78;
        }
        pppppppbVar26 = pppppppbVar36;
        if ((uVar4 & 0x1000) == 0) {
          pppppppbVar26 = (byte *******)pppppppbVar36[2];
        }
        if (pppppppbVar17 == pppppppbVar26) goto code_r0x0c483cfa;
        pppppppbVar17 = (byte *******)FUN_0ca4ed90();
        pppppppbVar26 = (byte *******)(uint)*(ushort *)((int)pppppppbVar30 + 0x1e);
        if (pppppppbVar17 == (byte *******)0x0) goto code_r0x0c483cec;
      }
      pppppppbVar36 = pppppppbVar36 + 8;
    } while( true );
  }
code_r0x0c483924:
  pcVar1 = (char *)0x2cc12864;
  do {
    pcVar23 = pcVar1;
    pcVar1 = pcVar23 + 1;
  } while (*pcVar1 != '\0');
  pppppppbStack_68 = (byte *******)(pcVar23 + -0x2cc12863);
  pppppppbVar26 = (byte *******)0x405;
  pppppppbStack_60 = (byte *******)0x2cc12864;
  uStack_5c = 0;
  uStack_5a = 0x405;
  uStack_64 = 0;
  if (pppppppbVar36 == (byte *******)0x3) {
    pppppppbVar30 = (byte *******)ppppppbVar29[2];
    pppppppbVar26 = pppppppbVar30 + (int)*ppppppbVar29 * 8;
    if (pppppppbVar30 == pppppppbVar26) goto code_r0x0c483af4;
code_r0x0c48395c:
    pppppppbVar26 = (byte *******)(uint)uStack_5a;
    if ((int)pppppppbVar26 << 0x15 < 0) {
      uVar18 = (uint)*(ushort *)((int)pppppppbVar30 + 0xe);
      pppppppbVar33 = (byte *******)(uVar18 << 0x15);
      if ((int)pppppppbVar33 < 0) {
        pppppppbVar26 = (byte *******)((uint)pppppppbVar26 & 0x1000);
        pppppppbVar12 = pppppppbVar30;
        if ((uStack_5a & 0x1000) == 0) {
          pppppppbVar14 = pppppppbStack_68;
          if (-1 < (int)(uVar18 << 0x13)) {
            pppppppbVar26 = (byte *******)*pppppppbVar30;
            pppppppbVar14 = pppppppbStack_60;
            if (pppppppbVar26 == pppppppbStack_68) goto code_r0x0c483ae0;
            goto code_r0x0c48398c;
          }
        }
        else {
          pppppppbVar17 = (byte *******)(uVar18 << 0x13);
          pppppppbVar14 = (byte *******)(0xd - (uint)uStack_5c._1_1_);
          if (-1 < (int)pppppppbVar17) {
            pppppppbVar26 = (byte *******)*pppppppbVar30;
            if (pppppppbVar26 == (byte *******)(0xd - (uint)uStack_5c._1_1_)) goto code_r0x0c483d7a;
            goto code_r0x0c48398c;
          }
        }
        if ((byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar30 + 0xd)) == pppppppbVar14) {
          pppppppbVar17 = pppppppbStack_60;
          if ((uStack_5a & 0x1000) == 0) goto code_r0x0c483ae2;
          pppppppbVar17 = (byte *******)&pppppppbStack_68;
          goto code_r0x0c483ae2;
        }
code_r0x0c48398c:
        pppppppbVar30 = pppppppbVar30 + 8;
        if (pppppppbVar37 != (byte *******)0x3) goto code_r0x0c4837da;
        pppppppbVar26 = (byte *******)(ppppppbVar29[2] + (int)*ppppppbVar29 * 8);
        if (pppppppbVar30 == pppppppbVar26) {
code_r0x0c483af4:
          while (pppppppbVar37 == (byte *******)0x3) {
            if (pppppppbVar30 == (byte *******)(ppppppbVar29[2] + (int)*ppppppbVar29 * 8)) {
code_r0x0c483b72:
              pcVar1 = (char *)0x2cc25e48;
              do {
                pcVar23 = pcVar1;
                pcVar1 = pcVar23 + 1;
              } while (*pcVar1 != '\0');
              auStack_58 = (undefined1  [4])(pcVar23 + -0x2cc25e47);
              pppppppbVar26 = (byte *******)0x405;
              pppppppbStack_50 = (byte *******)0x2cc25e48;
              uStack_4c = (byte *******)0x4050000;
              uStack_54 = 0;
              if (pppppppbVar37 != (byte *******)0x3) goto code_r0x0c48380a;
              pppppppbVar30 = (byte *******)ppppppbVar29[2];
              while (pppppppbVar37 == (byte *******)0x3) {
                pppppppbVar26 = (byte *******)(ppppppbVar29[2] + (int)*ppppppbVar29 * 8);
                if (pppppppbVar30 == pppppppbVar26) goto code_r0x0c483d80;
                if (-1 < (int)(((uint)uStack_4c >> 0x10) << 0x15)) goto code_r0x0c4837f2;
                uVar4 = *(ushort *)((int)pppppppbVar30 + 0xe);
                pppppppbVar26 = (byte *******)(uint)uVar4;
                if (-1 < (int)pppppppbVar26 << 0x15) goto code_r0x0c4837fe;
                auVar22 = auStack_58;
                if (((uint)uStack_4c & 0x10000000) != 0) {
                  auVar22 = (undefined1  [4])(0xd - ((uint)uStack_4c >> 8 & 0xff));
                }
                pppppppbVar26 = (byte *******)((uint)pppppppbVar26 & 0x1000);
                if ((uVar4 & 0x1000) == 0) {
                  pppppppbVar17 = (byte *******)*pppppppbVar30;
                }
                else {
                  pppppppbVar17 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar30 + 0xd));
                }
                if (auVar22 == (undefined1  [4])pppppppbVar17) {
                  pppppppbVar17 = pppppppbStack_50;
                  if (((uint)uStack_4c & 0x10000000) != 0) {
                    pppppppbVar17 = (byte *******)auStack_58;
                  }
                  pppppppbVar37 = pppppppbVar30;
                  if ((uVar4 & 0x1000) == 0) {
                    pppppppbVar37 = (byte *******)pppppppbVar30[2];
                  }
                  do {
                    if (pppppppbVar17 != pppppppbVar37) {
                      pppppppbVar17 = (byte *******)FUN_0ca4ed90();
                      pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
                      if (pppppppbVar17 != (byte *******)0x0) break;
                      if (pppppppbVar37 != (byte *******)0x3) goto code_r0x0c4837da;
                    }
code_r0x0c483d80:
                    if ((pppppppbVar30 == (byte *******)(ppppppbVar29[2] + (int)*ppppppbVar29 * 8))
                       || (*(short *)((int)pppppppbVar30 + 0x1e) != 4)) {
                      return pppppppbVar17;
                    }
                    ppppppbVar29 = pppppppbVar30[6];
                    pppppppbVar26 = (byte *******)0x4;
                    while (pppppppbVar26 == (byte *******)0x4) {
                      if (ppppppbVar29 == pppppppbVar30[6] + (int)pppppppbVar30[4] * 4) {
                        return pppppppbVar17;
                      }
                      pppppppbVar17 =
                           (byte *******)
                           FUN_0c4836f8(iVar19,ppppppbVar29,iVar20,piVar24,puVar10,unaff_r4);
                      ppppppbVar29 = ppppppbVar29 + 4;
                      pppppppbVar26 = (byte *******)(uint)*(ushort *)((int)pppppppbVar30 + 0x1e);
                    }
                    pppppppbVar17 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
                    pppppppbVar37 = pppppppbVar30;
                  } while( true );
                }
                pppppppbVar30 = pppppppbVar30 + 8;
              }
              break;
            }
            if ((iVar20 == 0) && (*piVar24 != 0)) {
              uVar15 = func_0x0c595ff8();
              *puVar10 = uVar15;
            }
            pppppppbVar26 = (byte *******)(uint)*(ushort *)((int)pppppppbVar30 + 0x1e);
            if ((int)pppppppbVar26 << 0x15 < 0) {
              if ((int)pppppppbVar26 << 0x13 < 0) {
                pppppppbVar30 = pppppppbVar30 + 4;
              }
              else {
                pppppppbVar30 = (byte *******)pppppppbVar30[6];
              }
              uVar18 = func_0x0c5975d8(pppppppbVar30);
              if (uVar18 < 0xb) {
                auStack_58[0] = (char)(uVar18 << 1);
                pppppppbVar33 = (byte *******)(auStack_58 + 1);
                if (uVar18 != 0) goto code_r0x0c483d58;
              }
              else {
                pppppppbVar36 = (byte *******)(uVar18 + 0x10 & 0xfffffff0);
                pppppppbVar33 = (byte *******)FUN_0c9c1e5c(pppppppbVar36);
                auStack_58 = (undefined1  [4])((uint)pppppppbVar36 | 1);
                uStack_54 = uVar18;
                pppppppbStack_50 = pppppppbVar33;
code_r0x0c483d58:
                pppppppbVar33 = (byte *******)func_0x0c595c58(pppppppbVar33,pppppppbVar30,uVar18);
              }
              *(byte *)((int)pppppppbVar33 + uVar18) = 0;
              pppppppbVar33 = (byte *******)((int)auStack_58 << 0x1f);
              pppppppbVar26 = pppppppbStack_50;
              if (-1 < (int)pppppppbVar33) {
                pppppppbVar26 = (byte *******)(auStack_58 + 1);
              }
              pppppppbVar17 = (byte *******)func_0x0c595c48(*puVar10,pppppppbVar26);
              pppppppbVar30 = (byte *******)((int)auStack_58 << 0x1f);
              if ((int)pppppppbVar30 < 0) {
                pppppppbVar17 =
                     (byte *******)FUN_0c9c1eac(pppppppbStack_50,(uint)auStack_58 & 0xfffffffe);
              }
              pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
              goto code_r0x0c483b72;
            }
code_r0x0c483d6e:
            FUN_0ca3dfe4(0x2cc09220,0x692,0);
code_r0x0c483d7a:
            pppppppbVar14 = (byte *******)&pppppppbStack_68;
            pppppppbVar12 = pppppppbVar30;
code_r0x0c483ae0:
            pppppppbVar30 = (byte *******)pppppppbVar12[2];
            pppppppbVar17 = pppppppbVar14;
code_r0x0c483ae2:
            bVar39 = pppppppbVar30 != pppppppbVar17;
            pppppppbVar30 = pppppppbVar12;
            if (bVar39) goto code_r0x0c483ae6;
          }
          goto code_r0x0c4837da;
        }
        goto code_r0x0c48395c;
      }
    }
    else {
code_r0x0c4837f2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
    }
code_r0x0c4837fe:
    FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  }
code_r0x0c48380a:
  iVar13 = FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto code_r0x0c483816;
code_r0x0c483cec:
  if (pppppppbVar26 != (byte *******)0x3) {
    pppppppbVar17 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x437,0);
  }
code_r0x0c483cfa:
  if (pppppppbVar36 != (byte *******)(pppppppbVar30[6] + (int)pppppppbVar30[4] * 8)) {
    pppppppbVar17 =
         (byte *******)FUN_0c4818a8(iVar19,&pppppppbStack_9c,iVar20,piVar24,puVar10,unaff_r4);
  }
  pppppppbVar36 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
  pppppppbVar37 = pppppppbVar36;
  goto code_r0x0c483924;
code_r0x0c483ae6:
  pppppppbVar17 = (byte *******)FUN_0ca4ed90();
  pppppppbVar37 = (byte *******)(uint)*(ushort *)((int)ppppppbVar29 + 0xe);
  if (pppppppbVar17 != (byte *******)0x0) goto code_r0x0c48398c;
  goto code_r0x0c483af4;
code_r0x0c48379c:
  pppppppbVar33 = (byte *******)ppppppbVar29[2];
  pppppbVar21 = *ppppppbVar29;
  goto code_r0x0c483742;
}


