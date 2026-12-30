// FUN_0c895c90 @ 0xc895c90  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */
/* WARNING: Removing unreachable block (ram,0x0c897ad4) */
/* WARNING: Removing unreachable block (ram,0x0c897ae0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b6) */
/* WARNING: Removing unreachable block (ram,0x0c897da0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffef9 : 0x0c8978ba */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c895c90(byte *param_1,int param_2,byte *******param_3)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int **ppiVar6;
  undefined1 auVar7 [4];
  int iVar8;
  byte *pbVar9;
  int **ppiVar10;
  byte *******pppppppbVar11;
  byte ***pppbVar12;
  char *pcVar13;
  undefined *puVar14;
  byte *******pppppppbVar15;
  byte *pbVar16;
  int *piVar17;
  byte **ppbVar18;
  byte **ppbVar19;
  byte ******ppppppbVar20;
  uint uVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  undefined1 uVar24;
  byte bVar25;
  byte *pbVar26;
  undefined4 *puVar27;
  byte *******pppppppbVar28;
  byte ****ppppbVar29;
  byte ***pppbVar30;
  byte ***pppbVar31;
  byte *******pppppppbVar32;
  byte ****ppppbVar33;
  byte ******ppppppbVar34;
  int iVar35;
  undefined1 **ppuVar36;
  undefined1 **ppuVar37;
  int *piVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  byte ****ppppbVar42;
  byte ****ppppbVar43;
  byte ***pppbVar44;
  undefined1 **ppuVar45;
  undefined1 **ppuVar46;
  undefined1 **ppuVar47;
  int *piVar48;
  int *piVar49;
  int iVar50;
  undefined *puVar51;
  byte *******pppppppbVar52;
  byte ****ppppbVar53;
  byte ****ppppbVar54;
  byte *******pppppppbVar55;
  int **ppiVar56;
  int iVar57;
  byte *******pppppppbVar58;
  byte *******pppppppbVar59;
  byte ***pppbVar60;
  byte *******unaff_r10;
  byte *******pppppppbVar61;
  int *piVar62;
  byte *******pppppppbVar63;
  undefined4 uVar64;
  bool bVar65;
  char cVar66;
  undefined4 in_cr2;
  byte ******ppppppbVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined8 uVar71;
  int *in_stack_00000280;
  int *piStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined1 **ppuStack_140;
  undefined1 **ppuStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  int *piStack_12c;
  int *piStack_128;
  undefined1 **ppuStack_124;
  int **ppiStack_11c;
  undefined1 **ppuStack_118;
  undefined1 uStack_114;
  undefined2 uStack_113;
  undefined1 uStack_111;
  undefined1 auStack_110 [4];
  undefined1 **ppuStack_10c;
  undefined1 auStack_108 [2];
  byte bStack_106;
  undefined *puStack_104;
  int iStack_100;
  uint uStack_fc;
  byte *******pppppppbStack_f4;
  byte *******pppppppbStack_f0;
  byte *******pppppppbStack_ec;
  undefined1 *puStack_e8;
  byte *******pppppppbStack_e4;
  byte *******pppppppbStack_e0;
  byte *******pppppppbStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  byte *******pppppppbStack_d0;
  byte *******pppppppbStack_cc;
  byte *******pppppppbStack_c8;
  byte *******pppppppbStack_c4;
  byte *******pppppppbStack_c0;
  byte *******pppppppbStack_bc;
  byte *******pppppppbStack_b4;
  byte *******pppppppbStack_b0;
  byte ******ppppppbStack_ac;
  undefined1 auStack_a8 [4];
  byte *******pppppppbStack_a4;
  byte *******pppppppbStack_a0;
  byte *******pppppppbStack_9c;
  byte *******pppppppbStack_98;
  byte ******ppppppbStack_94;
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
  int iStack_5c;
  byte *******pppppppbStack_58;
  byte *pbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  
  bVar25 = *param_1;
  iStack_5c = param_2;
  pppppppbVar11 = (byte *******)(bVar25 & 1);
  if ((bVar25 & 1) == 0) {
    pppppppbVar59 = (byte *******)(uint)(bVar25 >> 1);
    pppppppbVar61 = (byte *******)(param_1 + 1);
  }
  else {
    pppppppbVar59 = *(byte ********)(param_1 + 4);
    pppppppbVar61 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  pppppppbVar15 = pppppppbVar59;
  pppppppbVar58 = pppppppbVar59;
  pppppppbVar52 = pppppppbVar61;
  if ((byte *******)0x3 < pppppppbVar59) {
    pppppppbVar52 =
         (byte *******)((int)pppppppbVar61 + ((uint)(pppppppbVar59 + -1) & 0xfffffffc) + 4);
    pppppppbVar58 = pppppppbVar61;
    do {
      pppppppbVar32 = pppppppbVar58 + 1;
      pppppppbVar15 =
           (byte *******)
           ((int)pppppppbVar15 * 0x5bd1e995 ^
           ((int)*pppppppbVar58 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar58 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pppppppbVar58 = pppppppbVar32;
    } while (pppppppbVar32 != pppppppbVar52);
    pppppppbVar58 = (byte *******)((uint)pppppppbVar59 & 3);
  }
  if (pppppppbVar58 == (byte *******)0x2) {
LAB_0c896006:
    pppppppbVar15 =
         (byte *******)((uint)pppppppbVar15 ^ (uint)*(byte *)((int)pppppppbVar52 + 1) << 8);
LAB_0c89600c:
    pppppppbVar58 = (byte *******)param_3[1];
    pppppppbVar15 =
         (byte *******)(((uint)*(byte *)pppppppbVar52 ^ (uint)pppppppbVar15) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar58 == (byte *******)0x3) {
      pppppppbVar15 =
           (byte *******)((uint)pppppppbVar15 ^ (uint)*(byte *)((int)pppppppbVar52 + 2) << 0x10);
      goto LAB_0c896006;
    }
    if (pppppppbVar58 == (byte *******)0x1) goto LAB_0c89600c;
    pppppppbVar58 = (byte *******)param_3[1];
  }
  pppppppbVar32 = pppppppbVar61;
  if (pppppppbVar58 != (byte *******)0x0) {
    pppppppbVar15 = (byte *******)((uint)pppppppbVar15 ^ (uint)pppppppbVar15 >> 0xd);
    pppppppbVar63 = (byte *******)((int)pppppppbVar58 + -1);
    pppppppbVar55 =
         (byte *******)
         ((int)pppppppbVar15 * 0x5bd1e995 ^ (uint)((int)pppppppbVar15 * 0x5bd1e995) >> 0xf);
    pppppppbStack_58 = (byte *******)((uint)pppppppbVar58 & (uint)pppppppbVar63);
    if ((byte *******)((uint)pppppppbVar58 & (uint)pppppppbVar63) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar55 & (uint)pppppppbVar63);
    }
    else {
      unaff_r10 = pppppppbVar55;
      if (pppppppbVar58 <= pppppppbVar55) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar55 -
                    (int)pppppppbVar58 * ((uint)pppppppbVar55 / (uint)pppppppbVar58));
      }
    }
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (pppppppbVar52 = (byte *******)*(*param_3)[(int)unaff_r10],
       pppppppbVar52 != (byte *******)0x0)) {
      pppppppbStack_64 = param_3;
      pppppppbStack_60 = pppppppbVar11;
      do {
        pppppppbVar28 = (byte *******)pppppppbVar52[1];
        pppppppbVar32 = pppppppbVar63;
        if (pppppppbVar55 == pppppppbVar28) {
LAB_0c89608a:
          uVar41 = (uint)*(byte *)(pppppppbVar52 + 2);
          pppppppbVar11 = pppppppbVar52 + 2;
          pppppppbVar15 = (byte *******)(uVar41 << 0x1f);
          if ((int)pppppppbVar15 < 0) goto LAB_0c896094;
LAB_0c8960d4:
          if (pppppppbVar59 == (byte *******)(uVar41 >> 1)) {
            if (pppppppbVar59 != (byte *******)0x0) {
              pbVar26 = (byte *)((int)pppppppbVar61 + -1);
              pppppppbVar28 = pppppppbVar11;
              while( true ) {
                pppppppbVar28 = (byte *******)((int)pppppppbVar28 + 1);
                pbVar26 = pbVar26 + 1;
                pppppppbVar15 = (byte *******)(uint)*pbVar26;
                if ((byte *******)(uint)*(byte *)pppppppbVar28 != pppppppbVar15) break;
                if ((byte *)((int)pppppppbVar11 + ((uVar41 >> 1) - (int)pppppppbVar28)) ==
                    (byte *)0x0) goto LAB_0c8960fe;
              }
              goto LAB_0c8960aa;
            }
            goto LAB_0c8960fe;
          }
        }
        else {
          pppppppbVar15 = pppppppbStack_58;
          pppppppbVar11 = pppppppbStack_60;
          param_3 = pppppppbStack_64;
          if (pppppppbStack_58 != (byte *******)0x0) {
            do {
              if (pppppppbVar58 <= pppppppbVar28) {
                pppppppbVar15 = (byte *******)((uint)pppppppbVar28 / (uint)pppppppbVar58);
                pppppppbVar28 =
                     (byte *******)((int)pppppppbVar28 - (int)pppppppbVar58 * (int)pppppppbVar15);
              }
              if ((unaff_r10 != pppppppbVar28) ||
                 (pppppppbVar52 = (byte *******)*pppppppbVar52, pppppppbVar52 == (byte *******)0x0))
              goto LAB_0c895d0c;
              pppppppbVar28 = (byte *******)pppppppbVar52[1];
            } while (pppppppbVar55 != pppppppbVar28);
            goto LAB_0c89608a;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar63 & (uint)pppppppbVar28)) ||
               (pppppppbVar52 = (byte *******)*pppppppbVar52, pppppppbVar52 == (byte *******)0x0))
            goto LAB_0c895d0c;
            pppppppbVar28 = (byte *******)pppppppbVar52[1];
          } while (pppppppbVar55 != pppppppbVar28);
          uVar41 = (uint)*(byte *)(pppppppbVar52 + 2);
          pppppppbVar11 = pppppppbVar52 + 2;
          pppppppbVar15 = (byte *******)(uVar41 << 0x1f);
          if (-1 < (int)pppppppbVar15) goto LAB_0c8960d4;
LAB_0c896094:
          if (((byte *******)pppppppbVar11[1] == pppppppbVar59) &&
             (pppppppbVar15 = pppppppbVar59, iVar8 = FUN_0c130b48(pppppppbVar11[2],pppppppbVar61),
             iVar8 == 0)) {
LAB_0c8960fe:
            param_3 = pppppppbStack_64;
            if (pppppppbStack_60 != (byte *******)0x0) goto LAB_0c895f12;
            goto LAB_0c896108;
          }
        }
LAB_0c8960aa:
        pppppppbVar52 = (byte *******)*pppppppbVar52;
        pppppppbVar11 = pppppppbStack_60;
        param_3 = pppppppbStack_64;
      } while (pppppppbVar52 != (byte *******)0x0);
    }
  }
LAB_0c895d0c:
  pppppppbVar59 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar59;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (pppppppbVar11 != (byte *******)0x0) {
    pppppppbVar61 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar11 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar61 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar61 << 1);
      pppppppbVar15 = (byte *******)(auStack_40 + 1);
