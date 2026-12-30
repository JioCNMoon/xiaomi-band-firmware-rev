// FUN_0c896854 @ 0xc896854  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */
/* WARNING: Removing unreachable block (ram,0x0c897ad4) */
/* WARNING: Removing unreachable block (ram,0x0c897ae0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b6) */
/* WARNING: Removing unreachable block (ram,0x0c897da0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff61 : 0x0c8978ba */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c896854(byte *******param_1,byte *******param_2,byte *******param_3)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int **ppiVar7;
  undefined1 auVar8 [4];
  byte ******ppppppbVar9;
  int iVar10;
  byte ******ppppppbVar11;
  int **ppiVar12;
  char *pcVar13;
  undefined *puVar14;
  byte ******ppppppbVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 *puVar19;
  byte bVar20;
  byte *pbVar21;
  byte ****ppppbVar22;
  byte *******pppppppbVar23;
  byte *******pppppppbVar24;
  undefined4 *puVar25;
  byte ****ppppbVar26;
  int iVar27;
  undefined1 **ppuVar28;
  undefined1 **ppuVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  byte ******ppppppbVar34;
  uint uVar35;
  byte *******pppppppbVar36;
  undefined1 **ppuVar37;
  undefined1 **ppuVar38;
  undefined1 **ppuVar39;
  int *piVar40;
  int *piVar41;
  int iVar42;
  undefined *puVar43;
  byte *******pppppppbVar44;
  int **ppiVar45;
  int *piVar46;
  int iVar47;
  byte ******ppppppbVar48;
  byte *******pppppppbVar49;
  byte *******pppppppbVar50;
  int *piVar51;
  byte ****ppppbVar52;
  byte ******ppppppbVar53;
  undefined4 uVar54;
  bool bVar55;
  char cVar56;
  undefined4 in_cr2;
  float fVar57;
  float fVar58;
  float fVar59;
  int *in_stack_000002e8;
  int *piStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 **ppuStack_d8;
  undefined1 **ppuStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int *piStack_c0;
  undefined1 **ppuStack_bc;
  int **ppiStack_b4;
  undefined1 **ppuStack_b0;
  undefined1 uStack_ac;
  undefined2 uStack_ab;
  undefined1 uStack_a9;
  undefined1 auStack_a8 [4];
  undefined1 **ppuStack_a4;
  undefined1 auStack_a0 [2];
  byte bStack_9e;
  undefined *puStack_9c;
  int iStack_98;
  uint uStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  byte *******pppppppbStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  byte *******pppppppbStack_5c;
  byte *******pppppppbStack_58;
  byte *******pppppppbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  byte *pbVar18;
  
  bVar20 = *(byte *)param_1;
  pppppppbVar50 = (byte *******)(bVar20 & 1);
  if ((bVar20 & 1) == 0) {
    ppppppbVar48 = (byte ******)(uint)(bVar20 >> 1);
    ppppppbVar53 = (byte ******)((int)param_1 + 1);
  }
  else {
    ppppppbVar48 = param_1[1];
    ppppppbVar53 = param_1[2];
  }
  ppppppbVar15 = ppppppbVar48;
  ppppppbVar11 = ppppppbVar48;
  ppppppbVar34 = ppppppbVar53;
  if ((byte ******)0x3 < ppppppbVar48) {
    ppppppbVar34 = (byte ******)((int)ppppppbVar53 + ((uint)(ppppppbVar48 + -1) & 0xfffffffc) + 4);
    ppppppbVar11 = ppppppbVar53;
    do {
      ppppppbVar9 = ppppppbVar11 + 1;
      ppppppbVar15 = (byte ******)
                     ((int)ppppppbVar15 * 0x5bd1e995 ^
                     ((int)*ppppppbVar11 * 0x5bd1e995 ^
                     (uint)((int)*ppppppbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      ppppppbVar11 = ppppppbVar9;
    } while (ppppppbVar9 != ppppppbVar34);
    ppppppbVar11 = (byte ******)((uint)ppppppbVar48 & 3);
  }
  if (ppppppbVar11 == (byte ******)0x2) {
LAB_0c896976:
    ppppppbVar15 = (byte ******)((uint)ppppppbVar15 ^ (uint)*(byte *)((int)ppppppbVar34 + 1) << 8);
LAB_0c89697c:
    pppppppbVar44 = (byte *******)param_3[1];
    ppppppbVar15 = (byte ******)(((uint)*(byte *)ppppppbVar34 ^ (uint)ppppppbVar15) * 0x5bd1e995);
  }
  else {
    if (ppppppbVar11 == (byte ******)0x3) {
      ppppppbVar15 = (byte ******)
                     ((uint)ppppppbVar15 ^ (uint)*(byte *)((int)ppppppbVar34 + 2) << 0x10);
      goto LAB_0c896976;
    }
    if (ppppppbVar11 == (byte ******)0x1) goto LAB_0c89697c;
    pppppppbVar44 = (byte *******)param_3[1];
  }
  pppppppbStack_58 = param_2;
  if (pppppppbVar44 != (byte *******)0x0) {
    uVar35 = ((uint)ppppppbVar15 ^ (uint)ppppppbVar15 >> 0xd) * 0x5bd1e995;
    pbVar21 = (byte *)((int)pppppppbVar44 + -1);
    pppppppbStack_54 = (byte *******)((uint)pppppppbVar44 & (uint)pbVar21);
    pppppppbVar36 = (byte *******)(uVar35 ^ uVar35 >> 0xf);
    if (pppppppbStack_54 == (byte *******)0x0) {
      pppppppbVar24 = (byte *******)((uint)pppppppbVar36 & (uint)pbVar21);
    }
    else {
      pppppppbVar24 = pppppppbVar36;
      if (pppppppbVar44 <= pppppppbVar36) {
        pppppppbVar24 =
             (byte *******)
             ((int)pppppppbVar36 - (int)pppppppbVar44 * ((uint)pppppppbVar36 / (uint)pppppppbVar44))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar24] != (byte *****)0x0) {
      for (ppppbVar22 = *(*param_3)[(int)pppppppbVar24]; ppppbVar22 != (byte ****)0x0;
          ppppbVar22 = (byte ****)*ppppbVar22) {
        pppppppbVar23 = (byte *******)ppppbVar22[1];
        pppppppbStack_5c = pppppppbVar50;
        pppppppbStack_64 = param_3;
        pppppppbStack_60 = param_1;
        if (pppppppbVar36 == pppppppbVar23) {
LAB_0c896938:
          uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
          ppppbVar52 = ppppbVar22 + 2;
          if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c896944;
LAB_0c896c9c:
          if (ppppppbVar48 == (byte ******)(uVar35 >> 1)) {
            if (ppppppbVar48 != (byte ******)0x0) {
              pbVar16 = (byte *)((int)ppppppbVar53 + -1);
              ppppbVar26 = ppppbVar52;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar16 = pbVar16 + 1;
                if (*(byte *)ppppbVar26 != *pbVar16) break;
                if ((byte *)((int)ppppbVar52 + ((uVar35 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c896cca;
              }
              goto LAB_0c89695e;
            }
            goto LAB_0c896cca;
          }
        }
        else {
          if (pppppppbStack_54 != (byte *******)0x0) {
            do {
              if (pppppppbVar44 <= pppppppbVar23) {
                pppppppbVar23 =
                     (byte *******)
                     ((int)pppppppbVar23 -
                     (int)pppppppbVar44 * ((uint)pppppppbVar23 / (uint)pppppppbVar44));
              }
              if ((pppppppbVar24 != pppppppbVar23) ||
                 (ppppbVar22 = (byte ****)*ppppbVar22, ppppbVar22 == (byte ****)0x0))
              goto LAB_0c89698c;
              pppppppbVar23 = (byte *******)ppppbVar22[1];
            } while (pppppppbVar36 != pppppppbVar23);
            goto LAB_0c896938;
          }
          do {
            if ((pppppppbVar24 != (byte *******)((uint)pbVar21 & (uint)pppppppbVar23)) ||
               (ppppbVar22 = (byte ****)*ppppbVar22, ppppbVar22 == (byte ****)0x0))
            goto LAB_0c89698c;
            pppppppbVar23 = (byte *******)ppppbVar22[1];
          } while (pppppppbVar36 != pppppppbVar23);
          uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
          ppppbVar52 = ppppbVar22 + 2;
          if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c896c9c;
LAB_0c896944:
          if (((byte ******)ppppbVar52[1] == ppppppbVar48) &&
             (iVar10 = FUN_0c130b48(ppppbVar52[2],ppppppbVar53,ppppppbVar48), iVar10 == 0)) {
LAB_0c896cca:
            param_3 = pppppppbStack_64;
            param_1 = pppppppbStack_60;
            if (pppppppbStack_5c != (byte *******)0x0) goto LAB_0c896b94;
            goto LAB_0c896cd8;
          }
        }
LAB_0c89695e:
        pppppppbVar50 = pppppppbStack_5c;
        param_1 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      }
    }
  }
LAB_0c89698c:
  pppppppbVar36 = (byte *******)&pppppppbStack_48;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  pppppppbStack_4c = pppppppbVar36;
  if (pppppppbVar50 == (byte *******)0x0) {
    auStack_40 = (undefined1  [4])*param_1;
    pppppppbStack_3c = (byte *******)param_1[1];
    pppppppbStack_38 = (byte *******)param_1[2];
    pppppppbVar44 = pppppppbVar36;
LAB_0c8969ae:
    ppppppbStack_2c = ppppppbStack_44;
    pppppppbStack_30 = pppppppbStack_48;
    if (ppppppbStack_44 == (byte ******)0x0) {
      pppppppbStack_34 = (byte *******)&pppppppbStack_30;
      if (((uint)auStack_40 & 1) != 0) goto LAB_0c8969da;
LAB_0c897054:
      pppppppbStack_54 = (byte *******)(auStack_40 + 1);
      pppppppbVar44 = (byte *******)((uint)auStack_40 >> 1 & 0x7f);
    }
    else {
      pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
      pppppppbStack_48 = (byte *******)0x0;
      ppppppbStack_44 = (byte ******)0x0;
      pppppppbStack_4c = pppppppbVar36;
      pppppppbStack_34 = pppppppbVar44;
      if (((uint)auStack_40 & 1) == 0) goto LAB_0c897054;
LAB_0c8969da:
      pppppppbStack_54 = pppppppbStack_38;
      pppppppbVar44 = pppppppbStack_3c;
    }
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbVar36 = pppppppbVar44;
    pppppppbVar24 = pppppppbVar44;
    pppppppbVar23 = pppppppbStack_54;
    if ((byte *******)0x3 < pppppppbVar44) {
      pppppppbVar23 =
           (byte *******)((int)pppppppbStack_54 + ((uint)(pppppppbVar44 + -1) & 0xfffffffc) + 4);
      pppppppbVar36 = pppppppbStack_54;
      do {
        pppppppbVar49 = pppppppbVar36 + 1;
        pppppppbVar24 =
             (byte *******)
             (((int)*pppppppbVar36 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar36 * 0x5bd1e995) >> 0x18)
              * 0x5bd1e995 ^ (int)pppppppbVar24 * 0x5bd1e995);
        pppppppbVar36 = pppppppbVar49;
      } while (pppppppbVar49 != pppppppbVar23);
      pppppppbVar36 = (byte *******)((uint)pppppppbVar44 & 3);
    }
    if (pppppppbVar36 == (byte *******)0x2) {
LAB_0c8970a0:
      pppppppbVar24 =
           (byte *******)((uint)pppppppbVar24 ^ (uint)*(byte *)((int)pppppppbVar23 + 1) << 8);
LAB_0c896a2e:
      pppppppbVar24 =
           (byte *******)(((uint)*(byte *)pppppppbVar23 ^ (uint)pppppppbVar24) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar36 == (byte *******)0x3) {
        pppppppbVar24 =
             (byte *******)((uint)pppppppbVar24 ^ (uint)*(byte *)((int)pppppppbVar23 + 2) << 0x10);
        goto LAB_0c8970a0;
      }
      if (pppppppbVar36 == (byte *******)0x1) goto LAB_0c896a2e;
    }
    pppppppbVar23 = (byte *******)param_3[1];
    uVar35 = ((uint)pppppppbVar24 ^ (uint)pppppppbVar24 >> 0xd) * 0x5bd1e995;
    pppppppbVar36 = (byte *******)(uVar35 ^ uVar35 >> 0xf);
    if (pppppppbVar23 == (byte *******)0x0) {
      pppppppbStack_60 = (byte *******)0x0;
    }
    else {
      pbVar21 = (byte *)((int)pppppppbVar23 + -1);
      pppppppbStack_64 = (byte *******)((uint)pppppppbVar23 & (uint)pbVar21);
      if (pppppppbStack_64 == (byte *******)0x0) {
        pppppppbVar50 = (byte *******)((uint)pppppppbVar36 & (uint)pbVar21);
      }
      else {
        pppppppbVar50 = pppppppbVar36;
        if (pppppppbVar23 <= pppppppbVar36) {
          pppppppbVar50 =
               (byte *******)
               ((int)pppppppbVar36 -
               (int)pppppppbVar23 * ((uint)pppppppbVar36 / (uint)pppppppbVar23));
        }
      }
      pppppppbStack_60 = (byte *******)((int)pppppppbVar50 << 2);
      if ((*param_3)[(int)pppppppbVar50] != (byte *****)0x0) {
        for (ppppbVar22 = *(*param_3)[(int)pppppppbVar50]; ppppbVar22 != (byte ****)0x0;
            ppppbVar22 = (byte ****)*ppppbVar22) {
          pppppppbVar24 = (byte *******)ppppbVar22[1];
          pppppppbStack_5c = param_3;
          if (pppppppbVar36 == pppppppbVar24) {
LAB_0c896aa4:
            uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
            ppppbVar52 = ppppbVar22 + 2;
            if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c896ab0;
LAB_0c89700c:
            if (pppppppbVar44 == (byte *******)(uVar35 >> 1)) {
              if (pppppppbVar44 == (byte *******)0x0) goto LAB_0c896b68;
              pbVar16 = (byte *)((int)pppppppbStack_54 + -1);
              ppppbVar26 = ppppbVar52;
              while( true ) {
                ppppbVar26 = (byte ****)((int)ppppbVar26 + 1);
                pbVar16 = pbVar16 + 1;
                if (*(byte *)ppppbVar26 != *pbVar16) break;
                if ((byte *)((int)ppppbVar52 + ((uVar35 >> 1) - (int)ppppbVar26)) == (byte *)0x0)
                goto LAB_0c896b68;
              }
            }
          }
          else {
            if (pppppppbStack_64 != (byte *******)0x0) {
              do {
                if (pppppppbVar23 <= pppppppbVar24) {
                  pppppppbVar24 =
                       (byte *******)
                       ((int)pppppppbVar24 -
                       (int)pppppppbVar23 * ((uint)pppppppbVar24 / (uint)pppppppbVar23));
                }
                if ((pppppppbVar50 != pppppppbVar24) ||
                   (ppppbVar22 = (byte ****)*ppppbVar22, ppppbVar22 == (byte ****)0x0))
                goto LAB_0c896ad2;
                pppppppbVar24 = (byte *******)ppppbVar22[1];
              } while (pppppppbVar36 != pppppppbVar24);
              goto LAB_0c896aa4;
            }
            do {
              if ((pppppppbVar50 != (byte *******)((uint)pppppppbVar24 & (uint)pbVar21)) ||
                 (ppppbVar22 = (byte ****)*ppppbVar22, ppppbVar22 == (byte ****)0x0))
              goto LAB_0c896ad2;
              pppppppbVar24 = (byte *******)ppppbVar22[1];
            } while (pppppppbVar36 != pppppppbVar24);
            uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
            ppppbVar52 = ppppbVar22 + 2;
            if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c89700c;
LAB_0c896ab0:
            if (((byte *******)ppppbVar52[1] == pppppppbVar44) &&
               (iVar10 = FUN_0c130b48(ppppbVar52[2],pppppppbStack_54,pppppppbVar44),
               param_3 = pppppppbStack_5c, iVar10 == 0)) goto LAB_0c896b68;
          }
          param_3 = pppppppbStack_5c;
        }
      }
    }
LAB_0c896ad2:
    pppppppbVar44 = (byte *******)FUN_0c689664(0x20);
    auVar8 = auStack_40;
    if (pppppppbVar44 + 2 != (byte *******)0x0) {
      pppppppbVar44[5] = (byte ******)pppppppbStack_34;
      pppppppbVar44[6] = (byte ******)pppppppbStack_30;
      pppppppbVar44[7] = ppppppbStack_2c;
      auStack_40 = (undefined1  [4])0x0;
      pppppppbVar44[2] = (byte ******)auVar8;
      pppppppbVar44[3] = (byte ******)pppppppbStack_3c;
      pppppppbVar44[4] = (byte ******)pppppppbStack_38;
      pppppppbStack_3c = (byte *******)0x0;
      pppppppbStack_38 = (byte *******)0x0;
      pppppppbVar50 = pppppppbStack_30;
      if (ppppppbStack_2c == (byte ******)0x0) {
        pppppppbVar44[5] = (byte ******)(pppppppbVar44 + 6);
      }
      else {
        pppppppbStack_30[2] = (byte ******)(pppppppbVar44 + 6);
        pppppppbStack_34 = pppppppbStack_68;
        ppppppbStack_2c = (byte ******)0x0;
        pppppppbStack_30 = (byte *******)0x0;
      }
    }
    ppppppbVar48 = param_3[4];
    fVar58 = (float)((int)param_3[3] + 1);
    fVar57 = (float)pppppppbVar23 * (float)ppppppbVar48;
    pppppppbVar44[1] = (byte ******)pppppppbVar36;
    *pppppppbVar44 = (byte ******)0x0;
    if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
      if (pppppppbVar23 == (byte *******)0x0) {
        pppppppbVar49 = (byte *******)0x1;
        goto LAB_0c8970b8;
      }
      ppppppbVar48 = *param_3;
    }
    else {
      pppppppbVar49 = (byte *******)((int)pppppppbVar23 * 2);
      if (pppppppbVar23 < (byte *******)0x3) {
        pppppppbVar49 = (byte *******)((int)pppppppbVar49 + 1);
      }
      else if (((uint)((int)pppppppbVar23 + -1) & (uint)pppppppbVar23) != 0) {
        pppppppbVar49 = (byte *******)((int)pppppppbVar49 + 1);
      }
LAB_0c8970b8:
      fVar57 = (float)FPRoundInt(fVar58 / (float)ppppppbVar48,0x20,1,0);
      pppppppbVar24 = (byte *******)((uint)(0.0 < fVar57) * (int)fVar57);
      if (pppppppbVar24 < pppppppbVar49) {
        pppppppbVar24 = pppppppbVar49;
      }
      if (pppppppbVar24 == (byte *******)0x1) {
        pppppppbVar23 = (byte *******)param_3[1];
        if ((byte *******)0x1 < pppppppbVar23) {
          pppppppbVar24 = (byte *******)0x2;
          goto LAB_0c8971e8;
        }
        ppppppbVar53 = (byte ******)FUN_0c689664(8);
        ppppppbVar48 = *param_3;
        *param_3 = ppppppbVar53;
        if (ppppppbVar48 != (byte ******)0x0) {
          pppppppbVar24 = (byte *******)0x2;
LAB_0c897100:
          FUN_0c688864(ppppppbVar48,(int)param_3[1] << 2);
          ppppppbVar53 = *param_3;
          goto LAB_0c89710a;
        }
        pppppppbVar24 = (byte *******)0x2;
        *ppppppbVar53 = (byte *****)0x0;
        param_3[1] = (byte ******)0x2;
LAB_0c89711c:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)ppppppbVar53 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if ((int)pppppppbVar24 * 4 == iVar10) break;
          ppppppbVar53 = *param_3;
        }
        ppppppbVar48 = param_3[2];
        if (ppppppbVar48 != (byte ******)0x0) {
          pbVar21 = (byte *)((int)pppppppbVar24 + -1);
          pppppppbVar50 = (byte *******)ppppppbVar48[1];
          if (((uint)pbVar21 & (uint)pppppppbVar24) == 0) {
LAB_0c897400:
            (*param_3)[(uint)pppppppbVar50 & (uint)pbVar21] = (byte *****)(param_3 + 2);
            uVar35 = (uint)pppppppbVar50 & (uint)pbVar21;
            ppppppbVar53 = (byte ******)*ppppppbVar48;
            while (ppppppbVar15 = ppppppbVar53, ppppppbVar15 != (byte ******)0x0) {
              uVar32 = (uint)ppppppbVar15[1] & (uint)pbVar21;
              if (uVar32 != uVar35) {
                if ((*param_3)[uVar32] == (byte *****)0x0) {
                  (*param_3)[uVar32] = (byte *****)ppppppbVar48;
                }
                else {
                  *ppppppbVar48 = *ppppppbVar15;
                  *ppppppbVar15 = (byte *****)*(*param_3)[uVar32];
                  *(*param_3)[uVar32] = (byte ****)ppppppbVar15;
                  uVar32 = uVar35;
                  ppppppbVar15 = ppppppbVar48;
                }
              }
              uVar35 = uVar32;
              ppppppbVar48 = ppppppbVar15;
              ppppppbVar53 = (byte ******)*ppppppbVar15;
            }
          }
          else {
            if (pppppppbVar24 <= pppppppbVar50) {
              pppppppbVar50 =
                   (byte *******)
                   ((int)pppppppbVar50 -
                   (int)pppppppbVar24 * ((uint)pppppppbVar50 / (uint)pppppppbVar24));
            }
            (*param_3)[(int)pppppppbVar50] = (byte *****)(param_3 + 2);
            for (ppppppbVar53 = (byte ******)*ppppppbVar48; ppppppbVar53 != (byte ******)0x0;
                ppppppbVar53 = (byte ******)*ppppppbVar53) {
              pppppppbVar23 = (byte *******)ppppppbVar53[1];
              if (pppppppbVar24 <= pppppppbVar23) {
                pppppppbVar23 =
                     (byte *******)
                     ((int)pppppppbVar23 -
                     (int)pppppppbVar24 * ((uint)pppppppbVar23 / (uint)pppppppbVar24));
              }
              if (pppppppbVar23 != pppppppbVar50) {
                if ((*param_3)[(int)pppppppbVar23] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar23] = (byte *****)ppppppbVar48;
                }
                else {
                  *ppppppbVar48 = *ppppppbVar53;
                  *ppppppbVar53 = (byte *****)*(*param_3)[(int)pppppppbVar23];
                  *(*param_3)[(int)pppppppbVar23] = (byte ****)ppppppbVar53;
                  pppppppbVar23 = pppppppbVar50;
                  ppppppbVar53 = ppppppbVar48;
                }
              }
              ppppppbVar48 = ppppppbVar53;
              pppppppbVar50 = pppppppbVar23;
            }
          }
        }
LAB_0c8971ae:
        pppppppbVar23 = (byte *******)param_3[1];
LAB_0c8971b2:
        ppppppbVar48 = *param_3;
        if (((uint)((int)pppppppbVar23 + -1) & (uint)pppppppbVar23) == 0) {
          pppppppbVar36 = (byte *******)((uint)pppppppbVar36 & (uint)((int)pppppppbVar23 + -1));
        }
        else if (pppppppbVar23 <= pppppppbVar36) {
          pppppppbStack_60 =
               (byte *******)
               (((int)pppppppbVar36 -
                (int)pppppppbVar23 * ((uint)pppppppbVar36 / (uint)pppppppbVar23)) * 4);
          goto LAB_0c896b54;
        }
      }
      else {
        if (((uint)((int)pppppppbVar24 + -1) & (uint)pppppppbVar24) != 0) {
          pppppppbVar24 = (byte *******)FUN_0c14b6ec(pppppppbVar24);
        }
        pppppppbVar23 = (byte *******)param_3[1];
        if (pppppppbVar23 < pppppppbVar24) {
          if ((byte *******)0x3fffffff < pppppppbVar24) goto LAB_0c89753a;
          ppppppbVar53 = (byte ******)FUN_0c689664((int)pppppppbVar24 << 2);
          ppppppbVar48 = *param_3;
          *param_3 = ppppppbVar53;
          if (ppppppbVar48 != (byte ******)0x0) goto LAB_0c897100;
LAB_0c89710a:
          pbVar21 = (byte *)0x0;
          param_3[1] = (byte ******)pppppppbVar24;
          *ppppppbVar53 = (byte *****)0x0;
          if (pppppppbVar24 != (byte *******)0x1) {
            ppppppbVar53 = *param_3;
            goto LAB_0c89711c;
          }
          ppppppbVar48 = param_3[2];
          if (ppppppbVar48 != (byte ******)0x0) {
            pppppppbVar50 = (byte *******)ppppppbVar48[1];
            goto LAB_0c897400;
          }
          goto LAB_0c8971ae;
        }
LAB_0c8971e8:
        if (pppppppbVar23 <= pppppppbVar24) goto LAB_0c8971b2;
        fVar57 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
        pppppppbVar49 = (byte *******)((uint)(0.0 < fVar57) * (int)fVar57);
        pppppppbVar50 = pppppppbVar24;
        if (((byte *******)0x2 < pppppppbVar23) &&
           (((uint)((int)pppppppbVar23 + -1) & (uint)pppppppbVar23) == 0)) {
          if ((byte *******)0x1 < pppppppbVar49) {
            pppppppbVar49 =
                 (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar49 + -1)) & 0xff));
            if (pppppppbVar24 < pppppppbVar49) goto LAB_0c89721c;
            goto LAB_0c897220;
          }
          if (pppppppbVar49 <= pppppppbVar24) goto LAB_0c89747e;
          pppppppbVar50 = (byte *******)0x1;
LAB_0c897228:
          ppppppbVar48 = (byte ******)FUN_0c689664((int)pppppppbVar50 * 4);
          ppppppbVar53 = *param_3;
          *param_3 = ppppppbVar48;
          if (ppppppbVar53 == (byte ******)0x0) {
            param_3[1] = (byte ******)pppppppbVar50;
          }
          else {
            FUN_0c688864(ppppppbVar53,(int)param_3[1] << 2);
            ppppppbVar48 = *param_3;
            param_3[1] = (byte ******)pppppppbVar50;
          }
          *ppppppbVar48 = (byte *****)0x0;
          if (pppppppbVar50 == (byte *******)0x1) {
            ppppppbVar48 = param_3[2];
            if (ppppppbVar48 != (byte ******)0x0) {
              pbVar21 = (byte *)0x0;
              pppppppbVar24 = (byte *******)ppppppbVar48[1];
LAB_0c8974d6:
              (*param_3)[(uint)pppppppbVar24 & (uint)pbVar21] = (byte *****)(param_3 + 2);
              uVar35 = (uint)pppppppbVar24 & (uint)pbVar21;
              ppppppbVar53 = (byte ******)*ppppppbVar48;
              while (ppppppbVar15 = ppppppbVar53, ppppppbVar15 != (byte ******)0x0) {
                uVar32 = (uint)ppppppbVar15[1] & (uint)pbVar21;
                if (uVar32 != uVar35) {
                  if ((*param_3)[uVar32] == (byte *****)0x0) {
                    (*param_3)[uVar32] = (byte *****)ppppppbVar48;
                  }
                  else {
                    *ppppppbVar48 = *ppppppbVar15;
                    *ppppppbVar15 = (byte *****)*(*param_3)[uVar32];
                    *(*param_3)[uVar32] = (byte ****)ppppppbVar15;
                    uVar32 = uVar35;
                    ppppppbVar15 = ppppppbVar48;
                  }
                }
                uVar35 = uVar32;
                ppppppbVar48 = ppppppbVar15;
                ppppppbVar53 = (byte ******)*ppppppbVar15;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)*param_3 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)pppppppbVar50 * 4 != iVar10);
            ppppppbVar48 = param_3[2];
            if (ppppppbVar48 != (byte ******)0x0) {
              pbVar21 = (byte *)((int)pppppppbVar50 + -1);
              pppppppbVar24 = (byte *******)ppppppbVar48[1];
              if (((uint)pppppppbVar50 & (uint)pbVar21) == 0) goto LAB_0c8974d6;
              if (pppppppbVar50 <= pppppppbVar24) {
                pppppppbVar24 =
                     (byte *******)
                     ((int)pppppppbVar24 -
                     (int)pppppppbVar50 * ((uint)pppppppbVar24 / (uint)pppppppbVar50));
              }
              (*param_3)[(int)pppppppbVar24] = (byte *****)(param_3 + 2);
              for (ppppppbVar53 = (byte ******)*ppppppbVar48; ppppppbVar53 != (byte ******)0x0;
                  ppppppbVar53 = (byte ******)*ppppppbVar53) {
                pppppppbVar23 = (byte *******)ppppppbVar53[1];
                if (pppppppbVar50 <= pppppppbVar23) {
                  pppppppbVar23 =
                       (byte *******)
                       ((int)pppppppbVar23 -
                       (int)pppppppbVar50 * ((uint)pppppppbVar23 / (uint)pppppppbVar50));
                }
                if (pppppppbVar23 != pppppppbVar24) {
                  if ((*param_3)[(int)pppppppbVar23] == (byte *****)0x0) {
                    (*param_3)[(int)pppppppbVar23] = (byte *****)ppppppbVar48;
                  }
                  else {
                    *ppppppbVar48 = *ppppppbVar53;
                    *ppppppbVar53 = (byte *****)*(*param_3)[(int)pppppppbVar23];
                    *(*param_3)[(int)pppppppbVar23] = (byte ****)ppppppbVar53;
                    pppppppbVar23 = pppppppbVar24;
                    ppppppbVar53 = ppppppbVar48;
                  }
                }
                ppppppbVar48 = ppppppbVar53;
                pppppppbVar24 = pppppppbVar23;
              }
            }
          }
          goto LAB_0c8971ae;
        }
        pppppppbVar49 = (byte *******)FUN_0c14b6ec();
        if (pppppppbVar24 < pppppppbVar49) {
LAB_0c89721c:
          pppppppbVar50 = pppppppbVar49;
          if (pppppppbVar23 <= pppppppbVar49) goto LAB_0c8971ae;
LAB_0c897220:
          if ((byte *******)0x3fffffff < pppppppbVar50) goto LAB_0c89753a;
          goto LAB_0c897228;
        }
