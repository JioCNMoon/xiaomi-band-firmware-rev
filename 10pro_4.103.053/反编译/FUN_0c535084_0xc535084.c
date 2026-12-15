// FUN_0c535084 @ 0xc535084  (thumb)

int * FUN_0c535084(int param_1,undefined4 param_2,uint *param_3,byte *param_4,undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *unaff_r5;
  int *piVar15;
  byte *unaff_r8;
  code *pcVar16;
  byte *pbVar17;
  uint *puVar18;
  int unaff_r10;
  byte *unaff_r11;
  uint *puVar19;
  byte *pbVar20;
  bool bVar21;
  byte *pbStack_54;
  uint *puStack_50;
  uint *puStack_48;
  uint *puStack_44;
  undefined1 auStack_3c [4];
  int *piStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  piVar15 = *(int **)(param_1 + 0x18);
  if (piVar15 != (int *)0x0) {
    if (param_4 != (byte *)0x0) {
      puVar9 = (uint *)param_4;
      puVar2 = param_3;
      if ((byte *)0x15555555 < param_4) goto LAB_0c5353c4;
      puVar2 = (uint *)FUN_0c9c1e5c((int)param_4 * 0xc);
      puStack_48 = puVar2 + (int)param_4 * 3;
      unaff_r5 = puVar2;
      puStack_44 = param_3;
      if (puVar2 < puStack_48) {
        if (puVar2 != (uint *)0x0) {
          unaff_r10 = 0;
          goto LAB_0c5352ce;
        }
        unaff_r10 = 0;
        puStack_50 = (uint *)0xc;
        goto LAB_0c5352b0;
      }
      unaff_r10 = 0;
      uVar11 = 1;
      unaff_r8 = (byte *)0x0;
LAB_0c535152:
      unaff_r11 = (byte *)((int)puStack_48 - (int)unaff_r5);
      iVar8 = (int)unaff_r11 >> 2;
      puVar9 = (uint *)(iVar8 * -0x55555555);
      if (unaff_r11 < (byte *)0x7fffffed) {
        iVar5 = iVar8 * 0x55555556;
        if (uVar11 <= (uint)(iVar8 * 0x55555556)) goto LAB_0c5353c8;
        iVar8 = uVar11 * 0xc;
      }
      else {
        iVar8 = -4;
      }
LAB_0c53517c:
      iVar5 = FUN_0c9c1e5c(iVar8);
      puStack_48 = (uint *)(iVar5 + iVar8);
      do {
        puVar18 = (uint *)(unaff_r8 + iVar5);
        if (puVar18 == (uint *)0x0) {
joined_r0x0c53548e:
          puVar6 = puVar18;
          puVar19 = puVar2;
          if (puVar2 == unaff_r5) {
LAB_0c535298:
            FUN_0c9c1eac(unaff_r5,unaff_r11);
          }
          else {
            do {
              puVar9 = puVar19 + -3;
              uVar11 = *puVar9;
              uVar7 = puVar19[-2];
              uVar10 = puVar19[-1];
              puVar19[-3] = 0;
              puVar6[-3] = uVar11;
              puVar6[-2] = uVar7;
              puVar6[-1] = uVar10;
              puVar19[-2] = 0;
              puVar19[-1] = 0;
              puVar6 = puVar6 + -3;
              puVar19 = puVar9;
            } while (unaff_r5 != puVar9);
            puVar6 = puVar18 + ((((uint)((int)puVar2 + (-0xc - (int)unaff_r5)) >> 2) * 0x2aaaaaab &
                                0x3fffffff) + 1) * -3;
            do {
              while (puVar9 = (uint *)((uint)(byte)puVar2[-3] << 0x1f), -1 < (int)puVar9) {
                puVar2 = puVar2 + -3;
                if (unaff_r5 == puVar2) goto LAB_0c535296;
              }
              puVar19 = puVar2 + -3;
              puVar1 = puVar2 + -1;
              puVar2 = puVar2 + -3;
              FUN_0c9c1eac(*puVar1,*puVar19 & 0xfffffffe);
            } while (unaff_r5 != puVar2);
LAB_0c535296:
            if (unaff_r5 != (uint *)0x0) goto LAB_0c535298;
          }
          puStack_50 = puVar18 + 3;
          unaff_r5 = puVar6;
LAB_0c5352b0:
          while( true ) {
            puVar2 = puStack_50;
            unaff_r10 = unaff_r10 + 1;
            puStack_44 = puStack_44 + 1;
            if ((int)param_4 <= unaff_r10) {
              piVar15 = *(int **)(param_1 + 0x18);
              goto LAB_0c5350a6;
            }
            if (puStack_48 <= puVar2) break;
LAB_0c5352ce:
            puStack_50 = puVar2 + 3;
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            unaff_r8 = (byte *)*puStack_44;
            pbVar17 = unaff_r8;
            if (*unaff_r8 != 0) {
              do {
                pbVar17 = pbVar17 + 1;
              } while (*pbVar17 != 0);
              unaff_r11 = pbVar17 + -(int)unaff_r8;
              if (unaff_r11 != (byte *)0x0) {
                pbVar12 = (byte *)((int)puVar2 + 1);
                if ((unaff_r8 < pbVar12) || ((byte *)((int)puVar2 + 2) <= unaff_r8)) {
                  if ((byte *)0xa < unaff_r11) {
                    FUN_0c9c2924(puVar2,10,unaff_r11 + -10,0,0,0,0);
                    puVar2[1] = 0;
                    if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
                      pbVar12 = (byte *)puVar2[2];
                    }
                  }
                  pbVar14 = pbVar12;
                  if (unaff_r8 != pbVar17) {
                    if ((unaff_r11 + -1 < (byte *)0x6) ||
                       ((uint)((int)pbVar12 - (int)(unaff_r8 + 1)) < 3)) {
                      pbVar17 = unaff_r8 + -1;
                      pbVar14 = pbVar12 + (int)unaff_r11;
                      do {
                        pbVar17 = pbVar17 + 1;
                        pbVar4 = pbVar12 + 1;
                        *pbVar12 = *pbVar17;
                        pbVar12 = pbVar4;
                      } while (pbVar4 != pbVar14);
                    }
                    else {
                      pbVar20 = (byte *)((uint)unaff_r11 & 0xfffffffc);
                      pbVar3 = pbVar12 + (int)pbVar20;
                      pbVar14 = unaff_r8;
                      pbVar4 = pbVar12;
                      do {
                        pbVar13 = pbVar4 + 4;
                        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar14;
                        pbVar14 = pbVar14 + 4;
                        pbVar4 = pbVar13;
                      } while (pbVar3 != pbVar13);
                      pbVar14 = unaff_r8 + (int)pbVar20;
                      if ((unaff_r11 != pbVar20) &&
                         (pbVar12[((uint)unaff_r11 >> 2) * 4] = unaff_r8[((uint)unaff_r11 >> 2) * 4]
                         , pbVar17 != pbVar14 + 1)) {
                        pbVar3[1] = pbVar14[1];
                        pbVar4 = pbVar14 + 2;
                        if (pbVar17 != pbVar4) {
                          pbVar14 = (byte *)(uint)pbVar14[2];
                        }
                        if (pbVar17 != pbVar4) {
                          pbVar3[2] = (byte)pbVar14;
                        }
                      }
                      pbVar14 = pbVar12 + (int)unaff_r11;
                    }
                  }
                  *pbVar14 = 0;
                  puVar9 = (uint *)((uint)(byte)*puVar2 << 0x1f);
                  if (-1 < (int)puVar9) {
                    unaff_r11 = (byte *)((int)unaff_r11 * 2);
                  }
                  if (-1 < (int)puVar9) {
                    *(byte *)puVar2 = (byte)unaff_r11;
                  }
                  else {
                    puVar2[1] = (uint)unaff_r11;
                  }
                }
                else {
                  if ((byte *)0xffffffef < unaff_r11) goto LAB_0c5353c4;
                  if (unaff_r11 < (byte *)0xb) {
                    uStack_34 = (uint *)CONCAT31(uStack_34._1_3_,(char)unaff_r11 * '\x02');
                    pbVar12 = (byte *)((int)&uStack_34 + 1);
                  }
                  else {
                    pbVar12 = (byte *)FUN_0c9c1e5c((uint)(unaff_r11 + 0x10) & 0xfffffff0);
                    uStack_34 = (uint *)((uint)(unaff_r11 + 0x10) & 0xfffffff0 | 1);
                    puStack_30 = (uint *)unaff_r11;
                    puStack_2c = (uint *)pbVar12;
                  }
                  if (unaff_r8 != pbVar17) {
                    if ((unaff_r11 + -1 < (byte *)0x6) ||
                       ((uint)((int)pbVar12 - (int)(unaff_r8 + 1)) < 3)) {
                      pbVar17 = unaff_r8 + -1;
                      pbVar14 = pbVar12;
                      do {
                        pbVar17 = pbVar17 + 1;
                        pbVar4 = pbVar14 + 1;
                        *pbVar14 = *pbVar17;
                        pbVar14 = pbVar4;
                      } while (unaff_r11 + (int)pbVar12 != pbVar4);
                    }
                    else {
                      pbVar20 = (byte *)((uint)unaff_r11 & 0xfffffffc);
                      pbVar3 = pbVar12 + (int)pbVar20;
                      pbVar14 = unaff_r8;
                      pbVar4 = pbVar12;
                      do {
                        pbVar13 = pbVar4 + 4;
                        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar14;
                        pbVar14 = pbVar14 + 4;
                        pbVar4 = pbVar13;
                      } while (pbVar3 != pbVar13);
                      pbVar14 = unaff_r8 + (int)pbVar20;
                      if (((unaff_r11 != pbVar20) &&
                          (pbVar12[((uint)unaff_r11 >> 2) * 4] =
                                unaff_r8[((uint)unaff_r11 >> 2) * 4], pbVar17 != pbVar14 + 1)) &&
                         (pbVar3[1] = pbVar14[1], pbVar17 != pbVar14 + 2)) {
                        pbVar3[2] = pbVar14[2];
                      }
                    }
                    pbVar12 = unaff_r11 + (int)pbVar12;
                    unaff_r11 = pbVar12;
                  }
                  *pbVar12 = 0;
                  puVar18 = puStack_2c;
                  puVar9 = puStack_30;
                  if (-1 < (int)uStack_34 << 0x1f) {
                    puVar18 = (uint *)((int)&uStack_34 + 1);
                    puVar9 = (uint *)((uint)uStack_34 >> 1 & 0x7f);
                  }
                  FUN_0c9c25bc(puVar2,puVar18);
                  if ((int)uStack_34 << 0x1f < 0) {
                    FUN_0c9c1eac(puStack_2c,(uint)uStack_34 & 0xfffffffe);
                  }
                }
              }
            }
          }
          unaff_r8 = (byte *)((int)puVar2 - (int)unaff_r5);
          puVar9 = (uint *)0x15555555;
          uVar11 = ((int)unaff_r8 >> 2) * -0x55555555 + 1;
          if (uVar11 < 0x15555556) goto LAB_0c535152;
        }
        else {
          pbVar17 = unaff_r8 + iVar5;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          puVar18[1] = 0;
          puVar18[2] = 0;
          unaff_r8 = (byte *)*puStack_44;
          pbVar17 = unaff_r8;
          if (*unaff_r8 == 0) goto joined_r0x0c53548e;
          do {
            pbVar17 = pbVar17 + 1;
          } while (*pbVar17 != 0);
          pbVar12 = pbVar17 + -(int)unaff_r8;
          if (pbVar12 == (byte *)0x0) goto joined_r0x0c53548e;
          pbStack_54 = (byte *)((int)puVar18 + 1);
          if ((unaff_r8 < pbStack_54) || ((byte *)((int)puVar18 + 2) <= unaff_r8)) {
            if ((byte *)0xa < pbVar12) {
              FUN_0c9c2924(puVar18,10,pbVar12 + -10,0,0,0,0);
              puVar18[1] = 0;
              if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                pbStack_54 = (byte *)puVar18[2];
              }
            }
            pbVar14 = pbStack_54;
            if (unaff_r8 != pbVar17) {
              if ((pbVar12 + -1 < (byte *)0x6) ||
                 ((uint)((int)pbStack_54 - (int)(unaff_r8 + 1)) < 3)) {
                pbVar17 = unaff_r8 + -1;
                pbVar4 = pbStack_54;
                do {
                  pbVar17 = pbVar17 + 1;
                  pbVar3 = pbVar4 + 1;
                  *pbVar4 = *pbVar17;
                  pbVar4 = pbVar3;
                  pbVar14 = pbStack_54 + (int)pbVar12;
                } while (pbVar3 != pbStack_54 + (int)pbVar12);
              }
              else {
                pbVar3 = (byte *)((uint)pbVar12 & 0xfffffffc);
                pbVar14 = unaff_r8;
                pbVar4 = pbStack_54;
                do {
                  pbVar20 = pbVar14;
                  *(undefined4 *)pbVar4 = *(undefined4 *)pbVar20;
                  pbVar14 = pbVar20 + 4;
                  pbVar4 = pbVar4 + 4;
                } while (pbVar20 + 4 != unaff_r8 + (int)pbVar3);
                pbVar14 = pbStack_54 + (int)pbVar3;
                if (pbVar12 != pbVar3) {
                  pbStack_54[((uint)pbVar12 >> 2) * 4] = unaff_r8[((uint)pbVar12 >> 2) * 4];
                  if ((pbVar17 == pbVar20 + 5) || (pbVar14[1] = pbVar20[5], pbVar17 == pbVar20 + 6))
                  {
                    pbVar14 = pbStack_54 + (int)pbVar12;
                  }
                  else {
                    pbVar14[2] = pbVar20[6];
                    pbVar14 = pbStack_54 + (int)pbVar12;
                  }
                }
              }
            }
            pbStack_54 = pbVar14;
            *pbStack_54 = 0;
            bVar21 = (*puVar18 & 1) == 0;
            if (bVar21) {
              pbVar12 = (byte *)((int)pbVar12 * 2);
            }
            puVar9 = (uint *)pbStack_54;
            if (bVar21) {
              *(byte *)puVar18 = (byte)pbVar12;
            }
            else {
              puVar18[1] = (uint)pbVar12;
            }
            goto joined_r0x0c53548e;
          }
          if (pbVar12 < (byte *)0xfffffff0) {
            if (pbVar12 < (byte *)0xb) {
              uStack_34 = (uint *)CONCAT31(uStack_34._1_3_,(char)pbVar12 * '\x02');
              pbVar14 = (byte *)((int)&uStack_34 + 1);
            }
            else {
              pbVar14 = (byte *)FUN_0c9c1e5c((uint)(pbVar12 + 0x10) & 0xfffffff0);
              uStack_34 = (uint *)((uint)(pbVar12 + 0x10) & 0xfffffff0 | 1);
              puStack_30 = (uint *)pbVar12;
              puStack_2c = (uint *)pbVar14;
            }
            if (unaff_r8 != pbVar17) {
              if ((pbVar12 + -1 < (byte *)0x6) || ((uint)((int)pbVar14 - (int)(unaff_r8 + 1)) < 3))
              {
                pbVar17 = unaff_r8 + -1;
                pbVar4 = pbVar14;
                do {
                  pbVar17 = pbVar17 + 1;
                  pbVar3 = pbVar4 + 1;
                  *pbVar4 = *pbVar17;
                  pbVar4 = pbVar3;
                } while (pbVar3 != pbVar12 + (int)pbVar14);
              }
              else {
                pbVar20 = (byte *)((uint)pbVar12 & 0xfffffffc);
                pbVar4 = unaff_r8;
                pbVar3 = pbVar14;
                do {
                  pbVar13 = pbVar3;
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar4;
                  pbVar4 = pbVar4 + 4;
                  pbVar3 = pbVar13 + 4;
                } while (pbVar13 + 4 != pbVar14 + (int)pbVar20);
                pbVar4 = unaff_r8 + (int)pbVar20;
                if (((pbVar12 != pbVar20) &&
                    (pbVar14[((uint)pbVar12 >> 2) * 4] = unaff_r8[((uint)pbVar12 >> 2) * 4],
                    pbVar17 != pbVar4 + 1)) && (pbVar13[5] = pbVar4[1], pbVar17 != pbVar4 + 2)) {
                  pbVar13[6] = pbVar4[2];
                }
              }
              pbVar14 = pbVar12 + (int)pbVar14;
            }
            *pbVar14 = 0;
            puVar6 = puStack_2c;
            puVar9 = puStack_30;
            if (-1 < (int)uStack_34 << 0x1f) {
              puVar6 = (uint *)((int)&uStack_34 + 1);
              puVar9 = (uint *)((uint)uStack_34 >> 1 & 0x7f);
            }
            FUN_0c9c25bc(puVar18,puVar6);
            if ((int)uStack_34 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_2c,(uint)uStack_34 & 0xfffffffe);
            }
            goto joined_r0x0c53548e;
          }
        }
LAB_0c5353c4:
        FUN_0ca47fd4();
        iVar5 = extraout_r1;
LAB_0c5353c8:
        if (iVar5 != 0) goto LAB_0c535582;
        iVar5 = 0;
        puStack_48 = (uint *)0x0;
      } while( true );
    }
    puVar2 = (uint *)0x0;
    unaff_r5 = (uint *)0x0;
    puStack_48 = (uint *)0x0;
