// FUN_0c5d0874 @ 0xc5d0874  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5d0874(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int ******ppppppiVar8;
  int *******pppppppiVar9;
  int *****pppppiVar10;
  int *******pppppppiVar11;
  int ****ppppiVar12;
  uint uVar13;
  int iVar14;
  int ****ppppiVar15;
  undefined1 uVar16;
  int iVar17;
  uint uVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int *****pppppiVar21;
  uint uVar22;
  int ******ppppppiVar23;
  uint uVar24;
  undefined4 uVar25;
  int ******ppppppiVar26;
  undefined4 uVar27;
  int ******ppppppiVar28;
  bool bVar29;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [2];
  byte bStack_46;
  byte bStack_45;
  undefined4 uStack_44;
  int *****pppppiStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  
  bVar4 = bRam201041cc;
  bVar3 = bRam201041cb;
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    sVar2 = *(short *)(param_2 + 8);
    if (sVar2 == 0x305) {
      uStack_a4 = FUN_0c54c948(0x2cbcfa74,0);
      uStack_a8 = *(uint *)(param_2 + 0xc);
      FUN_0ca4ef40(6,0,0x2cc3c8ac,0x2cc30850);
      if (*(int *)(param_2 + 0xc) == 2) {
        *(undefined1 *)(iRam20104d6c + 0x70) = 2;
        uVar25 = *(undefined4 *)(param_1 + 0x2c);
        _auStack_48 = (int *****)0x0;
        uStack_44 = (int ******)0x0;
        pppppiStack_40 = (int *****)0x0;
        uStack_3c = 0;
        FUN_0ca61a5c(1,auStack_48);
        uStack_a8 = 0;
        uStack_a4 = 0;
        iStack_a0 = 6;
        uVar18 = (uint)(ZEXT48(_auStack_48) * 1000000000);
        func_0x0c597780(uVar25,pppppiStack_40,uVar18 + (int)pppppiStack_40,
                        (int)uStack_44 * 1000000000 +
                        (int)(ZEXT48(_auStack_48) * 1000000000 >> 0x20) +
                        ((int)pppppiStack_40 >> 0x1f) + (uint)CARRY4(uVar18,(uint)pppppiStack_40));
        *(undefined1 *)(iRam20104d6c + 0x70) = 0;
      }
    }
    else if (sVar2 == 0x70f) {
      FUN_0ca4ef40(6,0,0x2cc3c8bc,0x2cc30850);
      auStack_48 = (undefined1  [2])CONCAT11(0xff,auStack_48[0]);
      uStack_5c = (uint)(byte)param_2[0xd];
      bVar3 = param_2[0xc];
      bVar4 = param_2[0xf];
      pppppiStack_40 = (int *****)0x0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      uStack_44 = (int ******)0x0;
      pppppppiStack_58 = (int *******)0x0;
      uStack_4c = 0;
      FUN_0ca61a5c(1,&pppppppiStack_58);
      _auStack_48 = (int *****)CONCAT31(stack0xffffffb9,(char)uStack_5c);
      uVar18 = (uint)(ZEXT48(pppppppiStack_58) * 1000000000);
      iStack_a0 = uVar18 + (int)pppppppiStack_50;
      iStack_9c = (int)pppppppiStack_54 * 1000000000 +
                  (int)(ZEXT48(pppppppiStack_58) * 1000000000 >> 0x20) +
                  ((int)pppppppiStack_50 >> 0x1f) + (uint)CARRY4(uVar18,(uint)pppppppiStack_50);
      _auStack_48 = (int *****)CONCAT13(bVar3,CONCAT12(bVar4,auStack_48));
      uStack_a8 = (uint)pppppiStack_40;
      uStack_a4 = uStack_3c;
      uStack_98 = (undefined4)uStack_30;
      uStack_94 = uStack_30._4_4_;
      uStack_38 = iStack_a0;
      uStack_34 = iStack_9c;
      func_0x0c596f70(*(undefined4 *)(param_1 + 0x2c),1,_auStack_48,uStack_44);
      pppppppiStack_58 = (int *******)0x0;
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      uStack_4c = 0;
      FUN_0ca61a5c(1,&pppppppiStack_58);
      uVar18 = (int)pppppppiStack_58 * 0x7d;
      iVar14 = (int)pppppppiStack_54 +
               (((((int)pppppppiStack_54 << 5 | (uint)pppppppiStack_58 >> 0x1b) -
                 (int)pppppppiStack_54) -
                (uint)((int ******)((int)pppppppiStack_58 * 0x20) < pppppppiStack_58)) * 4 |
               (uint)((int)pppppppiStack_58 * 0x1f) >> 0x1e) +
               (uint)CARRY4((int)pppppppiStack_58 * 0x7c,(uint)pppppppiStack_58);
      uVar22 = (int)pppppppiStack_50 / 1000000;
      uVar13 = (int)pppppppiStack_58 * 1000;
      uStack_4c = 0;
      pppppppiStack_58 = (int *******)0x0;
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      FUN_0ca61a5c(2,&pppppppiStack_58);
      uStack_8c = uStack_5c;
      uStack_90 = (uint)*(byte *)(param_1 + 0xeb);
      uVar24 = (uint)(ZEXT48(pppppppiStack_58) * 1000000000);
      iStack_7c = 0xffffffff;
      iStack_78 = 0xffffffff;
      iStack_a0 = uVar24 + (int)pppppppiStack_50;
      iStack_9c = (int)pppppppiStack_54 * 1000000000 +
                  (int)(ZEXT48(pppppppiStack_58) * 1000000000 >> 0x20) +
                  ((int)pppppppiStack_50 >> 0x1f) + (uint)CARRY4(uVar24,(uint)pppppppiStack_50);
      iStack_74 = 0xffffffff;
      uStack_70 = 0xffffffff;
      iStack_80 = 0xffffffff;
      uStack_94 = (uint)*(byte *)(param_1 + 0xea);
      uStack_98 = (uint)*(byte *)(param_1 + 0xec);
      uStack_a8 = uVar13 + uVar22;
      uStack_a4 = (iVar14 * 8 | uVar18 >> 0x1d) +
                  ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar13,uVar22);
      uStack_88 = (uint)bVar4;
      uStack_84 = (uint)bVar3;
      FUN_0c5a24ac(param_1,0,0x2cc3c8c8);
    }
    else if (sVar2 == 0x80f) {
      FUN_0ca4ef40(6,0,0x2cc3c900,0x2cc30850);
      func_0x0c596e18(auStack_48,0);
      uStack_5c = (uint)*(ushort *)(param_2 + 0x14);
      iStack_60 = (int)*(short *)(param_2 + 0xc);
      pppppppiStack_58 = (int *******)0x0;
      iStack_64 = (int)*(short *)(param_2 + 0xe);
      uStack_68 = *(undefined4 *)(param_2 + 0xc);
      sVar2 = *(short *)(param_2 + 0x10);
      sVar5 = *(short *)(param_2 + 0x12);
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      uStack_4c = 0;
      FUN_0ca61a5c(1,&pppppppiStack_58);
      pppppiStack_40 = (int *****)uStack_68;
      uStack_3c = uStack_5c;
      uVar18 = (uint)(ZEXT48(pppppppiStack_58) * 1000000000);
      uStack_44 = (int ******)CONCAT22(sVar2,sVar5);
      iStack_a0 = uVar18 + (int)pppppppiStack_50;
      iStack_9c = (int)pppppppiStack_54 * 1000000000 +
                  (int)(ZEXT48(pppppppiStack_58) * 1000000000 >> 0x20) +
                  ((int)pppppppiStack_50 >> 0x1f) + (uint)CARRY4(uVar18,(uint)pppppppiStack_50);
      uStack_a8 = uStack_68;
      uStack_a4 = uStack_5c;
      uStack_98 = (undefined4)uStack_30;
      uStack_94 = uStack_30._4_4_;
      uStack_38 = iStack_a0;
      uStack_34 = iStack_9c;
      func_0x0c596f70(*(undefined4 *)(param_1 + 0x2c),2,_auStack_48,uStack_44);
      pppppppiStack_58 = (int *******)0x0;
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      uStack_4c = 0;
      FUN_0ca61a5c(1,&pppppppiStack_58);
      uVar22 = (int)pppppppiStack_50 / 1000000;
      uVar18 = (int)pppppppiStack_58 * 0x7d;
      iVar14 = (int)pppppppiStack_54 +
               (((((int)pppppppiStack_54 << 5 | (uint)pppppppiStack_58 >> 0x1b) -
                 (int)pppppppiStack_54) -
                (uint)((int ******)((int)pppppppiStack_58 * 0x20) < pppppppiStack_58)) * 4 |
               (uint)((int)pppppppiStack_58 * 0x1f) >> 0x1e) +
               (uint)CARRY4((int)pppppppiStack_58 * 0x7c,(uint)pppppppiStack_58);
      uVar13 = (int)pppppppiStack_58 * 1000;
      uStack_4c = 0;
      pppppppiStack_58 = (int *******)0x0;
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_50 = (int *******)0x0;
      FUN_0ca61a5c(2,&pppppppiStack_58);
      iStack_78 = iStack_60;
      uStack_70 = uStack_5c;
      iStack_74 = iStack_64;
      uVar24 = (uint)(ZEXT48(pppppppiStack_58) * 1000000000);
      uStack_88 = 0xffffffff;
      uStack_84 = 0xffffffff;
      iStack_a0 = uVar24 + (int)pppppppiStack_50;
      iStack_9c = (int)pppppppiStack_54 * 1000000000 +
                  (int)(ZEXT48(pppppppiStack_58) * 1000000000 >> 0x20) +
                  ((int)pppppppiStack_50 >> 0x1f) + (uint)CARRY4(uVar24,(uint)pppppppiStack_50);
      uStack_8c = 0xffffffff;
      uStack_90 = (uint)*(byte *)(param_1 + 0xeb);
      uStack_94 = (uint)*(byte *)(param_1 + 0xea);
      uStack_98 = (uint)*(byte *)(param_1 + 0xec);
      uStack_a8 = uVar13 + uVar22;
      uStack_a4 = (iVar14 * 8 | uVar18 >> 0x1d) +
                  ((int)uVar22 >> 0x1f) + (uint)CARRY4(uVar13,uVar22);
      iStack_80 = (int)sVar5;
      iStack_7c = (int)sVar2;
      FUN_0c5a24ac(param_1,0,0x2cc3c90c);
    }
    else if (sVar2 == 0x605) {
      pppppppiStack_54 = (int *******)(uint)(byte)param_2[0xc];
      if (pppppppiStack_54 == (int *******)0x0) {
        iVar14 = *(int *)(param_1 + 0x84);
        pppppppiVar19 = (int *******)&pppppppiStack_54;
        pppppppiStack_58 = pppppppiVar19;
        pppppppiStack_50 = pppppppiStack_54;
        if (*(int *)(param_1 + 0x80) != 0 || iVar14 != 0) {
          iVar17 = *(int *)(param_1 + 0x80);
          if (iVar14 != 0) {
            iVar17 = iVar14;
          }
          FUN_0c9c4274(auStack_48,iVar17,iVar14,-iVar14);
          pppppppiVar9 = pppppppiVar19;
          if (pppppppiStack_54 != (int *******)0x0) {
            uStack_5c = (uint)_auStack_48 & 0xff;
            bVar29 = ((uint)_auStack_48 & 1) == 0;
            ppppppiVar8 = uStack_44;
            if (bVar29) {
              ppppppiVar8 = (int ******)((uint)_auStack_48 >> 1 & 0x7f);
            }
            pppppppiVar11 = pppppppiStack_54;
            pppppiVar21 = pppppiStack_40;
            if (bVar29) {
              pppppiVar21 = (int *****)(auStack_48 + 1);
            }
            do {
              while( true ) {
                pppppppiVar19 = pppppppiVar11;
                if ((int)((uint)*(byte *)(pppppppiVar19 + 4) << 0x1f) < 0) {
                  ppppppiVar23 = pppppppiVar19[5];
                  ppppppiVar28 = pppppppiVar19[6];
                }
                else {
                  ppppppiVar23 = (int ******)(uint)(*(byte *)(pppppppiVar19 + 4) >> 1);
                  ppppppiVar28 = (int ******)((int)pppppppiVar19 + 0x11);
                }
                ppppppiVar26 = ppppppiVar8;
                if (ppppppiVar23 <= ppppppiVar8) {
                  ppppppiVar26 = ppppppiVar23;
                }
                iVar14 = FUN_0ca4ed90(pppppiVar21,ppppppiVar28,ppppppiVar26);
                if (iVar14 == 0) break;
                if (-1 < iVar14) goto LAB_0c5d0aa8;
LAB_0c5d0c80:
                pppppppiVar11 = (int *******)*pppppppiVar19;
                pppppppiVar9 = pppppppiVar19;
                if ((int *******)*pppppppiVar19 == (int *******)0x0) goto LAB_0c5d0c8e;
              }
              if (ppppppiVar8 < ppppppiVar23) goto LAB_0c5d0c80;
LAB_0c5d0aa8:
              iVar14 = FUN_0ca4ed90(ppppppiVar28,pppppiVar21,ppppppiVar26);
              if (iVar14 == 0) {
                if (ppppppiVar8 <= ppppppiVar23) {
LAB_0c5d0abe:
                  uVar18 = uStack_5c;
                  if (*pppppppiVar9 != (int ******)0x0) goto LAB_0c5d0acc;
                  break;
                }
              }
              else if (-1 < iVar14) goto LAB_0c5d0abe;
              pppppppiVar11 = (int *******)pppppppiVar19[1];
              pppppppiVar9 = pppppppiVar19 + 1;
            } while ((int *******)pppppppiVar19[1] != (int *******)0x0);
          }
LAB_0c5d0c8e:
          ppppppiVar8 = (int ******)FUN_0c9c1e5c(0x1c);
          ppppppiVar8[4] = _auStack_48;
          ppppppiVar8[5] = (int *****)uStack_44;
          ppppppiVar8[6] = pppppiStack_40;
          _auStack_48 = (int *****)0x0;
          uStack_44 = (int ******)0x0;
          *ppppppiVar8 = (int *****)0x0;
          ppppppiVar8[1] = (int *****)0x0;
          pppppiStack_40 = (int *****)0x0;
          ppppppiVar8[2] = (int *****)pppppppiVar19;
          *pppppppiVar9 = ppppppiVar8;
          pppppppiVar19 = (int *******)*pppppppiStack_58;
          if (pppppppiVar19 != (int *******)0x0) {
            pppppppiStack_58 = pppppppiVar19;
          }
          pppppppiVar9 = (int *******)*pppppppiVar9;
          bVar29 = pppppppiStack_54 == pppppppiVar9;
          if (bVar29) {
            pppppppiVar19 = (int *******)0x1;
          }
          uVar16 = SUB41(pppppppiVar19,0);
          if (!bVar29) {
            uVar16 = 0;
          }
          *(undefined1 *)(pppppppiVar9 + 3) = uVar16;
          if (!bVar29) {
            do {
              pppppppiVar19 = (int *******)pppppppiVar9[2];
              if (*(char *)(pppppppiVar19 + 3) != '\0') break;
              pppppppiVar20 = (int *******)pppppppiVar19[2];
              pppppppiVar11 = (int *******)*pppppppiVar20;
              if (pppppppiVar19 == pppppppiVar11) {
                pppppppiVar11 = (int *******)pppppppiVar20[1];
                if ((pppppppiVar11 == (int *******)0x0) || (*(char *)(pppppppiVar11 + 3) != '\0')) {
                  pppppppiVar11 = (int *******)*pppppppiVar19;
                  if (pppppppiVar9 != (int *******)*pppppppiVar19) {
                    ppppppiVar23 = pppppppiVar19[1];
                    ppppppiVar8 = (int ******)*ppppppiVar23;
                    pppppppiVar19[1] = ppppppiVar8;
                    if (ppppppiVar8 != (int ******)0x0) {
                      ppppppiVar8[2] = (int *****)pppppppiVar19;
                      pppppppiVar20 = (int *******)pppppppiVar19[2];
                    }
                    ppppppiVar23[2] = (int *****)pppppppiVar20;
                    pppppppiVar9 = (int *******)*pppppppiVar20;
                    if (pppppppiVar19 == pppppppiVar9) {
                      *pppppppiVar20 = ppppppiVar23;
                    }
                    if (pppppppiVar19 != pppppppiVar9) {
                      pppppppiVar20[1] = ppppppiVar23;
                    }
                    *ppppppiVar23 = (int *****)pppppppiVar19;
                    pppppppiVar19[2] = ppppppiVar23;
                    pppppppiVar11 = pppppppiVar19;
                  }
                  pppppiVar21 = pppppppiVar11[2][2];
                  *(undefined1 *)(pppppppiVar11[2] + 3) = 1;
                  ppppiVar15 = *pppppiVar21;
                  *(undefined1 *)(pppppiVar21 + 3) = 0;
                  ppppiVar12 = (int ****)ppppiVar15[1];
                  *pppppiVar21 = ppppiVar12;
                  if (ppppiVar12 != (int ****)0x0) {
                    ppppiVar12[2] = (int ***)pppppiVar21;
                  }
                  ppppiVar12 = pppppiVar21[2];
                  ppppiVar15[2] = (int ***)ppppiVar12;
                  pppppiVar10 = (int *****)*ppppiVar12;
                  if (pppppiVar21 == pppppiVar10) {
                    *ppppiVar12 = (int ***)ppppiVar15;
                  }
                  if (pppppiVar21 != pppppiVar10) {
                    ppppiVar12[1] = (int ***)ppppiVar15;
                  }
                  ppppiVar15[1] = (int ***)pppppiVar21;
                  pppppiVar21[2] = ppppiVar15;
                  break;
                }
              }
              else if ((pppppppiVar11 == (int *******)0x0) || (*(char *)(pppppppiVar11 + 3) != '\0')
                      ) {
                pppppppiVar11 = (int *******)*pppppppiVar19;
                if (pppppppiVar9 == pppppppiVar11) {
                  ppppppiVar8 = pppppppiVar11[1];
                  *pppppppiVar19 = ppppppiVar8;
                  if (ppppppiVar8 != (int ******)0x0) {
                    ppppppiVar8[2] = (int *****)pppppppiVar19;
                    pppppppiVar20 = (int *******)pppppppiVar19[2];
                  }
                  pppppppiVar11[2] = (int ******)pppppppiVar20;
                  pppppppiVar9 = (int *******)*pppppppiVar20;
                  if (pppppppiVar19 == pppppppiVar9) {
                    *pppppppiVar20 = (int ******)pppppppiVar11;
                  }
                  if (pppppppiVar19 != pppppppiVar9) {
                    pppppppiVar20[1] = (int ******)pppppppiVar11;
                  }
                  pppppppiVar11[1] = (int ******)pppppppiVar19;
                  pppppppiVar19[2] = (int ******)pppppppiVar11;
                  pppppppiVar9 = pppppppiVar19;
                }
                pppppiVar21 = pppppppiVar9[2][2];
                *(undefined1 *)(pppppppiVar9[2] + 3) = 1;
                ppppiVar15 = pppppiVar21[1];
                *(undefined1 *)(pppppiVar21 + 3) = 0;
                ppppiVar12 = (int ****)*ppppiVar15;
                pppppiVar21[1] = ppppiVar12;
                if (ppppiVar12 != (int ****)0x0) {
                  ppppiVar12[2] = (int ***)pppppiVar21;
                }
                ppppiVar12 = pppppiVar21[2];
                ppppiVar15[2] = (int ***)ppppiVar12;
                pppppiVar10 = (int *****)*ppppiVar12;
                if (pppppiVar21 == pppppiVar10) {
                  *ppppiVar12 = (int ***)ppppiVar15;
                }
                if (pppppiVar21 != pppppiVar10) {
                  ppppiVar12[1] = (int ***)ppppiVar15;
                }
                *ppppiVar15 = (int ***)pppppiVar21;
                pppppiVar21[2] = ppppiVar15;
                break;
              }
              *(undefined1 *)(pppppppiVar19 + 3) = 1;
              *(bool *)(pppppppiVar20 + 3) = pppppppiStack_54 == pppppppiVar20;
              *(undefined1 *)(pppppppiVar11 + 3) = 1;
              pppppppiVar9 = pppppppiVar20;
            } while (pppppppiStack_54 != pppppppiVar20);
          }
          uVar18 = (uint)_auStack_48 & 0xff;
          pppppppiStack_50 = (int *******)((int)pppppppiStack_50 + 1);
LAB_0c5d0acc:
          if ((uVar18 & 1) != 0) {
            FUN_0c9c1eac(pppppiStack_40,(uint)_auStack_48 & 0xfffffffe);
          }
        }
        FUN_0c5d02ec(&pppppppiStack_58);
        if (pppppppiStack_54 != (int *******)0x0) {
          FUN_0c5cf508();
        }
      }
      else if (pppppppiStack_54 == (int *******)0x1) {
        if ((int *)(param_1 + 0x80) != (int *)0x0) {
          iVar14 = *(int *)(param_1 + 0x80);
          if (*(int *)(param_1 + 0x84) != 0) {
            iVar14 = *(int *)(param_1 + 0x84);
          }
          FUN_0ca46938(&stack0xffffffec,0xb,0x2cc355d4,iVar14);
        }
        FUN_0c561a7c(0x2cc2f81c,&UNK_0c5651d1,&stack0xffffffe8,0);
        return;
      }
    }
    else if (sVar2 == 0x905) {
      uStack_a8 = (uint)(*(char *)(param_1 + 0x71) == '\x01');
      FUN_0ca4ef40(6,0,0x2cc3c954,0x2cc30850);
      if (*(char *)(param_1 + 0x71) == '\x01') {
        *(undefined1 *)(iRam20104d6c + 0x70) = 4;
        uVar25 = *(undefined4 *)(param_1 + 0x2c);
        _auStack_48 = (int *****)0x0;
        uStack_44 = (int ******)0x0;
        pppppiStack_40 = (int *****)0x0;
        uStack_3c = 0;
        FUN_0ca61a5c(1,auStack_48);
        iStack_a0 = 6;
        uVar18 = (uint)(ZEXT48(_auStack_48) * 1000000000);
        uStack_a8 = 0;
        uStack_a4 = 0;
        func_0x0c597780(uVar25,pppppiStack_40,uVar18 + (int)pppppiStack_40,
                        (int)uStack_44 * 1000000000 +
                        (int)(ZEXT48(_auStack_48) * 1000000000 >> 0x20) +
                        ((int)pppppiStack_40 >> 0x1f) + (uint)CARRY4(uVar18,(uint)pppppiStack_40));
        FUN_0c5cff00(param_1);
      }
      func_0x0c596e18(auStack_b8,0,0xa8);
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_c8 = 0;
      auStack_b8[0] = 9;
      uStack_bc = 0;
      FUN_0ca61a5c(1,&uStack_c8);
      uVar22 = (uint)uRam2ce0a77c;
      uStack_b0 = uStack_c8;
      uVar18 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),auStack_b8,uVar22);
      if (uVar18 != uVar22) {
        FUN_0ca4ef40(6,0,0x2cc3c5fc,0x2cc30850);
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3c610,0x2cc30850,0xffffffff,*puVar7,*(undefined4 *)(param_1 + 0x30));
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3c5fc,0x2cc30850);
      return;
    }
    return;
  }
  if (cVar1 != '\a') {
    if (cVar1 != '\b') {
      return;
    }
    if (param_2[8] != '\x01') {
      return;
    }
    *(undefined1 *)(iRam20104d6c + 0x70) = 3;
    uVar25 = *(undefined4 *)(param_1 + 0x2c);
    _auStack_48 = (int *****)0x0;
    uStack_44 = (int ******)0x0;
    pppppiStack_40 = (int *****)0x0;
    uStack_3c = 0;
    FUN_0ca61a5c(1,auStack_48);
    iStack_a0 = 7;
    uVar18 = (uint)(ZEXT48(_auStack_48) * 1000000000);
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a8 = func_0x0c597780(uVar25,pppppiStack_40,uVar18 + (int)pppppiStack_40,
                                (int)uStack_44 * 1000000000 +
                                (int)(ZEXT48(_auStack_48) * 1000000000 >> 0x20) +
                                ((int)pppppiStack_40 >> 0x1f) +
                                (uint)CARRY4(uVar18,(uint)pppppiStack_40));
    FUN_0ca4ef40(6,0,0x2cc3c944,0x2cc30850);
    if (*(char *)(param_1 + 0x71) == '\x01') {
      uVar25 = *(undefined4 *)(param_1 + 0x2c);
      uStack_28 = 0;
      FUN_0ca61a5c(1,&uStack_28);
      uStack_30 = *(undefined8 *)(param_1 + 0x80);
      func_0x0c595fd0(uVar25,0,(int)((ulonglong)uStack_28 * 1000000000),
                      (int)((ulonglong)uStack_28 * 1000000000 >> 0x20));
      if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x50) != 0)) {
        FUN_0c5cef58(2);
        FUN_0c5613e4(*(undefined4 *)(param_1 + 0x50));
        *(undefined1 *)(param_1 + 0x54) = 0;
      }
      return;
    }
    iVar14 = FUN_0ca4efc4();
    if (iVar14 != 0) {
      FUN_0c9fbb04(6,0,0x2cc3c754,&stack0xffffffdc);
    }
    return;
  }
  uVar18 = (uint)(byte)param_2[8];
  if (uVar18 == 0x15) {
    uStack_a8 = 1000;
    uStack_a4 = 0;
    iStack_a0 = 1;
    iStack_9c = 4;
    iVar14 = FUN_0c54f370();
    *(int *)(param_1 + 0x28) = iVar14;
    FUN_0c2789f0(*(undefined4 *)(iVar14 + 4));
    uVar25 = *(undefined4 *)(iVar14 + 0x60);
    uVar27 = *(undefined4 *)(iVar14 + 100);
    uStack_28 = FUN_0c280dac(iVar14);
    FUN_0c280bc0(iVar14,&UNK_0c561281,uVar25,uVar27);
    return;
  }
  if ((uVar18 != 0) && (2 < uVar18 - 0xd)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
  if (*(char *)(param_1 + 0x78) == '\0') {
    if (*(char *)(param_1 + 0x71) == '\x02') {
LAB_0c5d078a:
      FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
      return;
    }
    if ((bVar3 == 1) || (bVar4 == 1)) {
      if (*(char *)(param_1 + 0x76) == '\0') {
        FUN_0c54f0a8(param_1,0x2cdbc2ac,0);
        *(undefined1 *)(param_1 + 0x76) = 1;
      }
      FUN_0ca4ef40(6,0,0x2cc3c838,0x2cc30850);
      if ((*(char *)(param_1 + 0x72) == '\x01') && (*(char *)(param_1 + 0x74) == '\0')) {
        cVar1 = *(char *)(param_1 + 0x73);
        if (cVar1 == '\0') {
          FUN_0ca4ef40(3,0,0x2cc3c864,0x2cc30850);
        }
        else {
          if (cVar1 == '\x02') {
            FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
            *(undefined2 *)(param_1 + 0x74) = 0x201;
          }
          else if (cVar1 == '\x03') {
            FUN_0c54f0a8(param_1,uRam2cdbc564,0x19);
            *(undefined2 *)(param_1 + 0x74) = 0x301;
          }
          else if (cVar1 == '\x01') {
            FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000);
            *(undefined2 *)(param_1 + 0x74) = 0x101;
          }
          FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850);
        }
      }
      goto FUN_0c5d00b0;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3c828,0x2cc30850);
    if (*(char *)(param_1 + 0x71) == '\x02') goto LAB_0c5d078a;
  }
  FUN_0ca4ef40(6,0,0x2cc3c878,0x2cc30850);
  if (*(char *)(param_1 + 0x74) == '\x01') {
    cVar1 = *(char *)(param_1 + 0x75);
    if (cVar1 == '\x02') {
      uVar16 = 2;
LAB_0c5d07d0:
      FUN_0c54f124(param_1,uRam2cdbc564,0x19,uVar16);
      *(undefined2 *)(param_1 + 0x74) = 0;
    }
    else {
      if (cVar1 == '\x03') {
        uVar16 = 1;
        goto LAB_0c5d07d0;
      }
      if (cVar1 == '\x01') {
        uVar16 = 0;
        goto LAB_0c5d07d0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc3c888,0x2cc30850);
  }
  if (((bRam201041cb == 0 && bRam201041cc == 0) && ((bRam201041c1 & bRam201041c7) == 0xff)) &&
     (FUN_0ca4ef40(4,0,0x2cc3c89c,0x2cc30850), *(char *)(param_1 + 0x76) != '\0')) {
    FUN_0c54f0fc(param_1,0x2cdbc2ac,0,0);
    *(undefined1 *)(param_1 + 0x76) = 0;
  }
FUN_0c5d00b0:
  bVar3 = *(byte *)(param_1 + 0x78);
  uVar18 = (uint)bVar3;
  if (uVar18 == 0) {
    uVar24 = (uint)bRam201041cb;
    uVar22 = (uint)bRam201041cc;
    uStack_38 = uVar24;
    uStack_34 = uVar22;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850);
    uVar25 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = (ulonglong)bVar3 << 0x20;
    uStack_28 = uVar18;
    FUN_0ca61a5c(1,&uStack_30);
    lVar6 = (uStack_30 & 0xffffffff) * 1000000000;
    uVar13 = (uint)lVar6;
    if (uVar24 != 1) {
      uVar24 = 2;
    }
    uStack_38 = uVar24;
    func_0x0c596628(uVar25,uStack_28,uVar13 + uStack_28,
                    uStack_30._4_4_ * 1000000000 + (int)((ulonglong)lVar6 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar13,uStack_28));
    uStack_30 = (ulonglong)bVar3 << 0x20;
    uVar25 = *(undefined4 *)(param_1 + 0x2c);
    uStack_28 = uVar18;
    FUN_0ca61a5c(1,&uStack_30);
    lVar6 = (uStack_30 & 0xffffffff) * 1000000000;
    uVar18 = (uint)lVar6;
    iVar14 = uVar18 + uStack_28;
    iVar17 = uStack_30._4_4_ * 1000000000 + (int)((ulonglong)lVar6 >> 0x20) +
             ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar18,uStack_28);
    if (uVar22 != 1) {
      uVar22 = 2;
    }
  }
  else {
    uVar22 = 2;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850);
    uVar25 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    lVar6 = (uStack_30 & 0xffffffff) * 1000000000;
    uVar18 = (uint)lVar6;
    uStack_38 = 2;
    func_0x0c596628(uVar25,uStack_28,uVar18 + uStack_28,
                    uStack_30._4_4_ * 1000000000 + (int)((ulonglong)lVar6 >> 0x20) +
                    ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar18,uStack_28));
    uStack_30 = 0;
    uStack_28 = 0;
    uVar25 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_30);
    lVar6 = (uStack_30 & 0xffffffff) * 1000000000;
    uVar18 = (uint)lVar6;
    iVar14 = uVar18 + uStack_28;
    iVar17 = uStack_30._4_4_ * 1000000000 + (int)((ulonglong)lVar6 >> 0x20) +
             ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar18,uStack_28);
  }
  uStack_38 = uVar22;
  func_0x0c596af8(uVar25,uStack_28,iVar14,iVar17);
  return;
}