LAB_0c89747e:
        if (pppppppbVar24 != (byte *******)0x0) goto LAB_0c897220;
        ppppppbVar48 = *param_3;
        *param_3 = (byte ******)0x0;
        if (ppppppbVar48 == (byte ******)0x0) {
          param_3[1] = (byte ******)0x0;
          ppppppbVar48 = (byte ******)0x0;
        }
        else {
          FUN_0c688864(ppppppbVar48,(int)param_3[1] << 2);
          ppppppbVar48 = *param_3;
          param_3[1] = (byte ******)0x0;
        }
        pppppppbVar23 = (byte *******)0x0;
      }
      pppppppbStack_60 = (byte *******)((int)pppppppbVar36 << 2);
    }
LAB_0c896b54:
    puVar25 = *(undefined4 **)((int)ppppppbVar48 + (int)pppppppbStack_60);
    if (puVar25 == (undefined4 *)0x0) {
      ppppppbVar53 = param_3[2];
      param_3[2] = (byte ******)pppppppbVar44;
      *pppppppbVar44 = ppppppbVar53;
      *(byte ********)((int)ppppppbVar48 + (int)pppppppbStack_60) = param_3 + 2;
      if (*pppppppbVar44 != (byte ******)0x0) {
        pppppppbVar50 = (byte *******)(*pppppppbVar44)[1];
        if (((uint)pppppppbVar23 & (uint)((int)pppppppbVar23 + -1)) == 0) {
          pppppppbVar50 = (byte *******)((uint)pppppppbVar50 & (uint)((int)pppppppbVar23 + -1));
        }
        else if (pppppppbVar23 <= pppppppbVar50) {
          pppppppbVar50 =
               (byte *******)
               ((int)pppppppbVar50 -
               (int)pppppppbVar23 * ((uint)pppppppbVar50 / (uint)pppppppbVar23));
        }
        (*param_3)[(int)pppppppbVar50] = (byte *****)pppppppbVar44;
      }
    }
    else {
      *pppppppbVar44 = (byte ******)*puVar25;
      *puVar25 = pppppppbVar44;
    }
    param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c896b68:
    if (pppppppbStack_30 != (byte *******)0x0) {
      FUN_0c894c18();
    }
    if ((int)auStack_40 << 0x1f < 0) {
      FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
    }
    if (pppppppbStack_48 != (byte *******)0x0) {
      FUN_0c894c18();
    }
    pppppppbVar44 = (byte *******)param_3[1];
    if (((uint)*param_1 & 1) == 0) {
LAB_0c896cd8:
      ppppppbVar15 = (byte ******)((int)param_1 + 1);
      ppppppbVar48 = (byte ******)(uint)(*(byte *)param_1 >> 1);
      ppppppbVar53 = ppppppbVar48;
      pppppppbStack_5c = (byte *******)ppppppbVar15;
      if ((byte ******)0x3 < ppppppbVar48) goto LAB_0c896ba0;
LAB_0c896cea:
      ppppppbVar11 = ppppppbVar48;
      ppppppbVar53 = ppppppbVar48;
      pppppppbStack_5c = (byte *******)ppppppbVar15;
      if (ppppppbVar48 != (byte ******)0x2) goto LAB_0c896bd8;
LAB_0c896cf6:
      ppppppbVar48 = (byte ******)((uint)ppppppbVar48 ^ (uint)*(byte *)((int)ppppppbVar15 + 1) << 8)
      ;
    }
    else {
LAB_0c896b94:
      ppppppbVar48 = param_1[1];
      ppppppbVar15 = param_1[2];
      ppppppbVar53 = ppppppbVar48;
      pppppppbStack_5c = (byte *******)ppppppbVar15;
      if (ppppppbVar48 < (byte ******)0x4) goto LAB_0c896cea;
LAB_0c896ba0:
      ppppppbVar15 = (byte ******)
                     ((int)pppppppbStack_5c + ((uint)(ppppppbVar53 + -1) & 0xfffffffc) + 4);
      ppppppbVar11 = (byte ******)pppppppbStack_5c;
      ppppppbVar48 = ppppppbVar53;
      do {
        ppppppbVar34 = ppppppbVar11 + 1;
        ppppppbVar48 = (byte ******)
                       ((int)ppppppbVar48 * 0x5bd1e995 ^
                       ((int)*ppppppbVar11 * 0x5bd1e995 ^
                       (uint)((int)*ppppppbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        ppppppbVar11 = ppppppbVar34;
      } while (ppppppbVar34 != ppppppbVar15);
      ppppppbVar11 = (byte ******)((uint)ppppppbVar53 & 3);
      if ((byte ******)((uint)ppppppbVar53 & 3) == (byte ******)0x2) goto LAB_0c896cf6;
LAB_0c896bd8:
      if (ppppppbVar11 == (byte ******)0x3) {
        ppppppbVar48 = (byte ******)
                       ((uint)ppppppbVar48 ^ (uint)*(byte *)((int)ppppppbVar15 + 2) << 0x10 ^
                       (uint)*(byte *)((int)ppppppbVar15 + 1) << 8);
      }
      else if (ppppppbVar11 != (byte ******)0x1) goto LAB_0c896bec;
    }
    ppppppbVar48 = (byte ******)(((uint)*(byte *)ppppppbVar15 ^ (uint)ppppppbVar48) * 0x5bd1e995);
LAB_0c896bec:
    if (pppppppbVar44 != (byte *******)0x0) {
      uVar35 = ((uint)ppppppbVar48 ^ (uint)ppppppbVar48 >> 0xd) * 0x5bd1e995;
      pbVar21 = (byte *)((int)pppppppbVar44 + -1);
      pppppppbStack_54 = (byte *******)((uint)pbVar21 & (uint)pppppppbVar44);
      pppppppbVar36 = (byte *******)(uVar35 ^ uVar35 >> 0xf);
      if (pppppppbStack_54 == (byte *******)0x0) {
        pppppppbVar24 = (byte *******)((uint)pppppppbVar36 & (uint)pbVar21);
      }
      else {
        pppppppbVar24 = pppppppbVar36;
        if (pppppppbVar44 <= pppppppbVar36) {
          pppppppbVar24 =
               (byte *******)
               ((int)pppppppbVar36 -
               (int)pppppppbVar44 * ((uint)pppppppbVar36 / (uint)pppppppbVar44));
        }
      }
      if ((*param_3)[(int)pppppppbVar24] != (byte *****)0x0) {
        for (ppppbVar22 = *(*param_3)[(int)pppppppbVar24]; ppppbVar22 != (byte ****)0x0;
            ppppbVar22 = (byte ****)*ppppbVar22) {
          pppppppbVar50 = (byte *******)ppppbVar22[1];
          if (pppppppbVar36 == pppppppbVar50) {
LAB_0c896c3e:
            uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
            pppppppbVar50 = (byte *******)(ppppbVar22 + 2);
            if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c896c50;
LAB_0c896d22:
            if (ppppppbVar53 == (byte ******)(uVar35 >> 1)) {
              if (ppppppbVar53 != (byte ******)0x0) {
                pbVar16 = (byte *)((int)pppppppbStack_5c + -1);
                pppppppbVar23 = pppppppbVar50;
                while( true ) {
                  pppppppbVar23 = (byte *******)((int)pppppppbVar23 + 1);
                  pbVar16 = pbVar16 + 1;
                  if (*(byte *)pppppppbVar23 != *pbVar16) break;
                  if ((byte *)((int)pppppppbVar50 + ((uVar35 >> 1) - (int)pppppppbVar23)) ==
                      (byte *)0x0) goto LAB_0c896d4c;
                }
                goto LAB_0c896c6a;
              }
              goto LAB_0c896d4c;
            }
          }
          else {
            if (pppppppbStack_54 != (byte *******)0x0) {
              do {
                while (pppppppbVar44 <= pppppppbVar50) {
                  if (pppppppbVar24 !=
                      (byte *******)
                      ((int)pppppppbVar50 -
                      (int)pppppppbVar44 * ((uint)pppppppbVar50 / (uint)pppppppbVar44))) {
                    return;
                  }
                  ppppbVar22 = (byte ****)*ppppbVar22;
                  if (ppppbVar22 == (byte ****)0x0) {
                    return;
                  }
                  pppppppbVar50 = (byte *******)ppppbVar22[1];
                  if (pppppppbVar50 == pppppppbVar36) goto LAB_0c896c3e;
                }
                if (pppppppbVar50 != pppppppbVar24) {
                  return;
                }
                ppppbVar22 = (byte ****)*ppppbVar22;
                if (ppppbVar22 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar50 = (byte *******)ppppbVar22[1];
              } while (pppppppbVar36 != pppppppbVar50);
              goto LAB_0c896c3e;
            }
            do {
              if (pppppppbVar24 != (byte *******)((uint)pppppppbVar50 & (uint)pbVar21)) {
                return;
              }
              ppppbVar22 = (byte ****)*ppppbVar22;
              if (ppppbVar22 == (byte ****)0x0) {
                return;
              }
              pppppppbVar50 = (byte *******)ppppbVar22[1];
            } while (pppppppbVar36 != pppppppbVar50);
            uVar35 = (uint)*(byte *)(ppppbVar22 + 2);
            pppppppbVar50 = (byte *******)(ppppbVar22 + 2);
            if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c896d22;
LAB_0c896c50:
            if ((pppppppbVar50[1] == ppppppbVar53) &&
               (iVar10 = FUN_0c130b48(pppppppbVar50[2],pppppppbStack_5c,ppppppbVar53), iVar10 == 0))
            {
LAB_0c896d4c:
              pppppppbVar24 = (byte *******)pppppppbStack_58[2];
              if (pppppppbVar24 == (byte *******)0x0) {
                return;
              }
              pppppppbStack_5c = (byte *******)(ppppbVar22 + 6);
              pppppppbStack_58 = pppppppbVar50;
              pppppppbStack_54 = pppppppbVar24;
              goto LAB_0c896d8c;
            }
          }
LAB_0c896c6a:
        }
      }
    }
    return;
  }
  pppppppbVar23 = (byte *******)param_1[1];
  pppppppbVar24 = (byte *******)param_1[2];
  if (pppppppbVar23 < (byte *******)0xb) {
    auStack_40[0] = (char)((int)pppppppbVar23 << 1);
    pppppppbVar49 = (byte *******)(auStack_40 + 1);
LAB_0c89708e:
    pppppppbVar44 = pppppppbStack_4c;
    func_0x0c4c7d80(pppppppbVar49,pppppppbVar24,(byte *)((int)pppppppbVar23 + 1));
    goto LAB_0c8969ae;
  }
  if (pppppppbVar23 < (byte *******)0xfffffff0) {
    pppppppbVar49 = (byte *******)FUN_0c689664((uint)(pppppppbVar23 + 4) & 0xfffffff0);
    auStack_40 = (undefined1  [4])((uint)(pppppppbVar23 + 4) & 0xfffffff0 | 1);
    pppppppbStack_3c = pppppppbVar23;
    pppppppbStack_38 = pppppppbVar49;
    goto LAB_0c89708e;
  }
LAB_0c89753a:
  uVar54 = 0xc89753f;
  heapcheck();
  iVar10 = iRam2013d20c;
  uStack_6c = uVar54;
  pppppppbStack_70 = param_1;
  pppppppbStack_74 = pppppppbVar50;
  pppppppbStack_78 = pppppppbVar24;
  pppppppbStack_7c = pppppppbVar23;
  puStack_80 = (undefined1 *)&pppppppbStack_68;
  pppppppbStack_84 = pppppppbVar44;
  pppppppbStack_88 = param_3;
  pppppppbStack_8c = pppppppbVar36;
  if (iRam2013d20c != 0) {
    iVar27 = 0;
    do {
      *(undefined4 *)(iRam2013d208 + iVar27 * 4) = 0;
      piVar46 = piRam2013d210;
      iVar27 = iVar27 + 1;
    } while (iVar10 != iVar27);
    piRam2013d210 = (int *)0x0;
    uRam2013d214 = 0;
    if (piVar46 != (int *)0x0) {
      bVar20 = *(byte *)(piVar46 + 7);
      piVar51 = (int *)*piVar46;
      while( true ) {
        piVar30 = piVar51;
        if ((int)((uint)bVar20 << 0x1f) < 0) {
          FUN_0c688864(piVar46[9],piVar46[7] & 0xfffffffe);
          FUN_0c688864(piVar46,0x2c);
        }
        else {
          FUN_0c688864(piVar46,0x2c);
        }
        if (piVar30 == (int *)0x0) break;
        bVar20 = *(byte *)(piVar30 + 7);
        piVar51 = (int *)*piVar30;
        piVar46 = piVar30;
      }
    }
  }
  iVar10 = iRam2013d220;
  if (iRam2013d220 != 0) {
    iVar27 = 0;
    do {
      *(undefined4 *)(iRam2013d21c + iVar27 * 4) = 0;
      piVar46 = piRam2013d224;
      iVar27 = iVar27 + 1;
    } while (iVar10 != iVar27);
    piRam2013d224 = (int *)0x0;
    uRam2013d228 = 0;
    if (piVar46 != (int *)0x0) {
      bVar20 = *(byte *)(piVar46 + 7);
      piVar51 = (int *)*piVar46;
      while( true ) {
        piVar30 = piVar51;
        if ((int)((uint)bVar20 << 0x1f) < 0) {
          FUN_0c688864(piVar46[9],piVar46[7] & 0xfffffffe);
          FUN_0c688864(piVar46,0x2c);
        }
        else {
          FUN_0c688864(piVar46,0x2c);
        }
        if (piVar30 == (int *)0x0) break;
        bVar20 = *(byte *)(piVar30 + 7);
        piVar51 = (int *)*piVar30;
        piVar46 = piVar30;
      }
    }
  }
  uStack_ab = uRam2cc99bec;
  ppuVar38 = piRam2013d1f8;
  ppuVar28 = (undefined1 **)0x0;
  ppiVar45 = &piRam2013d1f4;
  ppuStack_b0._1_3_ = (undefined3)uRam2cc99be8;
  uStack_ac = (undefined1)((uint)uRam2cc99be8 >> 0x18);
  uStack_a9 = 0;
  ppiStack_b4 = (int **)CONCAT31((int3)uRam2cc99be4,0x14);
  ppuStack_b0._0_1_ = (undefined1)((uint)uRam2cc99be4 >> 0x18);
  puStack_9c = &UNK_0c954b19;
  iStack_98 = 0;
  uStack_94 = uStack_94 & 0xffffff00;
  auStack_a8 = (undefined1  [4])ppiStack_b4;
  ppuStack_a4 = ppuStack_b0;
  _auStack_a0 = (int **)(uint)CONCAT21(uRam2cc99bec,uStack_ac);
  ppiVar7 = _auStack_a0;
  if (piRam2013d1f8 == (undefined1 **)0x0) {
LAB_0c89785c:
    ppuVar38 = piRam2013d1f8;
    uVar35 = 10;
    piVar46 = (int *)(auStack_a8 + 1);
    do {
      piVar51 = piVar46 + 1;
      uVar35 = uVar35 * 0x5bd1e995 ^
               (*piVar46 * 0x5bd1e995 ^ (uint)(*piVar46 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar46 = piVar51;
    } while (piVar51 != (int *)(auStack_a0 + 1));
    bStack_9e = (byte)((ushort)uStack_ab >> 8);
    auStack_a0[1] = (byte)uStack_ab;
    uVar35 = ((uint)auStack_a0[1] ^ uVar35 ^ (uint)bStack_9e << 8) * 0x5bd1e995;
    uVar35 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
    ppuVar28 = (undefined1 **)(uVar35 ^ uVar35 >> 0xf);
    piVar46 = piStack_c4;
    _auStack_a0 = ppiVar7;
    if (piRam2013d1f8 == (undefined1 **)0x0) {
      ppuStack_bc = piRam2013d1f8;
    }
    else {
      uVar35 = (int)piRam2013d1f8 - 1;
      piStack_c0 = (int *)((uint)piRam2013d1f8 & uVar35);
      if (piStack_c0 == (int *)0x0) {
        ppuVar37 = (undefined1 **)((uint)ppuVar28 & uVar35);
      }
      else {
        ppuVar37 = ppuVar28;
        if (piRam2013d1f8 <= ppuVar28) {
          ppuVar37 = (undefined1 **)
                     ((int)ppuVar28 - (int)piRam2013d1f8 * ((uint)ppuVar28 / (uint)piRam2013d1f8));
        }
      }
      ppuStack_bc = (undefined1 **)((int)ppuVar37 << 2);
      if ((int *)piRam2013d1f4[(int)ppuVar37] != (int *)0x0) {
        piStack_c4 = (int *)(auStack_a8 + 1);
        for (piVar51 = *(int **)piRam2013d1f4[(int)ppuVar37]; piVar51 != (int *)0x0;
            piVar51 = (int *)*piVar51) {
          ppuVar39 = (undefined1 **)piVar51[1];
          if (ppuVar28 == ppuVar39) {
LAB_0c89792e:
            uVar32 = (uint)*(byte *)(piVar51 + 2);
            piVar46 = piVar51 + 2;
            if ((int)(uVar32 << 0x1f) < 0) goto LAB_0c89793a;
LAB_0c897aa2:
            if (uVar32 >> 1 == 10) {
              pcVar13 = (char *)((int)piStack_c4 + -1);
              piVar30 = piVar46;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar30 != *pcVar13) break;
                if ((char *)((int)piVar46 + ((uVar32 >> 1) - (int)piVar30)) == (char *)0x0)
                goto LAB_0c8979e0;
              }
            }
          }
          else {
            piVar46 = piStack_c4;
            if (piStack_c0 != (int *)0x0) {
              do {
                if (ppuVar38 <= ppuVar39) {
                  ppuVar39 = (undefined1 **)
                             ((int)ppuVar39 - (int)ppuVar38 * ((uint)ppuVar39 / (uint)ppuVar38));
                }
                if ((ppuVar37 != ppuVar39) || (piVar51 = (int *)*piVar51, piVar51 == (int *)0x0))
                goto LAB_0c897958;
                ppuVar39 = (undefined1 **)piVar51[1];
              } while (ppuVar28 != ppuVar39);
              goto LAB_0c89792e;
            }
            do {
              if ((ppuVar37 != (undefined1 **)(uVar35 & (uint)ppuVar39)) ||
                 (piVar51 = (int *)*piVar51, piVar51 == (int *)0x0)) goto LAB_0c897958;
              ppuVar39 = (undefined1 **)piVar51[1];
            } while (ppuVar28 != ppuVar39);
            uVar32 = (uint)*(byte *)(piVar51 + 2);
            piVar46 = piVar51 + 2;
            if (-1 < (int)(uVar32 << 0x1f)) goto LAB_0c897aa2;
LAB_0c89793a:
            if ((piVar46[1] == 10) && (iVar10 = FUN_0c130b48(piVar46[2],piStack_c4,10), iVar10 == 0)
               ) goto LAB_0c8979e0;
          }
          piVar46 = piStack_c4;
        }
      }
    }
LAB_0c897958:
    piStack_c4 = piVar46;
    piVar46 = (int *)FUN_0c689664(0x20);
    ppiVar7 = _auStack_a0;
    ppuVar37 = ppuStack_a4;
    ppuVar39 = (undefined1 **)(piVar46 + 2);
    if (ppuVar39 != (undefined1 **)0x0) {
      if ((int)auStack_a8 << 0x1f < 0) {
        if (ppuStack_a4 < (undefined1 **)0xb) {
          *(char *)(piVar46 + 2) = (char)((int)ppuStack_a4 << 1);
          iVar10 = (int)piVar46 + 9;
        }
        else {
          cVar56 = ppuStack_a4 == (undefined1 **)0xffffffef;
          if ((undefined1 **)0xffffffef < ppuStack_a4) goto LAB_0c898532;
          piStack_c0 = (int *)((uint)(ppuStack_a4 + 4) & 0xfffffff0);
          iVar10 = FUN_0c689664(piStack_c0);
          piVar46[4] = iVar10;
          piVar46[2] = (uint)piStack_c0 | 1;
          piVar46[3] = (int)ppuVar37;
        }
        func_0x0c4c7d80(iVar10,ppiVar7,(int)ppuVar37 + 1);
      }
      else {
        *ppuVar39 = (undefined1 *)auStack_a8;
        piVar46[3] = (int)ppuStack_a4;
        piVar46[4] = (int)_auStack_a0;
      }
      piVar46[5] = (int)puStack_9c;
      piVar46[6] = iStack_98;
      piVar46[7] = uStack_94;
    }
    fVar57 = fRam2013d204;
    fVar59 = (float)(uRam2013d200 + 1);
    fVar58 = (float)ppuVar38 * fRam2013d204;
    piVar46[1] = (int)ppuVar28;
    *piVar46 = 0;
    if (fVar59 == fVar58 || fVar59 < fVar58 != (NAN(fVar59) || NAN(fVar58))) {
      ppuVar37 = piRam2013d1f4;
      if (ppuVar38 == (undefined1 **)0x0) {
        ppuVar37 = (undefined1 **)0x1;
        goto LAB_0c897b16;
      }
LAB_0c8979c8:
      piVar51 = *(int **)((int)ppuVar37 + (int)ppuStack_bc);
      if (piVar51 == (int *)0x0) goto LAB_0c897c26;
LAB_0c8979d0:
      *piVar46 = *piVar51;
      *piVar51 = (int)piVar46;
    }
    else {
      ppuVar37 = (undefined1 **)((int)ppuVar38 * 2);
      if (ppuVar38 < (undefined1 **)0x3) {
        ppuVar37 = (undefined1 **)((int)ppuVar37 + 1);
      }
      else if (((int)ppuVar38 - 1U & (uint)ppuVar38) != 0) {
        ppuVar37 = (undefined1 **)((int)ppuVar37 + 1);
      }
LAB_0c897b16:
      fVar57 = (float)FPRoundInt(fVar59 / fVar57,0x20,1,0);
      ppuVar39 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
      if (ppuVar39 < ppuVar37) {
        ppuVar39 = ppuVar37;
      }
      if (ppuVar39 == (undefined1 **)0x1) {
        if ((undefined1 **)0x1 < piRam2013d1f8) {
          ppuVar39 = (undefined1 **)0x2;
          goto LAB_0c897c6e;
        }
        ppuVar38 = (undefined1 **)FUN_0c689664(8);
        if (piRam2013d1f4 != (undefined1 **)0x0) {
          ppuVar39 = (undefined1 **)0x2;
          ppuVar37 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar38;
LAB_0c897b5c:
          FUN_0c688864(ppuVar37,(int)piRam2013d1f8 << 2);
          goto LAB_0c897b66;
        }
        piRam2013d1f4 = ppuVar38;
        *ppuVar38 = (undefined1 *)0x0;
        ppuVar39 = (undefined1 **)0x2;
        piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897b72:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)piRam2013d1f4 + iVar10) = 0;
          piVar51 = piRam2013d1fc;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)ppuVar39 * 4);
        if (piRam2013d1fc != (int *)0x0) {
          uVar35 = (int)ppuVar39 - 1;
          ppuVar38 = (undefined1 **)piRam2013d1fc[1];
          if ((uVar35 & (uint)ppuVar39) != 0) {
            if (ppuVar39 <= ppuVar38) {
              ppuVar38 = (undefined1 **)
                         ((int)ppuVar38 - (int)ppuVar39 * ((uint)ppuVar38 / (uint)ppuVar39));
            }
            piRam2013d1f4[(int)ppuVar38] = (undefined1 *)&piRam2013d1fc;
            piVar30 = (int *)*piVar51;
joined_r0x0c897bae:
            if (piVar30 != (int *)0x0) {
              do {
                ppuVar37 = (undefined1 **)piVar30[1];
                if (ppuVar39 <= ppuVar37) {
                  ppuVar37 = (undefined1 **)
                             ((int)ppuVar37 - (int)ppuVar39 * ((uint)ppuVar37 / (uint)ppuVar39));
                }
                if (ppuVar37 != ppuVar38) {
                  if (piRam2013d1f4[(int)ppuVar37] != (undefined1 *)0x0) goto code_r0x0c897bc4;
                  piRam2013d1f4[(int)ppuVar37] = (undefined1 *)piVar51;
                }
                piVar40 = (int *)*piVar30;
                ppuVar38 = ppuVar37;
                piVar51 = piVar30;
                piVar30 = piVar40;
                if (piVar40 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c897c02;
          }
LAB_0c897dfe:
          piVar51 = piRam2013d1fc;
          piRam2013d1f4[(uint)ppuVar38 & uVar35] = (undefined1 *)&piRam2013d1fc;
          uVar32 = (uint)ppuVar38 & uVar35;
          piVar30 = (int *)*piVar51;
          while (piVar40 = piVar30, piVar40 != (int *)0x0) {
            uVar31 = piVar40[1] & uVar35;
            if (uVar31 != uVar32) {
              if (piRam2013d1f4[uVar31] == (undefined1 *)0x0) {
                piRam2013d1f4[uVar31] = (undefined1 *)piVar51;
              }
              else {
                *piVar51 = *piVar40;
                *piVar40 = *(int *)piRam2013d1f4[uVar31];
                *(int **)piRam2013d1f4[uVar31] = piVar40;
                uVar31 = uVar32;
                piVar40 = piVar51;
              }
            }
            uVar32 = uVar31;
            piVar51 = piVar40;
            piVar30 = (int *)*piVar40;
          }
        }
      }
      else {
        if (((int)ppuVar39 - 1U & (uint)ppuVar39) != 0) {
          ppuVar39 = (undefined1 **)FUN_0c14b6ec(ppuVar39);
        }
        if (piRam2013d1f8 < ppuVar39) {
          cVar56 = ppuVar39 == (undefined1 **)0x40000000;
          if ((undefined1 **)0x3fffffff < ppuVar39) goto LAB_0c898532;
          ppuVar38 = (undefined1 **)FUN_0c689664((int)ppuVar39 << 2);
          bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
          ppuVar37 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar38;
          if (bVar55) goto LAB_0c897b5c;
LAB_0c897b66:
          uVar35 = 0;
          piRam2013d1f8 = ppuVar39;
          *piRam2013d1f4 = (undefined1 *)0x0;
          if (ppuVar39 != (undefined1 **)0x1) goto LAB_0c897b72;
          if (piRam2013d1fc != (int *)0x0) {
            ppuVar38 = (undefined1 **)piRam2013d1fc[1];
            goto LAB_0c897dfe;
          }
        }
        else {
LAB_0c897c6e:
          ppuVar38 = piRam2013d1f8;
          if (ppuVar39 < piRam2013d1f8) {
            fVar57 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
            ppuVar29 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
            ppuVar37 = ppuVar39;
            if ((piRam2013d1f8 < (undefined1 **)0x3) ||
               (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) != 0)) {
              ppuVar29 = (undefined1 **)FUN_0c14b6ec();
              if (ppuVar39 < ppuVar29) {
LAB_0c897d84:
                ppuVar37 = ppuVar29;
                if (ppuVar38 <= ppuVar29) goto LAB_0c897c02;
              }
              else {
LAB_0c897eb0:
                ppuVar38 = piRam2013d1f4;
                if (ppuVar39 == (undefined1 **)0x0) {
                  bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
                  ppuVar37 = piRam2013d1f4;
                  piRam2013d1f4 = ppuVar39;
                  if (bVar55) {
                    FUN_0c688864(ppuVar38,(int)piRam2013d1f8 << 2);
                    ppuVar37 = piRam2013d1f4;
                  }
                  ppuStack_bc = (undefined1 **)((int)ppuVar28 << 2);
                  ppuVar38 = (undefined1 **)0x0;
                  piRam2013d1f8 = ppuVar39;
                  goto LAB_0c8979c8;
                }
              }
LAB_0c897cbc:
              cVar56 = ppuVar37 == (undefined1 **)0x40000000;
              if ((undefined1 **)0x3fffffff < ppuVar37) goto LAB_0c898532;
            }
            else {
              if ((undefined1 **)0x1 < ppuVar29) {
                ppuVar29 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar29 + -1) & 0xff));
                if (ppuVar39 < ppuVar29) goto LAB_0c897d84;
                goto LAB_0c897cbc;
              }
              if (ppuVar29 <= ppuVar39) goto LAB_0c897eb0;
              ppuVar37 = (undefined1 **)0x1;
            }
            ppuVar39 = (undefined1 **)FUN_0c689664((int)ppuVar37 * 4);
            ppuVar38 = piRam2013d1f4;
            bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
            piRam2013d1f4 = ppuVar39;
            if (bVar55) {
              FUN_0c688864(ppuVar38,(int)piRam2013d1f8 << 2);
            }
            uVar35 = 0;
            piRam2013d1f8 = ppuVar37;
            *piRam2013d1f4 = (undefined1 *)0x0;
            if (ppuVar37 == (undefined1 **)0x1) {
              if (piRam2013d1fc != (int *)0x0) {
                ppuVar38 = (undefined1 **)piRam2013d1fc[1];
                goto LAB_0c89845c;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)((int)piRam2013d1f4 + iVar10) = 0;
                piVar51 = piRam2013d1fc;
                iVar10 = iVar10 + 4;
              } while ((int)ppuVar37 * 4 != iVar10);
              if (piRam2013d1fc != (int *)0x0) {
                uVar35 = (int)ppuVar37 - 1;
                ppuVar38 = (undefined1 **)piRam2013d1fc[1];
                if ((uVar35 & (uint)ppuVar37) != 0) {
                  if (ppuVar37 <= ppuVar38) {
                    ppuVar38 = (undefined1 **)
                               ((int)ppuVar38 - (int)ppuVar37 * ((uint)ppuVar38 / (uint)ppuVar37));
                  }
                  piRam2013d1f4[(int)ppuVar38] = (undefined1 *)&piRam2013d1fc;
                  piVar30 = (int *)*piVar51;
joined_r0x0c897d2e:
                  if (piVar30 != (int *)0x0) {
                    do {
                      ppuVar39 = (undefined1 **)piVar30[1];
                      if (ppuVar37 <= ppuVar39) {
                        ppuVar39 = (undefined1 **)
                                   ((int)ppuVar39 -
                                   (int)ppuVar37 * ((uint)ppuVar39 / (uint)ppuVar37));
                      }
                      if (ppuVar39 != ppuVar38) {
                        if (piRam2013d1f4[(int)ppuVar39] != (undefined1 *)0x0)
                        goto code_r0x0c897d3e;
                        piRam2013d1f4[(int)ppuVar39] = (undefined1 *)piVar51;
                      }
                      piVar40 = (int *)*piVar30;
                      ppuVar38 = ppuVar39;
                      piVar51 = piVar30;
                      piVar30 = piVar40;
                      if (piVar40 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c897c02;
                }
LAB_0c89845c:
                piVar51 = piRam2013d1fc;
                piRam2013d1f4[(uint)ppuVar38 & uVar35] = _FUN_0c898538;
                uVar32 = (uint)ppuVar38 & uVar35;
                piVar30 = (int *)*piVar51;
                while (piVar40 = piVar30, piVar40 != (int *)0x0) {
                  uVar31 = piVar40[1] & uVar35;
                  if (uVar31 != uVar32) {
                    if (piRam2013d1f4[uVar31] == (undefined1 *)0x0) {
                      piRam2013d1f4[uVar31] = (undefined1 *)piVar51;
                    }
                    else {
                      *piVar51 = *piVar40;
                      *piVar40 = *(int *)piRam2013d1f4[uVar31];
                      *(int **)piRam2013d1f4[uVar31] = piVar40;
                      uVar31 = uVar32;
                      piVar40 = piVar51;
                    }
                  }
                  uVar32 = uVar31;
                  piVar51 = piVar40;
                  piVar30 = (int *)*piVar40;
                }
              }
            }
          }
        }
      }
LAB_0c897c02:
      ppuVar38 = piRam2013d1f8;
      ppuVar37 = piRam2013d1f4;
      if (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) == 0) {
        ppuVar28 = (undefined1 **)((uint)ppuVar28 & (int)piRam2013d1f8 - 1U);
LAB_0c897c5a:
        ppuStack_bc = (undefined1 **)((int)ppuVar28 << 2);
        goto LAB_0c8979c8;
      }
      if (ppuVar28 < piRam2013d1f8) goto LAB_0c897c5a;
      iVar10 = (int)ppuVar28 - (int)piRam2013d1f8 * ((uint)ppuVar28 / (uint)piRam2013d1f8);
      ppuStack_bc = (undefined1 **)(iVar10 * 4);
      piVar51 = (int *)piRam2013d1f4[iVar10];
      if (piVar51 != (int *)0x0) goto LAB_0c8979d0;
LAB_0c897c26:
      *piVar46 = (int)piRam2013d1fc;
      piRam2013d1fc = piVar46;
      *(int ***)((int)ppuVar37 + (int)ppuStack_bc) = &piRam2013d1fc;
      if (*piVar46 != 0) {
        ppuVar28 = *(undefined1 ***)(*piVar46 + 4);
        if (((uint)ppuVar38 & (int)ppuVar38 - 1U) == 0) {
          ppuVar28 = (undefined1 **)((uint)ppuVar28 & (int)ppuVar38 - 1U);
        }
        else if (ppuVar38 <= ppuVar28) {
          ppuVar28 = (undefined1 **)
                     ((int)ppuVar28 - (int)ppuVar38 * ((uint)ppuVar28 / (uint)ppuVar38));
        }
        piRam2013d1f4[(int)ppuVar28] = (undefined1 *)piVar46;
      }
    }
    uRam2013d200 = uRam2013d200 + 1;
  }
  else {
    do {
      piRam2013d1f4[(int)ppuVar28] = (undefined1 *)0x0;
      piVar46 = piRam2013d1fc;
      ppuVar28 = (undefined1 **)((int)ppuVar28 + 1);
    } while (ppuVar38 != ppuVar28);
    piRam2013d1fc = (int *)0x0;
    uRam2013d200 = 0;
    if (piVar46 == (int *)0x0) goto LAB_0c89785c;
    pbVar21 = (byte *)(piVar46 + 2);
    FUN_0c15daf8(pbVar21,auStack_a8);
    piVar46[5] = (int)puStack_9c;
    piVar46[6] = iStack_98;
    *(undefined1 *)(piVar46 + 7) = (undefined1)uStack_94;
    if ((int)((uint)*(byte *)(piVar46 + 2) << 0x1f) < 0) {
      ppuVar38 = (undefined1 **)piVar46[3];
      pbVar16 = (byte *)piVar46[4];
    }
    else {
      ppuVar38 = (undefined1 **)(uint)(*(byte *)(piVar46 + 2) >> 1);
      pbVar16 = (byte *)((int)piVar46 + 9);
    }
    piVar51 = (int *)*piVar46;
    ppuVar39 = ppuVar38;
    if ((undefined1 **)0x3 < ppuVar38) {
      pbVar18 = pbVar16;
      ppuVar28 = ppuVar38;
      do {
        pbVar17 = pbVar18 + 4;
        ppuVar28 = (undefined1 **)
                   ((int)ppuVar28 * 0x5bd1e995 ^
                   (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995);
        pbVar18 = pbVar17;
      } while (pbVar17 != pbVar16 + ((uint)(ppuVar38 + -1) & 0xfffffffc) + 4);
      ppuVar39 = (undefined1 **)((uint)ppuVar38 & 3);
      pbVar16 = pbVar16 + ((uint)(ppuVar38 + -1) & 0xfffffffc) + 4;
      ppuVar38 = ppuVar28;
    }
    if (ppuVar39 == (undefined1 **)0x2) {
LAB_0c89806e:
      ppuVar38 = (undefined1 **)((uint)ppuVar38 ^ (uint)pbVar16[1] << 8);
LAB_0c8976d0:
      ppuVar38 = (undefined1 **)(((uint)*pbVar16 ^ (uint)ppuVar38) * 0x5bd1e995);
    }
    else {
      if (ppuVar39 == (undefined1 **)0x3) {
        ppuVar38 = (undefined1 **)((uint)ppuVar38 ^ (uint)pbVar16[2] << 0x10);
        goto LAB_0c89806e;
      }
      if (ppuVar39 == (undefined1 **)0x1) goto LAB_0c8976d0;
    }
    uVar35 = ((uint)ppuVar38 ^ (uint)ppuVar38 >> 0xd) * 0x5bd1e995;
    ppuVar37 = (undefined1 **)(uVar35 ^ uVar35 >> 0xf);
    piVar46[1] = (int)ppuVar37;
    ppuVar38 = piRam2013d1f8;
    if (piRam2013d1f8 == (undefined1 **)0x0) {
      fVar57 = (float)FPRoundInt((float)(uRam2013d200 + 1) / fRam2013d204,0x20,1,0);
      ppuVar28 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
      if (ppuVar28 < (undefined1 **)0x2) {
        ppuVar38 = (undefined1 **)FUN_0c689664(8);
        if (piRam2013d1f4 != (undefined1 **)0x0) {
          ppuVar28 = (undefined1 **)0x2;
          ppuVar37 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar38;
LAB_0c897f78:
          FUN_0c688864(ppuVar37,(int)piRam2013d1f8 << 2);
          goto LAB_0c897f82;
        }
        piRam2013d1f4 = ppuVar38;
        *ppuVar38 = (undefined1 *)0x0;
        ppuVar28 = (undefined1 **)0x2;
        piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897f8e:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)piRam2013d1f4 + iVar10) = 0;
          piVar30 = piRam2013d1fc;
          iVar10 = iVar10 + 4;
        } while ((int)ppuVar28 * 4 - iVar10 != 0);
        ppuVar38 = piRam2013d1f8;
        if (piRam2013d1fc != (int *)0x0) {
          uVar35 = (int)ppuVar28 - 1;
          ppuVar37 = (undefined1 **)piRam2013d1fc[1];
          if ((uVar35 & (uint)ppuVar28) != 0) {
            if (ppuVar28 <= ppuVar37) {
              ppuVar37 = (undefined1 **)
                         ((int)ppuVar37 - (int)ppuVar28 * ((uint)ppuVar37 / (uint)ppuVar28));
            }
            piRam2013d1f4[(int)ppuVar37] = (undefined1 *)&piRam2013d1fc;
            piVar40 = (int *)*piVar30;
joined_r0x0c897fc6:
            ppuVar38 = piRam2013d1f8;
            if (piVar40 != (int *)0x0) {
              do {
                ppuVar39 = (undefined1 **)piVar40[1];
                if (ppuVar28 <= ppuVar39) {
                  ppuVar39 = (undefined1 **)
                             ((int)ppuVar39 - (int)ppuVar28 * ((uint)ppuVar39 / (uint)ppuVar28));
                }
                if (ppuVar39 != ppuVar37) {
                  if (piRam2013d1f4[(int)ppuVar39] != (undefined1 *)0x0) goto code_r0x0c897fd6;
                  piRam2013d1f4[(int)ppuVar39] = (undefined1 *)piVar30;
                }
                piVar41 = (int *)*piVar40;
                piVar30 = piVar40;
                piVar40 = piVar41;
                ppuVar38 = piRam2013d1f8;
                ppuVar37 = ppuVar39;
                if (piVar41 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c898010;
          }
LAB_0c898264:
          piVar30 = piRam2013d1fc;
          piRam2013d1f4[(uint)ppuVar37 & uVar35] = (undefined1 *)&piRam2013d1fc;
          uVar32 = (uint)ppuVar37 & uVar35;
          piVar40 = (int *)*piVar30;
          while (piVar41 = piVar40, ppuVar38 = piRam2013d1f8, piVar41 != (int *)0x0) {
            uVar31 = piVar41[1] & uVar35;
            if (uVar31 != uVar32) {
              if (piRam2013d1f4[uVar31] == (undefined1 *)0x0) {
                piRam2013d1f4[uVar31] = (undefined1 *)piVar30;
              }
              else {
                *piVar30 = *piVar41;
                *piVar41 = *(int *)piRam2013d1f4[uVar31];
                *(int **)piRam2013d1f4[uVar31] = piVar41;
                uVar31 = uVar32;
                piVar41 = piVar30;
              }
            }
            uVar32 = uVar31;
            piVar30 = piVar41;
            piVar40 = (int *)*piVar41;
          }
        }
      }
      else {
        if (ppuVar28 == (undefined1 **)0x0) {
          ppuVar28 = (undefined1 **)0x1;
        }
        if (((int)ppuVar28 - 1U & (uint)ppuVar28) != 0) goto LAB_0c898238;
LAB_0c897f62:
        cVar56 = ppuVar28 == (undefined1 **)0x40000000;
        if ((undefined1 **)0x3fffffff < ppuVar28) goto LAB_0c898532;
        ppuVar38 = (undefined1 **)FUN_0c689664((int)ppuVar28 << 2);
        bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
        ppuVar37 = piRam2013d1f4;
        piRam2013d1f4 = ppuVar38;
        if (bVar55) goto LAB_0c897f78;
LAB_0c897f82:
        uVar35 = 0;
        piRam2013d1f8 = ppuVar28;
        *piRam2013d1f4 = (undefined1 *)0x0;
        if (ppuVar28 != (undefined1 **)0x1) goto LAB_0c897f8e;
        ppuVar38 = piRam2013d1f8;
        if (piRam2013d1fc != (int *)0x0) {
          ppuVar37 = (undefined1 **)piRam2013d1fc[1];
          goto LAB_0c898264;
        }
      }
LAB_0c898010:
      ppuVar39 = (undefined1 **)((int)ppuVar38 + -1);
      uVar35 = (uint)ppuVar38 & (uint)ppuVar39;
      ppuVar37 = (undefined1 **)piVar46[1];
      if (uVar35 != 0) goto LAB_0c8977c8;
LAB_0c898026:
      ppuVar37 = (undefined1 **)((uint)ppuVar37 & (uint)ppuVar39);
      ppuVar29 = piRam2013d1f4;
LAB_0c89802c:
      uVar35 = 0;
      piVar30 = (int *)ppuVar29[(int)ppuVar37];
      if (piVar30 != (int *)0x0) goto LAB_0c8977de;
LAB_0c898036:
      *piVar46 = (int)piRam2013d1fc;
      piRam2013d1fc = piVar46;
      piRam2013d1f4[(int)ppuVar37] = (undefined1 *)&piRam2013d1fc;
      if (*piVar46 != 0) {
        ppuVar28 = *(undefined1 ***)(*piVar46 + 4);
        if (uVar35 == 0) {
          ppuVar28 = (undefined1 **)((uint)ppuVar28 & (uint)ppuVar39);
        }
        else if (ppuVar38 <= ppuVar28) {
          ppuVar28 = (undefined1 **)
                     ((int)ppuVar28 - (int)ppuVar38 * ((uint)ppuVar28 / (uint)ppuVar38));
        }
        piRam2013d1f4[(int)ppuVar28] = (undefined1 *)piVar46;
      }
    }
    else {
      ppuStack_bc = (undefined1 **)((int)piRam2013d1f8 + -1);
      uVar35 = (uint)piRam2013d1f8 & (uint)ppuStack_bc;
      if (uVar35 != 0) {
        ppuVar28 = ppuVar37;
        if (piRam2013d1f8 <= ppuVar37) {
          ppuVar28 = (undefined1 **)
                     ((int)ppuVar37 - (int)piRam2013d1f8 * ((uint)ppuVar37 / (uint)piRam2013d1f8));
        }
        puVar25 = (undefined4 *)piRam2013d1f4[(int)ppuVar28];
        if (puVar25 != (undefined4 *)0x0) goto LAB_0c897718;
LAB_0c8980b6:
        fVar58 = (float)(uRam2013d200 + 1);
        fVar57 = (float)piRam2013d1f8 * fRam2013d204;
        if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) goto LAB_0c8977c0;
LAB_0c8980de:
        ppuVar37 = (undefined1 **)((int)ppuVar38 * 2);
        if (ppuVar38 < (undefined1 **)0x3) {
          fVar57 = (float)FPRoundInt(fVar58 / fRam2013d204,0x20,1,0);
          ppuVar28 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
          if (ppuVar28 < (undefined1 **)((int)ppuVar37 + 1)) {
            ppuVar28 = (undefined1 **)((int)ppuVar37 + 1);
          }
          if (((int)ppuVar28 - 1U & (uint)ppuVar28) == 0) goto LAB_0c897f62;
LAB_0c898238:
          ppuVar28 = (undefined1 **)FUN_0c14b6ec(ppuVar28);
          ppuVar38 = piRam2013d1f8;
LAB_0c898116:
          if (ppuVar38 < ppuVar28) goto LAB_0c897f62;
          if (ppuVar28 < ppuVar38) goto LAB_0c898120;
          goto LAB_0c898010;
        }
        fVar57 = (float)FPRoundInt(fVar58 / fRam2013d204,0x20,1,0);
        ppuVar29 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
        if (uVar35 != 0) {
          ppuVar37 = (undefined1 **)((int)ppuVar37 + 1);
        }
        ppuVar28 = ppuVar37;
        if (ppuVar37 < ppuVar29) {
          ppuVar28 = ppuVar29;
        }
        if (ppuVar28 != (undefined1 **)0x1) {
          if (((int)ppuVar28 - 1U & (uint)ppuVar28) != 0) goto LAB_0c898238;
          goto LAB_0c898116;
        }
        ppuVar28 = (undefined1 **)0x2;
LAB_0c898120:
        fVar57 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
        ppuVar37 = (undefined1 **)((uint)(0.0 < fVar57) * (int)fVar57);
        ppuVar39 = ppuVar28;
        if (((undefined1 **)0x2 < ppuVar38) && (((int)ppuVar38 - 1U & (uint)ppuVar38) == 0)) {
          if ((undefined1 **)0x1 < ppuVar37) {
            ppuVar37 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar37 + -1) & 0xff));
            if (ppuVar28 < ppuVar37) goto LAB_0c898254;
            goto LAB_0c898168;
          }
          if (ppuVar37 <= ppuVar28) goto LAB_0c8982f8;
          ppuVar39 = (undefined1 **)0x1;
LAB_0c898170:
          ppuVar28 = (undefined1 **)FUN_0c689664((int)ppuVar39 * 4);
          ppuVar38 = piRam2013d1f4;
          bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
          piRam2013d1f4 = ppuVar28;
          if (bVar55) {
            FUN_0c688864(ppuVar38,(int)piRam2013d1f8 << 2);
          }
          uVar35 = 0;
          piRam2013d1f8 = ppuVar39;
          *piRam2013d1f4 = (undefined1 *)0x0;
          if (ppuVar39 == (undefined1 **)0x1) {
            ppuVar38 = piRam2013d1f8;
            if (piRam2013d1fc != (int *)0x0) {
              ppuVar28 = (undefined1 **)piRam2013d1fc[1];
LAB_0c8984d2:
              piVar30 = piRam2013d1fc;
              piRam2013d1f4[(uint)ppuVar28 & uVar35] = _FUN_0c898538;
              uVar32 = (uint)ppuVar28 & uVar35;
              piVar40 = (int *)*piVar30;
              while (piVar41 = piVar40, ppuVar38 = piRam2013d1f8, piVar41 != (int *)0x0) {
                uVar31 = piVar41[1] & uVar35;
                if (uVar31 != uVar32) {
                  if (piRam2013d1f4[uVar31] == (undefined1 *)0x0) {
                    piRam2013d1f4[uVar31] = (undefined1 *)piVar30;
                  }
                  else {
                    *piVar30 = *piVar41;
                    *piVar41 = *(int *)piRam2013d1f4[uVar31];
                    *(int **)piRam2013d1f4[uVar31] = piVar41;
                    uVar31 = uVar32;
                    piVar41 = piVar30;
                  }
                }
                uVar32 = uVar31;
                piVar30 = piVar41;
                piVar40 = (int *)*piVar41;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)piRam2013d1f4 + iVar10) = 0;
              piVar30 = piRam2013d1fc;
              iVar10 = iVar10 + 4;
            } while ((int)ppuVar39 * 4 - iVar10 != 0);
            ppuVar38 = piRam2013d1f8;
            if (piRam2013d1fc != (int *)0x0) {
              uVar35 = (int)ppuVar39 - 1;
              ppuVar28 = (undefined1 **)piRam2013d1fc[1];
              if ((uVar35 & (uint)ppuVar39) == 0) goto LAB_0c8984d2;
              if (ppuVar39 <= ppuVar28) {
                ppuVar28 = (undefined1 **)
                           ((int)ppuVar28 - (int)ppuVar39 * ((uint)ppuVar28 / (uint)ppuVar39));
              }
              piRam2013d1f4[(int)ppuVar28] = (undefined1 *)&piRam2013d1fc;
              piVar40 = (int *)*piVar30;
              while (piVar41 = piVar40, ppuVar38 = piRam2013d1f8, piVar41 != (int *)0x0) {
                ppuVar38 = (undefined1 **)piVar41[1];
                if (ppuVar39 <= ppuVar38) {
                  ppuVar38 = (undefined1 **)
                             ((int)ppuVar38 - (int)ppuVar39 * ((uint)ppuVar38 / (uint)ppuVar39));
                }
                if (ppuVar38 != ppuVar28) {
                  if (piRam2013d1f4[(int)ppuVar38] == (undefined1 *)0x0) {
                    piRam2013d1f4[(int)ppuVar38] = (undefined1 *)piVar30;
                  }
                  else {
                    *piVar30 = *piVar41;
                    *piVar41 = *(int *)piRam2013d1f4[(int)ppuVar38];
                    *(int **)piRam2013d1f4[(int)ppuVar38] = piVar41;
                    piVar41 = piVar30;
                    ppuVar38 = ppuVar28;
                  }
                }
                ppuVar28 = ppuVar38;
                piVar30 = piVar41;
                piVar40 = (int *)*piVar41;
              }
            }
          }
          goto LAB_0c898010;
        }
        ppuVar37 = (undefined1 **)FUN_0c14b6ec(ppuVar37);
        if (ppuVar28 < ppuVar37) {
LAB_0c898254:
          bVar55 = ppuVar38 <= ppuVar37;
          ppuVar39 = ppuVar37;
          ppuVar38 = piRam2013d1f8;
          if (bVar55) goto LAB_0c898010;
LAB_0c898168:
          cVar56 = ppuVar39 == (undefined1 **)0x40000000;
          if ((undefined1 **)0x3fffffff < ppuVar39) goto LAB_0c898532;
          goto LAB_0c898170;
        }
