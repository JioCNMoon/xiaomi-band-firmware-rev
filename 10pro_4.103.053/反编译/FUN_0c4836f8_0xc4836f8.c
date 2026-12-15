// FUN_0c4836f8 @ 0xc4836f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4836f8(int param_1,char ******param_2,int param_3,int *param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  byte *pbVar2;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  char *******pppppppcVar6;
  int iVar7;
  undefined4 uVar8;
  char *****pppppcVar9;
  char *******pppppppcVar10;
  char *******extraout_r1;
  char ******ppppppcVar11;
  char ******ppppppcVar12;
  char *****pppppcVar13;
  undefined1 auVar14 [4];
  char *******pppppppcVar15;
  char *pcVar16;
  char *******pppppppcVar17;
  byte *pbVar18;
  char *******pppppppcVar19;
  char *******pppppppcVar20;
  char ******ppppppcVar21;
  char ******ppppppcVar22;
  bool bVar23;
  char *******pppppppcStack_7c;
  char *******pppppppcStack_78;
  undefined4 uStack_74;
  char *******pppppppcStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  char ******ppppppcStack_68;
  undefined4 uStack_64;
  char *******pppppppcStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  char *****pppppcStack_58;
  undefined4 uStack_54;
  char ******ppppppcStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  char *******pppppppcStack_48;
  undefined4 uStack_44;
  char *******pppppppcStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 auStack_38 [4];
  uint uStack_34;
  char *******pppppppcStack_30;
  undefined4 uStack_2c;
  char *****pppppcStack_28;
  char *******pppppppcStack_4;
  
  pppppppcVar20 = (char *******)0x2ccaa77c;
  pcVar1 = (char *)0x2ccaa77c;
  do {
    pcVar16 = pcVar1;
    pcVar1 = pcVar16 + 1;
  } while (*pcVar1 != '\0');
  pppppppcVar19 = (char *******)(pcVar16 + -0x2ccaa77b);
  uStack_6c = 0;
  pppppppcVar17 = (char *******)0x405;
  ppppppcVar21 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
  pppppppcStack_70 = (char *******)0x2ccaa77c;
  uStack_6a = 0x405;
  uStack_74 = 0;
  pppppppcStack_78 = pppppppcVar19;
  if (ppppppcVar21 != (char ******)0x3) goto LAB_0c48380a;
  pppppppcVar20 = (char *******)param_2[2];
  pppppcVar13 = *param_2;
  ppppppcVar22 = (char ******)0x3;
  pppppppcVar19 = pppppppcVar20;
