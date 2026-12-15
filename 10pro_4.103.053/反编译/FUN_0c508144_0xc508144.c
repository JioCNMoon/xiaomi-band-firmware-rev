// FUN_0c508144 @ 0xc508144  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c508144(byte *******param_1,uint *param_2,byte ******param_3,byte ******param_4)

{
  int iVar1;
  byte ******ppppppbVar2;
  undefined4 uVar3;
  byte *******extraout_r1;
  byte *******pppppppbVar4;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  byte bVar7;
  int *piVar8;
  byte ******ppppppbVar9;
  byte *******pppppppbVar10;
  byte *******pppppppbVar11;
  byte *******pppppppbVar12;
  byte *******pppppppbVar13;
  byte *******pppppppbVar14;
  byte *******unaff_r8;
  byte *******pppppppbVar15;
  byte *******pppppppbVar16;
  uint uVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 uStack_88;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte ******ppppppbStack_74;
  undefined1 *puStack_70;
  byte *******pppppppbStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  uint uStack_54;
  byte ******ppppppbStack_50;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  byte *******pppppppbStack_40;
  byte ******ppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******apppppppbStack_2c [2];
  
  ppppppbStack_44 = param_3;
  pppppppbStack_40 = param_1;
  ppppppbStack_3c = param_4;
  iVar1 = FUN_0c4c0ef4(param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  pppppppbVar16 = param_1 + 1;
  pppppppbVar15 = (byte *******)*pppppppbVar16;
  ppppppbStack_50 = (byte ******)param_1[3][0x1c][5];
  pppppppbVar11 = pppppppbVar16;
  if (pppppppbVar15 == (byte *******)0x0) {
    pppppppbVar10 = pppppppbVar16;
    if (pppppppbVar16 != (byte *******)*pppppppbStack_40) {
      uStack_54 = (uint)(byte)*param_2;
LAB_0c5085ce:
      do {
        pppppppbVar14 = (byte *******)pppppppbVar16[2];
        bVar19 = pppppppbVar16 == (byte *******)*pppppppbVar14;
        pppppppbVar16 = pppppppbVar14;
      } while (bVar19);
      pppppppbVar12 = (byte *******)0x0;
LAB_0c50831a:
      pppppppbVar13 = (byte *******)(uStack_54 << 0x1f);
      bVar19 = -1 < (int)pppppppbVar13;
      if (bVar19) {
        pppppppbVar13 = (byte *******)(uStack_54 >> 1);
      }
      if (bVar19) {
        unaff_r8 = (byte *******)((int)param_2 + 1);
      }
      else {
        pppppppbVar13 = (byte *******)param_2[1];
        unaff_r8 = (byte *******)param_2[2];
      }
      if ((int)((uint)*(byte *)(pppppppbVar14 + 4) << 0x1f) < 0) {
        pppppppbStack_34 = (byte *******)pppppppbVar14[5];
        ppppppbVar2 = pppppppbVar14[6];
      }
      else {
        pppppppbStack_34 = (byte *******)(uint)(*(byte *)(pppppppbVar14 + 4) >> 1);
        ppppppbVar2 = (byte ******)((int)pppppppbVar14 + 0x11);
      }
      pppppppbVar16 = pppppppbStack_34;
      if (pppppppbVar13 <= pppppppbStack_34) {
        pppppppbVar16 = pppppppbVar13;
      }
      pppppppbStack_38 = pppppppbVar11;
      uVar20 = FUN_0ca4ed90(ppppppbVar2,unaff_r8,pppppppbVar16);
      pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
      pppppppbVar11 = pppppppbStack_38;
      if ((int)uVar20 == 0) {
        if (pppppppbVar13 <= pppppppbStack_34) {
joined_r0x0c50835c:
          pppppppbVar16 = pppppppbVar10;
          pppppppbVar14 = pppppppbVar15;
          if (pppppppbVar15 != (byte *******)0x0) {
            do {
              if ((int)((uint)*(byte *)(pppppppbVar14 + 4) << 0x1f) < 0) {
                pppppppbVar16 = (byte *******)pppppppbVar14[5];
                ppppppbVar2 = pppppppbVar14[6];
              }
              else {
                pppppppbVar16 = (byte *******)(uint)(*(byte *)(pppppppbVar14 + 4) >> 1);
                ppppppbVar2 = (byte ******)((int)pppppppbVar14 + 0x11);
              }
              pppppppbVar15 = pppppppbVar13;
              if (pppppppbVar16 <= pppppppbVar13) {
                pppppppbVar15 = pppppppbVar16;
              }
              iVar1 = FUN_0ca4ed90(unaff_r8,ppppppbVar2,pppppppbVar15);
              if (iVar1 == 0) {
                if (pppppppbVar13 < pppppppbVar16) goto LAB_0c508504;
              }
              else if (iVar1 < 0) goto LAB_0c508504;
              if ((int)((uint)*(byte *)(pppppppbVar14 + 4) << 0x1f) < 0) {
                pppppppbVar16 = (byte *******)pppppppbVar14[5];
                ppppppbVar2 = pppppppbVar14[6];
              }
              else {
                pppppppbVar16 = (byte *******)(uint)(*(byte *)(pppppppbVar14 + 4) >> 1);
                ppppppbVar2 = (byte ******)((int)pppppppbVar14 + 0x11);
              }
              pppppppbVar15 = pppppppbVar13;
              if (pppppppbVar16 <= pppppppbVar13) {
                pppppppbVar15 = pppppppbVar16;
              }
              uVar20 = FUN_0ca4ed90(ppppppbVar2,unaff_r8,pppppppbVar15);
              pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
              pppppppbVar11 = pppppppbVar10;
              if ((int)uVar20 == 0) {
                if (pppppppbVar13 <= pppppppbVar16) goto LAB_0c5083b6;
              }
              else if (-1 < (int)uVar20) goto LAB_0c5083b6;
              pppppppbVar15 = pppppppbVar14 + 1;
              pppppppbVar10 = pppppppbVar14 + 1;
              pppppppbVar16 = pppppppbVar14;
              pppppppbVar14 = (byte *******)*pppppppbVar15;
              if ((byte *******)*pppppppbVar15 == (byte *******)0x0) break;
            } while( true );
          }
          goto LAB_0c5083fe;
        }
      }
      else if (-1 < (int)uVar20) goto joined_r0x0c50835c;
      goto LAB_0c5083be;
    }
LAB_0c5083fe:
    pppppppbVar15 = (byte *******)FUN_0c9c1e5c(0x30);
    pppppppbVar12 = pppppppbVar15 + 4;
    if (pppppppbVar12 != (byte *******)0x0) {
      piVar8 = (int *)((uint)(byte)*param_2 << 0x1f);
      if ((int)piVar8 < 0) {
        ppppppbVar2 = (byte ******)param_2[1];
        uVar17 = param_2[2];
        if (ppppppbVar2 < (byte ******)0xb) {
          *(byte *)pppppppbVar12 = (byte)((int)ppppppbVar2 << 1);
          ppppppbVar9 = (byte ******)((int)pppppppbVar15 + 0x11);
          pppppppbStack_34 = pppppppbVar15;
        }
        else {
          if ((byte ******)0xffffffef < ppppppbVar2) {
            uVar18 = 0xc5086d7;
            FUN_0ca47fd4();
            pppppppbStack_7c = pppppppbVar10;
            pppppppbStack_78 = pppppppbVar12;
            ppppppbStack_74 = ppppppbVar2;
            puStack_70 = auStack_58;
            pppppppbStack_6c = unaff_r8;
            pppppppbStack_68 = pppppppbVar16;
            pppppppbStack_64 = (byte *******)uVar17;
            puStack_60 = param_2;
            uStack_5c = uVar18;
            iVar1 = FUN_0c4c1d88(extraout_r1_00);
            if (iVar1 == 0) {
              uVar20 = FUN_0c4c1718(extraout_r1_00);
              uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar24 = 7;
              FUN_0c4c16b4(extraout_r1_00,uVar5,(int)uVar20,uVar5,0x2cbf3694);
              uVar21 = FUN_0c4c204c(extraout_r1_00,0x2cc22100,piVar8,pppppppbVar15,0x2cc22100);
              uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
              uVar3 = (undefined4)uVar21;
              uVar21 = FUN_0c4c1004(extraout_r1_00,uVar6,uVar3,uVar6);
              uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
              if ((int)uVar21 != 0) {
                uStack_88 = FUN_0c4c1a20(extraout_r1_00,uVar18,(int)uVar20,uVar5);
                uVar22 = FUN_0c4c19b0(extraout_r1_00,1,uVar3,uVar6,0,3,1,&uStack_88,uVar24);
                uVar23 = FUN_0c4c0edc();
                uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
                uVar21 = uStack_88;
                if ((int)uVar23 != 0) {
                  FUN_0c4c1d40(extraout_r1_00);
                  uVar18 = extraout_r1_03;
                  uVar21 = uStack_88;
                }
                uStack_88._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
                uStack_88._0_4_ = (undefined4)uVar21;
                FUN_0c4c1044(extraout_r1_00,uVar18,(undefined4)uStack_88,uStack_88._4_4_);
                uStack_88 = uVar21;
                FUN_0c4c1044(extraout_r1_00,extraout_r1_01,(int)uVar22,
                             (int)((ulonglong)uVar22 >> 0x20));
                uVar18 = extraout_r1_02;
              }
              FUN_0c4c1044(extraout_r1_00,uVar18,uVar3,uVar6);
              return uVar20;
            }
            puStack_60 = (uint *)puStack_70;
            pppppppbStack_64 = pppppppbStack_78;
            pppppppbStack_68 = pppppppbStack_7c;
            if (pppppppbVar15 < (byte *******)0xfffffff5) {
              return CONCAT44(pppppppbVar15,piVar8);
            }
            FUN_0c271450(extraout_r1_00);
            *piVar8 = *piVar8 + 1;
            return CONCAT44(pppppppbVar15,piVar8);
          }
          pppppppbStack_34 = pppppppbVar15;
          ppppppbVar9 = (byte ******)FUN_0c9c1e5c((uint)(ppppppbVar2 + 4) & 0xfffffff0);
          *pppppppbVar12 = (byte ******)((uint)(ppppppbVar2 + 4) & 0xfffffff0 | 1);
          pppppppbVar15[5] = ppppppbVar2;
          pppppppbVar15[6] = ppppppbVar9;
        }
        func_0x0c595c58(ppppppbVar9,uVar17,(int)ppppppbVar2 + 1);
        pppppppbVar11 = pppppppbStack_34;
      }
      else {
        ppppppbVar2 = (byte ******)param_2[1];
        ppppppbVar9 = (byte ******)param_2[2];
        *pppppppbVar12 = (byte ******)*param_2;
        pppppppbVar15[5] = ppppppbVar2;
        pppppppbVar15[6] = ppppppbVar9;
        pppppppbVar11 = pppppppbVar15;
      }
      ppppppbVar2 = ppppppbStack_3c;
      pppppppbVar15[8] = ppppppbStack_44;
      ppppppbStack_3c = (byte ******)0x3;
      pppppppbVar15[9] = ppppppbVar2;
      pppppppbVar15[10] = ppppppbStack_50;
      ppppppbStack_44 = (byte ******)0x0;
      pppppppbVar15 = pppppppbVar11;
    }
    *pppppppbVar15 = (byte ******)0x0;
    pppppppbVar15[1] = (byte ******)0x0;
    pppppppbVar15[2] = (byte ******)pppppppbVar16;
    *pppppppbVar10 = (byte ******)pppppppbVar15;
    if ((byte ******)**pppppppbStack_40 != (byte ******)0x0) {
      *pppppppbStack_40 = (byte ******)**pppppppbStack_40;
      pppppppbVar15 = (byte *******)*pppppppbVar10;
    }
    pppppppbVar11 = (byte *******)pppppppbStack_40[1];
    bVar19 = pppppppbVar11 == pppppppbVar15;
    pppppppbVar16 = pppppppbStack_40;
    if (bVar19) {
      pppppppbVar16 = (byte *******)0x1;
    }
    bVar7 = (byte)pppppppbVar16;
    if (!bVar19) {
      bVar7 = 0;
    }
    *(byte *)(pppppppbVar15 + 3) = bVar7;
    pppppppbVar4 = pppppppbStack_40;
    if (!bVar19) {
      do {
        pppppppbVar4 = (byte *******)pppppppbVar15[2];
        if (*(byte *)(pppppppbVar4 + 3) != 0) break;
        pppppppbVar10 = (byte *******)pppppppbVar4[2];
        pppppppbVar16 = (byte *******)*pppppppbVar10;
        if (pppppppbVar4 == pppppppbVar16) {
          pppppppbVar16 = (byte *******)pppppppbVar10[1];
          if ((pppppppbVar16 == (byte *******)0x0) || (*(byte *)(pppppppbVar16 + 3) != 0)) {
            if ((byte *******)*pppppppbVar4 != pppppppbVar15) {
              pppppppbVar16 = (byte *******)pppppppbVar4[1];
              ppppppbVar2 = *pppppppbVar16;
              pppppppbVar4[1] = ppppppbVar2;
              if (ppppppbVar2 != (byte ******)0x0) {
                ppppppbVar2[2] = (byte *****)pppppppbVar4;
                pppppppbVar10 = (byte *******)pppppppbVar4[2];
              }
              pppppppbVar16[2] = (byte ******)pppppppbVar10;
              pppppppbVar15 = (byte *******)*pppppppbVar10;
              if (pppppppbVar4 == pppppppbVar15) {
                *pppppppbVar10 = (byte ******)pppppppbVar16;
              }
              if (pppppppbVar4 != pppppppbVar15) {
                pppppppbVar10[1] = (byte ******)pppppppbVar16;
              }
              *pppppppbVar16 = (byte ******)pppppppbVar4;
              pppppppbVar4[2] = (byte ******)pppppppbVar16;
              pppppppbVar10 = (byte *******)pppppppbVar16[2];
              pppppppbVar4 = pppppppbVar16;
            }
            *(byte *)(pppppppbVar4 + 3) = 1;
            *(byte *)(pppppppbVar10 + 3) = 0;
            ppppppbVar9 = *pppppppbVar10;
            ppppppbVar2 = (byte ******)ppppppbVar9[1];
            *pppppppbVar10 = ppppppbVar2;
            if (ppppppbVar2 != (byte ******)0x0) {
              ppppppbVar2[2] = (byte *****)pppppppbVar10;
            }
            ppppppbVar2 = pppppppbVar10[2];
            ppppppbVar9[2] = (byte *****)ppppppbVar2;
            pppppppbVar4 = (byte *******)*ppppppbVar2;
            if (pppppppbVar4 == pppppppbVar10) {
              *ppppppbVar2 = (byte *****)ppppppbVar9;
            }
            if (pppppppbVar4 != pppppppbVar10) {
              ppppppbVar2[1] = (byte *****)ppppppbVar9;
            }
            ppppppbVar9[1] = (byte *****)pppppppbVar10;
            pppppppbVar10[2] = ppppppbVar9;
            break;
          }
        }
        else if ((pppppppbVar16 == (byte *******)0x0) || (*(byte *)(pppppppbVar16 + 3) != 0)) {
          if ((byte *******)*pppppppbVar4 == pppppppbVar15) {
            ppppppbVar2 = pppppppbVar15[1];
            *pppppppbVar4 = ppppppbVar2;
            if (ppppppbVar2 != (byte ******)0x0) {
              ppppppbVar2[2] = (byte *****)pppppppbVar4;
              pppppppbVar10 = (byte *******)pppppppbVar4[2];
            }
            pppppppbVar15[2] = (byte ******)pppppppbVar10;
            pppppppbVar16 = (byte *******)*pppppppbVar10;
            if (pppppppbVar4 == pppppppbVar16) {
              *pppppppbVar10 = (byte ******)pppppppbVar15;
            }
            if (pppppppbVar4 != pppppppbVar16) {
              pppppppbVar10[1] = (byte ******)pppppppbVar15;
            }
            pppppppbVar15[1] = (byte ******)pppppppbVar4;
            pppppppbVar4[2] = (byte ******)pppppppbVar15;
            pppppppbVar10 = (byte *******)pppppppbVar15[2];
            pppppppbVar4 = pppppppbVar15;
          }
          *(byte *)(pppppppbVar4 + 3) = 1;
          *(byte *)(pppppppbVar10 + 3) = 0;
          ppppppbVar9 = pppppppbVar10[1];
          ppppppbVar2 = (byte ******)*ppppppbVar9;
          pppppppbVar10[1] = ppppppbVar2;
          if (ppppppbVar2 != (byte ******)0x0) {
            ppppppbVar2[2] = (byte *****)pppppppbVar10;
          }
          ppppppbVar2 = pppppppbVar10[2];
          ppppppbVar9[2] = (byte *****)ppppppbVar2;
          pppppppbVar4 = (byte *******)*ppppppbVar2;
          if (pppppppbVar4 == pppppppbVar10) {
            *ppppppbVar2 = (byte *****)ppppppbVar9;
          }
          if (pppppppbVar4 != pppppppbVar10) {
            ppppppbVar2[1] = (byte *****)ppppppbVar9;
          }
          *ppppppbVar9 = (byte *****)pppppppbVar10;
          pppppppbVar10[2] = ppppppbVar9;
          break;
        }
        *(byte *)(pppppppbVar4 + 3) = 1;
        *(bool *)(pppppppbVar10 + 3) = pppppppbVar11 == pppppppbVar10;
        *(byte *)(pppppppbVar16 + 3) = 1;
        pppppppbVar15 = pppppppbVar10;
      } while (pppppppbVar11 != pppppppbVar10);
    }
    pppppppbStack_40[2] = (byte ******)((int)pppppppbStack_40[2] + 1);
    goto LAB_0c5082c8;
  }
  pppppppbStack_38 = (byte *******)((int)param_2 + 1);
  uVar17 = *param_2;
  uStack_54 = (uint)(byte)uVar17;
  pppppppbStack_34 = (byte *******)((uStack_54 << 0x18) >> 0x19);
  pppppppbVar12 = pppppppbVar15;
  pppppppbStack_4c = pppppppbVar16;
  pppppppbStack_48 = pppppppbVar15;
  do {
    while( true ) {
      pppppppbVar16 = pppppppbVar12;
      unaff_r8 = pppppppbStack_38;
      pppppppbVar13 = pppppppbStack_34;
      if (((byte)uVar17 & 1) != 0) {
        unaff_r8 = (byte *******)param_2[2];
        pppppppbVar13 = (byte *******)param_2[1];
      }
      if ((int)((uint)*(byte *)(pppppppbVar16 + 4) << 0x1f) < 0) {
        pppppppbVar12 = (byte *******)pppppppbVar16[5];
        ppppppbVar2 = pppppppbVar16[6];
      }
      else {
        pppppppbVar12 = (byte *******)(uint)(*(byte *)(pppppppbVar16 + 4) >> 1);
        ppppppbVar2 = (byte ******)((int)pppppppbVar16 + 0x11);
      }
      pppppppbVar15 = pppppppbVar13;
      if (pppppppbVar12 <= pppppppbVar13) {
        pppppppbVar15 = pppppppbVar12;
      }
      uVar20 = FUN_0ca4ed90(ppppppbVar2,unaff_r8,pppppppbVar15);
      pppppppbVar15 = pppppppbStack_48;
      pppppppbVar10 = pppppppbStack_4c;
      pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 == 0) break;
      if ((int)uVar20 < 0) goto LAB_0c50824a;
LAB_0c5081ca:
      pppppppbVar12 = (byte *******)*pppppppbVar16;
      pppppppbVar11 = pppppppbVar16;
      if ((byte *******)*pppppppbVar16 == (byte *******)0x0) goto LAB_0c5081d2;
    }
    if (pppppppbVar13 <= pppppppbVar12) goto LAB_0c5081ca;
LAB_0c50824a:
    pppppppbVar12 = (byte *******)pppppppbVar16[1];
  } while ((byte *******)pppppppbVar16[1] != (byte *******)0x0);
LAB_0c5081d2:
  if (pppppppbStack_4c == pppppppbVar11) {
    pppppppbVar12 = (byte *******)pppppppbStack_40[1];
LAB_0c5082fe:
    pppppppbVar14 = pppppppbVar11;
    if ((byte *******)*pppppppbStack_40 != pppppppbVar11) {
      pppppppbVar13 = pppppppbVar12;
      pppppppbVar16 = pppppppbVar11;
      if (pppppppbVar12 == (byte *******)0x0) goto LAB_0c5085ce;
      do {
        pppppppbVar14 = pppppppbVar13;
        pppppppbVar13 = (byte *******)pppppppbVar14[1];
      } while ((byte *******)pppppppbVar14[1] != (byte *******)0x0);
      goto LAB_0c50831a;
    }
LAB_0c5083be:
    pppppppbVar10 = pppppppbVar11;
    pppppppbVar16 = pppppppbVar11;
    if (pppppppbVar12 != (byte *******)0x0) {
      pppppppbVar12 = (byte *******)pppppppbVar14[1];
      pppppppbVar11 = pppppppbVar14 + 1;
      goto LAB_0c5082bc;
    }
    goto LAB_0c5083fe;
  }
  bVar7 = *(byte *)(pppppppbVar11 + 4);
  pppppppbVar12 = pppppppbVar11 + 4;
  bVar19 = (bVar7 & 1) == 0;
  if (bVar19) {
    bVar7 = bVar7 >> 1;
  }
  pppppppbVar16 = (byte *******)(uint)bVar7;
  if (bVar19) {
    ppppppbVar2 = (byte ******)((int)pppppppbVar11 + 0x11);
  }
  else {
    pppppppbVar16 = (byte *******)pppppppbVar11[5];
    ppppppbVar2 = pppppppbVar11[6];
  }
  pppppppbVar4 = pppppppbVar13;
  if (pppppppbVar16 <= pppppppbVar13) {
    pppppppbVar4 = pppppppbVar16;
  }
  pppppppbStack_34 = pppppppbVar11;
  uVar20 = FUN_0ca4ed90(unaff_r8,ppppppbVar2,pppppppbVar4);
  pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 == 0) {
    if (pppppppbVar13 < pppppppbVar16) {
LAB_0c508254:
      bVar7 = *(byte *)pppppppbVar12;
      bVar19 = (bVar7 & 1) == 0;
      if (bVar19) {
        bVar7 = bVar7 >> 1;
      }
      pppppppbVar16 = (byte *******)(uint)bVar7;
      if (bVar19) {
        ppppppbVar2 = (byte ******)((int)pppppppbVar11 + 0x11);
      }
      else {
        pppppppbVar16 = (byte *******)pppppppbVar11[5];
        ppppppbVar2 = pppppppbVar11[6];
      }
      pppppppbVar4 = pppppppbVar13;
      if (pppppppbVar16 <= pppppppbVar13) {
        pppppppbVar4 = pppppppbVar16;
      }
      uVar20 = FUN_0ca4ed90(unaff_r8,ppppppbVar2,pppppppbVar4);
      pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 == 0) {
        if (pppppppbVar13 < pppppppbVar16) {
LAB_0c508518:
          pppppppbVar12 = (byte *******)*pppppppbStack_34;
          pppppppbVar11 = pppppppbStack_34;
          goto LAB_0c5082fe;
        }
      }
      else if ((int)uVar20 < 0) goto LAB_0c508518;
      if ((*(byte *)pppppppbVar12 & 1) == 0) {
        pppppppbVar16 = (byte *******)(uint)(*(byte *)pppppppbVar12 >> 1);
        ppppppbVar2 = (byte ******)((int)pppppppbVar11 + 0x11);
      }
      else {
        pppppppbVar16 = (byte *******)pppppppbVar11[5];
        ppppppbVar2 = pppppppbVar11[6];
      }
      pppppppbVar11 = pppppppbVar13;
      if (pppppppbVar16 <= pppppppbVar13) {
        pppppppbVar11 = pppppppbVar16;
      }
      uVar20 = FUN_0ca4ed90(ppppppbVar2,unaff_r8,pppppppbVar11);
      pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 == 0) {
        if (pppppppbVar16 < pppppppbVar13) {
LAB_0c5083e4:
          pppppppbStack_48 = (byte *******)pppppppbStack_34[1];
          pppppppbVar16 = pppppppbStack_34;
          pppppppbVar12 = pppppppbStack_48;
          if (pppppppbStack_48 == (byte *******)0x0) {
            do {
              pppppppbVar11 = (byte *******)pppppppbVar16[2];
              pppppppbVar12 = (byte *******)*pppppppbVar11;
              bVar19 = pppppppbVar16 != pppppppbVar12;
              pppppppbVar16 = pppppppbVar11;
            } while (bVar19);
            pppppppbVar16 = pppppppbStack_34;
            if (pppppppbVar10 != pppppppbVar11) goto LAB_0c508526;
LAB_0c50866c:
            pppppppbVar10 = pppppppbVar16 + 1;
          }
          else {
            do {
              pppppppbVar11 = pppppppbVar12;
              pppppppbVar12 = (byte *******)*pppppppbVar11;
            } while ((byte *******)*pppppppbVar11 != (byte *******)0x0);
            pppppppbVar12 = (byte *******)0x0;
            pppppppbVar16 = pppppppbVar10;
            if (pppppppbVar10 == pppppppbVar11) goto LAB_0c5083fe;
LAB_0c508526:
            if ((int)((uint)*(byte *)(pppppppbVar11 + 4) << 0x1f) < 0) {
              pppppppbVar16 = (byte *******)pppppppbVar11[5];
              ppppppbVar2 = pppppppbVar11[6];
            }
            else {
              pppppppbVar16 = (byte *******)(uint)(*(byte *)(pppppppbVar11 + 4) >> 1);
              ppppppbVar2 = (byte ******)((int)pppppppbVar11 + 0x11);
            }
            pppppppbVar4 = pppppppbVar16;
            if (pppppppbVar13 <= pppppppbVar16) {
              pppppppbVar4 = pppppppbVar13;
            }
            pppppppbStack_38 = pppppppbStack_34;
            pppppppbStack_34 = pppppppbVar16;
            uVar20 = FUN_0ca4ed90(unaff_r8,ppppppbVar2,pppppppbVar4);
            pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 == 0) {
              if (pppppppbVar13 < pppppppbStack_34) {
LAB_0c508676:
                pppppppbVar16 = pppppppbStack_38;
                pppppppbVar14 = pppppppbVar11;
                if (pppppppbStack_48 != (byte *******)0x0) goto LAB_0c5082bc;
                goto LAB_0c50866c;
              }
            }
            else if ((int)uVar20 < 0) goto LAB_0c508676;
            do {
              while( true ) {
                pppppppbVar14 = pppppppbVar15;
                if ((int)((uint)*(byte *)(pppppppbVar14 + 4) << 0x1f) < 0) {
                  pppppppbVar15 = (byte *******)pppppppbVar14[5];
                  ppppppbVar2 = pppppppbVar14[6];
                }
                else {
                  pppppppbVar15 = (byte *******)(uint)(*(byte *)(pppppppbVar14 + 4) >> 1);
                  ppppppbVar2 = (byte ******)((int)pppppppbVar14 + 0x11);
                }
                pppppppbVar16 = pppppppbVar13;
                if (pppppppbVar15 <= pppppppbVar13) {
                  pppppppbVar16 = pppppppbVar15;
                }
                iVar1 = FUN_0ca4ed90(unaff_r8,ppppppbVar2,pppppppbVar16);
                pppppppbVar16 = pppppppbVar14;
                if (iVar1 == 0) break;
                if (iVar1 < 0) goto LAB_0c508608;
LAB_0c508580:
                if ((int)((uint)*(byte *)(pppppppbVar14 + 4) << 0x1f) < 0) {
                  pppppppbVar15 = (byte *******)pppppppbVar14[5];
                  ppppppbVar2 = pppppppbVar14[6];
                }
                else {
                  pppppppbVar15 = (byte *******)(uint)(*(byte *)(pppppppbVar14 + 4) >> 1);
                  ppppppbVar2 = (byte ******)((int)pppppppbVar14 + 0x11);
                }
                pppppppbVar11 = pppppppbVar13;
                if (pppppppbVar15 <= pppppppbVar13) {
                  pppppppbVar11 = pppppppbVar15;
                }
                uVar20 = FUN_0ca4ed90(ppppppbVar2,unaff_r8,pppppppbVar11);
                pppppppbVar4 = (byte *******)((ulonglong)uVar20 >> 0x20);
                pppppppbVar11 = pppppppbVar10;
                if ((int)uVar20 == 0) {
                  if (pppppppbVar13 <= pppppppbVar15) goto LAB_0c5083b6;
                }
                else if (-1 < (int)uVar20) goto LAB_0c5083b6;
                pppppppbVar10 = pppppppbVar14 + 1;
                pppppppbVar15 = (byte *******)pppppppbVar14[1];
                if ((byte *******)pppppppbVar14[1] == (byte *******)0x0) goto LAB_0c5083fe;
              }
              if (pppppppbVar15 <= pppppppbVar13) goto LAB_0c508580;
LAB_0c508608:
              pppppppbVar10 = pppppppbVar14;
              pppppppbVar15 = (byte *******)*pppppppbVar14;
            } while ((byte *******)*pppppppbVar14 != (byte *******)0x0);
          }
          goto LAB_0c5083fe;
        }
      }
      else if ((int)uVar20 < 0) goto LAB_0c5083e4;
      apppppppbStack_2c[0] = pppppppbStack_34;
      pppppppbVar11 = (byte *******)apppppppbStack_2c;
      pppppppbVar12 = pppppppbStack_34;
      pppppppbVar14 = pppppppbStack_34;
      goto LAB_0c5082bc;
    }
  }
  else if ((int)uVar20 < 0) goto LAB_0c508254;
  if ((byte ******)0xfffffff4 < pppppppbVar11[9]) {
    FUN_0c4c1044(pppppppbVar11[10],pppppppbVar4,pppppppbVar11[8]);
    pppppppbVar4 = extraout_r1;
  }
  pppppppbVar11[8] = ppppppbStack_44;
  pppppppbVar11[9] = ppppppbStack_3c;
  if (ppppppbStack_3c < (byte ******)0xfffffff5) {
    pppppppbVar11[10] = ppppppbStack_50;
    goto LAB_0c5082cc;
  }
  *ppppppbStack_44 = (byte *****)((int)*ppppppbStack_44 + 1);
  pppppppbVar11[10] = ppppppbStack_50;
LAB_0c508236:
  FUN_0c4c1044(ppppppbStack_50,pppppppbVar4,ppppppbStack_44,ppppppbStack_3c);
LAB_0c5082cc:
  return *(undefined8 *)(pppppppbVar12 + 4);
LAB_0c508504:
  pppppppbVar15 = (byte *******)*pppppppbVar14;
  pppppppbVar10 = pppppppbVar14;
  goto joined_r0x0c50835c;
LAB_0c5083b6:
  pppppppbVar12 = (byte *******)*pppppppbVar11;
LAB_0c5082bc:
  pppppppbVar10 = pppppppbVar11;
  pppppppbVar16 = pppppppbVar14;
  if (pppppppbVar12 == (byte *******)0x0) goto LAB_0c5083fe;
  pppppppbVar12 = pppppppbVar12 + 4;
LAB_0c5082c8:
  if (ppppppbStack_3c < (byte ******)0xfffffff5) goto LAB_0c5082cc;
  goto LAB_0c508236;
}


