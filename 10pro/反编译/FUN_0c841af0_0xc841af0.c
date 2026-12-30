// FUN_0c841af0 @ 0xc841af0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841af0(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  code ******ppppppcVar4;
  code *pcVar5;
  int iVar6;
  code ******ppppppcVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  code *****pppppcVar10;
  undefined4 *puVar11;
  code *****pppppcVar12;
  code *****pppppcVar13;
  code ****ppppcVar14;
  code ******ppppppcVar15;
  code ******ppppppcVar16;
  code *pcVar17;
  code *pcVar18;
  code *****pppppcVar19;
  undefined4 *puVar20;
  int iVar21;
  code *****pppppcVar22;
  code ******ppppppcVar23;
  code ******ppppppcVar24;
  uint uVar25;
  code ******ppppppcVar26;
  uint uVar27;
  code ******ppppppcVar28;
  uint unaff_r9;
  code *****pppppcVar29;
  code *pcVar30;
  code ******ppppppcVar31;
  code *****pppppcVar32;
  undefined4 uVar33;
  bool bVar34;
  code *****pppppcStack_c8;
  code ****ppppcStack_c4;
  code *****pppppcStack_c0;
  code ****ppppcStack_bc;
  code ***pppcStack_b8;
  code ***pppcStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int *piStack_a0;
  code *****pppppcStack_94;
  code *****pppppcStack_90;
  code *****pppppcStack_8c;
  undefined1 *puStack_88;
  code *****pppppcStack_84;
  uint uStack_80;
  code *****pppppcStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  code *****pppppcStack_6c;
  code *****pppppcStack_68;
  code *****pppppcStack_64;
  int iStack_60;
  code *****pppppcStack_5c;
  code *****pppppcStack_58;
  char *pcStack_54;
  code *****pppppcStack_4c;
  code *****pppppcStack_48;
  code ****ppppcStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  code *****pppppcStack_30;
  
  puStack_70 = param_4;
  pcStack_54 = param_3;
  if (*param_3 == '\0') {
    FUN_0c83f5a8(0,0,0,1);
    return;
  }
  iStack_60 = param_2 + 0x1c;
  pppppcStack_5c = (code *****)0x0;
  pppppcStack_58 = (code *****)0x0;
  ppppppcVar24 = (code ******)0x0;
  do {
    uVar3 = func_0x0c4c85b0(pcStack_54);
    if (uVar3 < 0xb) {
      uStack_40 = (code *****)CONCAT31(uStack_40._1_3_,(char)(uVar3 << 1));
      iVar6 = (int)&uStack_40 + 1;
      if (uVar3 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar27 = uVar3 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar27);
      uStack_40 = (code *****)(uVar27 | 1);
      uStack_3c = uVar3;
      iStack_38 = iVar6;
LAB_0c841dc6:
      iVar6 = func_0x0c4c8db0(iVar6,pcStack_54,uVar3);
    }
    *(undefined1 *)(iVar6 + uVar3) = 0;
    ppppppcVar4 = (code ******)FUN_0c841150(iStack_60,&uStack_40);
    if ((int)uStack_40 << 0x1f < 0) {
      pppppcStack_64 = (code *****)ppppppcVar4;
      FUN_0c688864(iStack_38,(uint)uStack_40 & 0xfffffffe);
      ppppppcVar4 = (code ******)pppppcStack_64;
    }
    ppppppcVar23 = (code ******)((int)pppppcStack_58 - (int)ppppppcVar24);
    ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
    ppppppcVar16 = ppppppcVar24;
    if (ppppppcVar4 != (code ******)0x0) {
      pppppcStack_4c = (code *****)ppppppcVar4;
      uStack_40 = (code *****)0x2cda9184;
      ppppppcVar15 = (code ******)&uStack_40;
      pppppcStack_30 = (code *****)ppppppcVar15;
      unaff_r9 = (uint)*(ushort *)(ppppppcVar4 + 2);
      if (ppppppcVar31 == (code ******)0x0) {
        if (pppppcStack_58 == pppppcStack_5c) {
          pcVar5 = (code *)0x1;
LAB_0c841f10:
          unaff_r9 = (int)pppppcStack_5c - (int)ppppppcVar24;
          if (unaff_r9 < 0x7ffffff9) {
            pcVar17 = (code *)(((int)unaff_r9 >> 2) << 1);
            if (pcVar17 < pcVar5) {
              pcVar17 = pcVar5;
            }
            iVar6 = (int)pcVar17 << 2;
          }
          else {
            iVar6 = -4;
          }
          pppppcStack_64 = (code *****)ppppppcVar4;
          iVar21 = FUN_0c689664(iVar6);
          ppppppcVar16 = (code ******)((int)ppppppcVar23 + iVar21);
          pppppcStack_5c = (code *****)(iVar21 + iVar6);
          ppppppcVar4 = (code ******)(iVar21 + iVar6);
          if (ppppppcVar16 != (code ******)0x0) {
            ppppppcVar4 = (code ******)pppppcStack_64;
          }
          ppppppcVar15 = ppppppcVar16 + 1;
          if (ppppppcVar16 != (code ******)0x0) {
            *(code *******)((int)ppppppcVar23 + iVar21) = ppppppcVar4;
          }
          ppppppcVar31 = ppppppcVar16;
          ppppppcVar4 = (code ******)pppppcStack_58;
          if (ppppppcVar24 == (code ******)pppppcStack_58) {
            ppppppcVar31 = (code ******)0x1;
            ppppppcVar23 = (code ******)0x4;
          }
          else {
            do {
              ppppppcVar23 = ppppppcVar4;
              ppppppcVar4 = ppppppcVar23 + -1;
              ppppppcVar31[-1] = *ppppppcVar4;
              ppppppcVar31 = ppppppcVar31 + -1;
            } while (ppppppcVar24 != ppppppcVar4);
            uVar3 = ~((int)pppppcStack_58 - (int)ppppppcVar23 & 0xfffffffcU ^ 3);
            ppppppcVar23 = (code ******)(4 - uVar3);
            ppppppcVar16 = (code ******)((int)ppppppcVar16 + uVar3);
            ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
          }
          if (ppppppcVar24 != (code ******)0x0) {
            FUN_0c688864(ppppppcVar24,unaff_r9);
          }
          pppppcStack_58 = (code *****)ppppppcVar15;
        }
        else {
LAB_0c841df4:
          if ((code ******)pppppcStack_58 != (code ******)0x0) {
            *pppppcStack_58 = (code ****)ppppppcVar4;
          }
          ppppppcVar23 = (code ******)((int)((code ******)pppppcStack_58 + 1) - (int)ppppppcVar24);
          pppppcStack_58 = (code *****)((code ******)pppppcStack_58 + 1);
          ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
        }
LAB_0c841e02:
        if (pppppcStack_30 != (code *****)&uStack_40) {
LAB_0c841e0c:
          if ((code ******)pppppcStack_30 != (code ******)0x0) {
            if ((*pppppcStack_30)[5] == (code ***)&UNK_0c8ff56d) {
              FUN_0c688864(pppppcStack_30,8);
            }
            else {
              (*(code *)(*pppppcStack_30)[5])();
            }
          }
          goto LAB_0c841c7c;
        }
      }
      else {
        ppppppcVar26 = (code ******)0x0;
        pppppcStack_68 = (code *****)ppppppcVar23;
        pppppcStack_64 = (code *****)ppppppcVar4;
        pppppcStack_6c = (code *****)ppppppcVar31;
        ppppppcVar28 = ppppppcVar31;
        do {
          while( true ) {
            ppppppcVar23 = (code ******)((uint)((int)ppppppcVar28 + (int)ppppppcVar26) >> 1);
            ppppppcVar31 = ppppppcVar24 + (int)ppppppcVar23;
            ppppcStack_44 = (code ****)ppppppcVar24[(int)ppppppcVar23];
            if ((code ******)pppppcStack_30 == (code ******)0x0) goto LAB_0c84218e;
            ppppppcVar4 = (code ******)(*pppppcStack_30)[6];
            if (ppppppcVar4 == (code ******)&UNK_0c8ff579) {
              uVar3 = (uint)*(ushort *)(ppppppcVar24[(int)ppppppcVar23] + 2);
            }
            else {
              uVar3 = (*(code *)ppppppcVar4)(pppppcStack_30,&ppppcStack_44);
            }
            if (uVar3 < unaff_r9) break;
            ppppppcVar15 = (code ******)*ppppppcVar31;
            pppppcStack_48 = (code *****)ppppppcVar15;
            if ((code ******)pppppcStack_30 == (code ******)0x0) goto LAB_0c84218e;
            ppppppcVar4 = (code ******)(*pppppcStack_30)[6];
            if (ppppppcVar4 == (code ******)&UNK_0c8ff579) {
              uVar3 = (uint)*(ushort *)(ppppppcVar15 + 2);
            }
            else {
              uVar3 = (*(code *)ppppppcVar4)(pppppcStack_30,&pppppcStack_48);
            }
            if ((uVar3 <= unaff_r9) || (ppppppcVar28 = ppppppcVar23, ppppppcVar23 <= ppppppcVar26))
            goto LAB_0c841bd6;
          }
          ppppppcVar26 = (code ******)((int)ppppppcVar23 + 1);
        } while (ppppppcVar26 < ppppppcVar28);
LAB_0c841bd6:
        ppppppcVar4 = (code ******)pppppcStack_64;
        ppppppcVar23 = (code ******)pppppcStack_68;
        ppppppcVar31 = (code ******)pppppcStack_6c;
        if (pppppcStack_6c <= ppppppcVar26) {
          if (pppppcStack_58 != pppppcStack_5c) goto LAB_0c841df4;
          pcVar5 = (code *)((int)pppppcStack_6c + 1);
          ppppppcVar15 = (code ******)pppppcStack_58;
          if (pcVar5 < (code *)0x40000000) goto LAB_0c841f10;
          goto LAB_0c84218e;
        }
        ppppppcVar16 = (code ******)((int)ppppppcVar26 * 4);
        ppppppcVar28 = ppppppcVar24 + (int)ppppppcVar26;
        if (pppppcStack_5c <= pppppcStack_58) {
          ppppppcVar26 = (code ******)((int)pppppcStack_6c + 1);
          ppppppcVar15 = ppppppcVar16;
          if (ppppppcVar26 < (code ******)0x40000000) {
            unaff_r9 = (int)pppppcStack_5c - (int)ppppppcVar24;
            iVar6 = (int)unaff_r9 >> 2;
            if (unaff_r9 < 0x7ffffff9) {
              if ((code ******)(iVar6 * 2) < ppppppcVar26) {
                ppppppcVar31 = (code ******)(pppppcStack_68 + 1);
                goto LAB_0c841f8e;
              }
              if ((code ******)(iVar6 << 1) != (code ******)0x0) {
                ppppppcVar31 = (code ******)(iVar6 << 3);
                goto LAB_0c841f8e;
              }
              if (ppppppcVar16 != (code ******)0x0) {
                pppppcStack_5c = (code *****)(iVar6 << 1);
                ppppppcVar26 = ppppppcVar16 + 1;
                ppppppcVar4 = (code ******)pppppcStack_64;
                goto LAB_0c841e76;
              }
              pppppcStack_5c = pppppcStack_64;
              pppppcStack_64 = (code *****)ppppppcVar16;
              ppppppcVar16 = (code ******)FUN_0c689664(4);
              ppppppcVar4 = (code ******)pppppcStack_5c;
              ppppppcVar15 = (code ******)pppppcStack_64;
              if (ppppppcVar16 != (code ******)0x0) {
                ppppppcVar26 = ppppppcVar16 + 1;
                pppppcStack_5c = (code *****)ppppppcVar26;
                goto LAB_0c841e76;
              }
              ppppppcVar26 = (code ******)0x4;
              pppppcStack_5c = (code *****)0x4;
            }
            else {
              ppppppcVar31 = (code ******)0xfffffffc;
LAB_0c841f8e:
              pppppcStack_5c = (code *****)ppppppcVar16;
              ppppppcVar23 = (code ******)FUN_0c689664(ppppppcVar31);
              ppppppcVar15 = (code ******)pppppcStack_5c;
              ppppppcVar16 = (code ******)((int)ppppppcVar23 + (int)pppppcStack_5c);
              pppppcStack_5c = (code *****)((int)ppppppcVar23 + (int)ppppppcVar31);
              if (ppppppcVar16 == (code ******)((int)ppppppcVar23 + (int)ppppppcVar31)) {
                if (ppppppcVar16 <= ppppppcVar23) {
                  ppppppcVar26 = (code ******)(((int)ppppppcVar31 >> 2) << 1);
                  ppppppcVar4 = (code ******)pppppcStack_64;
                  if (ppppppcVar26 < (code ******)0x40000000) {
                    pppppcStack_68 = (code *****)ppppppcVar15;
                    pppppcStack_5c = (code *****)(((int)ppppppcVar31 >> 2) << 3);
                    iVar6 = FUN_0c689664(pppppcStack_5c);
                    pppppcStack_5c = (code *****)((int)pppppcStack_5c + iVar6);
                    ppppppcVar16 = (code ******)(((uint)ppppppcVar26 & 0xfffffffc) + iVar6);
                    FUN_0c688864(ppppppcVar23,ppppppcVar31);
                    ppppppcVar15 = (code ******)pppppcStack_68;
                    goto LAB_0c841faa;
                  }
                  goto LAB_0c84218e;
                }
                ppppppcVar16 = ppppppcVar16 + -(((int)ppppppcVar15 >> 2) + 1 >> 1);
                ppppppcVar26 = ppppppcVar16 + 1;
                ppppppcVar4 = (code ******)pppppcStack_64;
LAB_0c841e76:
                *ppppppcVar16 = (code *****)ppppppcVar4;
              }
              else {
LAB_0c841faa:
                if (ppppppcVar16 != (code ******)0x0) {
                  ppppppcVar26 = ppppppcVar16 + 1;
                  ppppppcVar4 = (code ******)pppppcStack_64;
                  goto LAB_0c841e76;
                }
                ppppppcVar26 = (code ******)0x4;
              }
              ppppppcVar31 = ppppppcVar16;
              ppppppcVar4 = ppppppcVar28;
              if (ppppppcVar24 != ppppppcVar28) {
                do {
                  ppppppcVar4 = ppppppcVar4 + -1;
                  ppppppcVar31[-1] = *ppppppcVar4;
                  ppppppcVar31 = ppppppcVar31 + -1;
                } while (ppppppcVar4 != ppppppcVar24);
                ppppppcVar16 = (code ******)((int)ppppppcVar16 + ~((uint)(ppppppcVar15 + -1) ^ 3));
              }
            }
            if ((code ******)pppppcStack_58 == ppppppcVar28) {
              pppppcStack_58 = (code *****)ppppppcVar26;
            }
            else {
              iVar6 = (int)pppppcStack_58 - (int)ppppppcVar28;
              if ((iVar6 - 4U < 0x19) ||
                 (ppppppcVar26 == (code ******)((int)(ppppppcVar15 + 1) + (int)ppppppcVar24))) {
                ppppppcVar28 = ppppppcVar28 + -1;
                ppppppcVar4 = ppppppcVar26;
                do {
                  ppppppcVar28 = ppppppcVar28 + 1;
                  ppppppcVar31 = ppppppcVar4 + 1;
                  *ppppppcVar4 = *ppppppcVar28;
                  ppppppcVar4 = ppppppcVar31;
                } while ((code ******)((int)ppppppcVar26 + iVar6) != ppppppcVar31);
              }
              else {
                uVar3 = (iVar6 - 4U >> 2) + 1;
                ppppppcVar4 = ppppppcVar28;
                ppppppcVar31 = ppppppcVar26;
                do {
                  pppppcVar22 = *ppppppcVar4;
                  pppppcVar32 = ppppppcVar4[1];
                  ppppppcVar4 = ppppppcVar4 + 2;
                  *ppppppcVar31 = pppppcVar22;
                  ppppppcVar31[1] = pppppcVar32;
                  ppppppcVar31 = ppppppcVar31 + 2;
                } while (ppppppcVar4 != ppppppcVar28 + (uVar3 & 0xfffffffe));
                if ((uVar3 & 1) != 0) {
                  ppppppcVar26[uVar3 & 0xfffffffe] = ppppppcVar28[uVar3 & 0xfffffffe];
                }
              }
              ppppppcVar26 = (code ******)((int)ppppppcVar26 + iVar6);
              pppppcStack_58 = (code *****)ppppppcVar26;
            }
            ppppppcVar23 = (code ******)((int)ppppppcVar26 - (int)ppppppcVar16);
            ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
            pppppcStack_58 = (code *****)ppppppcVar26;
            if (ppppppcVar24 != (code ******)0x0) {
              FUN_0c688864(ppppppcVar24,unaff_r9);
            }
            goto LAB_0c841e02;
          }
          goto LAB_0c84218e;
        }
        ppppppcVar31 = ppppppcVar28 + 1;
        if ((code ******)pppppcStack_58 == ppppppcVar28) {
          if ((code ******)pppppcStack_58 != (code ******)0x0) {
            *pppppcStack_58 = (code ****)pppppcStack_64;
          }
          ppppppcVar23 = (code ******)((int)ppppppcVar31 - (int)ppppppcVar24);
          pppppcStack_58 = (code *****)ppppppcVar31;
          ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
          ppppppcVar16 = ppppppcVar24;
          goto LAB_0c841e02;
        }
        unaff_r9 = (int)pppppcStack_58 - (int)ppppppcVar31;
        ppppppcVar15 = (code ******)((int)ppppppcVar28 + unaff_r9);
        ppppppcVar26 = (code ******)pppppcStack_58;
        ppppppcVar31 = (code ******)pppppcStack_6c;
        if (ppppppcVar15 < pppppcStack_58) {
          pcVar5 = (code *)((int)pppppcStack_58 + (-1 - (int)ppppppcVar15));
          ppppppcVar31 = (code ******)pppppcStack_58;
          if (pcVar5 < (code *)0x1c) {
LAB_0c841c2c:
            do {
              ppppppcVar16 = ppppppcVar15 + 1;
              *ppppppcVar31 = *ppppppcVar15;
              ppppppcVar15 = ppppppcVar16;
              ppppppcVar31 = ppppppcVar31 + 1;
            } while (ppppppcVar16 < pppppcStack_58);
          }
          else {
            ppppppcVar31 = (code ******)
                           ((code *)((int)ppppppcVar16 + unaff_r9) + 4 + (int)ppppppcVar24);
            if ((code ******)pppppcStack_58 == ppppppcVar31) goto LAB_0c841c2c;
            uVar3 = ((uint)pcVar5 >> 2) + 1;
            pcVar17 = (code *)((int)ppppppcVar16 + unaff_r9) + (int)ppppppcVar24;
            pcVar30 = pcVar17 + (uVar3 >> 1) * 8;
            ppppppcVar31 = (code ******)pppppcStack_58;
            do {
              pppppcVar22 = *(code ******)pcVar17;
              pppppcVar32 = *(code ******)(pcVar17 + 4);
              pcVar17 = pcVar17 + 8;
              *ppppppcVar31 = pppppcVar22;
              ppppppcVar31[1] = pppppcVar32;
              ppppppcVar31 = ppppppcVar31 + 2;
            } while (pcVar30 != pcVar17);
            if ((uVar3 & 1) != 0) {
              pppppcStack_58[uVar3 & 0xfffffffe] = (code ****)ppppppcVar15[uVar3 & 0xfffffffe];
            }
          }
          ppppppcVar23 = (code ******)
                         ((int)(pppppcStack_58 + ((uint)pcVar5 >> 2) + 1) - (int)ppppppcVar24);
          ppppppcVar26 = (code ******)(pppppcStack_58 + ((uint)pcVar5 >> 2) + 1);
          ppppppcVar31 = (code ******)((int)ppppppcVar23 >> 2);
        }
        if (unaff_r9 != 0) {
          pppppcStack_64 = (code *****)ppppppcVar4;
          func_0x0c4c7d80((int)pppppcStack_58 - unaff_r9,ppppppcVar28,unaff_r9);
          ppppppcVar4 = (code ******)pppppcStack_64;
        }
        if ((ppppppcVar28 <= &pppppcStack_4c) && (&pppppcStack_4c < ppppppcVar26)) {
          ppppppcVar4 = (code ******)pppppcStack_48;
        }
        *ppppppcVar28 = (code *****)ppppppcVar4;
        pppppcStack_58 = (code *****)ppppppcVar26;
        ppppppcVar16 = ppppppcVar24;
        if (pppppcStack_30 != (code *****)&uStack_40) goto LAB_0c841e0c;
      }
      if (uStack_40[4] != (code ****)&UNK_0c8ff561) {
        (*(code *)uStack_40[4])(&uStack_40);
      }
    }
LAB_0c841c7c:
    pcVar2 = pcStack_54;
    iVar6 = func_0x0c4c85b0(pcStack_54);
    pcStack_54 = pcVar2 + iVar6 + 1;
    ppppppcVar24 = ppppppcVar16;
  } while (*pcStack_54 != '\0');
  ppppppcVar15 = (code ******)0x0;
  if (ppppppcVar16 != (code ******)pppppcStack_58) {
    ppppppcVar15 = (code ******)((0x1f - LZCOUNT(ppppppcVar31)) * 2);
  }
  FUN_0c83f5a8(ppppppcVar16,pppppcStack_58,ppppppcVar15,1);
  ppppppcVar7 = (code ******)*puStack_70;
  ppppppcVar26 = (code ******)puStack_70[1];
  if (0 < (int)ppppppcVar23) {
    iVar6 = puStack_70[2];
    if ((int)ppppppcVar23 <= iVar6 - (int)ppppppcVar26) {
      func_0x0c4c7d80(ppppppcVar26,ppppppcVar16,ppppppcVar23);
      puStack_70[1] = (code *)((int)ppppppcVar26 + (int)ppppppcVar23);
      goto LAB_0c841ef2;
    }
    ppppppcVar28 = (code ******)((int)ppppppcVar26 - (int)ppppppcVar7);
    ppppppcVar31 = (code ******)((int)ppppppcVar31 + ((int)ppppppcVar28 >> 2));
    ppppppcVar4 = (code ******)(iVar6 - (int)ppppppcVar26);
    if ((code ******)0x3fffffff < ppppppcVar31) {
LAB_0c84218e:
      uVar33 = 0xc842193;
      heapcheck();
      uStack_74 = uVar33;
      puStack_78 = &UNK_0c8ff579;
      pppppcStack_7c = (code *****)ppppppcVar31;
      uStack_80 = unaff_r9;
      pppppcStack_84 = (code *****)ppppppcVar28;
      puStack_88 = (undefined1 *)&puStack_70;
      pppppcStack_8c = (code *****)ppppppcVar24;
      pppppcStack_90 = (code *****)ppppppcVar26;
      pppppcStack_94 = (code *****)ppppppcVar23;
      if (*(code *)ppppppcVar15 != (code)0x0) {
        do {
          uVar3 = func_0x0c4c85b0(ppppppcVar15);
          if (uVar3 < 0xb) {
            uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uVar3 << 1));
            iVar6 = (int)&uStack_b0 + 1;
            if (uVar3 != 0) goto LAB_0c842398;
          }
          else {
            uVar27 = uVar3 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar27);
            uStack_b0 = uVar27 | 1;
            uStack_ac = uVar3;
            iStack_a8 = iVar6;
LAB_0c842398:
            iVar6 = func_0x0c4c8db0(iVar6,ppppppcVar15,uVar3);
          }
          *(undefined1 *)(iVar6 + uVar3) = 0;
          pppppcVar22 = (code *****)FUN_0c841150(extraout_r1 + 0x1c,&uStack_b0);
          if ((int)(uStack_b0 << 0x1f) < 0) {
            FUN_0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
          }
          if (pppppcVar22 != (code *****)0x0) {
            pppppcVar32 = *ppppppcVar4;
            ppppppcVar24 = (code ******)ppppppcVar4[1];
            uStack_b0 = 0x2cda91a8;
            piStack_a0 = &uStack_b0;
            uVar3 = (int)ppppppcVar24 - (int)pppppcVar32 >> 3;
            uVar1 = *(ushort *)(pppppcVar22 + 2);
            pppppcStack_c8 = (code *****)ppppppcVar15;
            ppppcStack_c4 = (code ****)pppppcVar22;
            if (uVar3 == 0) {
              ppppppcVar31 = (code ******)ppppppcVar4[2];
              if (ppppppcVar24 == ppppppcVar31) {
                uVar3 = 1;
                iVar6 = 0;
LAB_0c8424c2:
                if ((uint)((int)ppppppcVar31 - (int)pppppcVar32) < 0x7ffffff1) {
                  uVar27 = ((int)ppppppcVar31 - (int)pppppcVar32 >> 3) << 1;
                  if (uVar27 < uVar3) {
                    uVar27 = uVar3;
                  }
                  iVar21 = uVar27 << 3;
                }
                else {
                  iVar21 = -8;
                }
                iVar8 = FUN_0c689664(iVar21);
                pppppcVar22 = (code *****)(iVar8 + iVar6);
                if (pppppcVar22 != (code *****)0x0) {
                  *pppppcVar22 = (code ****)pppppcStack_c8;
                  pppppcVar22[1] = ppppcStack_c4;
                }
                pppppcVar19 = pppppcVar22 + 2;
                pppppcVar12 = *ppppppcVar4;
                pppppcVar10 = ppppppcVar4[1];
                pppppcVar32 = pppppcVar22;
                pppppcVar29 = pppppcVar10;
                if (pppppcVar10 != pppppcVar12) {
                  do {
                    pppppcVar13 = pppppcVar29 + -2;
                    ppppcVar14 = pppppcVar29[-1];
                    pppppcVar32[-2] = *pppppcVar13;
                    pppppcVar32[-1] = ppppcVar14;
                    pppppcVar32 = pppppcVar32 + -2;
                    pppppcVar29 = pppppcVar13;
                  } while (pppppcVar13 != pppppcVar12);
                  pppppcVar22 = (code *****)
                                ((int)pppppcVar22 +
                                ~((int)pppppcVar10 + (-8 - (int)pppppcVar12) & 0xfffffff8U ^ 7));
                }
                pppppcVar32 = ppppppcVar4[2];
                *ppppppcVar4 = pppppcVar22;
                ppppppcVar4[1] = pppppcVar19;
                ppppppcVar4[2] = (code *****)(iVar8 + iVar21);
                if (pppppcVar12 != (code *****)0x0) {
                  FUN_0c688864(pppppcVar12,(int)pppppcVar32 - (int)pppppcVar12);
                }
                goto LAB_0c842318;
              }
LAB_0c8423ac:
              if (ppppppcVar24 != (code ******)0x0) {
                *ppppppcVar24 = pppppcStack_c8;
                ppppppcVar24[1] = (code *****)ppppcStack_c4;
              }
              ppppppcVar4[1] = (code *****)(ppppppcVar24 + 2);
              if (piStack_a0 == &uStack_b0) goto LAB_0c8423cc;
            }
            else {
              uVar27 = 0;
              do {
                while( true ) {
                  uVar25 = uVar27 + uVar3 >> 1;
                  pppcStack_b8 = (code ***)pppppcVar32[uVar25 * 2];
                  pppcStack_b4 = (code ***)(pppppcVar32 + uVar25 * 2)[1];
                  if (piStack_a0 == (int *)0x0) goto FUN_0c842608;
                  if (*(code **)(*piStack_a0 + 0x18) == (code *)&UNK_0c8ff521) {
                    uVar9 = (uint)*(ushort *)((code ****)pppcStack_b4 + 2);
                  }
                  else {
                    uVar9 = (**(code **)(*piStack_a0 + 0x18))(piStack_a0,&pppcStack_b8);
                    pppppcVar32 = *ppppppcVar4;
                  }
                  if (uVar9 < uVar1) break;
                  pppppcStack_c0 = (code *****)pppppcVar32[uVar25 * 2];
                  ppppcStack_bc = (pppppcVar32 + uVar25 * 2)[1];
                  if (piStack_a0 == (int *)0x0) goto FUN_0c842608;
                  if (*(code **)(*piStack_a0 + 0x18) == (code *)&UNK_0c8ff521) {
                    uVar3 = (uint)*(ushort *)((code *****)ppppcStack_bc + 2);
                  }
                  else {
                    uVar3 = (**(code **)(*piStack_a0 + 0x18))(piStack_a0,&pppppcStack_c0);
                    pppppcVar32 = *ppppppcVar4;
                  }
                  if ((uVar3 <= uVar1) || (uVar3 = uVar25, uVar25 <= uVar27)) goto LAB_0c842284;
                }
                uVar27 = uVar25 + 1;
              } while (uVar27 < uVar3);
LAB_0c842284:
              ppppppcVar24 = (code ******)ppppppcVar4[1];
              ppppppcVar31 = (code ******)ppppppcVar4[2];
              iVar6 = (int)ppppppcVar24 - (int)pppppcVar32;
              uVar3 = iVar6 >> 3;
              if (uVar3 <= uVar27) {
                if (ppppppcVar24 == ppppppcVar31) {
                  uVar3 = uVar3 + 1;
                  if (0x1fffffff < uVar3) goto FUN_0c842608;
                  goto LAB_0c8424c2;
                }
                goto LAB_0c8423ac;
              }
              pppppcVar29 = (code *****)(uVar27 * 8);
              ppppppcVar16 = (code ******)(pppppcVar32 + uVar27 * 2);
              if (ppppppcVar24 < ppppppcVar31) {
                if (ppppppcVar24 == ppppppcVar16) {
                  if (ppppppcVar24 != (code ******)0x0) {
                    *ppppppcVar24 = pppppcStack_c8;
                    ppppppcVar24[1] = (code *****)ppppcStack_c4;
                  }
                  ppppppcVar4[1] = (code *****)(ppppppcVar24 + 2);
                }
                else {
                  ppppppcVar23 = ppppppcVar24 + -2;
                  ppppppcVar31 = ppppppcVar24;
                  if ((code ******)0x7 < ppppppcVar24) {
                    uVar3 = 0;
                    uVar27 = (uint)((int)ppppppcVar24 + (-1 - (int)ppppppcVar23)) >> 3;
                    do {
                      iVar6 = uVar3 * 2;
                      iVar21 = uVar3 * 2;
                      bVar34 = uVar3 != uVar27;
                      pppppcVar32 = (ppppppcVar23 + iVar21)[1];
                      uVar3 = uVar3 + 1;
                      ppppppcVar24[iVar6] = ppppppcVar23[iVar21];
                      (ppppppcVar24 + iVar6)[1] = pppppcVar32;
                    } while (bVar34);
                    ppppppcVar31 = ppppppcVar24 + (uVar27 + 1) * 2;
                  }
                  ppppppcVar4[1] = (code *****)ppppppcVar31;
                  if (ppppppcVar16 != ppppppcVar23) {
                    ppppppcVar31 = (code ******)
                                   (((int)ppppppcVar16 + (int)ppppppcVar24) - (int)ppppppcVar23);
                    do {
                      ppppppcVar28 = ppppppcVar24 + -2;
                      *ppppppcVar28 = ppppppcVar23[-2];
                      ppppppcVar26 = ppppppcVar23 + -1;
                      ppppppcVar23 = ppppppcVar23 + -2;
                      ppppppcVar24[-1] = *ppppppcVar26;
                      ppppppcVar24 = ppppppcVar28;
                    } while (ppppppcVar28 != ppppppcVar31);
                  }
                  ppppppcVar24 = ppppppcVar15;
                  if ((ppppppcVar16 <= &pppppcStack_c8) && (&pppppcStack_c8 < ppppppcVar4[1])) {
                    ppppppcVar24 = (code ******)pppppcStack_c0;
                    pppppcVar22 = (code *****)ppppcStack_bc;
                  }
                  *ppppppcVar16 = (code *****)ppppppcVar24;
                  ppppppcVar16[1] = pppppcVar22;
                }
                goto LAB_0c842318;
              }
              if (0x1fffffff < uVar3 + 1) goto FUN_0c842608;
              uVar25 = (int)ppppppcVar31 - (int)pppppcVar32 >> 3;
              if ((uint)((int)ppppppcVar31 - (int)pppppcVar32) < 0x7ffffff1) {
                if (uVar25 * 2 < uVar3 + 1) {
                  iVar6 = iVar6 + 8;
                  goto LAB_0c842548;
                }
                if ((uVar25 & 0x7fffffff) != 0) {
                  iVar6 = uVar25 << 4;
                  goto LAB_0c842548;
                }
                if (pppppcVar29 != (code *****)0x0) {
                  pppppcVar22 = (code *****)0x0;
                  pppppcVar32 = pppppcVar29;
                  goto LAB_0c842414;
                }
                pppppcVar32 = (code *****)FUN_0c689664(8);
                pppppcVar22 = pppppcVar32 + 2;
LAB_0c84255c:
                if (pppppcVar32 != (code *****)0x0) goto LAB_0c842414;
                pppppcVar29 = (code *****)0x8;
              }
              else {
                iVar6 = -8;
LAB_0c842548:
                pppppcVar12 = (code *****)FUN_0c689664(iVar6);
                pppppcVar32 = pppppcVar12 + uVar27 * 2;
                pppppcVar22 = (code *****)((int)pppppcVar12 + iVar6);
                if (pppppcVar32 != pppppcVar22) goto LAB_0c84255c;
                if (pppppcVar32 <= pppppcVar12) {
                  iVar21 = iVar6 >> 3;
                  if (0x1fffffff < (uint)(iVar21 << 1)) {
FUN_0c842608:
                    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  iVar8 = FUN_0c689664(iVar21 * 0x10);
                  pppppcVar32 = (code *****)(iVar8 + ((uint)(iVar21 << 1) >> 2) * 8);
                  pppppcVar22 = (code *****)(iVar8 + iVar21 * 0x10);
                  FUN_0c688864(pppppcVar12,iVar6);
                  goto LAB_0c84255c;
                }
                pppppcVar32 = pppppcVar32 + (((int)pppppcVar29 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
                *pppppcVar32 = (code ****)pppppcStack_c8;
                pppppcVar32[1] = ppppcStack_c4;
                pppppcVar29 = pppppcVar32 + 2;
              }
              ppppppcVar24 = (code ******)*ppppppcVar4;
              if (ppppppcVar16 != ppppppcVar24) {
                pppppcVar12 = pppppcVar32;
                ppppppcVar31 = ppppppcVar16;
                do {
                  pppppcVar19 = pppppcVar12 + -2;
                  pppppcVar10 = ppppppcVar31[-1];
                  *pppppcVar19 = (code ****)ppppppcVar31[-2];
                  pppppcVar12[-1] = (code ****)pppppcVar10;
                  pppppcVar12 = pppppcVar19;
                  ppppppcVar31 = ppppppcVar31 + -2;
                } while (pppppcVar19 !=
                         (code *****)((int)pppppcVar32 + ((int)ppppppcVar24 - (int)ppppppcVar16)));
                pppppcVar32 = (code *****)
                              ((int)pppppcVar32 +
                              ~((int)ppppppcVar16 + (-8 - (int)ppppppcVar24) & 0xfffffff8U ^ 7));
              }
              ppppppcVar31 = (code ******)ppppppcVar4[1];
              if (ppppppcVar16 != ppppppcVar31) {
                iVar6 = 0;
                do {
                  puVar20 = (undefined4 *)((int)pppppcVar29 + iVar6);
                  puVar11 = (undefined4 *)((int)ppppppcVar16 + iVar6);
                  iVar6 = iVar6 + 8;
                  uVar33 = puVar11[1];
                  *puVar20 = *puVar11;
                  puVar20[1] = uVar33;
                } while (iVar6 != (int)ppppppcVar31 - (int)ppppppcVar16);
                pppppcVar29 = (code *****)((int)pppppcVar29 + iVar6);
              }
              pppppcVar12 = ppppppcVar4[2];
              *ppppppcVar4 = pppppcVar32;
              ppppppcVar4[1] = pppppcVar29;
              ppppppcVar4[2] = pppppcVar22;
              if (ppppppcVar24 != (code ******)0x0) {
                FUN_0c688864(ppppppcVar24,(int)pppppcVar12 - (int)ppppppcVar24);
              }
LAB_0c842318:
              if (piStack_a0 == &uStack_b0) {
LAB_0c8423cc:
                if (*(code **)(uStack_b0 + 0x10) != (code *)&UNK_0c8ff509) {
                  (**(code **)(uStack_b0 + 0x10))(&uStack_b0);
                }
                goto LAB_0c842336;
              }
            }
            if (piStack_a0 != (int *)0x0) {
              if (*(code **)(*piStack_a0 + 0x14) == (code *)&UNK_0c8ff515) {
                FUN_0c688864(piStack_a0,8);
              }
              else {
                (**(code **)(*piStack_a0 + 0x14))();
              }
            }
          }
LAB_0c842336:
          iVar6 = func_0x0c4c85b0(ppppppcVar15);
          ppppppcVar15 = (code ******)((int)ppppppcVar15 + iVar6 + 1);
        } while (*(code *)ppppppcVar15 != (code)0x0);
      }
      return;
    }
    uVar3 = iVar6 - (int)ppppppcVar7 >> 2;
    if (_FUN_0c841e30 < (uint)(iVar6 - (int)ppppppcVar7)) {
      iVar21 = -4;
LAB_0c84208e:
      iVar8 = FUN_0c689664(iVar21);
      ppppppcVar7 = (code ******)*puStack_70;
      pppppcStack_58 = (code *****)puStack_70[1];
      iVar6 = puStack_70[2];
      pcStack_54 = (char *)(iVar8 + iVar21);
    }
    else {
      if ((code ******)(uVar3 * 2) < ppppppcVar31) {
        iVar21 = (int)ppppppcVar31 * 4;
        goto LAB_0c84208e;
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        iVar21 = uVar3 << 3;
        goto LAB_0c84208e;
      }
      iVar8 = 0;
      pcStack_54 = (char *)0x0;
      pppppcStack_58 = (code *****)ppppppcVar26;
    }
    pcVar30 = (code *)((int)ppppppcVar28 + iVar8);
    pcVar17 = pcVar30 + (int)ppppppcVar23;
    pcVar5 = pcVar30;
    do {
      if (pcVar5 != (code *)0x0) {
        *(code ******)pcVar5 = *ppppppcVar24;
      }
      pcVar5 = pcVar5 + 4;
      ppppppcVar24 = ppppppcVar24 + 1;
    } while (pcVar17 != pcVar5);
    ppppppcVar24 = ppppppcVar26;
    pcVar5 = pcVar30;
    if (ppppppcVar26 != ppppppcVar7) {
      do {
        ppppppcVar4 = ppppppcVar24;
        ppppppcVar24 = ppppppcVar4 + -1;
        *(code ******)(pcVar5 + -4) = *ppppppcVar24;
        pcVar5 = pcVar5 + -4;
      } while (ppppppcVar7 != ppppppcVar24);
      pcVar30 = pcVar30 + ~((int)ppppppcVar26 - (int)ppppppcVar4 & 0xfffffffcU ^ 3);
    }
    if (ppppppcVar26 != (code ******)pppppcStack_58) {
      iVar21 = (int)pppppcStack_58 - (int)ppppppcVar26;
      if ((iVar21 - 4U < 0x19) ||
         (ppppppcVar24 = (code ******)((code *)((int)ppppppcVar23 + (int)ppppppcVar28) + iVar8),
         ppppppcVar24 == ppppppcVar26 + 1)) {
        ppppppcVar26 = ppppppcVar26 + -1;
        pcVar5 = pcVar17;
        do {
          ppppppcVar26 = ppppppcVar26 + 1;
          pcVar18 = pcVar5 + 4;
          *(code ******)pcVar5 = *ppppppcVar26;
          pcVar5 = pcVar18;
        } while (pcVar18 != pcVar17 + iVar21);
      }
      else {
        uVar3 = (iVar21 - 4U >> 2) + 1;
        ppppppcVar31 = ppppppcVar24 + (uVar3 & 0xfffffffe);
        ppppppcVar4 = ppppppcVar26;
        do {
          pppppcVar22 = ppppppcVar4[1];
          *ppppppcVar24 = *ppppppcVar4;
          ppppppcVar24[1] = pppppcVar22;
          ppppppcVar24 = ppppppcVar24 + 2;
          ppppppcVar4 = ppppppcVar4 + 2;
        } while (ppppppcVar31 != ppppppcVar24);
        if ((uVar3 & 1) != 0) {
          *(code ******)(pcVar17 + (uVar3 & 0xfffffffe) * 4) = ppppppcVar26[uVar3 & 0xfffffffe];
        }
      }
      pcVar17 = pcVar17 + iVar21;
    }
    *puStack_70 = pcVar30;
    puStack_70[1] = pcVar17;
    puStack_70[2] = pcStack_54;
    if (ppppppcVar7 != (code ******)0x0) {
      FUN_0c688864(ppppppcVar7,iVar6 - (int)ppppppcVar7);
    }
  }
  if (ppppppcVar16 == (code ******)0x0) {
    return;
  }
LAB_0c841ef2:
  FUN_0c688864(ppppppcVar16,(int)pppppcStack_5c - (int)ppppppcVar16);
  return;
}