LAB_0c5350a6:
    pcVar16 = *(code **)(*piVar15 + 0xc);
    (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_3c);
    puStack_2c = puStack_48;
    uStack_34 = unaff_r5;
    puStack_30 = puVar2;
    piVar15 = (int *)(*pcVar16)(piVar15,auStack_3c,&uStack_34,param_5);
    puVar18 = uStack_34;
    puVar9 = puStack_30;
    puVar2 = puStack_30;
    if (uStack_34 != (uint *)0x0) {
      while (puVar18 != puVar9) {
        while (puVar6 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
          puVar2 = uStack_34;
          puVar9 = puVar6;
          if (puVar18 == puVar6) goto LAB_0c5350ea;
        }
        FUN_0c9c1eac(puVar9[-1],*puVar6 & 0xfffffffe);
        puVar9 = puVar6;
        puVar2 = uStack_34;
      }
LAB_0c5350ea:
      puStack_30 = puVar18;
      FUN_0c9c1eac(puVar2,(int)puStack_2c - (int)puVar2);
    }
    if ((piStack_38 != (int *)0x0) &&
       (iVar8 = piStack_38[1], piStack_38[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piStack_38 + 8))(piStack_38);
      FUN_0c9c1c5c(piStack_38);
    }
  }
  return piVar15;
LAB_0c535582:
  iVar8 = (int)((int)puVar9 + iVar5) * 8;
  goto LAB_0c53517c;
}