LAB_0c8982f8:
        ppuVar38 = piRam2013d1f4;
        if (ppuVar28 != (undefined1 **)0x0) goto LAB_0c898168;
        bVar55 = piRam2013d1f4 != (undefined1 **)0x0;
        ppuVar29 = piRam2013d1f4;
        piRam2013d1f4 = ppuVar28;
        if (bVar55) {
          FUN_0c688864(ppuVar38,(int)piRam2013d1f8 << 2);
          ppuVar29 = piRam2013d1f4;
        }
        ppuVar39 = (undefined1 **)0xffffffff;
        ppuVar37 = (undefined1 **)piVar46[1];
        ppuVar38 = (undefined1 **)0x0;
        piRam2013d1f8 = ppuVar28;
        goto LAB_0c89802c;
      }
      ppuVar28 = (undefined1 **)((uint)ppuStack_bc & (uint)ppuVar37);
      puVar25 = (undefined4 *)piRam2013d1f4[(int)ppuVar28];
      if (puVar25 == (undefined4 *)0x0) goto LAB_0c8980b6;
LAB_0c897718:
      ppuVar39 = (undefined1 **)*puVar25;
      if (ppuVar39 == (undefined1 **)0x0) goto LAB_0c8980b6;
      piStack_c4 = piVar46;
      piStack_c0 = piVar51;
      do {
        ppuVar29 = (undefined1 **)ppuVar39[1];
        if (ppuVar37 != ppuVar29) {
          if (uVar35 == 0) {
            do {
              if ((ppuVar28 != (undefined1 **)((uint)ppuVar29 & (uint)ppuStack_bc)) ||
                 (ppuVar39 = (undefined1 **)*ppuVar39, ppuVar39 == (undefined1 **)0x0))
              goto LAB_0c897786;
              ppuVar29 = (undefined1 **)ppuVar39[1];
            } while (ppuVar37 != ppuVar29);
          }
          else {
            do {
              if (ppuVar38 <= ppuVar29) {
                ppuVar29 = (undefined1 **)
                           ((int)ppuVar29 - (int)ppuVar38 * ((uint)ppuVar29 / (uint)ppuVar38));
              }
              if ((ppuVar28 != ppuVar29) ||
                 (ppuVar39 = (undefined1 **)*ppuVar39, ppuVar39 == (undefined1 **)0x0))
              goto LAB_0c897786;
              ppuVar29 = (undefined1 **)ppuVar39[1];
            } while (ppuVar37 != ppuVar29);
          }
        }
        bVar20 = *(byte *)(ppuVar39 + 2);
        if ((bVar20 & 1) == 0) {
          puVar19 = (undefined1 *)(uint)(bVar20 >> 1);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c897ed2;
          if (puVar19 != (undefined1 *)(uint)(*pbVar21 >> 1)) goto LAB_0c897780;
          iVar10 = (int)piVar46 + 9;
LAB_0c897eea:
          piVar51 = piStack_c0;
          if (puVar19 == (undefined1 *)0x0) goto LAB_0c8977ee;
          pcVar13 = (char *)(iVar10 + -1);
          ppuVar29 = ppuVar39 + 2;
          while( true ) {
            ppuVar29 = (undefined1 **)((int)ppuVar29 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)ppuVar29 != *pcVar13) break;
            if ((undefined1 *)((int)ppuVar39 + (int)(puVar19 + (8 - (int)ppuVar29))) ==
                (undefined1 *)0x0) goto LAB_0c8977ee;
          }
        }
        else {
          puVar19 = ppuVar39[3];
          if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c897ed2:
            if ((undefined1 *)piVar46[3] == puVar19) {
              iVar10 = piVar46[4];
              if ((bVar20 & 1) == 0) goto LAB_0c897eea;
              puVar19 = ppuVar39[4];
              goto LAB_0c897776;
            }
          }
          else if (puVar19 == (undefined1 *)(uint)(*pbVar21 >> 1)) {
            puVar19 = ppuVar39[4];
            iVar10 = (int)piVar46 + 9;
LAB_0c897776:
            iVar10 = FUN_0c130b48(puVar19,iVar10);
            piVar51 = piStack_c0;
            if (iVar10 == 0) goto LAB_0c8977ee;
          }
        }
