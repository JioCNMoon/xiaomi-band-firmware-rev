// FUN_0c8c307c @ 0xc8c307c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8c307c(uint ******param_1,uint ******param_2)

{
  char *pcVar1;
  ushort uVar2;
  byte *pbVar3;
  uint ******ppppppuVar4;
  int iVar5;
  undefined1 *puVar6;
  uint ******ppppppuVar7;
  uint ******ppppppuVar8;
  uint ****ppppuVar9;
  uint *****pppppuVar10;
  char *pcVar11;
  uint ******ppppppuVar12;
  uint *****pppppuVar13;
  uint ****ppppuVar14;
  uint ******ppppppuVar15;
  uint ******ppppppuVar16;
  uint uVar17;
  uint *****pppppuVar18;
  int *piVar19;
  uint ******ppppppuVar20;
  uint uVar21;
  uint *puVar22;
  uint ******unaff_r9;
  uint ******unaff_r10;
  uint uVar23;
  uint *****pppppuVar24;
  uint ******unaff_r11;
  short sVar25;
  uint *puVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  uint *****pppppuStack_98;
  uint ****ppppuStack_94;
  uint *****pppppuStack_90;
  uint *****pppppuStack_8c;
  uint *****pppppuStack_88;
  uint *****pppppuStack_84;
  uint ****ppppuStack_80;
  uint *****pppppuStack_7c;
  uint *****pppppuStack_78;
  uint *****pppppuStack_74;
  uint ****ppppuStack_70;
  uint *****pppppuStack_6c;
  uint ****ppppuStack_68;
  int iStack_64;
  uint *****pppppuStack_60;
  uint ****ppppuStack_5c;
  uint *****pppppuStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint ****ppppuStack_48;
  int iStack_44;
  int iStack_40;
  uint *****pppppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  ppppppuVar16 = &pppppuStack_60;
  pppppuStack_60 = (uint *****)0x0;
  ppppuStack_48 = (uint ****)0x0;
  iStack_44 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  iStack_40 = 0;
  pppppuStack_3c = (uint *****)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  ppppuStack_5c = (uint ****)0x0;
  pppppuStack_58 = (uint *****)0x0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = (uint *****)0x0;
  piStack_50 = (int *)FUN_0c689664(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  pppppuStack_7c = (uint *****)0x0;
  pppppuStack_78 = (uint *****)0x0;
  pppppuStack_74 = (uint *****)0x0;
  ppppuStack_70 = (uint ****)0x0;
  pppppuStack_6c = (uint *****)0x100;
  ppppuStack_68 = (uint ****)((uint)ppppuStack_68 & 0xffffff00);
  iStack_64 = 0;
  ppppuStack_80 = ppppuStack_48;
  pppppuStack_88 = (uint *****)param_2;
  pppppuStack_84 = (uint *****)param_2;
  piStack_4c = piStack_50;
  FUN_0c831e18(&pppppuStack_88);
  if (*(byte *)pppppuStack_88 == 0) {
    iStack_2c = (int)pppppuStack_88 - (int)pppppuStack_84;
    ppppuStack_68 = (uint ****)CONCAT31(ppppuStack_68._1_3_,1);
    bStack_30 = 1;
    pppppuStack_74 = (uint *****)0x0;
  }
  else {
    FUN_0c797140(&ppppuStack_80,&pppppuStack_88,ppppppuVar16);
    if (((uint)ppppuStack_68 & 0xff) == 0) {
      FUN_0c831e18(&pppppuStack_88);
      bStack_30 = *(byte *)pppppuStack_88;
      ppppppuVar15 = (uint ******)pppppuStack_88;
      if (bStack_30 == 0) {
        ppppppuVar15 = (uint ******)((int)pppppuStack_3c - iStack_40);
        iStack_2c = iStack_64;
        pppppuStack_74 = pppppuStack_78;
        if (ppppppuVar15 == (uint ******)0x10) {
          ppppppuVar15 = (uint ******)(pppppuStack_3c + -4);
          if (ppppppuVar15 == ppppppuVar16) {
            pppppuStack_3c = (uint *****)ppppppuVar15;
            FUN_0c124180(0x2cc8eadc,0x2f5,0);
            ppppppuVar15 = (uint ******)0x0;
            ppppppuVar20 = ppppppuVar16;
            goto LAB_0c8c33ea;
          }
          pppppuStack_60 = *ppppppuVar15;
          ppppuStack_5c = pppppuStack_3c[-3];
          pppppuStack_58 = (uint *****)pppppuStack_3c[-2];
          uStack_54 = (uint *****)pppppuStack_3c[-1];
          ((byte *)((int)pppppuStack_3c + -2))[0] = 0;
          ((byte *)((int)pppppuStack_3c + -2))[1] = 0;
          pppppuStack_3c = (uint *****)ppppppuVar15;
          goto LAB_0c8c3154;
        }
        FUN_0c124180(0x2cc8eadc,0x872,0);
      }
      pppppuStack_74 = pppppuStack_78;
      iStack_2c = (int)ppppppuVar15 - (int)pppppuStack_84;
      ppppuStack_68 = (uint ****)CONCAT31(ppppuStack_68._1_3_,2);
      bStack_30 = 2;
    }
    else {
      bStack_30 = (byte)ppppuStack_68;
      pppppuStack_74 = pppppuStack_78;
      iStack_2c = iStack_64;
    }
  }
LAB_0c8c3154:
  iStack_64 = iStack_2c;
  aod_alarm_cb(iStack_40);
  iStack_40 = 0;
  pppppuStack_3c = (uint *****)0x0;
  uStack_38 = 0;
  aod_alarm_cb(pppppuStack_78);
  if ((uint ******)pppppuStack_7c != (uint ******)0x0) {
    FUN_0c688864(pppppuStack_7c,1);
  }
  if (bStack_30 == 0) {
    if (uStack_54._2_2_ == 4) {
      ppppppuVar20 = (uint ******)param_1[0x9c];
      ppppppuVar16 = (uint ******)param_1[0x9d];
      if ((uint ******)param_1[0x9d] != ppppppuVar20) {
        do {
          while (ppppppuVar15 = ppppppuVar16 + -7, -1 < (int)((uint)*(byte *)ppppppuVar15 << 0x1f))
          {
            ppppppuVar16 = ppppppuVar15;
            if (ppppppuVar15 == ppppppuVar20) goto LAB_0c8c3198;
          }
          FUN_0c688864(ppppppuVar16[-5],(uint)*ppppppuVar15 & 0xfffffffe);
          ppppppuVar16 = ppppppuVar15;
        } while (ppppppuVar15 != ppppppuVar20);
LAB_0c8c3198:
        ppppppuVar16 = (uint ******)((uint)uStack_54 >> 0x10);
        param_1[0x9d] = (uint *****)ppppppuVar20;
        if (ppppppuVar16 != (uint ******)0x4) goto LAB_0c8c3456;
      }
      ppppppuVar15 = (uint ******)0x0;
      pppppuStack_8c = (uint *****)param_1;
LAB_0c8c31aa:
      if (ppppppuVar15 < pppppuStack_60) {
        unaff_r11 = (uint ******)((int)ppppppuVar15 * 0x10);
        ppppppuVar20 = (uint ******)(pppppuStack_58 + (int)ppppppuVar15 * 4);
        if (*(short *)((int)ppppppuVar20 + 0xe) == 3) {
          unaff_r10 = (uint ******)0x2ccbab00;
          unaff_r9 = (uint ******)&ppppuStack_80;
          ppppuStack_80 = (uint ****)0x0;
          pppppuStack_7c = (uint *****)0x0;
          pppppuStack_78 = (uint *****)0x0;
          pppppuStack_74 = (uint *****)0x0;
          ppppuStack_70 = (uint ****)0x0;
          pppppuStack_6c = (uint *****)0x0;
          ppppuStack_68 = (uint ****)0x0;
          pcVar1 = (char *)0x2ccbab00;
          do {
            pcVar11 = pcVar1;
            pcVar1 = pcVar11 + 1;
          } while (*pcVar1 != '\0');
          if (*(short *)((int)ppppppuVar20 + 0xe) == 3) {
            param_1 = (uint ******)ppppppuVar20[2];
            ppppppuVar8 = param_1 + (int)pppppuStack_58[(int)ppppppuVar15 * 4] * 8;
            ppppppuVar16 = (uint ******)0x3;
            param_2 = (uint ******)pppppuStack_58;
            if (ppppppuVar8 == param_1) goto LAB_0c8c32ec;
            pppppuVar10 = (uint *****)(pcVar11 + -0x2ccbaaff);
            pppppuStack_90 = (uint *****)ppppppuVar15;
            do {
              ppppppuVar15 = ppppppuVar8;
              if (-1 < (int)((uint)*(ushort *)((int)param_1 + 0xe) << 0x15)) goto LAB_0c8c3462;
              ppppppuVar7 = param_1;
              if ((int)((uint)*(ushort *)((int)param_1 + 0xe) << 0x13) < 0) {
                if (pppppuVar10 == (uint *****)(0xd - (uint)*(byte *)((int)param_1 + 0xd)))
                goto LAB_0c8c32ae;
              }
              else if (pppppuVar10 == *param_1) goto LAB_0c8c346e;
              while (param_1 = param_1 + 8, ppppppuVar15 = (uint ******)pppppuStack_90,
                    ppppppuVar8 == param_1) {
LAB_0c8c32ec:
                param_1 = (uint ******)0x2cb34fd4;
                pcVar1 = (char *)0x2cb34fd4;
                do {
                  pcVar11 = pcVar1;
                  pcVar1 = pcVar11 + 1;
                } while (*pcVar1 != '\0');
                if (ppppppuVar16 != (uint ******)0x3) goto LAB_0c8c3472;
                unaff_r10 = (uint ******)ppppppuVar20[2];
                ppppppuVar7 = unaff_r10 + *(int *)((int)param_2 + (int)unaff_r11) * 8;
                ppppppuVar8 = (uint ******)0x3;
                if (ppppppuVar7 != unaff_r10) {
                  pppppuVar10 = (uint *****)(pcVar11 + -0x2cb34fd3);
                  pppppuStack_90 = (uint *****)ppppppuVar15;
                  do {
                    ppppppuVar15 = ppppppuVar7;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15))
                    goto LAB_0c8c3462;
                    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
                      ppppppuVar15 = unaff_r10;
                      if (pppppuVar10 == (uint *****)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)))
                      {
LAB_0c8c34ea:
                        if ((ppppppuVar15 == (uint ******)0x2cb34fd4) ||
                           (pppppuStack_98 = (uint *****)ppppppuVar16,
                           ppppuStack_94 = (uint ****)pppppuVar10, iVar5 = FUN_0c130b48(0x2cb34fd4),
                           pppppuVar10 = (uint *****)ppppuStack_94,
                           ppppppuVar16 = (uint ******)pppppuStack_98, iVar5 == 0)) {
                          ppppppuVar15 = (uint ******)pppppuStack_90;
                          ppppppuVar8 = ppppppuVar16;
                          if (ppppppuVar7 != unaff_r10) {
                            uVar2 = *(ushort *)((int)unaff_r10 + 0x1e);
                            if ((uVar2 & 0x20) == 0) {
                              FUN_0c9089b4(2,0x2cca7054,0x2cca70b4);
                              pppppuStack_74 = (uint *****)(uVar2 & 0x20);
                              ppppppuVar8 = (uint ******)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                            }
                            else {
                              pppppuStack_74 = unaff_r10[4];
                              ppppppuVar8 = (uint ******)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                            }
                          }
                          break;
                        }
                      }
                    }
                    else if (pppppuVar10 == *unaff_r10) {
                      ppppppuVar15 = (uint ******)unaff_r10[2];
                      goto LAB_0c8c34ea;
                    }
                    unaff_r10 = unaff_r10 + 8;
                    ppppppuVar15 = (uint ******)pppppuStack_90;
                    ppppppuVar8 = ppppppuVar16;
                  } while (ppppppuVar7 != unaff_r10);
                }
                param_1 = (uint ******)0x2cb397b4;
                pcVar1 = (char *)0x2cb397b4;
                do {
                  pcVar11 = pcVar1;
                  pcVar1 = pcVar11 + 1;
                } while (*pcVar1 != '\0');
                if (ppppppuVar8 != (uint ******)0x3) goto LAB_0c8c3472;
                ppppppuVar16 = (uint ******)ppppppuVar20[2];
                unaff_r10 = ppppppuVar16 + *(int *)((int)param_2 + (int)unaff_r11) * 8;
                ppppppuVar7 = _FUN_0c8c37d8;
                pppppuVar10 = (uint *****)0x3;
                ppppppuVar8 = ppppppuVar15;
                if (ppppppuVar16 != unaff_r10) {
                  ppppppuVar12 = (uint ******)(pcVar11 + -0x2cb397b3);
                  ppppppuVar4 = ppppppuVar16;
                  ppppuStack_94 = (uint ****)(uint *****)0x3;
                  pppppuStack_90 = (uint *****)ppppppuVar15;
                  do {
                    ppppppuVar15 = ppppppuVar4;
                    if (-1 < (int)((uint)*(ushort *)((int)ppppppuVar15 + 0xe) << 0x15))
                    goto LAB_0c8c3462;
                    ppppppuVar16 = (uint ******)((uint)*(ushort *)((int)ppppppuVar15 + 0xe) << 0x13)
                    ;
                    if ((int)ppppppuVar16 < 0) {
                      ppppppuVar8 = ppppppuVar15;
                      if (ppppppuVar12 ==
                          (uint ******)(0xd - (uint)*(byte *)((int)ppppppuVar15 + 0xd))) {
LAB_0c8c3548:
                        if ((ppppppuVar8 == (uint ******)0x2cb397b4) ||
                           (pppppuStack_98 = (uint *****)ppppppuVar12,
                           iVar5 = FUN_0c130b48(0x2cb397b4),
                           ppppppuVar12 = (uint ******)pppppuStack_98, iVar5 == 0)) {
                          ppppppuVar8 = (uint ******)pppppuStack_90;
                          ppppppuVar7 = _FUN_0c8c37d8;
                          pppppuVar10 = (uint *****)ppppuStack_94;
                          if (ppppppuVar15 != unaff_r10) {
                            uVar2 = *(ushort *)((int)ppppppuVar15 + 0x1e);
                            if ((uVar2 & 0x20) == 0) {
                              FUN_0c9089b4(2,0x2cca7054,0x2cca70d0);
                              ppppuStack_70 = (uint ****)(uVar2 & 0x20);
                              ppppppuVar7 = _FUN_0c8c37d8;
                              pppppuVar10 = (uint *****)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                            }
                            else {
                              ppppuStack_70 = (uint ****)ppppppuVar15[4];
                              pppppuVar10 = (uint *****)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                            }
                          }
                          break;
                        }
                      }
                    }
                    else if (ppppppuVar12 == (uint ******)*ppppppuVar15) {
                      ppppppuVar8 = (uint ******)ppppppuVar15[2];
                      goto LAB_0c8c3548;
                    }
                    ppppppuVar7 = _FUN_0c8c37d8;
                    ppppppuVar4 = ppppppuVar15 + 8;
                    pppppuVar10 = (uint *****)ppppuStack_94;
                    ppppppuVar8 = (uint ******)pppppuStack_90;
                  } while (ppppppuVar15 + 8 != unaff_r10);
                }
                do {
                  ppppppuVar15 = ppppppuVar8;
                  ppppppuVar16 = ppppppuVar7;
                  ppppppuVar7 = (uint ******)((int)ppppppuVar16 + 1);
                  ppppppuVar8 = ppppppuVar15;
                } while (*(byte *)ppppppuVar16 != 0);
                if (pppppuVar10 != (uint *****)0x3) goto LAB_0c8c3472;
                unaff_r10 = (uint ******)ppppppuVar20[2];
                pppppuVar10 = (uint *****)((int)ppppppuVar16 - (int)_FUN_0c8c37d8);
                param_1 = unaff_r10 + *(int *)((int)param_2 + (int)unaff_r11) * 8;
                ppppppuVar16 = _FUN_0c8c37d8;
                pppppuStack_90 = (uint *****)ppppppuVar15;
                for (; unaff_r10 != param_1; unaff_r10 = unaff_r10 + 8) {
                  ppppppuVar15 = (uint ******)0x3;
                  if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15))
                  goto LAB_0c8c3462;
                  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
                    ppppppuVar15 = unaff_r10;
                    if (pppppuVar10 == (uint *****)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c8c363c:
                      if ((ppppppuVar15 == ppppppuVar16) ||
                         (ppppuStack_94 = (uint ****)pppppuVar10,
                         iVar5 = FUN_0c130b48(_FUN_0c8c37d8),
                         pppppuVar10 = (uint *****)ppppuStack_94, ppppppuVar16 = _FUN_0c8c37d8,
                         iVar5 == 0)) {
                        ppppppuVar15 = (uint ******)pppppuStack_90;
                        param_1 = (uint ******)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
                        if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) {
                          FUN_0c9089b4(2,0x2cca7054,0x2cca70ec);
                          pppppuStack_6c = (uint *****)param_1;
                          sVar25 = *(short *)((int)ppppppuVar20 + 0xe);
                        }
                        else {
                          pppppuStack_6c = unaff_r10[4];
                          sVar25 = *(short *)((int)ppppppuVar20 + 0xe);
                        }
                        goto LAB_0c8c35f0;
                      }
                    }
                  }
                  else if (pppppuVar10 == *unaff_r10) {
                    ppppppuVar15 = (uint ******)unaff_r10[2];
                    goto LAB_0c8c363c;
                  }
                }
                sVar25 = 3;
                ppppppuVar15 = (uint ******)pppppuStack_90;