LAB_0c8963a6:
      pppppppbVar58 = pppppppbStack_4c;
      func_0x0c4c7d80(pppppppbVar15,pppppppbVar11,(byte *)((int)pppppppbVar61 + 1));
      goto LAB_0c895d2c;
    }
    if (pppppppbVar61 < (byte *******)0xfffffff0) {
      pppppppbVar15 = (byte *******)FUN_0c689664((uint)(pppppppbVar61 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar61 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar61;
      pppppppbStack_38 = pppppppbVar15;
      goto LAB_0c8963a6;
    }
LAB_0c896850:
    uVar64 = 0xc896855;
    uVar71 = heapcheck();
    pbVar26 = (byte *)uVar71;
    bVar25 = *pbVar26;
    pppppppbVar58 = (byte *******)(bVar25 & 1);
    if ((bVar25 & 1) == 0) {
      pppbVar60 = (byte ***)(uint)(bVar25 >> 1);
      pbVar26 = pbVar26 + 1;
    }
    else {
      pppbVar60 = *(byte ****)(pbVar26 + 4);
      pbVar26 = *(byte **)(pbVar26 + 8);
    }
    pppbVar30 = pppbVar60;
    pppbVar44 = pppbVar60;
    pbVar16 = pbVar26;
    if ((byte ***)0x3 < pppbVar60) {
      do {
        pbVar9 = pbVar16 + 4;
        pppbVar30 = (byte ***)
                    ((int)pppbVar30 * 0x5bd1e995 ^
                    (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995);
        pbVar16 = pbVar9;
      } while (pbVar9 != pbVar26 + ((uint)(pppbVar60 + -1) & 0xfffffffc) + 4);
      pppbVar44 = (byte ***)((uint)pppbVar60 & 3);
      pbVar16 = pbVar26 + ((uint)(pppbVar60 + -1) & 0xfffffffc) + 4;
    }
    if (pppbVar44 == (byte ***)0x2) {
LAB_0c896976:
      pppbVar30 = (byte ***)((uint)pppbVar30 ^ (uint)pbVar16[1] << 8);
LAB_0c89697c:
      pppppppbVar55 = (byte *******)pppppppbVar15[1];
      pppbVar30 = (byte ***)(((uint)*pbVar16 ^ (uint)pppbVar30) * 0x5bd1e995);
    }
    else {
      if (pppbVar44 == (byte ***)0x3) {
        pppbVar30 = (byte ***)((uint)pppbVar30 ^ (uint)pbVar16[2] << 0x10);
        goto LAB_0c896976;
      }
      if (pppbVar44 == (byte ***)0x1) goto LAB_0c89697c;
      pppppppbVar55 = (byte *******)pppppppbVar15[1];
    }
    pppppppbStack_8c = pppppppbVar59;
    pppppppbStack_88 = param_3;
    pppppppbStack_84 = pppppppbVar52;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_7c = pppppppbVar61;
    pppppppbStack_78 = pppppppbVar11;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_70 = pppppppbVar32;
    uStack_6c = uVar64;
    if (pppppppbVar55 != (byte *******)0x0) {
      uVar41 = ((uint)pppbVar30 ^ (uint)pppbVar30 >> 0xd) * 0x5bd1e995;
      pbVar16 = (byte *)((int)pppppppbVar55 + -1);
      pppppppbStack_bc = (byte *******)((uint)pppppppbVar55 & (uint)pbVar16);
      pppppppbVar11 = (byte *******)(uVar41 ^ uVar41 >> 0xf);
      if (pppppppbStack_bc == (byte *******)0x0) {
        pppppppbVar59 = (byte *******)((uint)pppppppbVar11 & (uint)pbVar16);
      }
      else {
        pppppppbVar59 = pppppppbVar11;
        if (pppppppbVar55 <= pppppppbVar11) {
          pppppppbVar59 =
               (byte *******)
               ((int)pppppppbVar11 -
               (int)pppppppbVar55 * ((uint)pppppppbVar11 / (uint)pppppppbVar55));
        }
      }
      puStack_80 = (undefined1 *)&pppppppbStack_68;
      if ((*pppppppbVar15)[(int)pppppppbVar59] != (byte *****)0x0) {
        ppppbVar53 = *(*pppppppbVar15)[(int)pppppppbVar59];
        puStack_80 = (undefined1 *)&pppppppbStack_68;
        for (; ppppbVar53 != (byte ****)0x0; ppppbVar53 = (byte ****)*ppppbVar53) {
          pppppppbStack_c0 = (byte *******)((ulonglong)uVar71 >> 0x20);
          pppppppbStack_c8 = (byte *******)uVar71;
          pppppppbVar61 = (byte *******)ppppbVar53[1];
          pppppppbStack_c4 = pppppppbVar58;
          pppppppbStack_cc = pppppppbVar15;
          if (pppppppbVar11 == pppppppbVar61) {
LAB_0c896938:
            uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
            ppppbVar54 = ppppbVar53 + 2;
            if ((int)(uVar41 << 0x1f) < 0) goto LAB_0c896944;
LAB_0c896c9c:
            if (pppbVar60 == (byte ***)(uVar41 >> 1)) {
              if (pppbVar60 != (byte ***)0x0) {
                pbVar9 = pbVar26 + -1;
                ppppbVar33 = ppppbVar54;
                while( true ) {
                  ppppbVar33 = (byte ****)((int)ppppbVar33 + 1);
                  pbVar9 = pbVar9 + 1;
                  if (*(byte *)ppppbVar33 != *pbVar9) break;
                  if ((byte *)((int)ppppbVar54 + ((uVar41 >> 1) - (int)ppppbVar33)) == (byte *)0x0)
                  goto LAB_0c896cca;
                }
                goto LAB_0c89695e;
              }
              goto LAB_0c896cca;
            }
          }
          else {
            if (pppppppbStack_bc != (byte *******)0x0) {
              do {
                if (pppppppbVar55 <= pppppppbVar61) {
                  pppppppbVar61 =
                       (byte *******)
                       ((int)pppppppbVar61 -
                       (int)pppppppbVar55 * ((uint)pppppppbVar61 / (uint)pppppppbVar55));
                }
                if ((pppppppbVar59 != pppppppbVar61) ||
                   (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
                goto LAB_0c89698c;
                pppppppbVar61 = (byte *******)ppppbVar53[1];
              } while (pppppppbVar11 != pppppppbVar61);
              goto LAB_0c896938;
            }
            do {
              if ((pppppppbVar59 != (byte *******)((uint)pbVar16 & (uint)pppppppbVar61)) ||
                 (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
              goto LAB_0c89698c;
              pppppppbVar61 = (byte *******)ppppbVar53[1];
            } while (pppppppbVar11 != pppppppbVar61);
            uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
            ppppbVar54 = ppppbVar53 + 2;
            if (-1 < (int)(uVar41 << 0x1f)) goto LAB_0c896c9c;
LAB_0c896944:
            if (ppppbVar54[1] == pppbVar60) {
              iVar8 = FUN_0c130b48(ppppbVar54[2],pbVar26,pppbVar60);
              uVar71 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
              if (iVar8 == 0) {
LAB_0c896cca:
                pppppppbStack_c8 = (byte *******)uVar71;
                pppppppbVar15 = pppppppbStack_cc;
                if (pppppppbStack_c4 != (byte *******)0x0) goto LAB_0c896b94;
                goto LAB_0c896cd8;
              }
            }
          }
LAB_0c89695e:
          pppppppbStack_c8 = (byte *******)uVar71;
          pppppppbVar58 = pppppppbStack_c4;
          pppppppbVar15 = pppppppbStack_cc;
        }
      }
    }
LAB_0c89698c:
    pppppppbStack_c0 = (byte *******)((ulonglong)uVar71 >> 0x20);
    pbVar26 = (byte *)uVar71;
    pppppppbVar11 = (byte *******)&pppppppbStack_b0;
    pppppppbStack_b0 = (byte *******)0x0;
    ppppppbStack_ac = (byte ******)0x0;
    pppppppbStack_b4 = pppppppbVar11;
    if (pppppppbVar58 == (byte *******)0x0) {
      auStack_a8 = *(undefined1 (*) [4])pbVar26;
      pppppppbStack_a4 = *(byte ********)(pbVar26 + 4);
      pppppppbStack_a0 = *(byte ********)(pbVar26 + 8);
      pppppppbVar59 = pppppppbVar11;
LAB_0c8969ae:
      ppppppbStack_94 = ppppppbStack_ac;
      pppppppbStack_98 = pppppppbStack_b0;
      if (ppppppbStack_ac == (byte ******)0x0) {
        pppppppbStack_9c = (byte *******)&pppppppbStack_98;
        if (((uint)auStack_a8 & 1) != 0) goto LAB_0c8969da;
LAB_0c897054:
        pppppppbStack_bc = (byte *******)(auStack_a8 + 1);
        pppppppbVar59 = (byte *******)((uint)auStack_a8 >> 1 & 0x7f);
      }
      else {
        pppppppbStack_b0[2] = (byte ******)&pppppppbStack_98;
        pppppppbStack_b0 = (byte *******)0x0;
        ppppppbStack_ac = (byte ******)0x0;
        pppppppbStack_b4 = pppppppbVar11;
        pppppppbStack_9c = pppppppbVar59;
        if (((uint)auStack_a8 & 1) == 0) goto LAB_0c897054;
LAB_0c8969da:
        pppppppbStack_bc = pppppppbStack_a0;
        pppppppbVar59 = pppppppbStack_a4;
      }
      pppppppbStack_d0 = (byte *******)&pppppppbStack_98;
      pppppppbVar11 = pppppppbVar59;
      pppppppbVar61 = pppppppbVar59;
      pppppppbVar52 = pppppppbStack_bc;
      if ((byte *******)0x3 < pppppppbVar59) {
        pppppppbVar52 =
             (byte *******)((int)pppppppbStack_bc + ((uint)(pppppppbVar59 + -1) & 0xfffffffc) + 4);
        pppppppbVar11 = pppppppbStack_bc;
        do {
          pppppppbVar32 = pppppppbVar11 + 1;
          pppppppbVar61 =
               (byte *******)
               (((int)*pppppppbVar11 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar11 * 0x5bd1e995) >> 0x18
                ) * 0x5bd1e995 ^ (int)pppppppbVar61 * 0x5bd1e995);
          pppppppbVar11 = pppppppbVar32;
        } while (pppppppbVar32 != pppppppbVar52);
        pppppppbVar11 = (byte *******)((uint)pppppppbVar59 & 3);
      }
      if (pppppppbVar11 == (byte *******)0x2) {
LAB_0c8970a0:
        pppppppbVar61 =
             (byte *******)((uint)pppppppbVar61 ^ (uint)*(byte *)((int)pppppppbVar52 + 1) << 8);
LAB_0c896a2e:
        pppppppbVar61 =
             (byte *******)(((uint)*(byte *)pppppppbVar52 ^ (uint)pppppppbVar61) * 0x5bd1e995);
      }
      else {
        if (pppppppbVar11 == (byte *******)0x3) {
          pppppppbVar61 =
               (byte *******)((uint)pppppppbVar61 ^ (uint)*(byte *)((int)pppppppbVar52 + 2) << 0x10)
          ;
          goto LAB_0c8970a0;
        }
        if (pppppppbVar11 == (byte *******)0x1) goto LAB_0c896a2e;
      }
      pppppppbVar52 = (byte *******)pppppppbVar15[1];
      uVar41 = ((uint)pppppppbVar61 ^ (uint)pppppppbVar61 >> 0xd) * 0x5bd1e995;
      pppppppbVar11 = (byte *******)(uVar41 ^ uVar41 >> 0xf);
      if (pppppppbVar52 == (byte *******)0x0) {
        pppppppbStack_c8 = (byte *******)0x0;
      }
      else {
        pbVar16 = (byte *)((int)pppppppbVar52 + -1);
        pppppppbStack_cc = (byte *******)((uint)pppppppbVar52 & (uint)pbVar16);
        if (pppppppbStack_cc == (byte *******)0x0) {
          pppppppbVar58 = (byte *******)((uint)pppppppbVar11 & (uint)pbVar16);
        }
        else {
          pppppppbVar58 = pppppppbVar11;
          if (pppppppbVar52 <= pppppppbVar11) {
            pppppppbVar58 =
                 (byte *******)
                 ((int)pppppppbVar11 -
                 (int)pppppppbVar52 * ((uint)pppppppbVar11 / (uint)pppppppbVar52));
          }
        }
        pppppppbStack_c8 = (byte *******)((int)pppppppbVar58 << 2);
        if ((*pppppppbVar15)[(int)pppppppbVar58] != (byte *****)0x0) {
          ppppbVar53 = *(*pppppppbVar15)[(int)pppppppbVar58];
          for (; ppppbVar53 != (byte ****)0x0; ppppbVar53 = (byte ****)*ppppbVar53) {
            pppppppbVar61 = (byte *******)ppppbVar53[1];
            pppppppbStack_c4 = pppppppbVar15;
            if (pppppppbVar11 == pppppppbVar61) {
LAB_0c896aa4:
              uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
              ppppbVar54 = ppppbVar53 + 2;
              if ((int)(uVar41 << 0x1f) < 0) goto LAB_0c896ab0;
LAB_0c89700c:
              if (pppppppbVar59 == (byte *******)(uVar41 >> 1)) {
                if (pppppppbVar59 == (byte *******)0x0) goto LAB_0c896b68;
                pbVar9 = (byte *)((int)pppppppbStack_bc + -1);
                ppppbVar33 = ppppbVar54;
                while( true ) {
                  ppppbVar33 = (byte ****)((int)ppppbVar33 + 1);
                  pbVar9 = pbVar9 + 1;
                  if (*(byte *)ppppbVar33 != *pbVar9) break;
                  if ((byte *)((int)ppppbVar54 + ((uVar41 >> 1) - (int)ppppbVar33)) == (byte *)0x0)
                  goto LAB_0c896b68;
                }
              }
            }
            else {
              if (pppppppbStack_cc != (byte *******)0x0) {
                do {
                  if (pppppppbVar52 <= pppppppbVar61) {
                    pppppppbVar61 =
                         (byte *******)
                         ((int)pppppppbVar61 -
                         (int)pppppppbVar52 * ((uint)pppppppbVar61 / (uint)pppppppbVar52));
                  }
                  if ((pppppppbVar58 != pppppppbVar61) ||
                     (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
                  goto LAB_0c896ad2;
                  pppppppbVar61 = (byte *******)ppppbVar53[1];
                } while (pppppppbVar11 != pppppppbVar61);
                goto LAB_0c896aa4;
              }
              do {
                if ((pppppppbVar58 != (byte *******)((uint)pppppppbVar61 & (uint)pbVar16)) ||
                   (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
                goto LAB_0c896ad2;
                pppppppbVar61 = (byte *******)ppppbVar53[1];
              } while (pppppppbVar11 != pppppppbVar61);
              uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
              ppppbVar54 = ppppbVar53 + 2;
              if (-1 < (int)(uVar41 << 0x1f)) goto LAB_0c89700c;
LAB_0c896ab0:
              if (((byte *******)ppppbVar54[1] == pppppppbVar59) &&
                 (iVar8 = FUN_0c130b48(ppppbVar54[2],pppppppbStack_bc,pppppppbVar59),
                 pppppppbVar15 = pppppppbStack_c4, iVar8 == 0)) goto LAB_0c896b68;
            }
            pppppppbVar15 = pppppppbStack_c4;
          }
        }
      }
LAB_0c896ad2:
      pppppppbVar55 = (byte *******)FUN_0c689664(0x20);
      auVar7 = auStack_a8;
      if (pppppppbVar55 + 2 != (byte *******)0x0) {
        pppppppbVar55[5] = (byte ******)pppppppbStack_9c;
        pppppppbVar55[6] = (byte ******)pppppppbStack_98;
        pppppppbVar55[7] = ppppppbStack_94;
        auStack_a8 = (undefined1  [4])0x0;
        pppppppbVar55[2] = (byte ******)auVar7;
        pppppppbVar55[3] = (byte ******)pppppppbStack_a4;
        pppppppbVar55[4] = (byte ******)pppppppbStack_a0;
        pppppppbStack_a4 = (byte *******)0x0;
        pppppppbStack_a0 = (byte *******)0x0;
        pppppppbVar58 = pppppppbStack_98;
        if (ppppppbStack_94 == (byte ******)0x0) {
          pppppppbVar55[5] = (byte ******)(pppppppbVar55 + 6);
        }
        else {
          pppppppbStack_98[2] = (byte ******)(pppppppbVar55 + 6);
          pppppppbStack_9c = pppppppbStack_d0;
          ppppppbStack_94 = (byte ******)0x0;
          pppppppbStack_98 = (byte *******)0x0;
        }
      }
      ppppppbVar67 = pppppppbVar15[4];
      fVar69 = (float)(byte *)((int)pppppppbVar15[3] + 1);
      fVar68 = (float)pppppppbVar52 * (float)ppppppbVar67;
      pppppppbVar55[1] = (byte ******)pppppppbVar11;
      *pppppppbVar55 = (byte ******)0x0;
      if (fVar69 == fVar68 || fVar69 < fVar68 != (NAN(fVar69) || NAN(fVar68))) {
        if (pppppppbVar52 == (byte *******)0x0) {
          pppppppbVar59 = (byte *******)0x1;
          goto LAB_0c8970b8;
        }
        ppppppbVar67 = *pppppppbVar15;
      }
      else {
        pppppppbVar59 = (byte *******)((int)pppppppbVar52 * 2);
        if (pppppppbVar52 < (byte *******)0x3) {
          pppppppbVar59 = (byte *******)((int)pppppppbVar59 + 1);
        }
        else if (((uint)((int)pppppppbVar52 + -1) & (uint)pppppppbVar52) != 0) {
          pppppppbVar59 = (byte *******)((int)pppppppbVar59 + 1);
        }
LAB_0c8970b8:
        fVar68 = (float)FPRoundInt(fVar69 / (float)ppppppbVar67,0x20,1,0);
        pppppppbVar61 = (byte *******)((uint)(0.0 < fVar68) * (int)fVar68);
        if (pppppppbVar61 < pppppppbVar59) {
          pppppppbVar61 = pppppppbVar59;
        }
        if (pppppppbVar61 == (byte *******)0x1) {
          pppppppbVar52 = (byte *******)pppppppbVar15[1];
          if ((byte *******)0x1 < pppppppbVar52) {
            pppppppbVar61 = (byte *******)0x2;
            goto LAB_0c8971e8;
          }
          ppppppbVar20 = (byte ******)FUN_0c689664(8);
          ppppppbVar67 = *pppppppbVar15;
          *pppppppbVar15 = ppppppbVar20;
          if (ppppppbVar67 != (byte ******)0x0) {
            pppppppbVar61 = (byte *******)0x2;
LAB_0c897100:
            FUN_0c688864(ppppppbVar67,(int)pppppppbVar15[1] << 2);
            ppppppbVar20 = *pppppppbVar15;
            goto LAB_0c89710a;
          }
          pppppppbVar61 = (byte *******)0x2;
          *ppppppbVar20 = (byte *****)0x0;
          pppppppbVar15[1] = (byte ******)0x2;
LAB_0c89711c:
          iVar8 = 4;
          while( true ) {
            pbVar16 = (byte *)((int)ppppppbVar20 + iVar8);
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar8 = iVar8 + 4;
            if ((int)pppppppbVar61 * 4 == iVar8) break;
            ppppppbVar20 = *pppppppbVar15;
          }
          ppppppbVar67 = pppppppbVar15[2];
          if (ppppppbVar67 != (byte ******)0x0) {
            pbVar16 = (byte *)((int)pppppppbVar61 + -1);
            pppppppbVar59 = (byte *******)ppppppbVar67[1];
            if (((uint)pbVar16 & (uint)pppppppbVar61) == 0) {
LAB_0c897400:
              (*pppppppbVar15)[(uint)pppppppbVar59 & (uint)pbVar16] =
                   (byte *****)(pppppppbVar15 + 2);
              uVar41 = (uint)pppppppbVar59 & (uint)pbVar16;
              ppppppbVar20 = (byte ******)*ppppppbVar67;
              while (ppppppbVar34 = ppppppbVar20, ppppppbVar34 != (byte ******)0x0) {
                uVar21 = (uint)ppppppbVar34[1] & (uint)pbVar16;
                if (uVar21 != uVar41) {
                  if ((*pppppppbVar15)[uVar21] == (byte *****)0x0) {
                    (*pppppppbVar15)[uVar21] = (byte *****)ppppppbVar67;
                  }
                  else {
                    *ppppppbVar67 = *ppppppbVar34;
                    *ppppppbVar34 = (byte *****)*(*pppppppbVar15)[uVar21];
                    *(*pppppppbVar15)[uVar21] = (byte ****)ppppppbVar34;
                    uVar21 = uVar41;
                    ppppppbVar34 = ppppppbVar67;
                  }
                }
                uVar41 = uVar21;
                ppppppbVar67 = ppppppbVar34;
                ppppppbVar20 = (byte ******)*ppppppbVar34;
              }
            }
            else {
              if (pppppppbVar61 <= pppppppbVar59) {
                pppppppbVar59 =
                     (byte *******)
                     ((int)pppppppbVar59 -
                     (int)pppppppbVar61 * ((uint)pppppppbVar59 / (uint)pppppppbVar61));
              }
              (*pppppppbVar15)[(int)pppppppbVar59] = (byte *****)(pppppppbVar15 + 2);
              for (ppppppbVar20 = (byte ******)*ppppppbVar67; ppppppbVar20 != (byte ******)0x0;
                  ppppppbVar20 = (byte ******)*ppppppbVar20) {
                pppppppbVar58 = (byte *******)ppppppbVar20[1];
                if (pppppppbVar61 <= pppppppbVar58) {
                  pppppppbVar58 =
                       (byte *******)
                       ((int)pppppppbVar58 -
                       (int)pppppppbVar61 * ((uint)pppppppbVar58 / (uint)pppppppbVar61));
                }
                if (pppppppbVar58 != pppppppbVar59) {
                  if ((*pppppppbVar15)[(int)pppppppbVar58] == (byte *****)0x0) {
                    (*pppppppbVar15)[(int)pppppppbVar58] = (byte *****)ppppppbVar67;
                  }
                  else {
                    *ppppppbVar67 = *ppppppbVar20;
                    *ppppppbVar20 = (byte *****)*(*pppppppbVar15)[(int)pppppppbVar58];
                    *(*pppppppbVar15)[(int)pppppppbVar58] = (byte ****)ppppppbVar20;
                    pppppppbVar58 = pppppppbVar59;
                    ppppppbVar20 = ppppppbVar67;
                  }
                }
                ppppppbVar67 = ppppppbVar20;
                pppppppbVar59 = pppppppbVar58;
              }
            }
          }
LAB_0c8971ae:
          pppppppbVar52 = (byte *******)pppppppbVar15[1];
LAB_0c8971b2:
          ppppppbVar67 = *pppppppbVar15;
          if (((uint)((int)pppppppbVar52 + -1) & (uint)pppppppbVar52) == 0) {
            pppppppbVar11 = (byte *******)((uint)pppppppbVar11 & (uint)((int)pppppppbVar52 + -1));
          }
          else if (pppppppbVar52 <= pppppppbVar11) {
            pppppppbStack_c8 =
                 (byte *******)
                 (((int)pppppppbVar11 -
                  (int)pppppppbVar52 * ((uint)pppppppbVar11 / (uint)pppppppbVar52)) * 4);
            goto LAB_0c896b54;
          }
        }
        else {
          if (((uint)((int)pppppppbVar61 + -1) & (uint)pppppppbVar61) != 0) {
            pppppppbVar61 = (byte *******)FUN_0c14b6ec(pppppppbVar61);
          }
          uVar71 = CONCAT44(pppppppbStack_c0,pbVar26);
          pppppppbVar52 = (byte *******)pppppppbVar15[1];
          if (pppppppbVar52 < pppppppbVar61) {
            if ((byte *******)0x3fffffff < pppppppbVar61) goto LAB_0c89753a;
            ppppppbVar20 = (byte ******)FUN_0c689664((int)pppppppbVar61 << 2);
            ppppppbVar67 = *pppppppbVar15;
            *pppppppbVar15 = ppppppbVar20;
            if (ppppppbVar67 != (byte ******)0x0) goto LAB_0c897100;
LAB_0c89710a:
            pbVar16 = (byte *)0x0;
            pppppppbVar15[1] = (byte ******)pppppppbVar61;
            *ppppppbVar20 = (byte *****)0x0;
            if (pppppppbVar61 != (byte *******)0x1) {
              ppppppbVar20 = *pppppppbVar15;
              goto LAB_0c89711c;
            }
            ppppppbVar67 = pppppppbVar15[2];
            if (ppppppbVar67 != (byte ******)0x0) {
              pppppppbVar59 = (byte *******)ppppppbVar67[1];
              goto LAB_0c897400;
            }
            goto LAB_0c8971ae;
          }
LAB_0c8971e8:
          if (pppppppbVar52 <= pppppppbVar61) goto LAB_0c8971b2;
          fVar68 = (float)FPRoundInt((float)pppppppbVar15[3] / (float)pppppppbVar15[4],0x20,1,0);
          pppppppbVar59 = (byte *******)((uint)(0.0 < fVar68) * (int)fVar68);
          pppppppbVar58 = pppppppbVar61;
          if (((byte *******)0x2 < pppppppbVar52) &&
             (((uint)((int)pppppppbVar52 + -1) & (uint)pppppppbVar52) == 0)) {
            if ((byte *******)0x1 < pppppppbVar59) {
              pppppppbVar59 =
                   (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar59 + -1)) & 0xff));
              if (pppppppbVar61 < pppppppbVar59) goto LAB_0c89721c;
              goto LAB_0c897220;
            }
            if (pppppppbVar59 <= pppppppbVar61) goto LAB_0c89747e;
            pppppppbVar58 = (byte *******)0x1;
LAB_0c897228:
            ppppppbVar67 = (byte ******)FUN_0c689664((int)pppppppbVar58 * 4);
            ppppppbVar20 = *pppppppbVar15;
            *pppppppbVar15 = ppppppbVar67;
            if (ppppppbVar20 == (byte ******)0x0) {
              pppppppbVar15[1] = (byte ******)pppppppbVar58;
            }
            else {
              FUN_0c688864(ppppppbVar20,(int)pppppppbVar15[1] << 2);
              ppppppbVar67 = *pppppppbVar15;
              pppppppbVar15[1] = (byte ******)pppppppbVar58;
            }
            *ppppppbVar67 = (byte *****)0x0;
            if (pppppppbVar58 == (byte *******)0x1) {
              ppppppbVar67 = pppppppbVar15[2];
              if (ppppppbVar67 != (byte ******)0x0) {
                pbVar16 = (byte *)0x0;
                pppppppbVar59 = (byte *******)ppppppbVar67[1];
LAB_0c8974d6:
                (*pppppppbVar15)[(uint)pppppppbVar59 & (uint)pbVar16] =
                     (byte *****)(pppppppbVar15 + 2);
                uVar41 = (uint)pppppppbVar59 & (uint)pbVar16;
                ppppppbVar20 = (byte ******)*ppppppbVar67;
                while (ppppppbVar34 = ppppppbVar20, ppppppbVar34 != (byte ******)0x0) {
                  uVar21 = (uint)ppppppbVar34[1] & (uint)pbVar16;
                  if (uVar21 != uVar41) {
                    if ((*pppppppbVar15)[uVar21] == (byte *****)0x0) {
                      (*pppppppbVar15)[uVar21] = (byte *****)ppppppbVar67;
                    }
                    else {
                      *ppppppbVar67 = *ppppppbVar34;
                      *ppppppbVar34 = (byte *****)*(*pppppppbVar15)[uVar21];
                      *(*pppppppbVar15)[uVar21] = (byte ****)ppppppbVar34;
                      uVar21 = uVar41;
                      ppppppbVar34 = ppppppbVar67;
                    }
                  }
                  uVar41 = uVar21;
                  ppppppbVar67 = ppppppbVar34;
                  ppppppbVar20 = (byte ******)*ppppppbVar34;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar16 = (byte *)((int)*pppppppbVar15 + iVar8);
                pbVar16[0] = 0;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)pppppppbVar58 * 4 != iVar8);
              ppppppbVar67 = pppppppbVar15[2];
              if (ppppppbVar67 != (byte ******)0x0) {
                pbVar16 = (byte *)((int)pppppppbVar58 + -1);
                pppppppbVar59 = (byte *******)ppppppbVar67[1];
                if (((uint)pppppppbVar58 & (uint)pbVar16) == 0) goto LAB_0c8974d6;
                if (pppppppbVar58 <= pppppppbVar59) {
                  pppppppbVar59 =
                       (byte *******)
                       ((int)pppppppbVar59 -
                       (int)pppppppbVar58 * ((uint)pppppppbVar59 / (uint)pppppppbVar58));
                }
                (*pppppppbVar15)[(int)pppppppbVar59] = (byte *****)(pppppppbVar15 + 2);
                for (ppppppbVar20 = (byte ******)*ppppppbVar67; ppppppbVar20 != (byte ******)0x0;
                    ppppppbVar20 = (byte ******)*ppppppbVar20) {
                  pppppppbVar61 = (byte *******)ppppppbVar20[1];
                  if (pppppppbVar58 <= pppppppbVar61) {
                    pppppppbVar61 =
                         (byte *******)
                         ((int)pppppppbVar61 -
                         (int)pppppppbVar58 * ((uint)pppppppbVar61 / (uint)pppppppbVar58));
                  }
                  if (pppppppbVar61 != pppppppbVar59) {
                    if ((*pppppppbVar15)[(int)pppppppbVar61] == (byte *****)0x0) {
                      (*pppppppbVar15)[(int)pppppppbVar61] = (byte *****)ppppppbVar67;
                    }
                    else {
                      *ppppppbVar67 = *ppppppbVar20;
                      *ppppppbVar20 = (byte *****)*(*pppppppbVar15)[(int)pppppppbVar61];
                      *(*pppppppbVar15)[(int)pppppppbVar61] = (byte ****)ppppppbVar20;
                      pppppppbVar61 = pppppppbVar59;
                      ppppppbVar20 = ppppppbVar67;
                    }
                  }
                  ppppppbVar67 = ppppppbVar20;
                  pppppppbVar59 = pppppppbVar61;
                }
              }
            }
            goto LAB_0c8971ae;
          }
          pppppppbVar59 = (byte *******)FUN_0c14b6ec();
          if (pppppppbVar61 < pppppppbVar59) {
LAB_0c89721c:
            pppppppbVar58 = pppppppbVar59;
            if (pppppppbVar52 <= pppppppbVar59) goto LAB_0c8971ae;
LAB_0c897220:
            uVar71 = CONCAT44(pppppppbStack_c0,pbVar26);
            if ((byte *******)0x3fffffff < pppppppbVar58) goto LAB_0c89753a;
            goto LAB_0c897228;
          }
LAB_0c89747e:
          if (pppppppbVar61 != (byte *******)0x0) goto LAB_0c897220;
          ppppppbVar67 = *pppppppbVar15;
          *pppppppbVar15 = (byte ******)0x0;
          if (ppppppbVar67 == (byte ******)0x0) {
            pppppppbVar15[1] = (byte ******)0x0;
            ppppppbVar67 = (byte ******)0x0;
          }
          else {
            FUN_0c688864(ppppppbVar67,(int)pppppppbVar15[1] << 2);
            ppppppbVar67 = *pppppppbVar15;
            pppppppbVar15[1] = (byte ******)0x0;
          }
          pppppppbVar52 = (byte *******)0x0;
        }
        pppppppbStack_c8 = (byte *******)((int)pppppppbVar11 << 2);
      }
LAB_0c896b54:
      puVar27 = *(undefined4 **)((int)ppppppbVar67 + (int)pppppppbStack_c8);
      if (puVar27 == (undefined4 *)0x0) {
        ppppppbVar20 = pppppppbVar15[2];
        pppppppbVar15[2] = (byte ******)pppppppbVar55;
        *pppppppbVar55 = ppppppbVar20;
        *(byte ********)((int)ppppppbVar67 + (int)pppppppbStack_c8) = pppppppbVar15 + 2;
        if (*pppppppbVar55 != (byte ******)0x0) {
          pppppppbVar11 = (byte *******)(*pppppppbVar55)[1];
          if (((uint)pppppppbVar52 & (uint)((int)pppppppbVar52 + -1)) == 0) {
            pppppppbVar11 = (byte *******)((uint)pppppppbVar11 & (uint)((int)pppppppbVar52 + -1));
          }
          else if (pppppppbVar52 <= pppppppbVar11) {
            pppppppbVar11 =
                 (byte *******)
                 ((int)pppppppbVar11 -
                 (int)pppppppbVar52 * ((uint)pppppppbVar11 / (uint)pppppppbVar52));
          }
          (*pppppppbVar15)[(int)pppppppbVar11] = (byte *****)pppppppbVar55;
        }
      }
      else {
        *pppppppbVar55 = (byte ******)*puVar27;
        *puVar27 = pppppppbVar55;
      }
      pppppppbVar15[3] = (byte ******)((int)pppppppbVar15[3] + 1);
LAB_0c896b68:
      if (pppppppbStack_98 != (byte *******)0x0) {
        FUN_0c894c18();
      }
      if ((int)auStack_a8 << 0x1f < 0) {
        FUN_0c688864(pppppppbStack_a0,(uint)auStack_a8 & 0xfffffffe);
      }
      if (pppppppbStack_b0 != (byte *******)0x0) {
        FUN_0c894c18();
      }
      uVar71 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
      pppppppbVar55 = (byte *******)pppppppbVar15[1];
      pppppppbStack_c8 = (byte *******)pbVar26;
      if ((*pbVar26 & 1) == 0) {
LAB_0c896cd8:
        pbVar26 = (byte *)((int)pppppppbStack_c8 + 1);
        ppppppbVar67 = (byte ******)(uint)(*(byte *)pppppppbStack_c8 >> 1);
        ppppppbVar20 = ppppppbVar67;
        pppppppbStack_c4 = (byte *******)pbVar26;
        if ((byte ******)0x3 < ppppppbVar67) goto LAB_0c896ba0;
LAB_0c896cea:
        ppppppbVar34 = ppppppbVar67;
        ppppppbVar20 = ppppppbVar67;
        pppppppbStack_c4 = (byte *******)pbVar26;
        if (ppppppbVar67 != (byte ******)0x2) goto LAB_0c896bd8;
LAB_0c896cf6:
        ppppppbVar67 = (byte ******)((uint)ppppppbVar67 ^ (uint)pbVar26[1] << 8);
      }
      else {
LAB_0c896b94:
        ppppppbVar67 = *(byte *******)((int)pppppppbStack_c8 + 4);
        pbVar26 = *(byte **)((int)pppppppbStack_c8 + 8);
        ppppppbVar20 = ppppppbVar67;
        pppppppbStack_c4 = (byte *******)pbVar26;
        if (ppppppbVar67 < (byte ******)0x4) goto LAB_0c896cea;
LAB_0c896ba0:
        pbVar26 = (byte *)((int)pppppppbStack_c4 + ((uint)(ppppppbVar20 + -1) & 0xfffffffc) + 4);
        pbVar16 = (byte *)pppppppbStack_c4;
        ppppppbVar67 = ppppppbVar20;
        do {
          pbVar9 = pbVar16 + 4;
          ppppppbVar67 = (byte ******)
                         ((int)ppppppbVar67 * 0x5bd1e995 ^
                         (*(int *)pbVar16 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar16 = pbVar9;
        } while (pbVar9 != pbVar26);
        ppppppbVar34 = (byte ******)((uint)ppppppbVar20 & 3);
        if ((byte ******)((uint)ppppppbVar20 & 3) == (byte ******)0x2) goto LAB_0c896cf6;
LAB_0c896bd8:
        if (ppppppbVar34 == (byte ******)0x3) {
          ppppppbVar67 = (byte ******)
                         ((uint)ppppppbVar67 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8);
        }
        else if (ppppppbVar34 != (byte ******)0x1) goto LAB_0c896bec;
      }
      ppppppbVar67 = (byte ******)(((uint)*pbVar26 ^ (uint)ppppppbVar67) * 0x5bd1e995);
LAB_0c896bec:
      if (pppppppbVar55 != (byte *******)0x0) {
        uVar41 = ((uint)ppppppbVar67 ^ (uint)ppppppbVar67 >> 0xd) * 0x5bd1e995;
        pbVar26 = (byte *)((int)pppppppbVar55 + -1);
        pppppppbStack_bc = (byte *******)((uint)pbVar26 & (uint)pppppppbVar55);
        pppppppbVar11 = (byte *******)(uVar41 ^ uVar41 >> 0xf);
        if (pppppppbStack_bc == (byte *******)0x0) {
          pppppppbVar59 = (byte *******)((uint)pppppppbVar11 & (uint)pbVar26);
        }
        else {
          pppppppbVar59 = pppppppbVar11;
          if (pppppppbVar55 <= pppppppbVar11) {
            pppppppbVar59 =
                 (byte *******)
                 ((int)pppppppbVar11 -
                 (int)pppppppbVar55 * ((uint)pppppppbVar11 / (uint)pppppppbVar55));
          }
        }
        if ((*pppppppbVar15)[(int)pppppppbVar59] != (byte *****)0x0) {
          ppppbVar53 = *(*pppppppbVar15)[(int)pppppppbVar59];
          while( true ) {
            pppppppbStack_c0 = (byte *******)((ulonglong)uVar71 >> 0x20);
            pppppppbStack_c8 = (byte *******)uVar71;
            if (ppppbVar53 == (byte ****)0x0) break;
            pppppppbVar61 = (byte *******)ppppbVar53[1];
            if (pppppppbVar11 == pppppppbVar61) {
LAB_0c896c3e:
              uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
              pppppppbVar58 = (byte *******)(ppppbVar53 + 2);
              if ((int)(uVar41 << 0x1f) < 0) goto LAB_0c896c50;
LAB_0c896d22:
              if (ppppppbVar20 == (byte ******)(uVar41 >> 1)) {
                if (ppppppbVar20 != (byte ******)0x0) {
                  pbVar16 = (byte *)((int)pppppppbStack_c4 + -1);
                  pppppppbVar61 = pppppppbVar58;
                  while( true ) {
                    pppppppbVar61 = (byte *******)((int)pppppppbVar61 + 1);
                    pbVar16 = pbVar16 + 1;
                    if (*(byte *)pppppppbVar61 != *pbVar16) break;
                    if ((byte *)((int)pppppppbVar58 + ((uVar41 >> 1) - (int)pppppppbVar61)) ==
                        (byte *)0x0) goto LAB_0c896d4c;
                  }
                  goto LAB_0c896c6a;
                }
                goto LAB_0c896d4c;
              }
            }
            else {
              if (pppppppbStack_bc != (byte *******)0x0) {
                do {
                  while (pppppppbVar55 <= pppppppbVar61) {
                    if (pppppppbVar59 !=
                        (byte *******)
                        ((int)pppppppbVar61 -
                        (int)pppppppbVar55 * ((uint)pppppppbVar61 / (uint)pppppppbVar55))) {
                      return;
                    }
                    ppppbVar53 = (byte ****)*ppppbVar53;
                    if (ppppbVar53 == (byte ****)0x0) {
                      return;
                    }
                    pppppppbVar61 = (byte *******)ppppbVar53[1];
                    if (pppppppbVar61 == pppppppbVar11) goto LAB_0c896c3e;
                  }
                  if (pppppppbVar61 != pppppppbVar59) {
                    return;
                  }
                  ppppbVar53 = (byte ****)*ppppbVar53;
                  if (ppppbVar53 == (byte ****)0x0) {
                    return;
                  }
                  pppppppbVar61 = (byte *******)ppppbVar53[1];
                } while (pppppppbVar11 != pppppppbVar61);
                goto LAB_0c896c3e;
              }
              do {
                if (pppppppbVar59 != (byte *******)((uint)pppppppbVar61 & (uint)pbVar26)) {
                  return;
                }
                ppppbVar53 = (byte ****)*ppppbVar53;
                if (ppppbVar53 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar61 = (byte *******)ppppbVar53[1];
              } while (pppppppbVar11 != pppppppbVar61);
              uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
              pppppppbVar58 = (byte *******)(ppppbVar53 + 2);
              if (-1 < (int)(uVar41 << 0x1f)) goto LAB_0c896d22;
LAB_0c896c50:
              if (pppppppbVar58[1] == ppppppbVar20) {
                iVar8 = FUN_0c130b48(pppppppbVar58[2],pppppppbStack_c4,ppppppbVar20);
                uVar71 = CONCAT44(pppppppbStack_c0,pppppppbStack_c8);
                if (iVar8 == 0) {
LAB_0c896d4c:
                  pppppppbVar61 = *(byte ********)((int)pppppppbStack_c0 + 8);
                  if (pppppppbVar61 == (byte *******)0x0) {
                    return;
                  }
                  pppppppbStack_c4 = (byte *******)(ppppbVar53 + 6);
                  pppppppbStack_c0 = pppppppbVar58;
                  pppppppbStack_bc = pppppppbVar61;
                  goto LAB_0c896d8c;
                }
              }
            }
LAB_0c896c6a:
            ppppbVar53 = (byte ****)*ppppbVar53;
          }
        }
      }
      return;
    }
    pppppppbVar52 = *(byte ********)(pbVar26 + 4);
    pppppppbVar61 = *(byte ********)(pbVar26 + 8);
    if (pppppppbVar52 < (byte *******)0xb) {
      auStack_a8[0] = (char)((int)pppppppbVar52 << 1);
      pppppppbVar32 = (byte *******)(auStack_a8 + 1);
LAB_0c89708e:
      pppppppbVar59 = pppppppbStack_b4;
      func_0x0c4c7d80(pppppppbVar32,pppppppbVar61,(byte *)((int)pppppppbVar52 + 1));
      goto LAB_0c8969ae;
    }
    if (pppppppbVar52 < (byte *******)0xfffffff0) {
      pppppppbVar32 = (byte *******)FUN_0c689664((uint)(pppppppbVar52 + 4) & 0xfffffff0);
      auStack_a8 = (undefined1  [4])((uint)(pppppppbVar52 + 4) & 0xfffffff0 | 1);
      pppppppbStack_a4 = pppppppbVar52;
      pppppppbStack_a0 = pppppppbVar32;
      goto LAB_0c89708e;
    }
LAB_0c89753a:
    pppppppbStack_c0 = (byte *******)((ulonglong)uVar71 >> 0x20);
    uVar64 = 0xc89753f;
    heapcheck();
    iVar8 = iRam2013d20c;
    uStack_d4 = uVar64;
    uStack_d8 = (int)uVar71;
    pppppppbStack_dc = pppppppbVar58;
    pppppppbStack_e0 = pppppppbVar61;
    pppppppbStack_e4 = pppppppbVar52;
    puStack_e8 = (undefined1 *)&pppppppbStack_d0;
    pppppppbStack_ec = pppppppbVar55;
    pppppppbStack_f0 = pppppppbVar15;
    pppppppbStack_f4 = pppppppbVar11;
    if (iRam2013d20c != 0) {
      iVar35 = 0;
      do {
        *(undefined4 *)(iRam2013d208 + iVar35 * 4) = 0;
        piVar17 = piRam2013d210;
        iVar35 = iVar35 + 1;
      } while (iVar8 != iVar35);
      piRam2013d210 = (int *)0x0;
      uRam2013d214 = 0;
      if (piVar17 != (int *)0x0) {
        bVar25 = *(byte *)(piVar17 + 7);
        piVar62 = (int *)*piVar17;
        while( true ) {
          piVar38 = piVar62;
          if ((int)((uint)bVar25 << 0x1f) < 0) {
            FUN_0c688864(piVar17[9],piVar17[7] & 0xfffffffe);
            FUN_0c688864(piVar17,0x2c);
          }
          else {
            FUN_0c688864(piVar17,0x2c);
          }
          if (piVar38 == (int *)0x0) break;
          bVar25 = *(byte *)(piVar38 + 7);
          piVar62 = (int *)*piVar38;
          piVar17 = piVar38;
        }
      }
    }
    iVar8 = iRam2013d220;
    if (iRam2013d220 != 0) {
      iVar35 = 0;
      do {
        *(undefined4 *)(iRam2013d21c + iVar35 * 4) = 0;
        piVar17 = piRam2013d224;
        iVar35 = iVar35 + 1;
      } while (iVar8 != iVar35);
      piRam2013d224 = (int *)0x0;
      uRam2013d228 = 0;
      if (piVar17 != (int *)0x0) {
        bVar25 = *(byte *)(piVar17 + 7);
        piVar62 = (int *)*piVar17;
        while( true ) {
          piVar38 = piVar62;
          if ((int)((uint)bVar25 << 0x1f) < 0) {
            FUN_0c688864(piVar17[9],piVar17[7] & 0xfffffffe);
            FUN_0c688864(piVar17,0x2c);
          }
          else {
            FUN_0c688864(piVar17,0x2c);
          }
          if (piVar38 == (int *)0x0) break;
          bVar25 = *(byte *)(piVar38 + 7);
          piVar62 = (int *)*piVar38;
          piVar17 = piVar38;
        }
      }
    }
    uStack_113 = uRam2cc99bec;
    ppuVar46 = piRam2013d1f8;
    ppuVar36 = (undefined1 **)0x0;
    ppiVar56 = &piRam2013d1f4;
    ppuStack_118._1_3_ = (undefined3)uRam2cc99be8;
    uStack_114 = (undefined1)((uint)uRam2cc99be8 >> 0x18);
    uStack_111 = 0;
    ppiStack_11c = (int **)CONCAT31((int3)uRam2cc99be4,0x14);
    ppuStack_118._0_1_ = (undefined1)((uint)uRam2cc99be4 >> 0x18);
    puStack_104 = &UNK_0c954b19;
    iStack_100 = 0;
    uStack_fc = uStack_fc & 0xffffff00;
    auStack_110 = (undefined1  [4])ppiStack_11c;
    ppuStack_10c = ppuStack_118;
    _auStack_108 = (int **)(uint)CONCAT21(uRam2cc99bec,uStack_114);
    ppiVar6 = _auStack_108;
    if (piRam2013d1f8 == (undefined1 **)0x0) {
LAB_0c89785c:
      ppuVar46 = piRam2013d1f8;
      uVar41 = 10;
      piVar17 = (int *)(auStack_110 + 1);
      do {
        piVar62 = piVar17 + 1;
        uVar41 = uVar41 * 0x5bd1e995 ^
                 (*piVar17 * 0x5bd1e995 ^ (uint)(*piVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
        piVar17 = piVar62;
      } while (piVar62 != (int *)(auStack_108 + 1));
      bStack_106 = (byte)((ushort)uStack_113 >> 8);
      auStack_108[1] = (byte)uStack_113;
      uVar41 = ((uint)auStack_108[1] ^ uVar41 ^ (uint)bStack_106 << 8) * 0x5bd1e995;
      uVar41 = (uVar41 ^ uVar41 >> 0xd) * 0x5bd1e995;
      ppuVar36 = (undefined1 **)(uVar41 ^ uVar41 >> 0xf);
      piVar17 = piStack_12c;
      _auStack_108 = ppiVar6;
      if (piRam2013d1f8 == (undefined1 **)0x0) {
        ppuStack_124 = piRam2013d1f8;
      }
      else {
        uVar41 = (int)piRam2013d1f8 - 1;
        piStack_128 = (int *)((uint)piRam2013d1f8 & uVar41);
        if (piStack_128 == (int *)0x0) {
          ppuVar45 = (undefined1 **)((uint)ppuVar36 & uVar41);
        }
        else {
          ppuVar45 = ppuVar36;
          if (piRam2013d1f8 <= ppuVar36) {
            ppuVar45 = (undefined1 **)
                       ((int)ppuVar36 - (int)piRam2013d1f8 * ((uint)ppuVar36 / (uint)piRam2013d1f8))
            ;
          }
        }
        ppuStack_124 = (undefined1 **)((int)ppuVar45 << 2);
        if ((int *)piRam2013d1f4[(int)ppuVar45] != (int *)0x0) {
          piStack_12c = (int *)(auStack_110 + 1);
          for (piVar62 = *(int **)piRam2013d1f4[(int)ppuVar45]; piVar62 != (int *)0x0;
              piVar62 = (int *)*piVar62) {
            ppuVar47 = (undefined1 **)piVar62[1];
            if (ppuVar36 == ppuVar47) {
LAB_0c89792e:
              uVar21 = (uint)*(byte *)(piVar62 + 2);
              piVar17 = piVar62 + 2;
              if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c89793a;
LAB_0c897aa2:
              if (uVar21 >> 1 == 10) {
                pcVar13 = (char *)((int)piStack_12c + -1);
                piVar38 = piVar17;
                while( true ) {
                  piVar38 = (int *)((int)piVar38 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)piVar38 != *pcVar13) break;
                  if ((char *)((int)piVar17 + ((uVar21 >> 1) - (int)piVar38)) == (char *)0x0)
                  goto LAB_0c8979e0;
                }
              }
            }
            else {
              piVar17 = piStack_12c;
              if (piStack_128 != (int *)0x0) {
                do {
                  if (ppuVar46 <= ppuVar47) {
                    ppuVar47 = (undefined1 **)
                               ((int)ppuVar47 - (int)ppuVar46 * ((uint)ppuVar47 / (uint)ppuVar46));
                  }
                  if ((ppuVar45 != ppuVar47) || (piVar62 = (int *)*piVar62, piVar62 == (int *)0x0))
                  goto LAB_0c897958;
                  ppuVar47 = (undefined1 **)piVar62[1];
                } while (ppuVar36 != ppuVar47);
                goto LAB_0c89792e;
              }
              do {
                if ((ppuVar45 != (undefined1 **)(uVar41 & (uint)ppuVar47)) ||
                   (piVar62 = (int *)*piVar62, piVar62 == (int *)0x0)) goto LAB_0c897958;
                ppuVar47 = (undefined1 **)piVar62[1];
              } while (ppuVar36 != ppuVar47);
              uVar21 = (uint)*(byte *)(piVar62 + 2);
              piVar17 = piVar62 + 2;
              if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c897aa2;
LAB_0c89793a:
              if ((piVar17[1] == 10) &&
                 (iVar8 = FUN_0c130b48(piVar17[2],piStack_12c,10), iVar8 == 0)) goto LAB_0c8979e0;
            }
            piVar17 = piStack_12c;
          }
        }
      }
LAB_0c897958:
      piStack_12c = piVar17;
      piVar17 = (int *)FUN_0c689664(0x20);
      ppiVar6 = _auStack_108;
      ppuVar45 = ppuStack_10c;
      ppuVar47 = (undefined1 **)(piVar17 + 2);
      if (ppuVar47 != (undefined1 **)0x0) {
        if ((int)auStack_110 << 0x1f < 0) {
          if (ppuStack_10c < (undefined1 **)0xb) {
            *(char *)(piVar17 + 2) = (char)((int)ppuStack_10c << 1);
            iVar8 = (int)piVar17 + 9;
          }
          else {
            cVar66 = ppuStack_10c == (undefined1 **)0xffffffef;
            if ((undefined1 **)0xffffffef < ppuStack_10c) goto LAB_0c898532;
            piStack_128 = (int *)((uint)(ppuStack_10c + 4) & 0xfffffff0);
            iVar8 = FUN_0c689664(piStack_128);
            piVar17[4] = iVar8;
            piVar17[2] = (uint)piStack_128 | 1;
            piVar17[3] = (int)ppuVar45;
          }
          func_0x0c4c7d80(iVar8,ppiVar6,(int)ppuVar45 + 1);
        }
        else {
          *ppuVar47 = (undefined1 *)auStack_110;
          piVar17[3] = (int)ppuStack_10c;
          piVar17[4] = (int)_auStack_108;
        }
        piVar17[5] = (int)puStack_104;
        piVar17[6] = iStack_100;
        piVar17[7] = uStack_fc;
      }
      fVar68 = fRam2013d204;
      fVar70 = (float)(uRam2013d200 + 1);
      fVar69 = (float)ppuVar46 * fRam2013d204;
      piVar17[1] = (int)ppuVar36;
      *piVar17 = 0;
      if (fVar70 == fVar69 || fVar70 < fVar69 != (NAN(fVar70) || NAN(fVar69))) {
        ppuVar45 = piRam2013d1f4;
        if (ppuVar46 == (undefined1 **)0x0) {
          ppuVar45 = (undefined1 **)0x1;
          goto LAB_0c897b16;
        }
LAB_0c8979c8:
        piVar62 = *(int **)((int)ppuVar45 + (int)ppuStack_124);
        if (piVar62 == (int *)0x0) goto LAB_0c897c26;
LAB_0c8979d0:
        *piVar17 = *piVar62;
        *piVar62 = (int)piVar17;
      }
      else {
        ppuVar45 = (undefined1 **)((int)ppuVar46 * 2);
        if (ppuVar46 < (undefined1 **)0x3) {
          ppuVar45 = (undefined1 **)((int)ppuVar45 + 1);
        }
        else if (((int)ppuVar46 - 1U & (uint)ppuVar46) != 0) {
          ppuVar45 = (undefined1 **)((int)ppuVar45 + 1);
        }
LAB_0c897b16:
        fVar68 = (float)FPRoundInt(fVar70 / fVar68,0x20,1,0);
        ppuVar47 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
        if (ppuVar47 < ppuVar45) {
          ppuVar47 = ppuVar45;
        }
        if (ppuVar47 == (undefined1 **)0x1) {
          if ((undefined1 **)0x1 < piRam2013d1f8) {
            ppuVar47 = (undefined1 **)0x2;
            goto LAB_0c897c6e;
          }
          ppuVar46 = (undefined1 **)FUN_0c689664(8);
          if (piRam2013d1f4 != (undefined1 **)0x0) {
            ppuVar47 = (undefined1 **)0x2;
            ppuVar45 = piRam2013d1f4;
            piRam2013d1f4 = ppuVar46;
LAB_0c897b5c:
            FUN_0c688864(ppuVar45,(int)piRam2013d1f8 << 2);
            goto LAB_0c897b66;
          }
          piRam2013d1f4 = ppuVar46;
          *ppuVar46 = (undefined1 *)0x0;
          ppuVar47 = (undefined1 **)0x2;
          piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897b72:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)piRam2013d1f4 + iVar8) = 0;
            piVar62 = piRam2013d1fc;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)ppuVar47 * 4);
          if (piRam2013d1fc != (int *)0x0) {
            uVar41 = (int)ppuVar47 - 1;
            ppuVar46 = (undefined1 **)piRam2013d1fc[1];
            if ((uVar41 & (uint)ppuVar47) != 0) {
              if (ppuVar47 <= ppuVar46) {
                ppuVar46 = (undefined1 **)
                           ((int)ppuVar46 - (int)ppuVar47 * ((uint)ppuVar46 / (uint)ppuVar47));
              }
              piRam2013d1f4[(int)ppuVar46] = (undefined1 *)&piRam2013d1fc;
              piVar38 = (int *)*piVar62;
joined_r0x0c897bae:
              if (piVar38 != (int *)0x0) {
                do {
                  ppuVar45 = (undefined1 **)piVar38[1];
                  if (ppuVar47 <= ppuVar45) {
                    ppuVar45 = (undefined1 **)
                               ((int)ppuVar45 - (int)ppuVar47 * ((uint)ppuVar45 / (uint)ppuVar47));
                  }
                  if (ppuVar45 != ppuVar46) {
                    if (piRam2013d1f4[(int)ppuVar45] != (undefined1 *)0x0) goto code_r0x0c897bc4;
                    piRam2013d1f4[(int)ppuVar45] = (undefined1 *)piVar62;
                  }
                  piVar48 = (int *)*piVar38;
                  ppuVar46 = ppuVar45;
                  piVar62 = piVar38;
                  piVar38 = piVar48;
                  if (piVar48 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c897c02;
            }
LAB_0c897dfe:
            piVar62 = piRam2013d1fc;
            piRam2013d1f4[(uint)ppuVar46 & uVar41] = (undefined1 *)&piRam2013d1fc;
            uVar21 = (uint)ppuVar46 & uVar41;
            piVar38 = (int *)*piVar62;
            while (piVar48 = piVar38, piVar48 != (int *)0x0) {
              uVar39 = piVar48[1] & uVar41;
              if (uVar39 != uVar21) {
                if (piRam2013d1f4[uVar39] == (undefined1 *)0x0) {
                  piRam2013d1f4[uVar39] = (undefined1 *)piVar62;
                }
                else {
                  *piVar62 = *piVar48;
                  *piVar48 = *(int *)piRam2013d1f4[uVar39];
                  *(int **)piRam2013d1f4[uVar39] = piVar48;
                  uVar39 = uVar21;
                  piVar48 = piVar62;
                }
              }
              uVar21 = uVar39;
              piVar62 = piVar48;
              piVar38 = (int *)*piVar48;
            }
          }
        }
        else {
          if (((int)ppuVar47 - 1U & (uint)ppuVar47) != 0) {
            ppuVar47 = (undefined1 **)FUN_0c14b6ec(ppuVar47);
          }
          if (piRam2013d1f8 < ppuVar47) {
            cVar66 = ppuVar47 == (undefined1 **)0x40000000;
            if ((undefined1 **)0x3fffffff < ppuVar47) goto LAB_0c898532;
            ppuVar46 = (undefined1 **)FUN_0c689664((int)ppuVar47 << 2);
            bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
            ppuVar45 = piRam2013d1f4;
            piRam2013d1f4 = ppuVar46;
            if (bVar65) goto LAB_0c897b5c;
LAB_0c897b66:
            uVar41 = 0;
            piRam2013d1f8 = ppuVar47;
            *piRam2013d1f4 = (undefined1 *)0x0;
            if (ppuVar47 != (undefined1 **)0x1) goto LAB_0c897b72;
            if (piRam2013d1fc != (int *)0x0) {
              ppuVar46 = (undefined1 **)piRam2013d1fc[1];
              goto LAB_0c897dfe;
            }
          }
          else {
LAB_0c897c6e:
            ppuVar46 = piRam2013d1f8;
            if (ppuVar47 < piRam2013d1f8) {
              fVar68 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
              ppuVar37 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
              ppuVar45 = ppuVar47;
              if ((piRam2013d1f8 < (undefined1 **)0x3) ||
                 (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) != 0)) {
                ppuVar37 = (undefined1 **)FUN_0c14b6ec();
                if (ppuVar47 < ppuVar37) {
LAB_0c897d84:
                  ppuVar45 = ppuVar37;
                  if (ppuVar46 <= ppuVar37) goto LAB_0c897c02;
                }
                else {
LAB_0c897eb0:
                  ppuVar46 = piRam2013d1f4;
                  if (ppuVar47 == (undefined1 **)0x0) {
                    bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
                    ppuVar45 = piRam2013d1f4;
                    piRam2013d1f4 = ppuVar47;
                    if (bVar65) {
                      FUN_0c688864(ppuVar46,(int)piRam2013d1f8 << 2);
                      ppuVar45 = piRam2013d1f4;
                    }
                    ppuStack_124 = (undefined1 **)((int)ppuVar36 << 2);
                    ppuVar46 = (undefined1 **)0x0;
                    piRam2013d1f8 = ppuVar47;
                    goto LAB_0c8979c8;
                  }
                }
LAB_0c897cbc:
                cVar66 = ppuVar45 == (undefined1 **)0x40000000;
                if ((undefined1 **)0x3fffffff < ppuVar45) goto LAB_0c898532;
              }
              else {
                if ((undefined1 **)0x1 < ppuVar37) {
                  ppuVar37 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar37 + -1) & 0xff));
                  if (ppuVar47 < ppuVar37) goto LAB_0c897d84;
                  goto LAB_0c897cbc;
                }
                if (ppuVar37 <= ppuVar47) goto LAB_0c897eb0;
                ppuVar45 = (undefined1 **)0x1;
              }
              ppuVar47 = (undefined1 **)FUN_0c689664((int)ppuVar45 * 4);
              ppuVar46 = piRam2013d1f4;
              bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
              piRam2013d1f4 = ppuVar47;
              if (bVar65) {
                FUN_0c688864(ppuVar46,(int)piRam2013d1f8 << 2);
              }
              uVar41 = 0;
              piRam2013d1f8 = ppuVar45;
              *piRam2013d1f4 = (undefined1 *)0x0;
              if (ppuVar45 == (undefined1 **)0x1) {
                if (piRam2013d1fc != (int *)0x0) {
                  ppuVar46 = (undefined1 **)piRam2013d1fc[1];
                  goto LAB_0c89845c;
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d1f4 + iVar8) = 0;
                  piVar62 = piRam2013d1fc;
                  iVar8 = iVar8 + 4;
                } while ((int)ppuVar45 * 4 != iVar8);
                if (piRam2013d1fc != (int *)0x0) {
                  uVar41 = (int)ppuVar45 - 1;
                  ppuVar46 = (undefined1 **)piRam2013d1fc[1];
                  if ((uVar41 & (uint)ppuVar45) != 0) {
                    if (ppuVar45 <= ppuVar46) {
                      ppuVar46 = (undefined1 **)
                                 ((int)ppuVar46 - (int)ppuVar45 * ((uint)ppuVar46 / (uint)ppuVar45))
                      ;
                    }
                    piRam2013d1f4[(int)ppuVar46] = (undefined1 *)&piRam2013d1fc;
                    piVar38 = (int *)*piVar62;
joined_r0x0c897d2e:
                    if (piVar38 != (int *)0x0) {
                      do {
                        ppuVar47 = (undefined1 **)piVar38[1];
                        if (ppuVar45 <= ppuVar47) {
                          ppuVar47 = (undefined1 **)
                                     ((int)ppuVar47 -
                                     (int)ppuVar45 * ((uint)ppuVar47 / (uint)ppuVar45));
                        }
                        if (ppuVar47 != ppuVar46) {
                          if (piRam2013d1f4[(int)ppuVar47] != (undefined1 *)0x0)
                          goto code_r0x0c897d3e;
                          piRam2013d1f4[(int)ppuVar47] = (undefined1 *)piVar62;
                        }
                        piVar48 = (int *)*piVar38;
                        ppuVar46 = ppuVar47;
                        piVar62 = piVar38;
                        piVar38 = piVar48;
                        if (piVar48 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c897c02;
                  }
LAB_0c89845c:
                  piVar62 = piRam2013d1fc;
                  piRam2013d1f4[(uint)ppuVar46 & uVar41] = _FUN_0c898538;
                  uVar21 = (uint)ppuVar46 & uVar41;
                  piVar38 = (int *)*piVar62;
                  while (piVar48 = piVar38, piVar48 != (int *)0x0) {
                    uVar39 = piVar48[1] & uVar41;
                    if (uVar39 != uVar21) {
                      if (piRam2013d1f4[uVar39] == (undefined1 *)0x0) {
                        piRam2013d1f4[uVar39] = (undefined1 *)piVar62;
                      }
                      else {
                        *piVar62 = *piVar48;
                        *piVar48 = *(int *)piRam2013d1f4[uVar39];
                        *(int **)piRam2013d1f4[uVar39] = piVar48;
                        uVar39 = uVar21;
                        piVar48 = piVar62;
                      }
                    }
                    uVar21 = uVar39;
                    piVar62 = piVar48;
                    piVar38 = (int *)*piVar48;
                  }
                }
              }
            }
          }
        }
LAB_0c897c02:
        ppuVar46 = piRam2013d1f8;
        ppuVar45 = piRam2013d1f4;
        if (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) == 0) {
          ppuVar36 = (undefined1 **)((uint)ppuVar36 & (int)piRam2013d1f8 - 1U);
LAB_0c897c5a:
          ppuStack_124 = (undefined1 **)((int)ppuVar36 << 2);
          goto LAB_0c8979c8;
        }
        if (ppuVar36 < piRam2013d1f8) goto LAB_0c897c5a;
        iVar8 = (int)ppuVar36 - (int)piRam2013d1f8 * ((uint)ppuVar36 / (uint)piRam2013d1f8);
        ppuStack_124 = (undefined1 **)(iVar8 * 4);
        piVar62 = (int *)piRam2013d1f4[iVar8];
        if (piVar62 != (int *)0x0) goto LAB_0c8979d0;
LAB_0c897c26:
        *piVar17 = (int)piRam2013d1fc;
        piRam2013d1fc = piVar17;
        *(int ***)((int)ppuVar45 + (int)ppuStack_124) = &piRam2013d1fc;
        if (*piVar17 != 0) {
          ppuVar36 = *(undefined1 ***)(*piVar17 + 4);
          if (((uint)ppuVar46 & (int)ppuVar46 - 1U) == 0) {
            ppuVar36 = (undefined1 **)((uint)ppuVar36 & (int)ppuVar46 - 1U);
          }
          else if (ppuVar46 <= ppuVar36) {
            ppuVar36 = (undefined1 **)
                       ((int)ppuVar36 - (int)ppuVar46 * ((uint)ppuVar36 / (uint)ppuVar46));
          }
          piRam2013d1f4[(int)ppuVar36] = (undefined1 *)piVar17;
        }
      }
      uRam2013d200 = uRam2013d200 + 1;
    }
    else {
      do {
        piRam2013d1f4[(int)ppuVar36] = (undefined1 *)0x0;
        piVar17 = piRam2013d1fc;
        ppuVar36 = (undefined1 **)((int)ppuVar36 + 1);
      } while (ppuVar46 != ppuVar36);
      piRam2013d1fc = (int *)0x0;
      uRam2013d200 = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c89785c;
      pbVar26 = (byte *)(piVar17 + 2);
      FUN_0c15daf8(pbVar26,auStack_110);
      piVar17[5] = (int)puStack_104;
      piVar17[6] = iStack_100;
      *(undefined1 *)(piVar17 + 7) = (undefined1)uStack_fc;
      if ((int)((uint)*(byte *)(piVar17 + 2) << 0x1f) < 0) {
        ppuVar46 = (undefined1 **)piVar17[3];
        pbVar16 = (byte *)piVar17[4];
      }
      else {
        ppuVar46 = (undefined1 **)(uint)(*(byte *)(piVar17 + 2) >> 1);
        pbVar16 = (byte *)((int)piVar17 + 9);
      }
      piVar62 = (int *)*piVar17;
      ppuVar47 = ppuVar46;
      if ((undefined1 **)0x3 < ppuVar46) {
        pbVar9 = pbVar16;
        ppuVar36 = ppuVar46;
        do {
          pbVar22 = pbVar9 + 4;
          ppuVar36 = (undefined1 **)
                     ((int)ppuVar36 * 0x5bd1e995 ^
                     (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
          pbVar9 = pbVar22;
        } while (pbVar22 != pbVar16 + ((uint)(ppuVar46 + -1) & 0xfffffffc) + 4);
        ppuVar47 = (undefined1 **)((uint)ppuVar46 & 3);
        pbVar16 = pbVar16 + ((uint)(ppuVar46 + -1) & 0xfffffffc) + 4;
        ppuVar46 = ppuVar36;
      }
      if (ppuVar47 == (undefined1 **)0x2) {
LAB_0c89806e:
        ppuVar46 = (undefined1 **)((uint)ppuVar46 ^ (uint)pbVar16[1] << 8);
LAB_0c8976d0:
        ppuVar46 = (undefined1 **)(((uint)*pbVar16 ^ (uint)ppuVar46) * 0x5bd1e995);
      }
      else {
        if (ppuVar47 == (undefined1 **)0x3) {
          ppuVar46 = (undefined1 **)((uint)ppuVar46 ^ (uint)pbVar16[2] << 0x10);
          goto LAB_0c89806e;
        }
        if (ppuVar47 == (undefined1 **)0x1) goto LAB_0c8976d0;
      }
      uVar41 = ((uint)ppuVar46 ^ (uint)ppuVar46 >> 0xd) * 0x5bd1e995;
      ppuVar45 = (undefined1 **)(uVar41 ^ uVar41 >> 0xf);
      piVar17[1] = (int)ppuVar45;
      ppuVar46 = piRam2013d1f8;
      if (piRam2013d1f8 == (undefined1 **)0x0) {
        fVar68 = (float)FPRoundInt((float)(uRam2013d200 + 1) / fRam2013d204,0x20,1,0);
        ppuVar36 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
        if (ppuVar36 < (undefined1 **)0x2) {
          ppuVar46 = (undefined1 **)FUN_0c689664(8);
          if (piRam2013d1f4 != (undefined1 **)0x0) {
            ppuVar36 = (undefined1 **)0x2;
            ppuVar45 = piRam2013d1f4;
            piRam2013d1f4 = ppuVar46;
LAB_0c897f78:
            FUN_0c688864(ppuVar45,(int)piRam2013d1f8 << 2);
            goto LAB_0c897f82;
          }
          piRam2013d1f4 = ppuVar46;
          *ppuVar46 = (undefined1 *)0x0;
          ppuVar36 = (undefined1 **)0x2;
          piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897f8e:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)piRam2013d1f4 + iVar8) = 0;
            piVar38 = piRam2013d1fc;
            iVar8 = iVar8 + 4;
          } while ((int)ppuVar36 * 4 - iVar8 != 0);
          ppuVar46 = piRam2013d1f8;
          if (piRam2013d1fc != (int *)0x0) {
            uVar41 = (int)ppuVar36 - 1;
            ppuVar45 = (undefined1 **)piRam2013d1fc[1];
            if ((uVar41 & (uint)ppuVar36) != 0) {
              if (ppuVar36 <= ppuVar45) {
                ppuVar45 = (undefined1 **)
                           ((int)ppuVar45 - (int)ppuVar36 * ((uint)ppuVar45 / (uint)ppuVar36));
              }
              piRam2013d1f4[(int)ppuVar45] = (undefined1 *)&piRam2013d1fc;
              piVar48 = (int *)*piVar38;
joined_r0x0c897fc6:
              ppuVar46 = piRam2013d1f8;
              if (piVar48 != (int *)0x0) {
                do {
                  ppuVar47 = (undefined1 **)piVar48[1];
                  if (ppuVar36 <= ppuVar47) {
                    ppuVar47 = (undefined1 **)
                               ((int)ppuVar47 - (int)ppuVar36 * ((uint)ppuVar47 / (uint)ppuVar36));
                  }
                  if (ppuVar47 != ppuVar45) {
                    if (piRam2013d1f4[(int)ppuVar47] != (undefined1 *)0x0) goto code_r0x0c897fd6;
                    piRam2013d1f4[(int)ppuVar47] = (undefined1 *)piVar38;
                  }
                  piVar49 = (int *)*piVar48;
                  piVar38 = piVar48;
                  piVar48 = piVar49;
                  ppuVar46 = piRam2013d1f8;
                  ppuVar45 = ppuVar47;
                  if (piVar49 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c898010;
            }
LAB_0c898264:
            piVar38 = piRam2013d1fc;
            piRam2013d1f4[(uint)ppuVar45 & uVar41] = (undefined1 *)&piRam2013d1fc;
            uVar21 = (uint)ppuVar45 & uVar41;
            piVar48 = (int *)*piVar38;
            while (piVar49 = piVar48, ppuVar46 = piRam2013d1f8, piVar49 != (int *)0x0) {
              uVar39 = piVar49[1] & uVar41;
              if (uVar39 != uVar21) {
                if (piRam2013d1f4[uVar39] == (undefined1 *)0x0) {
                  piRam2013d1f4[uVar39] = (undefined1 *)piVar38;
                }
                else {
                  *piVar38 = *piVar49;
                  *piVar49 = *(int *)piRam2013d1f4[uVar39];
                  *(int **)piRam2013d1f4[uVar39] = piVar49;
                  uVar39 = uVar21;
                  piVar49 = piVar38;
                }
              }
              uVar21 = uVar39;
              piVar38 = piVar49;
              piVar48 = (int *)*piVar49;
            }
          }
        }
        else {
          if (ppuVar36 == (undefined1 **)0x0) {
            ppuVar36 = (undefined1 **)0x1;
          }
          if (((int)ppuVar36 - 1U & (uint)ppuVar36) != 0) goto LAB_0c898238;
LAB_0c897f62:
          cVar66 = ppuVar36 == (undefined1 **)0x40000000;
          if ((undefined1 **)0x3fffffff < ppuVar36) goto LAB_0c898532;
          ppuVar46 = (undefined1 **)FUN_0c689664((int)ppuVar36 << 2);
          bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
          ppuVar45 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar46;
          if (bVar65) goto LAB_0c897f78;
LAB_0c897f82:
          uVar41 = 0;
          piRam2013d1f8 = ppuVar36;
          *piRam2013d1f4 = (undefined1 *)0x0;
          if (ppuVar36 != (undefined1 **)0x1) goto LAB_0c897f8e;
          ppuVar46 = piRam2013d1f8;
          if (piRam2013d1fc != (int *)0x0) {
            ppuVar45 = (undefined1 **)piRam2013d1fc[1];
            goto LAB_0c898264;
          }
        }
LAB_0c898010:
        ppuVar47 = (undefined1 **)((int)ppuVar46 + -1);
        uVar41 = (uint)ppuVar46 & (uint)ppuVar47;
        ppuVar45 = (undefined1 **)piVar17[1];
        if (uVar41 != 0) goto LAB_0c8977c8;
LAB_0c898026:
        ppuVar45 = (undefined1 **)((uint)ppuVar45 & (uint)ppuVar47);
        ppuVar37 = piRam2013d1f4;
LAB_0c89802c:
        uVar41 = 0;
        piVar38 = (int *)ppuVar37[(int)ppuVar45];
        if (piVar38 != (int *)0x0) goto LAB_0c8977de;
LAB_0c898036:
        *piVar17 = (int)piRam2013d1fc;
        piRam2013d1fc = piVar17;
        piRam2013d1f4[(int)ppuVar45] = (undefined1 *)&piRam2013d1fc;
        if (*piVar17 != 0) {
          ppuVar36 = *(undefined1 ***)(*piVar17 + 4);
          if (uVar41 == 0) {
            ppuVar36 = (undefined1 **)((uint)ppuVar36 & (uint)ppuVar47);
          }
          else if (ppuVar46 <= ppuVar36) {
            ppuVar36 = (undefined1 **)
                       ((int)ppuVar36 - (int)ppuVar46 * ((uint)ppuVar36 / (uint)ppuVar46));
          }
          piRam2013d1f4[(int)ppuVar36] = (undefined1 *)piVar17;
        }
      }
      else {
        ppuStack_124 = (undefined1 **)((int)piRam2013d1f8 + -1);
        uVar41 = (uint)piRam2013d1f8 & (uint)ppuStack_124;
        if (uVar41 != 0) {
          ppuVar36 = ppuVar45;
          if (piRam2013d1f8 <= ppuVar45) {
            ppuVar36 = (undefined1 **)
                       ((int)ppuVar45 - (int)piRam2013d1f8 * ((uint)ppuVar45 / (uint)piRam2013d1f8))
            ;
          }
          puVar27 = (undefined4 *)piRam2013d1f4[(int)ppuVar36];
          if (puVar27 != (undefined4 *)0x0) goto LAB_0c897718;
LAB_0c8980b6:
          fVar69 = (float)(uRam2013d200 + 1);
          fVar68 = (float)piRam2013d1f8 * fRam2013d204;
          if (fVar69 == fVar68 || fVar69 < fVar68 != (NAN(fVar69) || NAN(fVar68)))
          goto LAB_0c8977c0;
LAB_0c8980de:
          ppuVar45 = (undefined1 **)((int)ppuVar46 * 2);
          if (ppuVar46 < (undefined1 **)0x3) {
            fVar68 = (float)FPRoundInt(fVar69 / fRam2013d204,0x20,1,0);
            ppuVar36 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
            if (ppuVar36 < (undefined1 **)((int)ppuVar45 + 1)) {
              ppuVar36 = (undefined1 **)((int)ppuVar45 + 1);
            }
            if (((int)ppuVar36 - 1U & (uint)ppuVar36) == 0) goto LAB_0c897f62;
LAB_0c898238:
            ppuVar36 = (undefined1 **)FUN_0c14b6ec(ppuVar36);
            ppuVar46 = piRam2013d1f8;
LAB_0c898116:
            if (ppuVar46 < ppuVar36) goto LAB_0c897f62;
            if (ppuVar36 < ppuVar46) goto LAB_0c898120;
            goto LAB_0c898010;
          }
          fVar68 = (float)FPRoundInt(fVar69 / fRam2013d204,0x20,1,0);
          ppuVar37 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
          if (uVar41 != 0) {
            ppuVar45 = (undefined1 **)((int)ppuVar45 + 1);
          }
          ppuVar36 = ppuVar45;
          if (ppuVar45 < ppuVar37) {
            ppuVar36 = ppuVar37;
          }
          if (ppuVar36 != (undefined1 **)0x1) {
            if (((int)ppuVar36 - 1U & (uint)ppuVar36) != 0) goto LAB_0c898238;
            goto LAB_0c898116;
          }
          ppuVar36 = (undefined1 **)0x2;
LAB_0c898120:
          fVar68 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
          ppuVar45 = (undefined1 **)((uint)(0.0 < fVar68) * (int)fVar68);
          ppuVar47 = ppuVar36;
          if (((undefined1 **)0x2 < ppuVar46) && (((int)ppuVar46 - 1U & (uint)ppuVar46) == 0)) {
            if ((undefined1 **)0x1 < ppuVar45) {
              ppuVar45 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar45 + -1) & 0xff));
              if (ppuVar36 < ppuVar45) goto LAB_0c898254;
              goto LAB_0c898168;
            }
            if (ppuVar45 <= ppuVar36) goto LAB_0c8982f8;
            ppuVar47 = (undefined1 **)0x1;
LAB_0c898170:
            ppuVar36 = (undefined1 **)FUN_0c689664((int)ppuVar47 * 4);
            ppuVar46 = piRam2013d1f4;
            bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
            piRam2013d1f4 = ppuVar36;
            if (bVar65) {
              FUN_0c688864(ppuVar46,(int)piRam2013d1f8 << 2);
            }
            uVar41 = 0;
            piRam2013d1f8 = ppuVar47;
            *piRam2013d1f4 = (undefined1 *)0x0;
            if (ppuVar47 == (undefined1 **)0x1) {
              ppuVar46 = piRam2013d1f8;
              if (piRam2013d1fc != (int *)0x0) {
                ppuVar36 = (undefined1 **)piRam2013d1fc[1];
LAB_0c8984d2:
                piVar38 = piRam2013d1fc;
                piRam2013d1f4[(uint)ppuVar36 & uVar41] = _FUN_0c898538;
                uVar21 = (uint)ppuVar36 & uVar41;
                piVar48 = (int *)*piVar38;
                while (piVar49 = piVar48, ppuVar46 = piRam2013d1f8, piVar49 != (int *)0x0) {
                  uVar39 = piVar49[1] & uVar41;
                  if (uVar39 != uVar21) {
                    if (piRam2013d1f4[uVar39] == (undefined1 *)0x0) {
                      piRam2013d1f4[uVar39] = (undefined1 *)piVar38;
                    }
                    else {
                      *piVar38 = *piVar49;
                      *piVar49 = *(int *)piRam2013d1f4[uVar39];
                      *(int **)piRam2013d1f4[uVar39] = piVar49;
                      uVar39 = uVar21;
                      piVar49 = piVar38;
                    }
                  }
                  uVar21 = uVar39;
                  piVar38 = piVar49;
                  piVar48 = (int *)*piVar49;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)((int)piRam2013d1f4 + iVar8) = 0;
                piVar38 = piRam2013d1fc;
                iVar8 = iVar8 + 4;
              } while ((int)ppuVar47 * 4 - iVar8 != 0);
              ppuVar46 = piRam2013d1f8;
              if (piRam2013d1fc != (int *)0x0) {
                uVar41 = (int)ppuVar47 - 1;
                ppuVar36 = (undefined1 **)piRam2013d1fc[1];
                if ((uVar41 & (uint)ppuVar47) == 0) goto LAB_0c8984d2;
                if (ppuVar47 <= ppuVar36) {
                  ppuVar36 = (undefined1 **)
                             ((int)ppuVar36 - (int)ppuVar47 * ((uint)ppuVar36 / (uint)ppuVar47));
                }
                piRam2013d1f4[(int)ppuVar36] = (undefined1 *)&piRam2013d1fc;
                piVar48 = (int *)*piVar38;
                while (piVar49 = piVar48, ppuVar46 = piRam2013d1f8, piVar49 != (int *)0x0) {
                  ppuVar46 = (undefined1 **)piVar49[1];
                  if (ppuVar47 <= ppuVar46) {
                    ppuVar46 = (undefined1 **)
                               ((int)ppuVar46 - (int)ppuVar47 * ((uint)ppuVar46 / (uint)ppuVar47));
                  }
                  if (ppuVar46 != ppuVar36) {
                    if (piRam2013d1f4[(int)ppuVar46] == (undefined1 *)0x0) {
                      piRam2013d1f4[(int)ppuVar46] = (undefined1 *)piVar38;
                    }
                    else {
                      *piVar38 = *piVar49;
                      *piVar49 = *(int *)piRam2013d1f4[(int)ppuVar46];
                      *(int **)piRam2013d1f4[(int)ppuVar46] = piVar49;
                      piVar49 = piVar38;
                      ppuVar46 = ppuVar36;
                    }
                  }
                  ppuVar36 = ppuVar46;
                  piVar38 = piVar49;
                  piVar48 = (int *)*piVar49;
                }
              }
            }
            goto LAB_0c898010;
          }
          ppuVar45 = (undefined1 **)FUN_0c14b6ec(ppuVar45);
          if (ppuVar36 < ppuVar45) {
LAB_0c898254:
            bVar65 = ppuVar46 <= ppuVar45;
            ppuVar47 = ppuVar45;
            ppuVar46 = piRam2013d1f8;
            if (bVar65) goto LAB_0c898010;
LAB_0c898168:
            cVar66 = ppuVar47 == (undefined1 **)0x40000000;
            if ((undefined1 **)0x3fffffff < ppuVar47) goto LAB_0c898532;
            goto LAB_0c898170;
          }
LAB_0c8982f8:
          ppuVar46 = piRam2013d1f4;
          if (ppuVar36 != (undefined1 **)0x0) goto LAB_0c898168;
          bVar65 = piRam2013d1f4 != (undefined1 **)0x0;
          ppuVar37 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar36;
          if (bVar65) {
            FUN_0c688864(ppuVar46,(int)piRam2013d1f8 << 2);
            ppuVar37 = piRam2013d1f4;
          }
          ppuVar47 = (undefined1 **)0xffffffff;
          ppuVar45 = (undefined1 **)piVar17[1];
          ppuVar46 = (undefined1 **)0x0;
          piRam2013d1f8 = ppuVar36;
          goto LAB_0c89802c;
        }
        ppuVar36 = (undefined1 **)((uint)ppuStack_124 & (uint)ppuVar45);
        puVar27 = (undefined4 *)piRam2013d1f4[(int)ppuVar36];
        if (puVar27 == (undefined4 *)0x0) goto LAB_0c8980b6;
LAB_0c897718:
        ppuVar47 = (undefined1 **)*puVar27;
        if (ppuVar47 == (undefined1 **)0x0) goto LAB_0c8980b6;
        piStack_12c = piVar17;
        piStack_128 = piVar62;
        do {
          ppuVar37 = (undefined1 **)ppuVar47[1];
          if (ppuVar45 != ppuVar37) {
            if (uVar41 == 0) {
              do {
                if ((ppuVar36 != (undefined1 **)((uint)ppuVar37 & (uint)ppuStack_124)) ||
                   (ppuVar47 = (undefined1 **)*ppuVar47, ppuVar47 == (undefined1 **)0x0))
                goto LAB_0c897786;
                ppuVar37 = (undefined1 **)ppuVar47[1];
              } while (ppuVar45 != ppuVar37);
            }
            else {
              do {
                if (ppuVar46 <= ppuVar37) {
                  ppuVar37 = (undefined1 **)
                             ((int)ppuVar37 - (int)ppuVar46 * ((uint)ppuVar37 / (uint)ppuVar46));
                }
                if ((ppuVar36 != ppuVar37) ||
                   (ppuVar47 = (undefined1 **)*ppuVar47, ppuVar47 == (undefined1 **)0x0))
                goto LAB_0c897786;
                ppuVar37 = (undefined1 **)ppuVar47[1];
              } while (ppuVar45 != ppuVar37);
            }
          }
          bVar25 = *(byte *)(ppuVar47 + 2);
          if ((bVar25 & 1) == 0) {
            puVar23 = (undefined1 *)(uint)(bVar25 >> 1);
            if ((int)((uint)*pbVar26 << 0x1f) < 0) goto LAB_0c897ed2;
            if (puVar23 != (undefined1 *)(uint)(*pbVar26 >> 1)) goto LAB_0c897780;
            iVar8 = (int)piVar17 + 9;
LAB_0c897eea:
            piVar62 = piStack_128;
            if (puVar23 == (undefined1 *)0x0) goto LAB_0c8977ee;
            pcVar13 = (char *)(iVar8 + -1);
            ppuVar37 = ppuVar47 + 2;
            while( true ) {
              ppuVar37 = (undefined1 **)((int)ppuVar37 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)ppuVar37 != *pcVar13) break;
              if ((undefined1 *)((int)ppuVar47 + (int)(puVar23 + (8 - (int)ppuVar37))) ==
                  (undefined1 *)0x0) goto LAB_0c8977ee;
            }
          }
          else {
            puVar23 = ppuVar47[3];
            if ((int)((uint)*pbVar26 << 0x1f) < 0) {
LAB_0c897ed2:
              if ((undefined1 *)piVar17[3] == puVar23) {
                iVar8 = piVar17[4];
                if ((bVar25 & 1) == 0) goto LAB_0c897eea;
                puVar23 = ppuVar47[4];
                goto LAB_0c897776;
              }
            }
            else if (puVar23 == (undefined1 *)(uint)(*pbVar26 >> 1)) {
              puVar23 = ppuVar47[4];
              iVar8 = (int)piVar17 + 9;
LAB_0c897776:
              iVar8 = FUN_0c130b48(puVar23,iVar8);
              piVar62 = piStack_128;
              if (iVar8 == 0) goto LAB_0c8977ee;
            }
          }
LAB_0c897780:
          ppuVar47 = (undefined1 **)*ppuVar47;
        } while (ppuVar47 != (undefined1 **)0x0);
LAB_0c897786:
        fVar69 = (float)(uRam2013d200 + 1);
        fVar68 = (float)ppuVar46 * fRam2013d204;
        piVar17 = piStack_12c;
        piVar62 = piStack_128;
        if (fVar69 != fVar68 && fVar69 < fVar68 == (NAN(fVar69) || NAN(fVar68))) goto LAB_0c8980de;
        uVar41 = (uint)ppuVar46 & (uint)ppuStack_124;
LAB_0c8977c0:
        ppuVar47 = ppuStack_124;
        if (uVar41 == 0) goto LAB_0c898026;
LAB_0c8977c8:
        if (ppuVar46 <= ppuVar45) {
          ppuVar45 = (undefined1 **)
                     ((int)ppuVar45 - (int)ppuVar46 * ((uint)ppuVar45 / (uint)ppuVar46));
        }
        piVar38 = (int *)piRam2013d1f4[(int)ppuVar45];
        if (piVar38 == (int *)0x0) goto LAB_0c898036;
LAB_0c8977de:
        *piVar17 = *piVar38;
        *piVar38 = (int)piVar17;
      }
      uRam2013d200 = uRam2013d200 + 1;
LAB_0c8977ee:
      if (piVar62 != (int *)0x0) {
        bVar25 = *(byte *)(piVar62 + 2);
        piVar17 = (int *)*piVar62;
        while( true ) {
          piVar38 = piVar17;
          if ((int)((uint)bVar25 << 0x1f) < 0) {
            FUN_0c688864(piVar62[4],piVar62[2] & 0xfffffffe);
            FUN_0c688864(piVar62,0x20);
          }
          else {
            FUN_0c688864(piVar62,0x20);
          }
          if (piVar38 == (int *)0x0) break;
          bVar25 = *(byte *)(piVar38 + 2);
          piVar17 = (int *)*piVar38;
          piVar62 = piVar38;
        }
      }
    }
LAB_0c8979e0:
    if ((int)auStack_110 << 0x1f < 0) {
      FUN_0c688864(_auStack_108,(uint)auStack_110 & 0xfffffffe);
    }
    ppiVar6 = puRam2013d1f0;
    ppuVar46 = piRam2013d1ec;
    ppuVar36 = &puRam2013d1e8;
    ppiVar56 = (int **)((int)puRam2013d1e8 << 0x1f);
    if ((int)ppiVar56 < 0) {
      if (piRam2013d1ec < (undefined1 **)0xb) {
        auStack_110[0] = (char)((int)piRam2013d1ec << 1);
        ppiVar10 = (int **)(auStack_110 + 1);
      }
      else {
        cVar66 = piRam2013d1ec == (undefined1 **)0xffffffef;
        ppuVar47 = piRam2013d1ec;
        if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
        ppuVar45 = piRam2013d1ec + 4;
        ppiVar10 = (int **)FUN_0c689664((uint)ppuVar45 & 0xfffffff0);
        ppiVar56 = (int **)((uint)ppuVar45 & 0xfffffff0 | 1);
        ppuStack_10c = ppuVar46;
        auStack_110 = (undefined1  [4])ppiVar56;
        _auStack_108 = ppiVar10;
      }
      func_0x0c4c7d80(ppiVar10,ppiVar6,(int)ppuVar46 + 1);
    }
    else {
      auStack_110 = (undefined1  [4])puRam2013d1e8;
      ppuStack_10c = piRam2013d1ec;
      _auStack_108 = puRam2013d1f0;
    }
    uVar64 = FUN_0c8cb898();
    FUN_0c8950cc(auStack_110,&iRam2013d208,uVar64);
    if ((int)auStack_110 << 0x1f < 0) {
      FUN_0c688864(_auStack_108,(uint)auStack_110 & 0xfffffffe);
    }
    ppiVar6 = puRam2013d1f0;
    ppuVar46 = piRam2013d1ec;
    if ((int)puRam2013d1e8 << 0x1f < 0) {
      if (piRam2013d1ec < (undefined1 **)0xb) {
        auStack_110[0] = (char)((int)piRam2013d1ec << 1);
        ppiVar56 = (int **)(auStack_110 + 1);
      }
      else {
        cVar66 = piRam2013d1ec == (undefined1 **)0xffffffef;
        ppuVar47 = piRam2013d1ec;
        if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
        ppuVar45 = piRam2013d1ec + 4;
        ppiVar56 = (int **)FUN_0c689664((uint)ppuVar45 & 0xfffffff0);
        auStack_110 = (undefined1  [4])((uint)ppuVar45 & 0xfffffff0 | 1);
        ppuStack_10c = ppuVar46;
        _auStack_108 = ppiVar56;
      }
      func_0x0c4c7d80(ppiVar56,ppiVar6,(int)ppuVar46 + 1);
    }
    else {
      auStack_110 = (undefined1  [4])puRam2013d1e8;
      ppuStack_10c = piRam2013d1ec;
      _auStack_108 = puRam2013d1f0;
    }
    uVar64 = FUN_0c8cb898();
    FUN_0c895c90(auStack_110,&iRam2013d21c,uVar64);
    if ((int)auStack_110 << 0x1f < 0) {
      FUN_0c688864(_auStack_108,(uint)auStack_110 & 0xfffffffe);
    }
    ppiVar6 = puRam2013d1f0;
    ppuVar46 = piRam2013d1ec;
    if ((int)puRam2013d1e8 << 0x1f < 0) {
      if (piRam2013d1ec < (undefined1 **)0xb) {
        auStack_110[0] = (char)((int)piRam2013d1ec << 1);
        ppiVar56 = (int **)(auStack_110 + 1);
      }
      else {
        cVar66 = piRam2013d1ec == (undefined1 **)0xffffffef;
        ppuVar47 = piRam2013d1ec;
        ppiVar56 = puRam2013d1f0;
        if ((undefined1 **)0xffffffef < piRam2013d1ec) {
LAB_0c898532:
          uVar64 = 0xc898537;
          iVar35 = heapcheck();
          uStack_144 = uRam00000023;
          iStack_148 = iRam0000001f;
          piStack_14c = piRam0000001b;
          uVar41 = uRam00000017;
          iVar8 = iRam00000013;
          if (cVar66 != '\0') {
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piRam0000001b = (int *)0x0;
            if (iStack_148 != 0) {
              uVar21 = piStack_14c[1];
              if ((uVar41 & uVar41 - 1) == 0) {
                uVar21 = uVar21 & uVar41 - 1;
              }
              else if (uVar41 <= uVar21) {
                uVar21 = uVar21 - uVar41 * (uVar21 / uVar41);
              }
              *(int ***)(iVar8 + uVar21 * 4) = &piStack_14c;
              if (iRam0000001f != 0) {
                uVar21 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar21 = uVar21 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar21) {
                  uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
              }
            }
            ppuStack_140 = ppuVar36;
            ppuStack_13c = ppuVar47;
            puStack_138 = auStack_130;
            uStack_134 = uVar64;
            if (piStack_14c != (int *)0x0) {
              bVar25 = *(byte *)(piStack_14c + 7);
              piVar62 = (int *)*piStack_14c;
              piVar17 = piStack_14c;
              puStack_138 = auStack_130;
              while( true ) {
                piVar38 = piVar62;
                if ((int)((uint)bVar25 << 0x1f) < 0) {
                  FUN_0c688864(piVar17[9],piVar17[7] & 0xfffffffe);
                  FUN_0c688864(piVar17,0x2c);
                }
                else {
                  FUN_0c688864(piVar17,0x2c);
                }
                if (piVar38 == (int *)0x0) break;
                bVar25 = *(byte *)(piVar38 + 7);
                piVar62 = (int *)*piVar38;
                piVar17 = piVar38;
              }
            }
            if (iVar8 != 0) {
              FUN_0c688864(iVar8,uVar41 << 2);
            }
            return;
          }
          ppiVar56[0x19] = (int *)&stack0x00000032;
          *(undefined1 **)(iVar35 + 0x41) = &stack0x00000032;
          *(char *)(iVar35 + 0x7f) = (char)(ppiVar56 + 0x30);
          *(undefined1 **)(iVar35 + 0x11) = &stack0x00000032;
          *(int ***)(iVar35 + 0xd2) = ppiVar56 + 0x30;
          uVar24 = SUB41((undefined1 *)((int)ppiVar56 + -99),0);
          *(undefined1 *)(iVar35 + 0x83) = uVar24;
          uVar4 = (undefined1)(iVar35 + 0x6e);
          *(undefined1 *)((int)ppiVar56 + 0xd1) = uVar4;
          uVar5 = SUB41(&stack0x00000032,0);
          *(undefined1 *)(iVar35 + -0x26) = uVar5;
          *(char *)((int)ppiVar56 + 0xd5) = (char)iVar35 + -0x33;
          *(undefined1 *)(iVar35 + -0x16) = uVar5;
          *(undefined1 *)(iVar35 + 0x7f) = uVar24;
          iVar40 = *(int *)(iVar35 + 0x72);
          *(int ***)(iVar35 + 0x82) = ppiVar56;
          *(int *)(iVar35 + 0xc2) = iVar40;
          ppiVar56[0x19] = (int *)&stack0x00000032;
          *(undefined1 *)((int)ppiVar56 + 9) = uVar4;
          *(undefined1 *)(iVar35 + 0x87) = uVar24;
          iVar8 = *(int *)(iVar35 + 0xb2);
          *(undefined1 **)(iVar40 + 0x44) = &stack0x00000032;
          *(undefined1 *)(iVar8 + 9) = uVar24;
          ppiVar56[0x19] = (int *)&stack0x00000032;
          iVar50 = (int)*(short *)(iVar8 * 2);
          ppiVar56[0x15] = (int *)((int)ppiVar56 + 0x62);
          *(undefined1 **)(iVar35 + 0xb2) = (undefined1 *)((int)ppiVar56 + -99);
          *(undefined1 **)(iVar40 + 100) = &stack0x00000032;
          iVar8 = *(int *)(iVar50 + 0x44);
          iVar50 = (int)*(short *)(iVar35 + 0x6e + iVar50);
          pppppppbVar11 = (byte *******)(uint)*(byte *)(iVar35 + 0x73);
          *(undefined1 *)(iVar40 + 0xd) = uVar5;
          *(int *)(iVar35 + 0xa2) = iVar50;
          piVar62 = ppiVar56[5];
          piVar17 = *(int **)(iVar50 + 100);
          ppiVar56[0x19] = piVar17;
          sVar1 = *(short *)(iVar50 * 2);
          ppiVar56[0x15] = (int *)pppppppbVar11;
          piVar62[0x11] = iVar8;
          *(int **)(iVar40 + 100) = piVar17;
          puVar14 = *(undefined **)(sVar1 + 0x44);
          ppiVar56[0x19] = piVar17;
          sVar1 = *(short *)((int)piVar62 * 4);
          *(char *)((int)ppiVar56 + 9) = (char)piVar17;
          *(char *)(sVar1 + 0x11) = (char)puVar14;
          sVar1 = *(short *)((int)piVar62 + (int)sVar1);
          iVar40 = piVar62[5];
          *(int **)(sVar1 + 0x54) = piVar62;
          *(char *)((int)piVar62 + 0x19) = (char)sVar1;
          iVar35 = piVar62[0x19];
          iVar8 = (int)*(short *)(iVar40 + iVar35);
          *(char *)(iVar40 + 9) = (char)*(short *)(iVar40 + iVar35);
          *(undefined **)(iVar8 + 0x34) = puVar14;
          uVar2 = *(undefined2 *)(iVar35 * 2);
          *(char *)(iVar8 + 1) = (char)puVar14;
          *(char *)(iVar8 + 0x19) = (char)iVar35;
          iVar8 = *(int *)(iVar8 + 100);
          sVar1 = *(short *)(iVar40 + iVar8);
          *(char *)(iVar40 + 0x11) = (char)uVar2;
          *(char *)(iVar8 + 1) = (char)piVar17;
          *(char *)(sVar1 + 0x19) = (char)iVar8;
          puVar51 = *(undefined **)(sVar1 + 100);
          do {
            iVar8 = (int)*(short *)(puVar51 + iVar40);
            *(char *)(iVar40 + 9) = (char)*(short *)(puVar51 + iVar40);
            *(undefined **)(iVar8 + 0x34) = puVar14;
            uVar2 = *(undefined2 *)((int)puVar51 * 2);
            *(char *)(iVar8 + 1) = (char)puVar14;
            *(char *)(iVar8 + 0x19) = (char)puVar51;
            iVar8 = *(int *)(iVar8 + 100);
            sVar1 = *(short *)(iVar40 + iVar8);
            *(char *)(iVar40 + 0x11) = (char)uVar2;
            *(char *)(sVar1 + 9) = (char)puVar14;
            *(char *)(iVar40 * 2 + 0x19) = (char)iVar8;
            iVar35 = *(int *)(iVar40 * 2 + 100);
            sVar1 = *(short *)(iVar40 + iVar35);
            *(char *)(iVar40 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar3 = *(short *)(iVar35 * 2);
            *(undefined **)(sVar1 + 0x34) = puVar14;
            *(int *)(iVar40 + 0x54) = iVar40;
            uVar24 = SUB41(piVar17,0);
            *(undefined1 *)(sVar3 + 0xd) = uVar24;
            iVar8 = *(int *)(iVar40 + 0x74);
            *(char *)(iVar8 + 0x19) = (char)iVar35;
            iVar35 = *(int *)(iVar8 + 100);
            sVar1 = *(short *)(iVar40 + iVar35);
            *(char *)(iVar40 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar3 = *(short *)(iVar35 * 2);
            *(undefined **)(sVar1 + 0x34) = puVar14;
            iVar8 = *(int *)(iVar40 + 0x14);
            *(int *)(iVar40 + 0x54) = iVar40;
            *(undefined1 *)(sVar3 + 0xd) = uVar24;
            *(int *)(iVar40 + 0x14) = iVar8;
            *(char *)(iVar40 + 0x11) = (char)pppppppbVar11;
            *(char *)(iVar8 + 0x19) = (char)iVar35;
            iVar50 = *(int *)(iVar8 + 100);
            sVar1 = *(short *)(iVar40 + iVar50);
            *(char *)(iVar40 + 9) = (char)sVar1;
            *(undefined **)(sVar1 + 0x34) = puVar14;
            sVar1 = *(short *)(iVar50 * 2);
            iVar8 = (int)sVar1;
            *(int *)(iVar40 + 0x34) = iVar8;
            iVar35 = *(int *)(iVar50 + 0x44);
            *(undefined1 *)(iVar8 + 0xd) = uVar24;
            sVar3 = *(short *)(iVar40 + iVar50);
            iVar57 = (int)sVar3;
            *(int *)(iVar35 + 0x54) = iVar35;
            *(char *)(iVar40 + 0x11) = (char)sVar1;
            *(char *)(iVar50 + 0x19) = (char)iVar35;
            *(int *)(iVar8 + 0x54) = iVar57;
            *(int *)(iVar40 + 0x54) = iVar40;
            *(char *)(iVar50 + 0x11) = (char)iVar40;
            *(int *)(iVar8 + 0x34) = iVar57;
            *(char *)(iVar35 + 0x19) = (char)iVar50;
            iVar35 = *(int *)(iVar35 + 100);
            sVar1 = *(short *)(iVar40 + iVar35);
            *(char *)(iVar40 + 9) = (char)sVar1;
            *(int *)(sVar1 + 0x34) = iVar57 << 1;
            sVar1 = *(short *)(iVar35 * 2);
            *(int *)(iVar40 + 0x34) = (int)sVar1;
            iVar8 = *(int *)(iVar35 + 0x44);
            *(char *)(sVar1 + 0xd) = (char)sVar3;
            *(char *)(iVar8 + 9) = (char)sVar1;
            *(int *)(iVar8 + 0x14) = iVar35;
            *(int *)(iVar40 + 0x54) = iVar8;
            puVar14 = &UNK_0cc5a9e4;
            pppppppbVar11 = (byte *******)&pppppppbStack_a0;
            coprocessor_load(0xc,in_cr2,0xcc5a7bc);
            puVar51 = &UNK_0cc5a8bc;
            piVar17 = in_stack_00000280;
          } while( true );
        }
        ppuVar36 = piRam2013d1ec + 4;
        ppiVar56 = (int **)FUN_0c689664((uint)ppuVar36 & 0xfffffff0);
        auStack_110 = (undefined1  [4])((uint)ppuVar36 & 0xfffffff0 | 1);
        ppuStack_10c = ppuVar46;
        _auStack_108 = ppiVar56;
      }
      func_0x0c4c7d80(ppiVar56,ppiVar6,(int)ppuVar46 + 1);
    }
    else {
      auStack_110 = (undefined1  [4])puRam2013d1e8;
      ppuStack_10c = piRam2013d1ec;
      _auStack_108 = puRam2013d1f0;
    }
    uVar64 = FUN_0c8cb8ac();
    FUN_0c896854(auStack_110,&piRam2013d1f4,uVar64);
    if ((int)auStack_110 << 0x1f < 0) {
      FUN_0c688864(_auStack_108,(uint)auStack_110 & 0xfffffffe);
      return;
    }
    return;
  }
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar58 = pppppppbVar59;
LAB_0c895d2c:
  pppppppbStack_34 = pppppppbVar58;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar59;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar65 = ((uint)auStack_40 & 1) == 0;
  bVar25 = auStack_40[0];
  if (bVar65) {
    bVar25 = auStack_40[0] >> 1;
  }
  pppppppbVar11 = pppppppbStack_3c;
  pppppppbVar32 = pppppppbStack_38;
  if (bVar65) {
    pppppppbVar11 = (byte *******)(uint)bVar25;
    pppppppbVar32 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar15 = pppppppbVar11;
  pppppppbVar59 = pppppppbVar11;
  pppppppbVar61 = pppppppbVar32;
  if ((byte *******)0x3 < pppppppbVar11) {
    pppppppbVar61 =
         (byte *******)((int)pppppppbVar32 + ((uint)(pppppppbVar11 + -1) & 0xfffffffc) + 4);
    pppppppbVar15 = pppppppbVar32;
    do {
      pppppppbVar58 = pppppppbVar15 + 1;
      pppppppbVar59 =
           (byte *******)
           (((int)*pppppppbVar15 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar15 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar59 * 0x5bd1e995);
      pppppppbVar15 = pppppppbVar58;
    } while (pppppppbVar58 != pppppppbVar61);
    pppppppbVar15 = (byte *******)((uint)pppppppbVar11 & 3);
  }
  if (pppppppbVar15 == (byte *******)0x2) {
LAB_0c8963b8:
    pppppppbVar59 =
         (byte *******)((uint)pppppppbVar59 ^ (uint)*(byte *)((int)pppppppbVar61 + 1) << 8);
LAB_0c895dac:
    pppppppbVar15 = (byte *******)((uint)*(byte *)pppppppbVar61 ^ (uint)pppppppbVar59);
    pppppppbVar59 = (byte *******)((int)pppppppbVar15 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar15 == (byte *******)0x3) {
      pppppppbVar59 =
           (byte *******)((uint)pppppppbVar59 ^ (uint)*(byte *)((int)pppppppbVar61 + 2) << 0x10);
      goto LAB_0c8963b8;
    }
    if (pppppppbVar15 == (byte *******)0x1) goto LAB_0c895dac;
  }
  pppppppbVar61 = (byte *******)param_3[1];
  uVar41 = ((uint)pppppppbVar59 ^ (uint)pppppppbVar59 >> 0xd) * 0x5bd1e995;
  pppppppbVar59 = (byte *******)(uVar41 ^ uVar41 >> 0xf);
  if (pppppppbVar61 == (byte *******)0x0) {
    pppppppbStack_60 = (byte *******)0x0;
  }
  else {
    pbVar26 = (byte *)((int)pppppppbVar61 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar61 & (uint)pbVar26);
    if ((byte *******)((uint)pppppppbVar61 & (uint)pbVar26) == (byte *******)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar59 & (uint)pbVar26);
    }
    else {
      unaff_r10 = pppppppbVar59;
      if (pppppppbVar61 <= pppppppbVar59) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar59 -
                    (int)pppppppbVar61 * ((uint)pppppppbVar59 / (uint)pppppppbVar61));
      }
    }
    pppppppbVar15 = (byte *******)((int)unaff_r10 << 2);
    pppppppbStack_60 = pppppppbVar15;
    if (((*param_3)[(int)unaff_r10] != (byte *****)0x0) &&
       (ppppbVar53 = *(*param_3)[(int)unaff_r10], ppppbVar53 != (byte ****)0x0)) {
      pppppppbStack_58 = param_3;
      do {
        pppppppbVar58 = (byte *******)ppppbVar53[1];
        param_3 = pppppppbStack_58;
        if (pppppppbVar59 == pppppppbVar58) {
LAB_0c895e22:
          uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
          ppppbVar54 = ppppbVar53 + 2;
          if ((int)(uVar41 << 0x1f) < 0) goto LAB_0c895e2e;
LAB_0c896338:
          if (pppppppbVar11 == (byte *******)(uVar41 >> 1)) {
            if (pppppppbVar11 == (byte *******)0x0) goto LAB_0c895ee6;
            pbVar16 = (byte *)((int)pppppppbVar32 + -1);
            ppppbVar33 = ppppbVar54;
            while( true ) {
              ppppbVar33 = (byte ****)((int)ppppbVar33 + 1);
              pbVar16 = pbVar16 + 1;
              pppppppbVar15 = (byte *******)(uint)*pbVar16;
              if ((byte *******)(uint)*(byte *)ppppbVar33 != pppppppbVar15) break;
              if ((byte *)((int)ppppbVar54 + ((uVar41 >> 1) - (int)ppppbVar33)) == (byte *)0x0)
              goto LAB_0c895ee6;
            }
          }
        }
        else {
          pppppppbVar15 = pppppppbStack_64;
          if (pppppppbStack_64 != (byte *******)0x0) {
            do {
              if (pppppppbVar61 <= pppppppbVar58) {
                pppppppbVar15 = (byte *******)((uint)pppppppbVar58 / (uint)pppppppbVar61);
                pppppppbVar58 =
                     (byte *******)((int)pppppppbVar58 - (int)pppppppbVar61 * (int)pppppppbVar15);
              }
              if ((unaff_r10 != pppppppbVar58) ||
                 (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
              goto LAB_0c895e50;
              pppppppbVar58 = (byte *******)ppppbVar53[1];
            } while (pppppppbVar59 != pppppppbVar58);
            goto LAB_0c895e22;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar58 & (uint)pbVar26)) ||
               (ppppbVar53 = (byte ****)*ppppbVar53, ppppbVar53 == (byte ****)0x0))
            goto LAB_0c895e50;
            pppppppbVar58 = (byte *******)ppppbVar53[1];
          } while (pppppppbVar59 != pppppppbVar58);
          uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
          ppppbVar54 = ppppbVar53 + 2;
          if (-1 < (int)(uVar41 << 0x1f)) goto LAB_0c896338;
LAB_0c895e2e:
          if (((byte *******)ppppbVar54[1] == pppppppbVar11) &&
             (pppppppbVar15 = pppppppbVar11, iVar8 = FUN_0c130b48(ppppbVar54[2],pppppppbVar32),
             param_3 = pppppppbStack_58, iVar8 == 0)) goto LAB_0c895ee6;
        }
        ppppbVar53 = (byte ****)*ppppbVar53;
        param_3 = pppppppbStack_58;
      } while (ppppbVar53 != (byte ****)0x0);
    }
  }
LAB_0c895e50:
  pppppppbVar52 = (byte *******)FUN_0c689664(0x20);
  pppppppbVar11 = pppppppbStack_38;
  auVar7 = auStack_40;
  if (pppppppbVar52 + 2 != (byte *******)0x0) {
    pppppppbVar52[5] = (byte ******)pppppppbStack_34;
    pppppppbVar52[6] = (byte ******)pppppppbStack_30;
    pppppppbVar52[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar52[2] = (byte ******)auVar7;
    pppppppbVar52[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar52[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar52[5] = (byte ******)(pppppppbVar52 + 6);
      pppppppbVar15 = pppppppbVar52 + 6;
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar52 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
      pppppppbVar15 = pppppppbVar11;
    }
  }
  ppppppbVar67 = param_3[4];
  fVar69 = (float)((int)param_3[3] + 1);
  fVar68 = (float)pppppppbVar61 * (float)ppppppbVar67;
  pppppppbVar52[1] = (byte ******)pppppppbVar59;
  *pppppppbVar52 = (byte ******)0x0;
  if (fVar69 == fVar68 || fVar69 < fVar68 != (NAN(fVar69) || NAN(fVar68))) {
    if (pppppppbVar61 == (byte *******)0x0) {
      pppppppbVar58 = (byte *******)0x1;
      goto LAB_0c8963d0;
    }
    ppppppbVar67 = *param_3;
  }
  else {
    pppppppbVar58 = (byte *******)((int)pppppppbVar61 * 2);
    if (pppppppbVar61 < (byte *******)0x3) {
      pppppppbVar58 = (byte *******)((int)pppppppbVar58 + 1);
    }
    else if (((uint)((int)pppppppbVar61 + -1) & (uint)pppppppbVar61) != 0) {
      pppppppbVar58 = (byte *******)((int)pppppppbVar58 + 1);
    }
LAB_0c8963d0:
    fVar68 = (float)FPRoundInt(fVar69 / (float)ppppppbVar67,0x20,1,0);
    pppppppbVar11 = (byte *******)((uint)(0.0 < fVar68) * (int)fVar68);
    if (pppppppbVar11 < pppppppbVar58) {
      pppppppbVar11 = pppppppbVar58;
    }
    if (pppppppbVar11 == (byte *******)0x1) {
      pppppppbVar61 = (byte *******)param_3[1];
      if ((byte *******)0x1 < pppppppbVar61) {
        pppppppbVar11 = (byte *******)0x2;
        goto LAB_0c896500;
      }
      ppppppbVar20 = (byte ******)FUN_0c689664(8);
      ppppppbVar67 = *param_3;
      *param_3 = ppppppbVar20;
      if (ppppppbVar67 != (byte ******)0x0) {
        pppppppbVar11 = (byte *******)0x2;
LAB_0c896418:
        FUN_0c688864(ppppppbVar67,(int)param_3[1] << 2);
        ppppppbVar20 = *param_3;
        goto LAB_0c896422;
      }
      pppppppbVar11 = (byte *******)0x2;
      *ppppppbVar20 = (byte *****)0x0;
      param_3[1] = (byte ******)0x2;
LAB_0c896434:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)ppppppbVar20 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if ((int)pppppppbVar11 * 4 == iVar8) break;
        ppppppbVar20 = *param_3;
      }
      ppppppbVar67 = param_3[2];
      if (ppppppbVar67 != (byte ******)0x0) {
        pbVar26 = (byte *)((int)pppppppbVar11 + -1);
        pppppppbVar61 = (byte *******)ppppppbVar67[1];
        if (((uint)pbVar26 & (uint)pppppppbVar11) == 0) {
LAB_0c896714:
          (*param_3)[(uint)pppppppbVar61 & (uint)pbVar26] = (byte *****)(param_3 + 2);
          uVar41 = (uint)pppppppbVar61 & (uint)pbVar26;
          ppppppbVar20 = (byte ******)*ppppppbVar67;
          while (ppppppbVar34 = ppppppbVar20, ppppppbVar34 != (byte ******)0x0) {
            uVar21 = (uint)ppppppbVar34[1] & (uint)pbVar26;
            if (uVar21 != uVar41) {
              if ((*param_3)[uVar21] == (byte *****)0x0) {
                (*param_3)[uVar21] = (byte *****)ppppppbVar67;
              }
              else {
                *ppppppbVar67 = *ppppppbVar34;
                *ppppppbVar34 = (byte *****)*(*param_3)[uVar21];
                *(*param_3)[uVar21] = (byte ****)ppppppbVar34;
                uVar21 = uVar41;
                ppppppbVar34 = ppppppbVar67;
              }
            }
            uVar41 = uVar21;
            ppppppbVar67 = ppppppbVar34;
            ppppppbVar20 = (byte ******)*ppppppbVar34;
          }
        }
        else {
          if (pppppppbVar11 <= pppppppbVar61) {
            pppppppbVar61 =
                 (byte *******)
                 ((int)pppppppbVar61 -
                 (int)pppppppbVar11 * ((uint)pppppppbVar61 / (uint)pppppppbVar11));
          }
          (*param_3)[(int)pppppppbVar61] = (byte *****)(param_3 + 2);
          for (ppppppbVar20 = (byte ******)*ppppppbVar67; ppppppbVar20 != (byte ******)0x0;
              ppppppbVar20 = (byte ******)*ppppppbVar20) {
            pppppppbVar15 = (byte *******)ppppppbVar20[1];
            if (pppppppbVar11 <= pppppppbVar15) {
              pppppppbVar15 =
                   (byte *******)
                   ((int)pppppppbVar15 -
                   (int)pppppppbVar11 * ((uint)pppppppbVar15 / (uint)pppppppbVar11));
            }
            if (pppppppbVar15 != pppppppbVar61) {
              if ((*param_3)[(int)pppppppbVar15] == (byte *****)0x0) {
                (*param_3)[(int)pppppppbVar15] = (byte *****)ppppppbVar67;
              }
              else {
                *ppppppbVar67 = *ppppppbVar20;
                *ppppppbVar20 = (byte *****)*(*param_3)[(int)pppppppbVar15];
                *(*param_3)[(int)pppppppbVar15] = (byte ****)ppppppbVar20;
                pppppppbVar15 = pppppppbVar61;
                ppppppbVar20 = ppppppbVar67;
              }
            }
            ppppppbVar67 = ppppppbVar20;
            pppppppbVar61 = pppppppbVar15;
          }
        }
      }
LAB_0c8964c6:
      pppppppbVar61 = (byte *******)param_3[1];
LAB_0c8964ca:
      ppppppbVar67 = *param_3;
      if (((uint)((int)pppppppbVar61 + -1) & (uint)pppppppbVar61) == 0) {
        pppppppbVar59 = (byte *******)((uint)pppppppbVar59 & (uint)((int)pppppppbVar61 + -1));
      }
      else if (pppppppbVar61 <= pppppppbVar59) {
        pppppppbStack_60 =
             (byte *******)
             (((int)pppppppbVar59 - (int)pppppppbVar61 * ((uint)pppppppbVar59 / (uint)pppppppbVar61)
              ) * 4);
        goto LAB_0c895ed2;
      }
    }
    else {
      if (((uint)((int)pppppppbVar11 + -1) & (uint)pppppppbVar11) != 0) {
        pppppppbVar11 = (byte *******)FUN_0c14b6ec(pppppppbVar11);
      }
      pppppppbVar61 = (byte *******)param_3[1];
      if (pppppppbVar61 < pppppppbVar11) {
        if ((byte *******)0x3fffffff < pppppppbVar11) goto LAB_0c896850;
        ppppppbVar20 = (byte ******)FUN_0c689664((int)pppppppbVar11 << 2);
        ppppppbVar67 = *param_3;
        *param_3 = ppppppbVar20;
        if (ppppppbVar67 != (byte ******)0x0) goto LAB_0c896418;
LAB_0c896422:
        pbVar26 = (byte *)0x0;
        param_3[1] = (byte ******)pppppppbVar11;
        *ppppppbVar20 = (byte *****)0x0;
        if (pppppppbVar11 != (byte *******)0x1) {
          ppppppbVar20 = *param_3;
          goto LAB_0c896434;
        }
        ppppppbVar67 = param_3[2];
        if (ppppppbVar67 != (byte ******)0x0) {
          pppppppbVar61 = (byte *******)ppppppbVar67[1];
          goto LAB_0c896714;
        }
        goto LAB_0c8964c6;
      }
LAB_0c896500:
      if (pppppppbVar61 <= pppppppbVar11) goto LAB_0c8964ca;
      fVar68 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      pppppppbVar58 = (byte *******)((uint)(0.0 < fVar68) * (int)fVar68);
      unaff_r10 = pppppppbVar11;
      if (((byte *******)0x2 < pppppppbVar61) &&
         (((uint)((int)pppppppbVar61 + -1) & (uint)pppppppbVar61) == 0)) {
        if ((byte *******)0x1 < pppppppbVar58) {
          pppppppbVar58 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar58 + -1)) & 0xff));
          if (pppppppbVar11 < pppppppbVar58) goto LAB_0c896534;
          goto LAB_0c896538;
        }
        if (pppppppbVar58 <= pppppppbVar11) goto LAB_0c896792;
        unaff_r10 = (byte *******)0x1;
LAB_0c896540:
        ppppppbVar67 = (byte ******)FUN_0c689664((int)unaff_r10 * 4);
        ppppppbVar20 = *param_3;
        *param_3 = ppppppbVar67;
        if (ppppppbVar20 == (byte ******)0x0) {
          param_3[1] = (byte ******)unaff_r10;
        }
        else {
          FUN_0c688864(ppppppbVar20,(int)param_3[1] << 2);
          ppppppbVar67 = *param_3;
          param_3[1] = (byte ******)unaff_r10;
        }
        *ppppppbVar67 = (byte *****)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          ppppppbVar67 = param_3[2];
          if (ppppppbVar67 != (byte ******)0x0) {
            pbVar26 = (byte *)0x0;
            pppppppbVar11 = (byte *******)ppppppbVar67[1];
LAB_0c8967e0:
            (*param_3)[(uint)pppppppbVar11 & (uint)pbVar26] = (byte *****)(param_3 + 2);
            uVar41 = (uint)pppppppbVar11 & (uint)pbVar26;
            ppppppbVar20 = (byte ******)*ppppppbVar67;
            while (ppppppbVar34 = ppppppbVar20, ppppppbVar34 != (byte ******)0x0) {
              uVar21 = (uint)ppppppbVar34[1] & (uint)pbVar26;
              if (uVar21 != uVar41) {
                if ((*param_3)[uVar21] == (byte *****)0x0) {
                  (*param_3)[uVar21] = (byte *****)ppppppbVar67;
                }
                else {
                  *ppppppbVar67 = *ppppppbVar34;
                  *ppppppbVar34 = (byte *****)*(*param_3)[uVar21];
                  *(*param_3)[uVar21] = (byte ****)ppppppbVar34;
                  uVar21 = uVar41;
                  ppppppbVar34 = ppppppbVar67;
                }
              }
              uVar41 = uVar21;
              ppppppbVar67 = ppppppbVar34;
              ppppppbVar20 = (byte ******)*ppppppbVar34;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)((int)*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r10 * 4 != iVar8);
          ppppppbVar67 = param_3[2];
          if (ppppppbVar67 != (byte ******)0x0) {
            pbVar26 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar11 = (byte *******)ppppppbVar67[1];
            if (((uint)pbVar26 & (uint)unaff_r10) == 0) goto LAB_0c8967e0;
            if (unaff_r10 <= pppppppbVar11) {
              pppppppbVar11 =
                   (byte *******)
                   ((int)pppppppbVar11 - (int)unaff_r10 * ((uint)pppppppbVar11 / (uint)unaff_r10));
            }
            (*param_3)[(int)pppppppbVar11] = (byte *****)(param_3 + 2);
            for (ppppppbVar20 = (byte ******)*ppppppbVar67; ppppppbVar20 != (byte ******)0x0;
                ppppppbVar20 = (byte ******)*ppppppbVar20) {
              pppppppbVar61 = (byte *******)ppppppbVar20[1];
              if (unaff_r10 <= pppppppbVar61) {
                pppppppbVar61 =
                     (byte *******)
                     ((int)pppppppbVar61 - (int)unaff_r10 * ((uint)pppppppbVar61 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar61 != pppppppbVar11) {
                if ((*param_3)[(int)pppppppbVar61] == (byte *****)0x0) {
                  (*param_3)[(int)pppppppbVar61] = (byte *****)ppppppbVar67;
                }
                else {
                  *ppppppbVar67 = *ppppppbVar20;
                  *ppppppbVar20 = (byte *****)*(*param_3)[(int)pppppppbVar61];
                  *(*param_3)[(int)pppppppbVar61] = (byte ****)ppppppbVar20;
                  pppppppbVar61 = pppppppbVar11;
                  ppppppbVar20 = ppppppbVar67;
                }
              }
              ppppppbVar67 = ppppppbVar20;
              pppppppbVar11 = pppppppbVar61;
            }
          }
        }
        goto LAB_0c8964c6;
      }
      pppppppbVar58 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar11 < pppppppbVar58) {
LAB_0c896534:
        unaff_r10 = pppppppbVar58;
        if (pppppppbVar61 <= pppppppbVar58) goto LAB_0c8964c6;
LAB_0c896538:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c896850;
        goto LAB_0c896540;
      }
LAB_0c896792:
      if (pppppppbVar11 != (byte *******)0x0) goto LAB_0c896538;
      ppppppbVar67 = *param_3;
      *param_3 = (byte ******)0x0;
      if (ppppppbVar67 == (byte ******)0x0) {
        param_3[1] = (byte ******)0x0;
        ppppppbVar67 = (byte ******)0x0;
      }
      else {
        FUN_0c688864(ppppppbVar67,(int)param_3[1] << 2);
        ppppppbVar67 = *param_3;
        param_3[1] = (byte ******)0x0;
      }
      pppppppbVar61 = (byte *******)0x0;
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar59 << 2);
  }
LAB_0c895ed2:
  puVar27 = *(undefined4 **)((int)pppppppbStack_60 + (int)ppppppbVar67);
  if (puVar27 == (undefined4 *)0x0) {
    ppppppbVar20 = param_3[2];
    param_3[2] = (byte ******)pppppppbVar52;
    *pppppppbVar52 = ppppppbVar20;
    *(byte ********)((int)pppppppbStack_60 + (int)ppppppbVar67) = param_3 + 2;
    if (*pppppppbVar52 != (byte ******)0x0) {
      pppppppbVar11 = (byte *******)(*pppppppbVar52)[1];
      if (((uint)pppppppbVar61 & (uint)((int)pppppppbVar61 + -1)) == 0) {
        pppppppbVar11 = (byte *******)((uint)pppppppbVar11 & (uint)((int)pppppppbVar61 + -1));
      }
      else if (pppppppbVar61 <= pppppppbVar11) {
        pppppppbVar11 =
             (byte *******)
             ((int)pppppppbVar11 - (int)pppppppbVar61 * ((uint)pppppppbVar11 / (uint)pppppppbVar61))
        ;
      }
      (*param_3)[(int)pppppppbVar11] = (byte *****)pppppppbVar52;
    }
  }
  else {
    *pppppppbVar52 = (byte ******)*puVar27;
    *puVar27 = pppppppbVar52;
  }
  param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c895ee6:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c894f20();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c894f20();
  }
  pppppppbVar58 = (byte *******)param_3[1];
  if ((*pbStack_54 & 1) == 0) {
LAB_0c896108:
    pppppppbVar59 = (byte *******)(pbStack_54 + 1);
    pppbVar60 = (byte ***)(uint)(*pbStack_54 >> 1);
    pppbVar30 = pppbVar60;
    pppppppbVar11 = pppppppbVar59;
    if ((byte ***)0x3 < pppbVar60) goto LAB_0c895f20;
LAB_0c89611c:
    pppbVar44 = pppbVar60;
    pppbVar30 = pppbVar60;
    pppppppbVar11 = pppppppbVar59;
    if (pppbVar60 != (byte ***)0x2) goto LAB_0c895f58;
LAB_0c896128:
    pppbVar60 = (byte ***)((uint)pppbVar60 ^ (uint)*(byte *)((int)pppppppbVar59 + 1) << 8);
  }
  else {
LAB_0c895f12:
    pppbVar60 = *(byte ****)(pbStack_54 + 4);
    pppppppbVar59 = *(byte ********)(pbStack_54 + 8);
    pppbVar30 = pppbVar60;
    pppppppbVar11 = pppppppbVar59;
    if (pppbVar60 < (byte ***)0x4) goto LAB_0c89611c;
LAB_0c895f20:
    pppppppbVar59 = (byte *******)((int)pppppppbVar11 + ((uint)(pppbVar30 + -1) & 0xfffffffc) + 4);
    pppppppbVar61 = pppppppbVar11;
    pppbVar60 = pppbVar30;
    do {
      pppppppbVar15 = pppppppbVar61 + 1;
      pppbVar60 = (byte ***)
                  ((int)pppbVar60 * 0x5bd1e995 ^
                  ((int)*pppppppbVar61 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar61 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar61 = pppppppbVar15;
    } while (pppppppbVar15 != pppppppbVar59);
    pppbVar44 = (byte ***)((uint)pppbVar30 & 3);
    if ((byte ***)((uint)pppbVar30 & 3) == (byte ***)0x2) goto LAB_0c896128;
LAB_0c895f58:
    if (pppbVar44 == (byte ***)0x3) {
      pppbVar60 = (byte ***)
                  ((uint)pppbVar60 ^ (uint)*(byte *)((int)pppppppbVar59 + 2) << 0x10 ^
                  (uint)*(byte *)((int)pppppppbVar59 + 1) << 8);
    }
    else if (pppbVar44 != (byte ***)0x1) goto LAB_0c895f6c;
  }
  pppbVar60 = (byte ***)(((uint)*(byte *)pppppppbVar59 ^ (uint)pppbVar60) * 0x5bd1e995);
LAB_0c895f6c:
  if (pppppppbVar58 != (byte *******)0x0) {
    uVar41 = ((uint)pppbVar60 ^ (uint)pppbVar60 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)((int)pppppppbVar58 + -1);
    pbStack_54 = (byte *)((uint)pbVar26 & (uint)pppppppbVar58);
    pppppppbVar59 = (byte *******)(uVar41 ^ uVar41 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar61 = (byte *******)((uint)pppppppbVar59 & (uint)pbVar26);
    }
    else {
      pppppppbVar61 = pppppppbVar59;
      if (pppppppbVar58 <= pppppppbVar59) {
        pppppppbVar61 =
             (byte *******)
             ((int)pppppppbVar59 - (int)pppppppbVar58 * ((uint)pppppppbVar59 / (uint)pppppppbVar58))
        ;
      }
    }
    if ((*param_3)[(int)pppppppbVar61] != (byte *****)0x0) {
      for (ppppbVar53 = *(*param_3)[(int)pppppppbVar61]; ppppbVar53 != (byte ****)0x0;
          ppppbVar53 = (byte ****)*ppppbVar53) {
        pppppppbVar15 = (byte *******)ppppbVar53[1];
        if (pppppppbVar59 == pppppppbVar15) {
LAB_0c895fce:
          uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
          ppppbVar54 = ppppbVar53 + 2;
          if ((int)(uVar41 << 0x1f) < 0) goto LAB_0c895fda;
LAB_0c89615a:
          if (pppbVar30 == (byte ***)(uVar41 >> 1)) {
            if (pppbVar30 == (byte ***)0x0) goto LAB_0c896186;
            pbVar16 = (byte *)((int)pppppppbVar11 + -1);
            ppppbVar33 = ppppbVar54;
            while( true ) {
              ppppbVar33 = (byte ****)((int)ppppbVar33 + 1);
              pbVar16 = pbVar16 + 1;
              if (*(byte *)ppppbVar33 != *pbVar16) break;
              if ((byte *)((int)ppppbVar54 + ((uVar41 >> 1) - (int)ppppbVar33)) == (byte *)0x0)
              goto LAB_0c896186;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar58 <= pppppppbVar15) {
                pppppppbVar15 =
                     (byte *******)
                     ((int)pppppppbVar15 -
                     (int)pppppppbVar58 * ((uint)pppppppbVar15 / (uint)pppppppbVar58));
              }
              if (pppppppbVar61 != pppppppbVar15) {
                return;
              }
              ppppbVar53 = (byte ****)*ppppbVar53;
              if (ppppbVar53 == (byte ****)0x0) {
                return;
              }
              pppppppbVar15 = (byte *******)ppppbVar53[1];
            } while (pppppppbVar59 != pppppppbVar15);
            goto LAB_0c895fce;
          }
          do {
            if (pppppppbVar61 != (byte *******)((uint)pppppppbVar15 & (uint)pbVar26)) {
              return;
            }
            ppppbVar53 = (byte ****)*ppppbVar53;
            if (ppppbVar53 == (byte ****)0x0) {
              return;
            }
            pppppppbVar15 = (byte *******)ppppbVar53[1];
          } while (pppppppbVar15 != pppppppbVar59);
          uVar41 = (uint)*(byte *)(ppppbVar53 + 2);
          ppppbVar54 = ppppbVar53 + 2;
          if (-1 < (int)(uVar41 << 0x1f)) goto LAB_0c89615a;
LAB_0c895fda:
          if ((ppppbVar54[1] == pppbVar30) &&
             (pppppppbStack_58 = pppppppbVar11,
             iVar8 = FUN_0c130b48(ppppbVar54[2],pppppppbVar11,pppbVar30),
             pppppppbVar11 = pppppppbStack_58, iVar8 == 0)) {
LAB_0c896186:
            piVar17 = *(int **)(iStack_5c + 8);
            if (piVar17 == (int *)0x0) {
              return;
            }
            ppppbVar53 = ppppbVar53 + 6;
            do {
              ppppbVar42 = (byte ****)ppppbVar54[4];
              ppppbVar43 = ppppbVar53;
              ppppbVar33 = ppppbVar53;
              if (ppppbVar42 != (byte ****)0x0) {
                pppbVar60 = ppppbVar42[4];
                do {
                  ppppbVar43 = ppppbVar42;
                  if (piVar17[2] < (int)pppbVar60) {
                    ppppbVar29 = (byte ****)*ppppbVar42;
                    ppppbVar33 = ppppbVar42;
                  }
                  else {
                    if (piVar17[2] <= (int)pppbVar60) {
                      if (*ppppbVar33 != (byte ***)0x0) goto LAB_0c8962a4;
                      break;
                    }
                    ppppbVar29 = (byte ****)ppppbVar42[1];
                    ppppbVar33 = ppppbVar42 + 1;
                  }
                  if (ppppbVar29 == (byte ****)0x0) break;
                  pppbVar60 = ppppbVar29[4];
                  ppppbVar42 = ppppbVar29;
                } while( true );
              }
              pppbVar60 = (byte ***)FUN_0c689664(0x14);
              ppbVar18 = (byte **)piVar17[2];
              *pppbVar60 = (byte **)0x0;
              pppbVar60[1] = (byte **)0x0;
              pppbVar60[4] = ppbVar18;
              pppbVar60[2] = (byte **)ppppbVar43;
              *ppppbVar33 = pppbVar60;
              pppbVar30 = (byte ***)*ppppbVar54[3];
              if (pppbVar30 != (byte ***)0x0) {
                ppppbVar54[3] = pppbVar30;
                pppbVar60 = *ppppbVar33;
              }
              pppbVar44 = ppppbVar54[4];
              bVar65 = pppbVar44 == pppbVar60;
              if (bVar65) {
                pppbVar30 = (byte ***)0x1;
              }
              uVar24 = SUB41(pppbVar30,0);
              if (!bVar65) {
                uVar24 = 0;
              }
              *(undefined1 *)(pppbVar60 + 3) = uVar24;
              if (!bVar65) {
                do {
                  pppbVar30 = (byte ***)pppbVar60[2];
                  if (*(char *)(pppbVar30 + 3) != '\0') break;
                  pppbVar31 = (byte ***)pppbVar30[2];
                  pppbVar12 = (byte ***)*pppbVar31;
                  if (pppbVar30 == pppbVar12) {
                    pppbVar12 = (byte ***)pppbVar31[1];
                    if ((pppbVar12 == (byte ***)0x0) || (*(char *)(pppbVar12 + 3) != '\0')) {
                      if ((byte ***)*pppbVar30 != pppbVar60) {
                        pppbVar60 = (byte ***)pppbVar30[1];
                        ppbVar18 = *pppbVar60;
                        pppbVar30[1] = ppbVar18;
                        if (ppbVar18 != (byte **)0x0) {
                          ppbVar18[2] = (byte *)pppbVar30;
                          pppbVar31 = (byte ***)pppbVar30[2];
                        }
                        pppbVar60[2] = (byte **)pppbVar31;
                        pppbVar44 = (byte ***)*pppbVar31;
                        if (pppbVar30 == pppbVar44) {
                          *pppbVar31 = (byte **)pppbVar60;
                        }
                        if (pppbVar30 != pppbVar44) {
                          pppbVar31[1] = (byte **)pppbVar60;
                        }
                        *pppbVar60 = (byte **)pppbVar30;
                        pppbVar30[2] = (byte **)pppbVar60;
                        pppbVar31 = (byte ***)pppbVar60[2];
                        pppbVar30 = pppbVar60;
                      }
                      *(undefined1 *)(pppbVar30 + 3) = 1;
                      ppbVar19 = *pppbVar31;
                      *(byte *)(pppbVar31 + 3) = 0;
                      ppbVar18 = (byte **)ppbVar19[1];
                      *pppbVar31 = ppbVar18;
                      if (ppbVar18 != (byte **)0x0) {
                        ppbVar18[2] = (byte *)pppbVar31;
                      }
                      ppbVar18 = pppbVar31[2];
                      ppbVar19[2] = (byte *)ppbVar18;
                      pppbVar60 = (byte ***)*ppbVar18;
                      if (pppbVar60 == pppbVar31) {
                        *ppbVar18 = (byte *)ppbVar19;
                      }
                      if (pppbVar60 != pppbVar31) {
                        ppbVar18[1] = (byte *)ppbVar19;
                      }
                      ppbVar19[1] = (byte *)pppbVar31;
                      pppbVar31[2] = ppbVar19;
                      break;
                    }
                  }
                  else if ((pppbVar12 == (byte ***)0x0) || (*(char *)(pppbVar12 + 3) != '\0')) {
                    if ((byte ***)*pppbVar30 == pppbVar60) {
                      ppbVar18 = pppbVar60[1];
                      *pppbVar30 = ppbVar18;
                      if (ppbVar18 != (byte **)0x0) {
                        ppbVar18[2] = (byte *)pppbVar30;
                        pppbVar31 = (byte ***)pppbVar30[2];
                      }
                      pppbVar60[2] = (byte **)pppbVar31;
                      pppbVar44 = (byte ***)*pppbVar31;
                      if (pppbVar30 == pppbVar44) {
                        *pppbVar31 = (byte **)pppbVar60;
                      }
                      if (pppbVar30 != pppbVar44) {
                        pppbVar31[1] = (byte **)pppbVar60;
                      }
                      pppbVar60[1] = (byte **)pppbVar30;
                      pppbVar30[2] = (byte **)pppbVar60;
                      pppbVar31 = (byte ***)pppbVar60[2];
                      pppbVar30 = pppbVar60;
                    }
                    *(undefined1 *)(pppbVar30 + 3) = 1;
                    ppbVar19 = pppbVar31[1];
                    *(byte *)(pppbVar31 + 3) = 0;
                    ppbVar18 = (byte **)*ppbVar19;
                    pppbVar31[1] = ppbVar18;
                    if (ppbVar18 != (byte **)0x0) {
                      ppbVar18[2] = (byte *)pppbVar31;
                    }
                    ppbVar18 = pppbVar31[2];
                    ppbVar19[2] = (byte *)ppbVar18;
                    pppbVar60 = (byte ***)*ppbVar18;
                    if (pppbVar60 == pppbVar31) {
                      *ppbVar18 = (byte *)ppbVar19;
                    }
                    if (pppbVar60 != pppbVar31) {
                      ppbVar18[1] = (byte *)ppbVar19;
                    }
                    *ppbVar19 = (byte *)pppbVar31;
                    pppbVar31[2] = ppbVar19;
                    ppppbVar54[5] = (byte ***)((int)ppppbVar54[5] + 1);
                    goto LAB_0c8962a4;
                  }
                  *(undefined1 *)(pppbVar30 + 3) = 1;
                  *(bool *)(pppbVar31 + 3) = pppbVar44 == pppbVar31;
                  *(undefined1 *)(pppbVar12 + 3) = 1;
                  pppbVar60 = pppbVar31;
                } while (pppbVar44 != pppbVar31);
              }
              ppppbVar54[5] = (byte ***)((int)ppppbVar54[5] + 1);
LAB_0c8962a4:
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
LAB_0c896d8c:
  pppppppbVar59 = (byte *******)pppppppbStack_c0[4];
  pppppppbStack_c8 = pppppppbStack_bc + 2;
  pppppppbVar11 = pppppppbStack_c4;
  pppppppbVar55 = pppppppbStack_c4;
  if (pppppppbVar59 != (byte *******)0x0) {
    if ((*(byte *)(pppppppbStack_bc + 2) & 1) == 0) {
      pppppppbVar15 = (byte *******)(uint)(*(byte *)(pppppppbStack_bc + 2) >> 1);
      pbVar26 = (byte *)((int)pppppppbStack_bc + 9);
      do {
        while( true ) {
          pppppppbVar11 = pppppppbVar59;
          if ((int)((uint)*(byte *)(pppppppbVar11 + 4) << 0x1f) < 0) {
            pppppppbVar59 = (byte *******)pppppppbVar11[5];
            pppppppbVar58 = (byte *******)pppppppbVar11[6];
          }
          else {
            pppppppbVar59 = (byte *******)(uint)(*(byte *)(pppppppbVar11 + 4) >> 1);
            pppppppbVar58 = (byte *******)((int)pppppppbVar11 + 0x11);
          }
          pppppppbVar61 = pppppppbVar15;
          if (pppppppbVar59 <= pppppppbVar15) {
            pppppppbVar61 = pppppppbVar59;
          }
          iVar8 = FUN_0c130b48(pbVar26,pppppppbVar58,pppppppbVar61);
          if (iVar8 != 0) break;
          if (pppppppbVar15 < pppppppbVar59) goto LAB_0c896e40;
LAB_0c896e22:
          iVar8 = FUN_0c130b48(pppppppbVar58,pbVar26,pppppppbVar61);
          if (iVar8 == 0) {
            if (pppppppbVar15 <= pppppppbVar59) goto LAB_0c896d7a;
            pppppppbVar59 = (byte *******)pppppppbVar11[1];
          }
          else {
            if (-1 < iVar8) goto LAB_0c896d7a;
            pppppppbVar59 = (byte *******)pppppppbVar11[1];
          }
          if (pppppppbVar59 == (byte *******)0x0) goto LAB_0c896e54;
          pppppppbVar55 = pppppppbVar11 + 1;
        }
        if (-1 < iVar8) goto LAB_0c896e22;
LAB_0c896e40:
        pppppppbVar59 = (byte *******)*pppppppbVar11;
        pppppppbVar55 = pppppppbVar11;
      } while ((byte *******)*pppppppbVar11 != (byte *******)0x0);
    }
    else {
      pppppppbVar15 = (byte *******)pppppppbStack_bc[3];
      ppppppbVar67 = pppppppbStack_bc[4];
LAB_0c896dac:
      do {
        pppppppbVar11 = pppppppbVar59;
        if ((int)((uint)*(byte *)(pppppppbVar11 + 4) << 0x1f) < 0) {
          pppppppbVar59 = (byte *******)pppppppbVar11[5];
          pppppppbVar61 = (byte *******)pppppppbVar11[6];
        }
        else {
          pppppppbVar59 = (byte *******)(uint)(*(byte *)(pppppppbVar11 + 4) >> 1);
          pppppppbVar61 = (byte *******)((int)pppppppbVar11 + 0x11);
        }
        pppppppbVar58 = pppppppbVar59;
        if (pppppppbVar15 <= pppppppbVar59) {
          pppppppbVar58 = pppppppbVar15;
        }
        iVar8 = FUN_0c130b48(ppppppbVar67,pppppppbVar61,pppppppbVar58);
        if (iVar8 == 0) {
          if (pppppppbVar59 <= pppppppbVar15) goto LAB_0c896d68;
        }
        else if (-1 < iVar8) {
LAB_0c896d68:
          iVar8 = FUN_0c130b48(pppppppbVar61,ppppppbVar67,pppppppbVar58);
          if (iVar8 == 0) {
            if (pppppppbVar15 <= pppppppbVar59) goto LAB_0c896d7a;
          }
          else if (-1 < iVar8) goto LAB_0c896d7a;
          if ((byte *******)pppppppbVar11[1] == (byte *******)0x0) goto LAB_0c896e54;
          pppppppbVar59 = (byte *******)pppppppbVar11[1];
          pppppppbVar55 = pppppppbVar11 + 1;
          goto LAB_0c896dac;
        }
        pppppppbVar59 = (byte *******)*pppppppbVar11;
        pppppppbVar55 = pppppppbVar11;
      } while ((byte *******)*pppppppbVar11 != (byte *******)0x0);
    }
  }
  goto LAB_0c896e5a;
LAB_0c896d7a:
  if (*pppppppbVar55 != (byte ******)0x0) goto LAB_0c896d80;
  goto LAB_0c896e5a;
LAB_0c896e54:
  pppppppbVar55 = pppppppbVar11 + 1;
LAB_0c896e5a:
  pppppppbVar15 = (byte *******)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppbStack_c8 << 0x1f) < 0) {
    pppppppbVar52 = (byte *******)pppppppbStack_c8[1];
    ppppppbVar67 = pppppppbStack_c8[2];
    uVar71 = CONCAT44(pppppppbStack_c0,ppppppbVar67);
    if (pppppppbVar52 < (byte *******)0xb) {
      *(byte *)(pppppppbVar15 + 4) = (byte)((int)pppppppbVar52 << 1);
      ppppppbVar20 = (byte ******)((int)pppppppbVar15 + 0x11);
    }
    else {
      if ((byte *******)0xffffffef < pppppppbVar52) goto LAB_0c89753a;
      pppppppbStack_c8 = (byte *******)((uint)(pppppppbVar52 + 4) & 0xfffffff0);
      ppppppbVar20 = (byte ******)FUN_0c689664(pppppppbStack_c8);
      pppppppbVar15[6] = ppppppbVar20;
      pppppppbVar15[4] = (byte ******)((uint)pppppppbStack_c8 | 1);
      pppppppbVar15[5] = (byte ******)pppppppbVar52;
    }
    func_0x0c4c7d80(ppppppbVar20,ppppppbVar67,(byte *)((int)pppppppbVar52 + 1));
  }
  else {
    ppppppbVar67 = pppppppbStack_c8[1];
    ppppppbVar20 = pppppppbStack_c8[2];
    pppppppbVar15[4] = *pppppppbStack_c8;
    pppppppbVar15[5] = ppppppbVar67;
    pppppppbVar15[6] = ppppppbVar20;
  }
  *pppppppbVar15 = (byte ******)0x0;
  pppppppbVar15[1] = (byte ******)0x0;
  pppppppbVar15[2] = (byte ******)pppppppbVar11;
  *pppppppbVar55 = (byte ******)pppppppbVar15;
  if ((byte ******)*pppppppbStack_c0[3] != (byte ******)0x0) {
    pppppppbStack_c0[3] = (byte ******)*pppppppbStack_c0[3];
    pppppppbVar15 = (byte *******)*pppppppbVar55;
  }
  pppppppbVar59 = (byte *******)pppppppbStack_c0[4];
  bVar65 = pppppppbVar59 == pppppppbVar15;
  pppppppbVar11 = pppppppbStack_c0;
  if (bVar65) {
    pppppppbVar11 = (byte *******)0x1;
  }
  bVar25 = (byte)pppppppbVar11;
  if (!bVar65) {
    bVar25 = 0;
  }
  *(byte *)(pppppppbVar15 + 3) = bVar25;
  if (!bVar65) {
    do {
      pppppppbVar11 = (byte *******)pppppppbVar15[2];
      if (*(byte *)(pppppppbVar11 + 3) != 0) break;
      pppppppbVar32 = (byte *******)pppppppbVar11[2];
      pppppppbVar52 = (byte *******)*pppppppbVar32;
      if (pppppppbVar11 == pppppppbVar52) {
        pppppppbVar52 = (byte *******)pppppppbVar32[1];
        if ((pppppppbVar52 == (byte *******)0x0) || (*(byte *)(pppppppbVar52 + 3) != 0)) {
          if ((byte *******)*pppppppbVar11 != pppppppbVar15) {
            pppppppbVar59 = (byte *******)pppppppbVar11[1];
            ppppppbVar67 = *pppppppbVar59;
            pppppppbVar11[1] = ppppppbVar67;
            if (ppppppbVar67 != (byte ******)0x0) {
              ppppppbVar67[2] = (byte *****)pppppppbVar11;
              pppppppbVar32 = (byte *******)pppppppbVar11[2];
            }
            pppppppbVar59[2] = (byte ******)pppppppbVar32;
            pppppppbVar15 = (byte *******)*pppppppbVar32;
            if (pppppppbVar11 == pppppppbVar15) {
              *pppppppbVar32 = (byte ******)pppppppbVar59;
            }
            if (pppppppbVar11 != pppppppbVar15) {
              pppppppbVar32[1] = (byte ******)pppppppbVar59;
            }
            *pppppppbVar59 = (byte ******)pppppppbVar11;
            pppppppbVar11[2] = (byte ******)pppppppbVar59;
            pppppppbVar32 = (byte *******)pppppppbVar59[2];
            pppppppbVar11 = pppppppbVar59;
          }
          *(byte *)(pppppppbVar11 + 3) = 1;
          ppppppbVar20 = *pppppppbVar32;
          *(byte *)(pppppppbVar32 + 3) = 0;
          ppppppbVar67 = (byte ******)ppppppbVar20[1];
          *pppppppbVar32 = ppppppbVar67;
          if (ppppppbVar67 != (byte ******)0x0) {
            ppppppbVar67[2] = (byte *****)pppppppbVar32;
          }
          ppppppbVar67 = pppppppbVar32[2];
          ppppppbVar20[2] = (byte *****)ppppppbVar67;
          pppppppbVar11 = (byte *******)*ppppppbVar67;
          if (pppppppbVar11 == pppppppbVar32) {
            *ppppppbVar67 = (byte *****)ppppppbVar20;
          }
          if (pppppppbVar11 != pppppppbVar32) {
            ppppppbVar67[1] = (byte *****)ppppppbVar20;
          }
          ppppppbVar20[1] = (byte *****)pppppppbVar32;
          pppppppbVar32[2] = ppppppbVar20;
          break;
        }
      }
      else if ((pppppppbVar52 == (byte *******)0x0) || (*(byte *)(pppppppbVar52 + 3) != 0)) {
        if ((byte *******)*pppppppbVar11 == pppppppbVar15) {
          ppppppbVar67 = pppppppbVar15[1];
          *pppppppbVar11 = ppppppbVar67;
          if (ppppppbVar67 != (byte ******)0x0) {
            ppppppbVar67[2] = (byte *****)pppppppbVar11;
            pppppppbVar32 = (byte *******)pppppppbVar11[2];
          }
          pppppppbVar15[2] = (byte ******)pppppppbVar32;
          pppppppbVar59 = (byte *******)*pppppppbVar32;
          if (pppppppbVar11 == pppppppbVar59) {
            *pppppppbVar32 = (byte ******)pppppppbVar15;
          }
          if (pppppppbVar11 != pppppppbVar59) {
            pppppppbVar32[1] = (byte ******)pppppppbVar15;
          }
          pppppppbVar15[1] = (byte ******)pppppppbVar11;
          pppppppbVar11[2] = (byte ******)pppppppbVar15;
          pppppppbVar32 = (byte *******)pppppppbVar15[2];
          pppppppbVar11 = pppppppbVar15;
        }
        *(byte *)(pppppppbVar11 + 3) = 1;
        ppppppbVar20 = pppppppbVar32[1];
        *(byte *)(pppppppbVar32 + 3) = 0;
        ppppppbVar67 = (byte ******)*ppppppbVar20;
        pppppppbVar32[1] = ppppppbVar67;
        if (ppppppbVar67 != (byte ******)0x0) {
          ppppppbVar67[2] = (byte *****)pppppppbVar32;
        }
        ppppppbVar67 = pppppppbVar32[2];
        ppppppbVar20[2] = (byte *****)ppppppbVar67;
        pppppppbVar11 = (byte *******)*ppppppbVar67;
        if (pppppppbVar11 == pppppppbVar32) {
          *ppppppbVar67 = (byte *****)ppppppbVar20;
        }
        if (pppppppbVar11 != pppppppbVar32) {
          ppppppbVar67[1] = (byte *****)ppppppbVar20;
        }
        *ppppppbVar20 = (byte *****)pppppppbVar32;
        pppppppbVar32[2] = ppppppbVar20;
        pppppppbStack_c0[5] = (byte ******)((int)pppppppbStack_c0[5] + 1);
        goto LAB_0c896d80;
      }
      *(byte *)(pppppppbVar11 + 3) = 1;
      *(bool *)(pppppppbVar32 + 3) = pppppppbVar59 == pppppppbVar32;
      *(byte *)(pppppppbVar52 + 3) = 1;
      pppppppbVar15 = pppppppbVar32;
    } while (pppppppbVar59 != pppppppbVar32);
  }
  pppppppbStack_c0[5] = (byte ******)((int)pppppppbStack_c0[5] + 1);
LAB_0c896d80:
  pppppppbStack_bc = (byte *******)*pppppppbStack_bc;
  if (pppppppbStack_bc == (byte *******)0x0) {
    return;
  }
  goto LAB_0c896d8c;
code_r0x0c897d3e:
  *piVar62 = *piVar38;
  *piVar38 = *(int *)piRam2013d1f4[(int)ppuVar47];
  *(int **)piRam2013d1f4[(int)ppuVar47] = piVar38;
  piVar38 = (int *)*piVar62;
  goto joined_r0x0c897d2e;
code_r0x0c897bc4:
  *piVar62 = *piVar38;
  *piVar38 = *(int *)piRam2013d1f4[(int)ppuVar45];
  *(int **)piRam2013d1f4[(int)ppuVar45] = piVar38;
  piVar38 = (int *)*piVar62;
  goto joined_r0x0c897bae;
code_r0x0c897fd6:
  *piVar38 = *piVar48;
  *piVar48 = *(int *)piRam2013d1f4[(int)ppuVar47];
  *(int **)piRam2013d1f4[(int)ppuVar47] = piVar48;
  piVar48 = (int *)*piVar38;
  goto joined_r0x0c897fc6;
}