LAB_0c897780:
        ppuVar39 = (undefined1 **)*ppuVar39;
      } while (ppuVar39 != (undefined1 **)0x0);
LAB_0c897786:
      fVar58 = (float)(uRam2013d200 + 1);
      fVar57 = (float)ppuVar38 * fRam2013d204;
      piVar46 = piStack_c4;
      piVar51 = piStack_c0;
      if (fVar58 != fVar57 && fVar58 < fVar57 == (NAN(fVar58) || NAN(fVar57))) goto LAB_0c8980de;
      uVar35 = (uint)ppuVar38 & (uint)ppuStack_bc;
LAB_0c8977c0:
      ppuVar39 = ppuStack_bc;
      if (uVar35 == 0) goto LAB_0c898026;
LAB_0c8977c8:
      if (ppuVar38 <= ppuVar37) {
        ppuVar37 = (undefined1 **)
                   ((int)ppuVar37 - (int)ppuVar38 * ((uint)ppuVar37 / (uint)ppuVar38));
      }
      piVar30 = (int *)piRam2013d1f4[(int)ppuVar37];
      if (piVar30 == (int *)0x0) goto LAB_0c898036;
LAB_0c8977de:
      *piVar46 = *piVar30;
      *piVar30 = (int)piVar46;
    }
    uRam2013d200 = uRam2013d200 + 1;