LAB_0c483742:
  do {
    if (pppppppcVar19 == pppppppcVar20 + (int)pppppcVar13 * 8) goto LAB_0c483824;
    pppppppcVar17 = (char *******)(uint)uStack_6a;
    if (-1 < (int)pppppppcVar17 << 0x15) goto LAB_0c4837f2;
    uVar5 = (uint)*(ushort *)((int)pppppppcVar19 + 0xe);
    if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c4837fe;
    if ((uStack_6a & 0x1000) == 0) {
      pppppppcVar10 = pppppppcStack_78;
      if ((int)(uVar5 << 0x13) < 0) goto LAB_0c483766;
      pppppppcVar6 = pppppppcStack_70;
      if (pppppppcStack_78 == (char *******)*pppppppcVar19) goto LAB_0c48377e;
    }
    else {
      pppppppcVar10 = (char *******)(0xd - (uint)uStack_6c._1_1_);
      if ((int)(uVar5 << 0x13) < 0) {
LAB_0c483766:
        pppppppcVar15 = (char *******)((uint)pppppppcVar17 & 0x1000);
        pppppppcVar17 = pppppppcVar19;
        if ((char *******)(0xd - (uint)*(byte *)((int)pppppppcVar19 + 0xd)) == pppppppcVar10) {
          do {
            pppppppcVar6 = pppppppcStack_70;
            pppppppcVar19 = pppppppcVar17;
            if (pppppppcVar15 != (char *******)0x0) {
              pppppppcVar6 = (char *******)&pppppppcStack_78;
            }
LAB_0c483780:
            if (pppppppcVar17 == pppppppcVar6) goto LAB_0c483824;
            iVar7 = FUN_0ca4ed90(pppppppcVar6,pppppppcVar17,pppppppcVar10);
            if (iVar7 == 0) {
LAB_0c483816:
              ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
              if (ppppppcVar22 == (char ******)0x3) {
                pppppppcVar20 = (char *******)param_2[2];
                pppppcVar13 = *param_2;
LAB_0c483824:
                pppppppcVar20 = pppppppcVar20 + (int)pppppcVar13 * 8;
                if (pppppppcVar19 != pppppppcVar20) {
                  param_3 = 0;
                  ppppppcVar21 = (char ******)0x1;
                  pppppppcVar20 = pppppppcVar19 + 4;
                  uStack_34 = 0;
                  uStack_2c = (char *******)0x4050000;
                  pppppppcStack_30 = (char *******)0x2cc2ba84;
                  auStack_38 = (undefined1  [4])0x1;
                  iVar7 = FUN_0c483388(pppppppcVar20,auStack_38);
                  if (iVar7 == 0) {
                    pbVar2 = (byte *)0x2cbd2120;
                    do {
                      pbVar18 = pbVar2;
                      pbVar2 = pbVar18 + 1;
                      bVar4 = *pbVar2;
                      uStack_34 = (uint)bVar4;
                    } while (uStack_34 != 0);
                    auStack_38 = (undefined1  [4])(pbVar18 + -0x2cbd211f);
                    pppppppcVar10 = (char *******)0x405;
                    pppppppcStack_30 = (char *******)0x2cbd2120;
                    uStack_2c = (char *******)CONCAT22(0x405,(ushort)bVar4);
                    iVar7 = FUN_0c483388(pppppppcVar20,auStack_38);
                    if (iVar7 != 0) {
                      if (*param_4 != 0) {
                        uVar8 = func_0x0c595ff8();
                        *param_5 = uVar8;
                        (*(code *)0x1c07a1d9)(uVar8,0x2cc154cc);
                        return;
                      }
                      pppppcStack_28 = (char *****)0x2cc1d410;
FUN_0c45f594:
                      if (iRam200d7038 < 3) {
                        auStack_38 = (undefined1  [4])&pppppcStack_28;
                        uStack_2c = (char *******)&pppppppcStack_4;
                        pppppppcStack_4 = pppppppcVar10;
                        FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1d438);
                      }
                      return;
                    }
                    pbVar2 = (byte *)0x2ccc2bdc;
                    do {
                      pbVar18 = pbVar2;
                      pbVar2 = pbVar18 + 1;
                      bVar4 = *pbVar2;
                      uStack_34 = (uint)bVar4;
                    } while (uStack_34 != 0);
                    auStack_38 = (undefined1  [4])(pbVar18 + -0x2ccc2bdb);
                    pppppppcVar10 = (char *******)0x405;
                    pppppppcStack_30 = (char *******)0x2ccc2bdc;
                    uStack_2c = (char *******)CONCAT22(0x405,(ushort)bVar4);
                    param_3 = FUN_0c483388(pppppppcVar20,auStack_38);
                    if (param_3 == 0) {
                      pppppppcVar17 = (char *******)(uint)*(ushort *)((int)pppppppcVar19 + 0x1e);
                      if (-1 < (int)pppppppcVar17 << 0x15) goto LAB_0c483d6e;
                      pppppppcVar10 = pppppppcVar20;
                      if (-1 < (int)pppppppcVar17 << 0x13) {
                        pppppppcVar10 = (char *******)pppppppcVar19[6];
                      }
                      pppppcStack_28 = (char *****)0x2cc1d478;
                      goto FUN_0c45f594;
                    }
                    if (*param_4 == 0) {
                      pppppcStack_28 = (char *****)0x2cc1d450;
                      goto FUN_0c45f594;
                    }
                    uVar8 = func_0x0c595ff8();
                    *param_5 = uVar8;
                    ppppppcVar21 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
                    ppppppcVar22 = ppppppcVar21;
                  }
                  else {
                    pppppppcVar19 = (char *******)func_0x0c596898(*(undefined4 *)(param_1 + 8));
                    func_0x0c596210(pppppppcVar19,0);
                    func_0x0c596480(pppppppcVar19,2);
                    func_0x0c5964c0(pppppppcVar19,0x20000064);
                    func_0x0c596cf0(pppppppcVar19,0x4000);
                    func_0x0c5964b8(pppppppcVar19,0x10);
                    func_0x0c597290(pppppppcVar19,7,0,0);
                    func_0x0c596f98(pppppppcVar19,1);
                    *param_4 = (int)pppppppcVar19;
                    ppppppcVar21 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
                    ppppppcVar22 = ppppppcVar21;
                  }
                }
                pcVar1 = (char *)0x2cc1d408;
                do {
                  pcVar16 = pcVar1;
                  pcVar1 = pcVar16 + 1;
                } while (*pcVar1 != '\0');
                ppppppcStack_68 = (char ******)(pcVar16 + -0x2cc1d407);
                pppppppcVar17 = (char *******)0x405;
                pppppppcStack_60 = (char *******)0x2cc1d408;
                uStack_5c = 0;
                uStack_5a = 0x405;
                uStack_64 = 0;
                if (ppppppcVar21 == (char ******)0x3) {
                  pppppppcVar19 = (char *******)param_2[2];
                  pppppcVar13 = *param_2;
                  pppppppcVar20 = pppppppcVar19;
LAB_0c4838d8:
                  if (pppppppcVar19 != pppppppcVar20 + (int)pppppcVar13 * 8) {
                    do {
                      pppppppcVar17 = (char *******)(uint)uStack_5a;
                      if (-1 < (int)pppppppcVar17 << 0x15) goto LAB_0c4837f2;
                      uVar5 = (uint)*(ushort *)((int)pppppppcVar19 + 0xe);
                      if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c4837fe;
                      pppppppcVar10 = pppppppcStack_60;
                      if ((uStack_5a & 0x1000) == 0) {
                        ppppppcVar11 = ppppppcStack_68;
                        if ((int)(uVar5 << 0x13) < 0) goto LAB_0c483a4e;
                        if (*pppppppcVar19 == ppppppcStack_68) goto LAB_0c483a24;
                      }
                      else {
                        ppppppcVar11 = (char ******)(0xd - (uint)uStack_5c._1_1_);
                        if ((int)(uVar5 << 0x13) < 0) {
LAB_0c483a4e:
                          if ((char ******)(0xd - (uint)*(byte *)((int)pppppppcVar19 + 0xd)) ==
                              ppppppcVar11) {
                            pppppppcVar17 = pppppppcVar19;
                            if ((uStack_5a & 0x1000) != 0) {
                              pppppppcVar10 = &ppppppcStack_68;
                            }
                            goto LAB_0c483a26;
                          }
                        }
                        else if (ppppppcVar11 == *pppppppcVar19) goto LAB_0c483ac8;
                      }
                      pppppppcVar19 = pppppppcVar19 + 8;
                      if (pppppppcVar19 == pppppppcVar20 + (int)pppppcVar13 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c483914;
                }
                goto LAB_0c48380a;
              }
              goto LAB_0c4837da;
            }
            ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
            pppppppcVar19 = pppppppcVar19 + 8;
            if (ppppppcVar22 == (char ******)0x3) goto code_r0x0c48379c;
LAB_0c4837da:
            pppppcVar13 = (char *****)0x0;
            FUN_0ca3dfe4(0x2cc09220,0x43d);
            pppppppcVar10 = extraout_r1;
            pppppppcVar15 = pppppppcVar17;
            pppppppcVar17 = pppppppcVar19;
          } while( true );
        }
      }
      else if (pppppppcVar10 == (char *******)*pppppppcVar19) {
        pppppppcVar6 = (char *******)&pppppppcStack_78;
LAB_0c48377e:
        pppppppcVar17 = (char *******)pppppppcVar19[2];
        goto LAB_0c483780;
      }
    }
    pppppppcVar19 = pppppppcVar19 + 8;
  } while( true );
LAB_0c483ac8:
  pppppppcVar10 = &ppppppcStack_68;
LAB_0c483a24:
  pppppppcVar17 = (char *******)pppppppcVar19[2];
LAB_0c483a26:
  if (pppppppcVar17 == pppppppcVar10) goto LAB_0c483914;
  iVar7 = FUN_0ca4ed90(pppppppcVar10,pppppppcVar17,ppppppcVar11);
  if (iVar7 != 0) {
    ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
    pppppppcVar19 = pppppppcVar19 + 8;
    if (ppppppcVar22 != (char ******)0x3) goto LAB_0c4837da;
    pppppppcVar20 = (char *******)param_2[2];
    pppppcVar13 = *param_2;
    goto LAB_0c4838d8;
  }
  ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
  if (ppppppcVar22 != (char ******)0x3) goto LAB_0c4837da;
  pppppppcVar20 = (char *******)param_2[2];
  pppppcVar13 = *param_2;
LAB_0c483914:
  pppppppcVar20 = pppppppcVar20 + (int)pppppcVar13 * 8;
  if ((pppppppcVar19 != pppppppcVar20) && (*(short *)((int)pppppppcVar19 + 0x1e) == 3)) {
    pppppppcStack_7c = pppppppcVar19 + 4;
    pcVar1 = (char *)0x2cccf334;
    do {
      pcVar16 = pcVar1;
      pcVar1 = pcVar16 + 1;
    } while (*pcVar1 != '\0');
    pppppcStack_58 = (char *****)(pcVar16 + -0x2cccf333);
    ppppppcVar21 = pppppppcVar19[6];
    ppppppcStack_50 = (char ******)0x2cccf334;
    uStack_4c = 0;
    uStack_4a = 0x405;
    pppppppcVar17 = (char *******)0x3;
    uStack_54 = 0;
    do {
      if (pppppppcVar17 != (char *******)0x3) goto LAB_0c4837da;
      if (ppppppcVar21 == pppppppcVar19[6] + (int)pppppppcVar19[4] * 8) goto LAB_0c483cfa;
      pppppppcVar20 = (char *******)((uint)uStack_4a << 0x15);
      if (-1 < (int)pppppppcVar20) goto LAB_0c4837f2;
      uVar3 = *(ushort *)((int)ppppppcVar21 + 0xe);
      if (-1 < (int)((uint)uVar3 << 0x15)) goto LAB_0c4837fe;
      pppppppcVar20 = (char *******)(uStack_4a & 0x1000);
      pppppcVar13 = pppppcStack_58;
      if ((uStack_4a & 0x1000) != 0) {
        pppppcVar13 = (char *****)(0xd - (uint)uStack_4c._1_1_);
      }
      if ((uVar3 & 0x1000) == 0) {
        pppppcVar9 = *ppppppcVar21;
      }
      else {
        pppppcVar9 = (char *****)(0xd - (uint)*(byte *)((int)ppppppcVar21 + 0xd));
      }
      if (pppppcVar9 == pppppcVar13) {
        ppppppcVar11 = ppppppcStack_50;
        if ((uStack_4a & 0x1000) != 0) {
          ppppppcVar11 = &pppppcStack_58;
        }
        ppppppcVar12 = ppppppcVar21;
        if ((uVar3 & 0x1000) == 0) {
          ppppppcVar12 = (char ******)ppppppcVar21[2];
        }
        if (ppppppcVar11 == ppppppcVar12) goto LAB_0c483cfa;
        iVar7 = FUN_0ca4ed90();
        pppppppcVar17 = (char *******)(uint)*(ushort *)((int)pppppppcVar19 + 0x1e);
        if (iVar7 == 0) goto code_r0x0c483cec;
      }
      ppppppcVar21 = ppppppcVar21 + 8;
    } while( true );
  }
LAB_0c483924:
  pcVar1 = (char *)0x2cc12864;
  do {
    pcVar16 = pcVar1;
    pcVar1 = pcVar16 + 1;
  } while (*pcVar1 != '\0');
  pppppppcStack_48 = (char *******)(pcVar16 + -0x2cc12863);
  pppppppcVar17 = (char *******)0x405;
  pppppppcStack_40 = (char *******)0x2cc12864;
  uStack_3c = 0;
  uStack_3a = 0x405;
  uStack_44 = 0;
  if (ppppppcVar21 == (char ******)0x3) {
    pppppppcVar19 = (char *******)param_2[2];
    pppppppcVar17 = pppppppcVar19 + (int)*param_2 * 8;
    if (pppppppcVar19 == pppppppcVar17) goto LAB_0c483af4;
LAB_0c48395c:
    pppppppcVar17 = (char *******)(uint)uStack_3a;
    if ((int)pppppppcVar17 << 0x15 < 0) {
      uVar5 = (uint)*(ushort *)((int)pppppppcVar19 + 0xe);
      pppppppcVar20 = (char *******)(uVar5 << 0x15);
      if ((int)pppppppcVar20 < 0) {
        pppppppcVar17 = (char *******)((uint)pppppppcVar17 & 0x1000);
        pppppppcVar10 = pppppppcStack_40;
        pppppppcVar6 = pppppppcVar19;
        if ((uStack_3a & 0x1000) == 0) {
          pppppppcVar15 = pppppppcStack_48;
          if (-1 < (int)(uVar5 << 0x13)) {
            pppppppcVar17 = (char *******)*pppppppcVar19;
            if (pppppppcVar17 == pppppppcStack_48) goto LAB_0c483ae0;
            goto LAB_0c48398c;
          }
        }
        else {
          pppppppcVar15 = (char *******)(0xd - (uint)uStack_3c._1_1_);
          if (-1 < (int)(uVar5 << 0x13)) {
            pppppppcVar17 = (char *******)*pppppppcVar19;
            if (pppppppcVar17 == (char *******)(0xd - (uint)uStack_3c._1_1_)) goto LAB_0c483d7a;
            goto LAB_0c48398c;
          }
        }
        if ((char *******)(0xd - (uint)*(byte *)((int)pppppppcVar19 + 0xd)) == pppppppcVar15) {
          if ((uStack_3a & 0x1000) == 0) goto LAB_0c483ae2;
          pppppppcVar10 = (char *******)&pppppppcStack_48;
          goto LAB_0c483ae2;
        }
LAB_0c48398c:
        pppppppcVar19 = pppppppcVar19 + 8;
        if (ppppppcVar22 != (char ******)0x3) goto LAB_0c4837da;
        pppppppcVar17 = (char *******)(param_2[2] + (int)*param_2 * 8);
        if (pppppppcVar19 == pppppppcVar17) {
LAB_0c483af4:
          while (ppppppcVar22 == (char ******)0x3) {
            if (pppppppcVar19 == (char *******)(param_2[2] + (int)*param_2 * 8)) {
LAB_0c483b72:
              pcVar1 = (char *)0x2cc25e48;
              do {
                pcVar16 = pcVar1;
                pcVar1 = pcVar16 + 1;
              } while (*pcVar1 != '\0');
              auStack_38 = (undefined1  [4])(pcVar16 + -0x2cc25e47);
              pppppppcVar17 = (char *******)0x405;
              pppppppcStack_30 = (char *******)0x2cc25e48;
              uStack_2c = (char *******)0x4050000;
              uStack_34 = 0;
              if (ppppppcVar22 != (char ******)0x3) goto LAB_0c48380a;
              pppppppcVar19 = (char *******)param_2[2];
              while (ppppppcVar22 == (char ******)0x3) {
                pppppppcVar17 = (char *******)(param_2[2] + (int)*param_2 * 8);
                if (pppppppcVar19 == pppppppcVar17) goto LAB_0c483d80;
                if (-1 < (int)(((uint)uStack_2c >> 0x10) << 0x15)) goto LAB_0c4837f2;
                uVar3 = *(ushort *)((int)pppppppcVar19 + 0xe);
                pppppppcVar17 = (char *******)(uint)uVar3;
                if (-1 < (int)pppppppcVar17 << 0x15) goto LAB_0c4837fe;
                auVar14 = auStack_38;
                if (((uint)uStack_2c & 0x10000000) != 0) {
                  auVar14 = (undefined1  [4])(0xd - ((uint)uStack_2c >> 8 & 0xff));
                }
                pppppppcVar17 = (char *******)((uint)pppppppcVar17 & 0x1000);
                if ((uVar3 & 0x1000) == 0) {
                  ppppppcVar11 = *pppppppcVar19;
                }
                else {
                  ppppppcVar11 = (char ******)(0xd - (uint)*(byte *)((int)pppppppcVar19 + 0xd));
                }
                if (auVar14 == (undefined1  [4])ppppppcVar11) {
                  pppppppcVar10 = pppppppcStack_30;
                  if (((uint)uStack_2c & 0x10000000) != 0) {
                    pppppppcVar10 = (char *******)auStack_38;
                  }
                  pppppppcVar6 = pppppppcVar19;
                  if ((uVar3 & 0x1000) == 0) {
                    pppppppcVar6 = (char *******)pppppppcVar19[2];
                  }
                  do {
                    if (pppppppcVar10 != pppppppcVar6) {
                      iVar7 = FUN_0ca4ed90();
                      ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
                      if (iVar7 != 0) break;
                      if (ppppppcVar22 != (char ******)0x3) goto LAB_0c4837da;
                    }
LAB_0c483d80:
                    if ((pppppppcVar19 == (char *******)(param_2[2] + (int)*param_2 * 8)) ||
                       (*(short *)((int)pppppppcVar19 + 0x1e) != 4)) {
                      return;
                    }
                    param_2 = pppppppcVar19[6];
                    pppppppcVar17 = (char *******)0x4;
                    while (pppppppcVar17 == (char *******)0x4) {
                      if (param_2 == pppppppcVar19[6] + (int)pppppppcVar19[4] * 4) {
                        return;
                      }
                      FUN_0c4836f8(param_1,param_2,param_3,param_4,param_5,param_6);
                      param_2 = param_2 + 4;
                      pppppppcVar17 = (char *******)(uint)*(ushort *)((int)pppppppcVar19 + 0x1e);
                    }
                    pppppppcVar10 = (char *******)FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
                    pppppppcVar6 = pppppppcVar19;
                  } while( true );
                }
                pppppppcVar19 = pppppppcVar19 + 8;
              }
              break;
            }
            if ((param_3 == 0) && (*param_4 != 0)) {
              uVar8 = func_0x0c595ff8();
              *param_5 = uVar8;
            }
            pppppppcVar17 = (char *******)(uint)*(ushort *)((int)pppppppcVar19 + 0x1e);
            if ((int)pppppppcVar17 << 0x15 < 0) {
              if ((int)pppppppcVar17 << 0x13 < 0) {
                pppppppcVar19 = pppppppcVar19 + 4;
              }
              else {
                pppppppcVar19 = (char *******)pppppppcVar19[6];
              }
              uVar5 = func_0x0c5975d8(pppppppcVar19);
              if (uVar5 < 0xb) {
                auStack_38[0] = (char)(uVar5 << 1);
                pppppppcVar20 = (char *******)(auStack_38 + 1);
                if (uVar5 != 0) goto LAB_0c483d58;
              }
              else {
                ppppppcVar21 = (char ******)(uVar5 + 0x10 & 0xfffffff0);
                pppppppcVar20 = (char *******)FUN_0c9c1e5c(ppppppcVar21);
                auStack_38 = (undefined1  [4])((uint)ppppppcVar21 | 1);
                uStack_34 = uVar5;
                pppppppcStack_30 = pppppppcVar20;
LAB_0c483d58:
                pppppppcVar20 = (char *******)func_0x0c595c58(pppppppcVar20,pppppppcVar19,uVar5);
              }
              *(char *)((int)pppppppcVar20 + uVar5) = '\0';
              pppppppcVar20 = (char *******)((int)auStack_38 << 0x1f);
              pppppppcVar17 = pppppppcStack_30;
              if (-1 < (int)pppppppcVar20) {
                pppppppcVar17 = (char *******)(auStack_38 + 1);
              }
              func_0x0c595c48(*param_5,pppppppcVar17);
              pppppppcVar19 = (char *******)((int)auStack_38 << 0x1f);
              if ((int)pppppppcVar19 < 0) {
                FUN_0c9c1eac(pppppppcStack_30,(uint)auStack_38 & 0xfffffffe);
              }
              ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
              goto LAB_0c483b72;
            }
LAB_0c483d6e:
            FUN_0ca3dfe4(0x2cc09220,0x692,0);
LAB_0c483d7a:
            pppppppcVar10 = (char *******)&pppppppcStack_48;
            pppppppcVar6 = pppppppcVar19;
LAB_0c483ae0:
            pppppppcVar19 = (char *******)pppppppcVar6[2];
LAB_0c483ae2:
            bVar23 = pppppppcVar19 != pppppppcVar10;
            pppppppcVar19 = pppppppcVar6;
            if (bVar23) goto code_r0x0c483ae6;
          }
          goto LAB_0c4837da;
        }
        goto LAB_0c48395c;
      }
    }
    else {
LAB_0c4837f2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
    }
LAB_0c4837fe:
    FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  }
LAB_0c48380a:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c483816;
code_r0x0c483cec:
  if (pppppppcVar17 != (char *******)0x3) {
    FUN_0ca3dfe4(0x2cc09220,0x437,0);
  }
LAB_0c483cfa:
  if (ppppppcVar21 != pppppppcVar19[6] + (int)pppppppcVar19[4] * 8) {
    FUN_0c4818a8(param_1,&pppppppcStack_7c,param_3,param_4,param_5,param_6);
  }
  ppppppcVar21 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
  ppppppcVar22 = ppppppcVar21;
  goto LAB_0c483924;
code_r0x0c483ae6:
  iVar7 = FUN_0ca4ed90();
  ppppppcVar22 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
  if (iVar7 != 0) goto LAB_0c48398c;
  goto LAB_0c483af4;
code_r0x0c48379c:
  pppppppcVar20 = (char *******)param_2[2];
  pppppcVar13 = *param_2;
  goto LAB_0c483742;
}