LAB_0c8c35f0:
                unaff_r10 = (uint ******)0x2cca599c;
                pcVar1 = (char *)0x2cca599c;
                do {
                  pcVar11 = pcVar1;
                  pcVar1 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                if (sVar25 != 3) goto LAB_0c8c3472;
                pbVar3 = (byte *)((int)param_2 + (int)unaff_r11);
                ppppppuVar20 = (uint ******)ppppppuVar20[2];
                param_2 = (uint ******)(pcVar11 + -0x2cca599c);
                unaff_r11 = ppppppuVar20 + *(int *)pbVar3 * 8;
                for (; unaff_r11 != ppppppuVar20; ppppppuVar20 = ppppppuVar20 + 8) {
                  ppppppuVar16 = (uint ******)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                  if (-1 < (int)ppppppuVar16 << 0x15) goto LAB_0c8c3462;
                  param_1 = (uint ******)((int)ppppppuVar16 << 0x13);
                  if ((int)param_1 < 0) {
                    ppppppuVar16 = ppppppuVar20;
                    if (param_2 == (uint ******)(0xd - (uint)*(byte *)((int)ppppppuVar20 + 0xd))) {
LAB_0c8c33ea:
                      if ((ppppppuVar16 == unaff_r10) ||
                         (iVar5 = FUN_0c130b48(0x2cca599c,ppppppuVar16,param_2), iVar5 == 0)) {
                        uVar2 = *(ushort *)((int)ppppppuVar20 + 0x1e);
                        if ((uVar2 & 0x20) == 0) {
                          FUN_0c9089b4(2,0x2cca7054,0x2cca7104);
                          ppppuStack_68 = (uint ****)(uVar2 & 0x20);
                        }
                        else {
                          ppppuStack_68 = (uint ****)ppppppuVar20[4];
                        }
                        break;
                      }
                    }
                  }
                  else if (param_2 == (uint ******)*ppppppuVar20) {
                    ppppppuVar16 = (uint ******)ppppppuVar20[2];
                    goto LAB_0c8c33ea;
                  }
                }
                ppppppuVar8 = (uint ******)pppppuStack_78;
                ppppppuVar16 = (uint ******)pppppuStack_7c;
                ppppppuVar20 = (uint ******)pppppuStack_8c[0x9d];
                if ((uint ******)pppppuStack_8c[0x9e] == ppppppuVar20) {
                  uVar23 = (int)pppppuStack_8c[0x9e] - (int)pppppuStack_8c[0x9c];
                  iVar5 = (int)uVar23 >> 2;
                  uVar21 = iVar5 * -0x49249249 + 1;
                  if (0x9249249 < uVar21) goto LAB_0c8c3886;
                  if (uVar23 < 0x7fffffd5) {
                    uVar17 = iVar5 * 0x6db6db6e;
                    if (((uint)(iVar5 * 0x6db6db6e) < uVar21) || (uVar21 = uVar17, uVar17 != 0))
                    goto LAB_0c8c3782;
                  }
                  else {
                    uVar21 = 0x9249249;
LAB_0c8c3782:
                    uVar17 = uVar21;
                    uVar21 = FUN_0c689664(uVar17 * 0x1c);
                  }
                  pppppuVar13 = pppppuStack_78;
                  pppppuVar10 = pppppuStack_7c;
                  puVar22 = (uint *)(uVar21 + uVar23);
                  if (puVar22 != (uint *)0x0) {
                    if ((int)ppppuStack_80 << 0x1f < 0) {
                      if (pppppuStack_7c < (uint ******)0xb) {
                        puVar6 = (undefined1 *)((int)puVar22 + 1);
                        *(char *)puVar22 = (char)((int)pppppuStack_7c << 1);
                      }
                      else {
                        if ((uint ******)0xffffffef < pppppuStack_7c) {
LAB_0c8c3886:
                          uVar27 = 0xc8c388b;
                          uVar28 = heapcheck();
                          iVar5 = (int)uVar28;
                          if (*(char *)(iVar5 + 0x264) != '\x02') {
                            FUN_0c9089b4(1,0x2cca7158,0x2cca711c,*(char *)(iVar5 + 0x264),param_1,
                                         ppppppuVar15,&pppppuStack_98,uVar27);
                            func_0x0ca00aa0(*(undefined4 *)(iVar5 + 0x260));
                          }
                          FUN_0c8c307c(iVar5,(int)((ulonglong)uVar28 >> 0x20));
                          if (*(char *)(iVar5 + 0x264) == '\0') {
                            func_0x0ca00430(*(undefined4 *)(iVar5 + 0x260));
                            return;
                          }
                          return;
                        }
                        ppppppuVar16 = (uint ******)(pppppuStack_7c + 4);
                        puVar6 = (undefined1 *)FUN_0c689664((uint)ppppppuVar16 & 0xfffffff0);
                        *puVar22 = (uint)ppppppuVar16 & 0xfffffff0 | 1;
                        puVar22[1] = (uint)pppppuVar10;
                        puVar22[2] = (uint)puVar6;
                      }
                      func_0x0ca00680(puVar6,pppppuVar13,(byte *)((int)pppppuVar10 + 1));
                    }
                    else {
                      pppppuVar10 = unaff_r9[1];
                      pppppuVar13 = unaff_r9[2];
                      *puVar22 = (uint)*unaff_r9;
                      puVar22[1] = (uint)pppppuVar10;
                      puVar22[2] = (uint)pppppuVar13;
                    }
                    puVar22[4] = (uint)ppppuStack_70;
                    puVar22[6] = (uint)ppppuStack_68;
                    puVar22[5] = (uint)pppppuStack_6c;
                    puVar22[3] = (uint)pppppuStack_74;
                  }
                  pppppuVar24 = (uint *****)pppppuStack_8c[0x9c];
                  pppppuVar13 = (uint *****)pppppuStack_8c[0x9d];
                  unaff_r11 = (uint ******)(puVar22 + 7);
                  pppppuVar10 = pppppuVar13;
                  puVar26 = puVar22;
                  while (pppppuVar24 != pppppuVar10) {
                    pppppuVar18 = pppppuVar10 + -7;
                    ppppuVar9 = pppppuVar10[-6];
                    ppppuVar14 = pppppuVar10[-5];
                    puVar26[-7] = (uint)*pppppuVar18;
                    puVar26[-6] = (uint)ppppuVar9;
                    puVar26[-5] = (uint)ppppuVar14;
                    *pppppuVar18 = (uint ****)0x0;
                    pppppuVar10[-6] = (uint ****)0x0;
                    pppppuVar10[-5] = (uint ****)0x0;
                    puVar26[-3] = (uint)pppppuVar10[-3];
                    puVar26[-2] = (uint)pppppuVar10[-2];
                    puVar26[-1] = (uint)pppppuVar10[-1];
                    puVar26[-4] = (uint)pppppuVar10[-4];
                    pppppuVar10 = pppppuVar18;
                    puVar26 = puVar26 + -7;
                  }
                  ppppppuVar20 = (uint ******)
                                 (puVar22 +
                                 (((uint)((int)pppppuVar13 - (int)pppppuVar24) >> 2) * 0x36db6db7 &
                                 0x3fffffff) * -7);
                  ppppppuVar16 = (uint ******)pppppuStack_8c[0x9d];
                  unaff_r10 = (uint ******)pppppuStack_8c[0x9e];
                  pppppuStack_8c[0x9d] = (uint ****)unaff_r11;
                  pppppuStack_8c[0x9e] = (uint ****)(uVar17 * 0x1c + uVar21);
                  param_2 = (uint ******)pppppuStack_8c[0x9c];
                  pppppuStack_8c[0x9c] = (uint ****)ppppppuVar20;
                  while (unaff_r9 = ppppppuVar16, param_2 != unaff_r9) {
                    ppppppuVar16 = unaff_r9 + -7;
                    if ((int)((uint)*(byte *)ppppppuVar16 << 0x1f) < 0) {
                      FUN_0c688864(unaff_r9[-5],(uint)*ppppppuVar16 & 0xfffffffe);
                    }
                  }
                  if (param_2 != (uint ******)0x0) {
                    FUN_0c688864(param_2,(int)unaff_r10 - (int)param_2);
                  }
                }
                else {
                  param_2 = ppppppuVar20 + 7;
                  if (ppppppuVar20 != (uint ******)0x0) {
                    if ((int)ppppuStack_80 << 0x1f < 0) {
                      if (pppppuStack_7c < (uint ******)0xb) {
                        pppppuVar10 = (uint *****)((int)ppppppuVar20 + 1);
                        *(byte *)ppppppuVar20 = (byte)((int)pppppuStack_7c << 1);
                      }
                      else {
                        if ((uint ******)0xffffffef < pppppuStack_7c) goto LAB_0c8c3886;
                        unaff_r11 = (uint ******)((uint)(pppppuStack_7c + 4) & 0xfffffff0);
                        pppppuVar10 = (uint *****)FUN_0c689664(unaff_r11);
                        *ppppppuVar20 = (uint *****)((uint)unaff_r11 | 1);
                        ppppppuVar20[1] = (uint *****)ppppppuVar16;
                        ppppppuVar20[2] = pppppuVar10;
                      }
                      func_0x0ca00680(pppppuVar10,ppppppuVar8,(byte *)((int)ppppppuVar16 + 1));
                    }
                    else {
                      pppppuVar10 = unaff_r9[1];
                      pppppuVar13 = unaff_r9[2];
                      *ppppppuVar20 = *unaff_r9;
                      ppppppuVar20[1] = pppppuVar10;
                      ppppppuVar20[2] = pppppuVar13;
                      ppppppuVar16 = unaff_r9;
                      ppppppuVar8 = unaff_r10;
                    }
                    ppppppuVar20[5] = pppppuStack_6c;
                    ppppppuVar20[6] = (uint *****)ppppuStack_68;
                    ppppppuVar20[3] = pppppuStack_74;
                    ppppppuVar20[4] = (uint *****)ppppuStack_70;
                    unaff_r9 = ppppppuVar16;
                    unaff_r10 = ppppppuVar8;
                  }
                  pppppuStack_8c[0x9d] = (uint ****)param_2;
                }
                if ((int)ppppuStack_80 << 0x1f < 0) {
                  FUN_0c688864(pppppuStack_78,(uint)ppppuStack_80 & 0xfffffffe);
                }
                ppppppuVar16 = (uint ******)((uint)uStack_54 >> 0x10);
                ppppppuVar15 = (uint ******)((int)ppppppuVar15 + 1);
                if (ppppppuVar16 == (uint ******)0x4) goto LAB_0c8c31aa;
LAB_0c8c3456:
                FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c8c3462:
                pppppuVar10 = (uint *****)0x0;
                FUN_0c124180(0x2cc8eadc,0x7ca);
                ppppppuVar7 = param_1;
                ppppppuVar8 = ppppppuVar15;
LAB_0c8c346e:
                param_1 = (uint ******)ppppppuVar7[2];
LAB_0c8c32ae:
                if ((param_1 == unaff_r10) ||
                   (pppppuStack_98 = (uint *****)ppppppuVar16,
                   ppppuStack_94 = (uint ****)pppppuVar10, iVar5 = FUN_0c130b48(0x2ccbab00),
                   pppppuVar10 = (uint *****)ppppuStack_94,
                   ppppppuVar16 = (uint ******)pppppuStack_98, param_1 = ppppppuVar7, iVar5 == 0)) {
                  ppppppuVar15 = (uint ******)pppppuStack_90;
                  if (ppppppuVar7 != ppppppuVar8) {
                    if ((int)((uint)*(ushort *)((int)ppppppuVar7 + 0x1e) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)((int)ppppppuVar7 + 0x1e) << 0x13) < 0) {
                        ppppppuVar7 = ppppppuVar7 + 4;
                      }
                      else {
                        ppppppuVar7 = (uint ******)ppppppuVar7[6];
                      }
                      FUN_0c15d974(unaff_r9,ppppppuVar7);
                      ppppppuVar16 = (uint ******)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                    }
                    else {
                      FUN_0c9089b4(2,0x2cca7054,0x2cca7098);
                      FUN_0c15d974(unaff_r9,0x2cb31d9c);
                      ppppppuVar16 = (uint ******)(uint)*(ushort *)((int)ppppppuVar20 + 0xe);
                    }
                  }
                  goto LAB_0c8c32ec;
                }
              }
            } while( true );
          }