LAB_0c8977ee:
    if (piVar51 != (int *)0x0) {
      bVar20 = *(byte *)(piVar51 + 2);
      piVar46 = (int *)*piVar51;
      while( true ) {
        piVar30 = piVar46;
        if ((int)((uint)bVar20 << 0x1f) < 0) {
          FUN_0c688864(piVar51[4],piVar51[2] & 0xfffffffe);
          FUN_0c688864(piVar51,0x20);
        }
        else {
          FUN_0c688864(piVar51,0x20);
        }
        if (piVar30 == (int *)0x0) break;
        bVar20 = *(byte *)(piVar30 + 2);
        piVar46 = (int *)*piVar30;
        piVar51 = piVar30;
      }
    }
  }
LAB_0c8979e0:
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(_auStack_a0,(uint)auStack_a8 & 0xfffffffe);
  }
  ppiVar7 = puRam2013d1f0;
  ppuVar38 = piRam2013d1ec;
  ppuVar28 = &puRam2013d1e8;
  ppiVar45 = (int **)((int)puRam2013d1e8 << 0x1f);
  if ((int)ppiVar45 < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_a8[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar12 = (int **)(auStack_a8 + 1);
    }
    else {
      cVar56 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar39 = piRam2013d1ec;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
      ppuVar37 = piRam2013d1ec + 4;
      ppiVar12 = (int **)FUN_0c689664((uint)ppuVar37 & 0xfffffff0);
      ppiVar45 = (int **)((uint)ppuVar37 & 0xfffffff0 | 1);
      ppuStack_a4 = ppuVar38;
      auStack_a8 = (undefined1  [4])ppiVar45;
      _auStack_a0 = ppiVar12;
    }
    func_0x0c4c7d80(ppiVar12,ppiVar7,(int)ppuVar38 + 1);
  }
  else {
    auStack_a8 = (undefined1  [4])puRam2013d1e8;
    ppuStack_a4 = piRam2013d1ec;
    _auStack_a0 = puRam2013d1f0;
  }
  uVar54 = FUN_0c8cb898();
  FUN_0c8950cc(auStack_a8,&iRam2013d208,uVar54);
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(_auStack_a0,(uint)auStack_a8 & 0xfffffffe);
  }
  ppiVar7 = puRam2013d1f0;
  ppuVar38 = piRam2013d1ec;
  if ((int)puRam2013d1e8 << 0x1f < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_a8[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar45 = (int **)(auStack_a8 + 1);
    }
    else {
      cVar56 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar39 = piRam2013d1ec;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
      ppuVar37 = piRam2013d1ec + 4;
      ppiVar45 = (int **)FUN_0c689664((uint)ppuVar37 & 0xfffffff0);
      auStack_a8 = (undefined1  [4])((uint)ppuVar37 & 0xfffffff0 | 1);
      ppuStack_a4 = ppuVar38;
      _auStack_a0 = ppiVar45;
    }
    func_0x0c4c7d80(ppiVar45,ppiVar7,(int)ppuVar38 + 1);
  }
  else {
    auStack_a8 = (undefined1  [4])puRam2013d1e8;
    ppuStack_a4 = piRam2013d1ec;
    _auStack_a0 = puRam2013d1f0;
  }
  uVar54 = FUN_0c8cb898();
  FUN_0c895c90(auStack_a8,&iRam2013d21c,uVar54);
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(_auStack_a0,(uint)auStack_a8 & 0xfffffffe);
  }
  ppiVar7 = puRam2013d1f0;
  ppuVar38 = piRam2013d1ec;
  if ((int)puRam2013d1e8 << 0x1f < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_a8[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar45 = (int **)(auStack_a8 + 1);
    }
    else {
      cVar56 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar39 = piRam2013d1ec;
      ppiVar45 = puRam2013d1f0;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) {
LAB_0c898532:
        uVar54 = 0xc898537;
        iVar27 = heapcheck();
        uStack_dc = uRam00000023;
        iStack_e0 = iRam0000001f;
        piStack_e4 = piRam0000001b;
        uVar35 = uRam00000017;
        iVar10 = iRam00000013;
        if (cVar56 == '\0') {
          ppiVar45[0x19] = (int *)&stack0x0000009a;
          *(undefined1 **)(iVar27 + 0x41) = &stack0x0000009a;
          *(char *)(iVar27 + 0x7f) = (char)(ppiVar45 + 0x30);
          *(undefined1 **)(iVar27 + 0x11) = &stack0x0000009a;
          *(int ***)(iVar27 + 0xd2) = ppiVar45 + 0x30;
          uVar4 = SUB41((undefined1 *)((int)ppiVar45 + -99),0);
          *(undefined1 *)(iVar27 + 0x83) = uVar4;
          uVar5 = (undefined1)(iVar27 + 0x6e);
          *(undefined1 *)((int)ppiVar45 + 0xd1) = uVar5;
          uVar6 = SUB41(&stack0x0000009a,0);
          *(undefined1 *)(iVar27 + -0x26) = uVar6;
          *(char *)((int)ppiVar45 + 0xd5) = (char)iVar27 + -0x33;
          *(undefined1 *)(iVar27 + -0x16) = uVar6;
          *(undefined1 *)(iVar27 + 0x7f) = uVar4;
          iVar33 = *(int *)(iVar27 + 0x72);
          *(int ***)(iVar27 + 0x82) = ppiVar45;
          *(int *)(iVar27 + 0xc2) = iVar33;
          ppiVar45[0x19] = (int *)&stack0x0000009a;
          *(undefined1 *)((int)ppiVar45 + 9) = uVar5;
          *(undefined1 *)(iVar27 + 0x87) = uVar4;
          iVar10 = *(int *)(iVar27 + 0xb2);
          *(undefined1 **)(iVar33 + 0x44) = &stack0x0000009a;
          *(undefined1 *)(iVar10 + 9) = uVar4;
          ppiVar45[0x19] = (int *)&stack0x0000009a;
          iVar42 = (int)*(short *)(iVar10 * 2);
          ppiVar45[0x15] = (int *)((int)ppiVar45 + 0x62);
          *(undefined1 **)(iVar27 + 0xb2) = (undefined1 *)((int)ppiVar45 + -99);
          *(undefined1 **)(iVar33 + 100) = &stack0x0000009a;
          iVar10 = *(int *)(iVar42 + 0x44);
          iVar42 = (int)*(short *)(iVar27 + 0x6e + iVar42);
          pppppppbVar50 = (byte *******)(uint)*(byte *)(iVar27 + 0x73);
          *(undefined1 *)(iVar33 + 0xd) = uVar6;
          *(int *)(iVar27 + 0xa2) = iVar42;
          piVar51 = ppiVar45[5];
          piVar46 = *(int **)(iVar42 + 100);
          ppiVar45[0x19] = piVar46;
          sVar1 = *(short *)(iVar42 * 2);
          ppiVar45[0x15] = (int *)pppppppbVar50;
          piVar51[0x11] = iVar10;
          *(int **)(iVar33 + 100) = piVar46;
          puVar14 = *(undefined **)(sVar1 + 0x44);
          ppiVar45[0x19] = piVar46;
          sVar1 = *(short *)((int)piVar51 * 4);
          *(char *)((int)ppiVar45 + 9) = (char)piVar46;
          *(char *)(sVar1 + 0x11) = (char)puVar14;
          sVar1 = *(short *)((int)piVar51 + (int)sVar1);
          iVar33 = piVar51[5];
          *(int **)(sVar1 + 0x54) = piVar51;
          *(char *)((int)piVar51 + 0x19) = (char)sVar1;
          iVar27 = piVar51[0x19];
          iVar10 = (int)*(short *)(iVar33 + iVar27);
          *(char *)(iVar33 + 9) = (char)*(short *)(iVar33 + iVar27);
          *(undefined **)(iVar10 + 0x34) = puVar14;
          uVar2 = *(undefined2 *)(iVar27 * 2);
          *(char *)(iVar10 + 1) = (char)puVar14;
          *(char *)(iVar10 + 0x19) = (char)iVar27;
          iVar10 = *(int *)(iVar10 + 100);
          sVar1 = *(short *)(iVar33 + iVar10);
          *(char *)(iVar33 + 0x11) = (char)uVar2;
          *(char *)(iVar10 + 1) = (char)piVar46;
          *(char *)(sVar1 + 0x19) = (char)iVar10;
          puVar43 = *(undefined **)(sVar1 + 100);
          do {
            iVar10 = (int)*(short *)(puVar43 + iVar33);
            *(char *)(iVar33 + 9) = (char)*(short *)(puVar43 + iVar33);
            *(undefined **)(iVar10 + 0x34) = puVar14;
            uVar2 = *(undefined2 *)((int)puVar43 * 2);
            *(char *)(iVar10 + 1) = (char)puVar14;
            *(char *)(iVar10 + 0x19) = (char)puVar43;
            iVar10 = *(int *)(iVar10 + 100);
            sVar1 = *(short *)(iVar33 + iVar10);
            *(char *)(iVar33 + 0x11) = (char)uVar2;
            *(char *)(sVar1 + 9) = (char)puVar14;
            *(char *)(iVar33 * 2 + 0x19) = (char)iVar10;
            iVar27 = *(int *)(iVar33 * 2 + 100);
            sVar1 = *(short *)(iVar33 + iVar27);
            *(char *)(iVar33 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar3 = *(short *)(iVar27 * 2);
            *(undefined **)(sVar1 + 0x34) = puVar14;
            *(int *)(iVar33 + 0x54) = iVar33;
            uVar4 = SUB41(piVar46,0);
            *(undefined1 *)(sVar3 + 0xd) = uVar4;
            iVar10 = *(int *)(iVar33 + 0x74);
            *(char *)(iVar10 + 0x19) = (char)iVar27;
            iVar27 = *(int *)(iVar10 + 100);
            sVar1 = *(short *)(iVar33 + iVar27);
            *(char *)(iVar33 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar3 = *(short *)(iVar27 * 2);
            *(undefined **)(sVar1 + 0x34) = puVar14;
            iVar10 = *(int *)(iVar33 + 0x14);
            *(int *)(iVar33 + 0x54) = iVar33;
            *(undefined1 *)(sVar3 + 0xd) = uVar4;
            *(int *)(iVar33 + 0x14) = iVar10;
            *(char *)(iVar33 + 0x11) = (char)pppppppbVar50;
            *(char *)(iVar10 + 0x19) = (char)iVar27;
            iVar42 = *(int *)(iVar10 + 100);
            sVar1 = *(short *)(iVar33 + iVar42);
            *(char *)(iVar33 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar1 = *(short *)(iVar42 * 2);
            iVar10 = (int)sVar1;
            *(int *)(iVar33 + 0x34) = iVar10;
            iVar27 = *(int *)(iVar42 + 0x44);
            *(undefined1 *)(iVar10 + 0xd) = uVar4;
            sVar3 = *(short *)(iVar33 + iVar42);
            iVar47 = (int)sVar3;
            *(int *)(iVar27 + 0x54) = iVar27;
            *(char *)(iVar33 + 0x11) = (char)sVar1;
            *(char *)(iVar42 + 0x19) = (char)iVar27;
            *(int *)(iVar10 + 0x54) = iVar47;
            *(int *)(iVar33 + 0x54) = iVar33;
            *(char *)(iVar42 + 0x11) = (char)iVar33;
            *(int *)(iVar10 + 0x34) = iVar47;
            *(char *)(iVar27 + 0x19) = (char)iVar42;
            iVar27 = *(int *)(iVar27 + 100);
            sVar1 = *(short *)(iVar33 + iVar27);
            *(char *)(iVar33 + 9) = (char)sVar1;
            *(int *)(sVar1 + 0x34) = iVar47 << 1;
            sVar1 = *(short *)(iVar27 * 2);
            *(int *)(iVar33 + 0x34) = (int)sVar1;
            iVar10 = *(int *)(iVar27 + 0x44);
            *(char *)(sVar1 + 0xd) = (char)sVar3;
            *(char *)(iVar10 + 9) = (char)sVar1;
            *(int *)(iVar10 + 0x14) = iVar27;
            *(int *)(iVar33 + 0x54) = iVar10;
            puVar14 = &UNK_0cc5a9e4;
            pppppppbVar50 = (byte *******)&pppppppbStack_38;
            coprocessor_load(0xc,in_cr2,0xcc5a7bc);
            puVar43 = &UNK_0cc5a8bc;
            piVar46 = in_stack_000002e8;
          } while( true );
        }
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_e0 != 0) {
          uVar32 = piStack_e4[1];
          if ((uVar35 & uVar35 - 1) == 0) {
            uVar32 = uVar32 & uVar35 - 1;
          }
          else if (uVar35 <= uVar32) {
            uVar32 = uVar32 - uVar35 * (uVar32 / uVar35);
          }
          *(int ***)(iVar10 + uVar32 * 4) = &piStack_e4;
          if (iRam0000001f != 0) {
            uVar32 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar32 = uVar32 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar32) {
              uVar32 = uVar32 - uRam00000017 * (uVar32 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar32 * 4) = 0x1b;
          }
        }
        ppuStack_d8 = ppuVar28;
        ppuStack_d4 = ppuVar39;
        puStack_d0 = auStack_c8;
        uStack_cc = uVar54;
        if (piStack_e4 != (int *)0x0) {
          bVar20 = *(byte *)(piStack_e4 + 7);
          piVar51 = (int *)*piStack_e4;
          piVar46 = piStack_e4;
          puStack_d0 = auStack_c8;
          while( true ) {
            piVar30 = piVar51;
            if ((int)((uint)bVar20 << 0x1f) < 0) {
              FUN_0c688864(piVar46[9],piVar46[7] & 0xfffffffe);
              FUN_0c688864(piVar46,0x2c);
            }
            else {
              FUN_0c688864(piVar46,0x2c);
            }
            if (piVar30 == (int *)0x0) break;
            bVar20 = *(byte *)(piVar30 + 7);
            piVar51 = (int *)*piVar30;
            piVar46 = piVar30;
          }
        }
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,uVar35 << 2);
        }
        return;
      }
      ppuVar28 = piRam2013d1ec + 4;
      ppiVar45 = (int **)FUN_0c689664((uint)ppuVar28 & 0xfffffff0);
      auStack_a8 = (undefined1  [4])((uint)ppuVar28 & 0xfffffff0 | 1);
      ppuStack_a4 = ppuVar38;
      _auStack_a0 = ppiVar45;
    }
    func_0x0c4c7d80(ppiVar45,ppiVar7,(int)ppuVar38 + 1);
  }
  else {
    auStack_a8 = (undefined1  [4])puRam2013d1e8;
    ppuStack_a4 = piRam2013d1ec;
    _auStack_a0 = puRam2013d1f0;
  }
  uVar54 = FUN_0c8cb8ac();
  FUN_0c896854(auStack_a8,&piRam2013d1f4,uVar54);
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c688864(_auStack_a0,(uint)auStack_a8 & 0xfffffffe);
    return;
  }
  return;
LAB_0c896d8c:
  pppppppbVar23 = (byte *******)pppppppbStack_58[4];
  pppppppbStack_60 = pppppppbStack_54 + 2;
  pppppppbVar36 = pppppppbStack_5c;
  pppppppbVar44 = pppppppbStack_5c;
  if (pppppppbVar23 != (byte *******)0x0) {
    if ((*(byte *)(pppppppbStack_54 + 2) & 1) == 0) {
      pppppppbVar49 = (byte *******)(uint)(*(byte *)(pppppppbStack_54 + 2) >> 1);
      pbVar21 = (byte *)((int)pppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppbVar36 = pppppppbVar23;
          if ((int)((uint)*(byte *)(pppppppbVar36 + 4) << 0x1f) < 0) {
            pppppppbVar23 = (byte *******)pppppppbVar36[5];
            pppppppbVar50 = (byte *******)pppppppbVar36[6];
          }
          else {
            pppppppbVar23 = (byte *******)(uint)(*(byte *)(pppppppbVar36 + 4) >> 1);
            pppppppbVar50 = (byte *******)((int)pppppppbVar36 + 0x11);
          }
          pppppppbVar24 = pppppppbVar49;
          if (pppppppbVar23 <= pppppppbVar49) {
            pppppppbVar24 = pppppppbVar23;
          }
          iVar10 = FUN_0c130b48(pbVar21,pppppppbVar50,pppppppbVar24);
          if (iVar10 != 0) break;
          if (pppppppbVar49 < pppppppbVar23) goto LAB_0c896e40;
LAB_0c896e22:
          iVar10 = FUN_0c130b48(pppppppbVar50,pbVar21,pppppppbVar24);
          if (iVar10 == 0) {
            if (pppppppbVar49 <= pppppppbVar23) goto LAB_0c896d7a;
            pppppppbVar23 = (byte *******)pppppppbVar36[1];
          }
          else {
            if (-1 < iVar10) goto LAB_0c896d7a;
            pppppppbVar23 = (byte *******)pppppppbVar36[1];
          }
          if (pppppppbVar23 == (byte *******)0x0) goto LAB_0c896e54;
          pppppppbVar44 = pppppppbVar36 + 1;
        }
        if (-1 < iVar10) goto LAB_0c896e22;
LAB_0c896e40:
        pppppppbVar23 = (byte *******)*pppppppbVar36;
        pppppppbVar44 = pppppppbVar36;
      } while ((byte *******)*pppppppbVar36 != (byte *******)0x0);
    }
    else {
      pppppppbVar49 = (byte *******)pppppppbStack_54[3];
      ppppppbVar48 = pppppppbStack_54[4];
LAB_0c896dac:
      do {
        pppppppbVar36 = pppppppbVar23;
        if ((int)((uint)*(byte *)(pppppppbVar36 + 4) << 0x1f) < 0) {
          pppppppbVar23 = (byte *******)pppppppbVar36[5];
          pppppppbVar24 = (byte *******)pppppppbVar36[6];
        }
        else {
          pppppppbVar23 = (byte *******)(uint)(*(byte *)(pppppppbVar36 + 4) >> 1);
          pppppppbVar24 = (byte *******)((int)pppppppbVar36 + 0x11);
        }
        pppppppbVar50 = pppppppbVar23;
        if (pppppppbVar49 <= pppppppbVar23) {
          pppppppbVar50 = pppppppbVar49;
        }
        iVar10 = FUN_0c130b48(ppppppbVar48,pppppppbVar24,pppppppbVar50);
        if (iVar10 == 0) {
          if (pppppppbVar23 <= pppppppbVar49) {
LAB_0c896d68:
            iVar10 = FUN_0c130b48(pppppppbVar24,ppppppbVar48,pppppppbVar50);
            if (iVar10 == 0) {
              if (pppppppbVar49 <= pppppppbVar23) goto LAB_0c896d7a;
            }
            else if (-1 < iVar10) goto LAB_0c896d7a;
            if ((byte *******)pppppppbVar36[1] == (byte *******)0x0) goto LAB_0c896e54;
            pppppppbVar23 = (byte *******)pppppppbVar36[1];
            pppppppbVar44 = pppppppbVar36 + 1;
            goto LAB_0c896dac;
          }
        }
        else if (-1 < iVar10) goto LAB_0c896d68;
        pppppppbVar23 = (byte *******)*pppppppbVar36;
        pppppppbVar44 = pppppppbVar36;
      } while ((byte *******)*pppppppbVar36 != (byte *******)0x0);
    }
  }
  goto LAB_0c896e5a;