LAB_0c8c3472:
          FUN_0c124180(0x2cc8eadc,0x483,0);
        }
        FUN_0c9089b4(2,0x2cca7054,0x2cca707c,ppppppuVar15);
      }
      piVar19 = piStack_4c;
      if (piStack_4c == (int *)0x0) goto LAB_0c8c3268;
      iVar5 = *piStack_4c;
      while (iVar5 != 0) {
        if (piVar19[2] == iVar5) goto LAB_0c8c3252;
        iVar5 = *(int *)(iVar5 + 8);
        aod_alarm_cb();
        *piVar19 = iVar5;
      }
      goto LAB_0c8c3256;
    }
    FUN_0c9089b4(2,0x2cca7054,0x2cca706c);
  }
  else {
    FUN_0c9089b4(2,0x2cca7054,0x2cca6c40);
  }
  piVar19 = piStack_4c;
  if (piStack_4c == (int *)0x0) goto LAB_0c8c3268;
  iVar5 = *piStack_4c;
  while (iVar5 != 0) {
    if (piVar19[2] == iVar5) goto LAB_0c8c3252;
    iVar5 = *(int *)(iVar5 + 8);
    aod_alarm_cb();
    *piVar19 = iVar5;
  }
LAB_0c8c3256:
  if (piVar19[4] != 0) {
    FUN_0c688864(piVar19[4],1);
  }
  FUN_0c688864(piVar19,0x14);
LAB_0c8c3268:
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  return;
LAB_0c8c3252:
  *(undefined4 *)(iVar5 + 4) = 0;
  goto LAB_0c8c3256;
}