LAB_0c896d7a:
  if (*pppppppbVar44 != (byte ******)0x0) goto LAB_0c896d80;
  goto LAB_0c896e5a;
LAB_0c896e54:
  pppppppbVar44 = pppppppbVar36 + 1;
LAB_0c896e5a:
  param_3 = (byte *******)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppbStack_60 << 0x1f) < 0) {
    pppppppbVar23 = (byte *******)pppppppbStack_60[1];
    param_1 = (byte *******)pppppppbStack_60[2];
    if (pppppppbVar23 < (byte *******)0xb) {
      *(byte *)(param_3 + 4) = (byte)((int)pppppppbVar23 << 1);
      ppppppbVar48 = (byte ******)((int)param_3 + 0x11);
    }
    else {
      if ((byte *******)0xffffffef < pppppppbVar23) goto LAB_0c89753a;
      pppppppbStack_60 = (byte *******)((uint)(pppppppbVar23 + 4) & 0xfffffff0);
      ppppppbVar48 = (byte ******)FUN_0c689664(pppppppbStack_60);
      param_3[6] = ppppppbVar48;
      param_3[4] = (byte ******)((uint)pppppppbStack_60 | 1);
      param_3[5] = (byte ******)pppppppbVar23;
    }
    func_0x0c4c7d80(ppppppbVar48,param_1,(byte *)((int)pppppppbVar23 + 1));
  }
  else {
    ppppppbVar48 = pppppppbStack_60[1];
    ppppppbVar53 = pppppppbStack_60[2];
    param_3[4] = *pppppppbStack_60;
    param_3[5] = ppppppbVar48;
    param_3[6] = ppppppbVar53;
  }
  *param_3 = (byte ******)0x0;
  param_3[1] = (byte ******)0x0;
  param_3[2] = (byte ******)pppppppbVar36;
  *pppppppbVar44 = (byte ******)param_3;
  if ((byte ******)*pppppppbStack_58[3] != (byte ******)0x0) {
    pppppppbStack_58[3] = (byte ******)*pppppppbStack_58[3];
    param_3 = (byte *******)*pppppppbVar44;
  }
  pppppppbVar36 = (byte *******)pppppppbStack_58[4];
  bVar55 = pppppppbVar36 == param_3;
  pppppppbVar44 = pppppppbStack_58;
  if (bVar55) {
    pppppppbVar44 = (byte *******)0x1;
  }
  bVar20 = (byte)pppppppbVar44;
  if (!bVar55) {
    bVar20 = 0;
  }
  *(byte *)(param_3 + 3) = bVar20;
  if (!bVar55) {
    do {
      pppppppbVar44 = (byte *******)param_3[2];
      if (*(byte *)(pppppppbVar44 + 3) != 0) break;
      pppppppbVar49 = (byte *******)pppppppbVar44[2];
      pppppppbVar23 = (byte *******)*pppppppbVar49;
      if (pppppppbVar44 == pppppppbVar23) {
        pppppppbVar23 = (byte *******)pppppppbVar49[1];
        if ((pppppppbVar23 == (byte *******)0x0) || (*(byte *)(pppppppbVar23 + 3) != 0)) {
          if ((byte *******)*pppppppbVar44 != param_3) {
            pppppppbVar36 = (byte *******)pppppppbVar44[1];
            ppppppbVar48 = *pppppppbVar36;
            pppppppbVar44[1] = ppppppbVar48;
            if (ppppppbVar48 != (byte ******)0x0) {
              ppppppbVar48[2] = (byte *****)pppppppbVar44;
              pppppppbVar49 = (byte *******)pppppppbVar44[2];
            }
            pppppppbVar36[2] = (byte ******)pppppppbVar49;
            pppppppbVar23 = (byte *******)*pppppppbVar49;
            if (pppppppbVar44 == pppppppbVar23) {
              *pppppppbVar49 = (byte ******)pppppppbVar36;
            }
            if (pppppppbVar44 != pppppppbVar23) {
              pppppppbVar49[1] = (byte ******)pppppppbVar36;
            }
            *pppppppbVar36 = (byte ******)pppppppbVar44;
            pppppppbVar44[2] = (byte ******)pppppppbVar36;
            pppppppbVar49 = (byte *******)pppppppbVar36[2];
            pppppppbVar44 = pppppppbVar36;
          }
          *(byte *)(pppppppbVar44 + 3) = 1;
          ppppppbVar53 = *pppppppbVar49;
          *(byte *)(pppppppbVar49 + 3) = 0;
          ppppppbVar48 = (byte ******)ppppppbVar53[1];
          *pppppppbVar49 = ppppppbVar48;
          if (ppppppbVar48 != (byte ******)0x0) {
            ppppppbVar48[2] = (byte *****)pppppppbVar49;
          }
          ppppppbVar48 = pppppppbVar49[2];
          ppppppbVar53[2] = (byte *****)ppppppbVar48;
          pppppppbVar44 = (byte *******)*ppppppbVar48;
          if (pppppppbVar44 == pppppppbVar49) {
            *ppppppbVar48 = (byte *****)ppppppbVar53;
          }
          if (pppppppbVar44 != pppppppbVar49) {
            ppppppbVar48[1] = (byte *****)ppppppbVar53;
          }
          ppppppbVar53[1] = (byte *****)pppppppbVar49;
          pppppppbVar49[2] = ppppppbVar53;
          break;
        }
      }
      else if ((pppppppbVar23 == (byte *******)0x0) || (*(byte *)(pppppppbVar23 + 3) != 0)) {
        if ((byte *******)*pppppppbVar44 == param_3) {
          ppppppbVar48 = param_3[1];
          *pppppppbVar44 = ppppppbVar48;
          if (ppppppbVar48 != (byte ******)0x0) {
            ppppppbVar48[2] = (byte *****)pppppppbVar44;
            pppppppbVar49 = (byte *******)pppppppbVar44[2];
          }
          param_3[2] = (byte ******)pppppppbVar49;
          pppppppbVar36 = (byte *******)*pppppppbVar49;
          if (pppppppbVar44 == pppppppbVar36) {
            *pppppppbVar49 = (byte ******)param_3;
          }
          if (pppppppbVar44 != pppppppbVar36) {
            pppppppbVar49[1] = (byte ******)param_3;
          }
          param_3[1] = (byte ******)pppppppbVar44;
          pppppppbVar44[2] = (byte ******)param_3;
          pppppppbVar49 = (byte *******)param_3[2];
          pppppppbVar44 = param_3;
        }
        *(byte *)(pppppppbVar44 + 3) = 1;
        ppppppbVar53 = pppppppbVar49[1];
        *(byte *)(pppppppbVar49 + 3) = 0;
        ppppppbVar48 = (byte ******)*ppppppbVar53;
        pppppppbVar49[1] = ppppppbVar48;
        if (ppppppbVar48 != (byte ******)0x0) {
          ppppppbVar48[2] = (byte *****)pppppppbVar49;
        }
        ppppppbVar48 = pppppppbVar49[2];
        ppppppbVar53[2] = (byte *****)ppppppbVar48;
        pppppppbVar44 = (byte *******)*ppppppbVar48;
        if (pppppppbVar44 == pppppppbVar49) {
          *ppppppbVar48 = (byte *****)ppppppbVar53;
        }
        if (pppppppbVar44 != pppppppbVar49) {
          ppppppbVar48[1] = (byte *****)ppppppbVar53;
        }
        *ppppppbVar53 = (byte *****)pppppppbVar49;
        pppppppbVar49[2] = ppppppbVar53;
        pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
        goto LAB_0c896d80;
      }
      *(byte *)(pppppppbVar44 + 3) = 1;
      *(bool *)(pppppppbVar49 + 3) = pppppppbVar36 == pppppppbVar49;
      *(byte *)(pppppppbVar23 + 3) = 1;
      param_3 = pppppppbVar49;
    } while (pppppppbVar36 != pppppppbVar49);
  }
  pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
LAB_0c896d80:
  pppppppbStack_54 = (byte *******)*pppppppbStack_54;
  if (pppppppbStack_54 == (byte *******)0x0) {
    return;
  }
  goto LAB_0c896d8c;
code_r0x0c897d3e:
  *piVar51 = *piVar30;
  *piVar30 = *(int *)piRam2013d1f4[(int)ppuVar39];
  *(int **)piRam2013d1f4[(int)ppuVar39] = piVar30;
  piVar30 = (int *)*piVar51;
  goto joined_r0x0c897d2e;
code_r0x0c897bc4:
  *piVar51 = *piVar30;
  *piVar30 = *(int *)piRam2013d1f4[(int)ppuVar37];
  *(int **)piRam2013d1f4[(int)ppuVar37] = piVar30;
  piVar30 = (int *)*piVar51;
  goto joined_r0x0c897bae;
code_r0x0c897fd6:
  *piVar30 = *piVar40;
  *piVar40 = *(int *)piRam2013d1f4[(int)ppuVar39];
  *(int **)piRam2013d1f4[(int)ppuVar39] = piVar40;
  piVar40 = (int *)*piVar30;
  goto joined_r0x0c897fc6;
}


