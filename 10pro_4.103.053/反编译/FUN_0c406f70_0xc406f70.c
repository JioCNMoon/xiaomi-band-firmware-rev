// FUN_0c406f70 @ 0xc406f70  (thumb)

/* WARNING: Instruction at (ram,0x0c43cf14) overlaps instruction at (ram,0x0c43cf12)
    */
/* WARNING: Removing unreachable block (ram,0x0c43cf7a) */
/* WARNING: Type propagation algorithm not settling */

int ******* FUN_0c406f70(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  int *****pppppiVar3;
  int *******pppppppiVar4;
  int *****pppppiVar5;
  int *******pppppppiVar6;
  int ****ppppiVar7;
  int iVar8;
  int ******ppppppiVar9;
  int ******ppppppiVar10;
  int *******pppppppiVar11;
  int ******ppppppiVar12;
  int ******ppppppiVar13;
  int *******pppppppiVar14;
  uint in_r12;
  int ******ppppppiVar15;
  char cVar16;
  undefined8 uVar17;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  int ******appppppiStack_c0 [4];
  int *******pppppppiStack_b0;
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  int *******pppppppiStack_a0;
  int *******pppppppiStack_9c;
  int *******pppppppiStack_98;
  int *******pppppppiStack_94;
  int *******pppppppiStack_90;
  int *******pppppppiStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_80;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  int *******pppppppiStack_60;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  
  pppppppiVar2 = (int *******)&pppppppiStack_c8;
  pppppppiVar11 = (int *******)*param_3;
  ppppppiVar10 = (int ******)param_3[1];
  pppppiVar5 = *ppppppiVar10;
  pppppiVar3 = ppppppiVar10[1];
  iVar8 = param_3[2];
  if ((int)(uint)(pppppiVar5 < (int *****)0x21) <= (int)pppppiVar3) {
    if (pppppiVar5 != (int *****)0x40 || pppppiVar3 != (int *****)0x0) {
      return (int *******)0x1;
    }
    pppppppiStack_50 = *(int ********)(iVar8 + 8);
    pppppppiStack_4c = (int *******)ppppppiVar10[2];
    pppppppiStack_58 = (int *******)0x2cdad114;
    pppppppiStack_54 = pppppppiVar11;
    pppppppiStack_48 = (int *******)&pppppppiStack_58;
    FUN_0c402560(param_2,pppppppiVar11,&pppppppiStack_58);
    pppppppiVar2 = pppppppiStack_48;
    if ((int ********)pppppppiStack_48 == &pppppppiStack_58) {
      (*(code *)pppppppiStack_58[4])();
      return (int *******)0x0;
    }
    goto LAB_0c43cde2;
  }
  if ((int)pppppiVar3 < (int)(uint)(pppppiVar5 < (int *****)0x2)) {
    if (pppppiVar5 != (int *****)0x1 || pppppiVar3 != (int *****)0x0) {
      return (int *******)0x1;
    }
    pppppppiStack_c4 = *(int ********)(iVar8 + 8);
    pppppiVar3 = ppppppiVar10[2];
    pppppppiStack_a0 = (int *******)*pppppiVar3;
    pppppppiStack_9c = (int *******)pppppiVar3[1];
    pppppppiStack_98 = (int *******)pppppiVar3[2];
    pppppppiStack_94 = (int *******)pppppiVar3[3];
    pppppppiStack_90 = (int *******)pppppiVar3[4];
    pppppppiStack_8c = (int *******)pppppiVar3[5];
    pppppppiStack_88 = (int *******)pppppiVar3[6];
    pppppppiStack_b0 = (int *******)0x0;
    pppppppiStack_a8 = pppppppiVar11;
    pppppppiStack_a4 = pppppppiStack_c4;
    pppppppiStack_80 = pppppppiStack_a0;
    pppppppiStack_7c = pppppppiStack_9c;
    pppppppiStack_78 = pppppppiStack_98;
    pppppppiStack_74 = pppppppiStack_94;
    pppppppiStack_70 = pppppppiStack_90;
    pppppppiStack_6c = pppppppiStack_8c;
    pppppppiStack_68 = pppppppiStack_88;
    pppppppiStack_58 = pppppppiVar11;
    pppppppiStack_54 = pppppppiStack_c4;
    pppppppiStack_50 = pppppppiStack_a0;
    pppppppiStack_4c = pppppppiStack_9c;
    pppppppiStack_48 = pppppppiStack_98;
    pppppppiStack_44 = pppppppiStack_94;
    pppppppiStack_40 = pppppppiStack_90;
    pppppppiStack_3c = pppppppiStack_8c;
    pppppppiStack_38 = pppppppiStack_88;
    pppppppiStack_b0 = (int *******)FUN_0c9c1e5c(0x28);
    if (pppppppiStack_b0 != (int *******)0x0) {
      ppppppiVar10 = (int ******)0x2cdad0a8;
LAB_0c43cdb8:
      *pppppppiStack_b0 = ppppppiVar10;
      pppppppiStack_b0[1] = (int ******)pppppppiStack_58;
      pppppppiStack_b0[2] = (int ******)pppppppiStack_54;
      pppppppiStack_b0[3] = (int ******)pppppppiStack_50;
      pppppppiStack_b0[4] = (int ******)pppppppiStack_4c;
      pppppppiStack_b0[5] = (int ******)pppppppiStack_48;
      pppppppiStack_b0[6] = (int ******)pppppppiStack_44;
      pppppppiStack_b0[7] = (int ******)pppppppiStack_40;
      pppppppiStack_b0[8] = (int ******)pppppppiStack_3c;
      pppppppiStack_b0[9] = (int ******)pppppppiStack_38;
    }
  }
  else {
    pppppppiVar14 = (int *******)(1 << ((int)pppppiVar5 - 2U & 0xff));
    pppppppiStack_c4 = (int *******)((uint)pppppppiVar14 & 0x4045);
    if (pppppppiStack_c4 != (int *******)0x0) {
      ppppppiVar12 = (int ******)0x0;
      ppppppiVar13 = (int ******)0x0;
      pppppppiStack_a0 = (int *******)0x0;
      pppppppiStack_78 = (int *******)0x0;
      pppppppiStack_a8 = (int *******)0x0;
      pppppppiStack_a4 = (int *******)0x0;
      pppppppiStack_80 = (int *******)0x0;
      pppppppiStack_7c = (int *******)0x0;
      FUN_0c43c938(ppppppiVar10[2],&pppppppiStack_a8,&pppppppiStack_80);
      pppppppiStack_c8 = *(int ********)(iVar8 + 8);
      ppppppiVar9 = (int ******)((int)pppppppiStack_a4 - (int)pppppppiStack_a8);
      cVar16 = ppppppiVar9 == (int ******)0x0;
      uVar17 = *(undefined8 *)ppppppiVar10;
      pppppppiStack_c4 = pppppppiStack_a8;
      pppppppiVar4 = pppppppiStack_a8;
      if ((bool)cVar16) {
        ppppppiVar13 = (int ******)((int)pppppppiStack_7c - (int)pppppppiStack_80);
        ppppppiVar10 = (int ******)0x0;
        ppppppiVar15 = ppppppiVar9;
        pppppppiVar14 = pppppppiStack_80;
joined_r0x0c43cf4a:
        ppppppiVar9 = ppppppiVar15;
        cVar16 = ppppppiVar13 == (int ******)0x0;
        pppppppiStack_80 = pppppppiVar14;
        if ((bool)cVar16) {
          ppppppiVar12 = (int ******)0x0;
        }
        else {
          pppppppiVar6 = pppppppiStack_7c;
          if ((int)ppppppiVar13 < 0) goto LAB_0c43cf66;
          ppppppiVar12 = (int ******)FUN_0c9c1e5c(ppppppiVar13);
          func_0x0c595e30(ppppppiVar12,pppppppiVar14,ppppppiVar13);
          ppppppiVar13 = (int ******)((int)ppppppiVar13 + (int)ppppppiVar12);
        }
        pppppppiStack_48 = (int *******)0x0;
        pppppppiVar1 = (int *******)FUN_0c9c1e5c(0x38);
        if (pppppppiVar1 != (int *******)0x0) {
          pppppppiVar1[0xb] = ppppppiVar13;
          pppppppiVar1[0xc] = ppppppiVar13;
          ppppppiVar13 = (int ******)0x0;
          pppppppiVar1[8] = ppppppiVar9;
          pppppppiVar1[9] = ppppppiVar9;
          pppppppiVar1[7] = ppppppiVar10;
          pppppppiVar1[10] = ppppppiVar12;
          *(undefined8 *)(pppppppiVar1 + 4) = uVar17;
          ppppppiVar12 = (int ******)0x0;
          ppppppiVar9 = (int ******)0x0;
          ppppppiVar10 = (int ******)0x0;
          pppppppiVar1[6] = (int ******)pppppppiStack_c8;
          pppppppiVar1[2] = (int ******)pppppppiVar11;
          *pppppppiVar1 = (int ******)0x2cdad0cc;
        }
      }
      else {
        pppppppiVar6 = pppppppiStack_a4;
        if (-1 < (int)ppppppiVar9) {
          ppppppiVar10 = (int ******)FUN_0c9c1e5c(ppppppiVar9);
          ppppppiVar15 = (int ******)((int)ppppppiVar9 + (int)ppppppiVar10);
          func_0x0c595e30(ppppppiVar10,pppppppiStack_c4);
          ppppppiVar13 = (int ******)((int)pppppppiStack_7c - (int)pppppppiStack_80);
          pppppppiVar4 = (int *******)ppppppiVar9;
          pppppppiVar14 = pppppppiStack_80;
          goto joined_r0x0c43cf4a;
        }
LAB_0c43cf66:
        ppppppiVar15 = (int ******)0xc43cf6b;
        pppppppiVar1 = (int *******)FUN_0ca47fd4();
        if (cVar16 == '\0') {
          if (ppppppiVar9 == (int ******)0xda) {
            return pppppppiVar1;
          }
          if (ppppppiVar9 != (int ******)0xda) {
            ppppppiVar10 = pppppppiVar1[0x1b];
            if ((ppppppiVar10[(int)ppppppiVar15] != (int *****)0x0) &&
               (ppppiVar7 = *ppppppiVar10[(int)ppppppiVar15], ppppiVar7 != (int ****)0x0)) {
              if ((uint)pppppppiVar11 >> 0x1a == 0) {
                do {
                  if (ppppiVar7[1] == (int ***)0xb5) {
                    if (ppppiVar7[2] == (int ***)0xb5) {
                      ppppppiVar9 = (int ******)(in_r12 & 0x48);
                      iVar8 = (int)ppppppiVar9 << 2;
LAB_0c43d032:
                      pppppiVar3 = *(int ******)((int)ppppppiVar10 + iVar8);
joined_r0x0c43cfee:
                      if (pppppiVar3 == (int *****)0x0) {
                        return (int *******)0x0;
                      }
                      ppppiVar7 = *pppppiVar3;
                      if (ppppiVar7 == (int ****)0x0) {
                        return (int *******)0x0;
                      }
                      if ((uint)pppppppiVar11 >> 0x1a == 0) {
                        do {
                          if (ppppiVar7[1] == (int ***)0x48) {
                            if (ppppiVar7[2] == (int ***)0x48) {
LAB_0c43d068:
                              if ((int)pppppppiVar1[0x28] << 0x1d < 0) {
                                return (int *******)0x0;
                              }
                              if ((*pppppppiVar1)[2] != (int *****)&UNK_0c43114d) {
                                iVar8 = (*(code *)(*pppppppiVar1)[2])();
                                pppppppiVar2 = (int *******)(iVar8 + -0x18);
                                if (pppppppiVar2 != (int *******)0x0) {
                                  pppppppiVar2 = (int *******)0x1;
                                }
                                return pppppppiVar2;
                              }
                              return (int *******)0x1;
                            }
                          }
                          else if (ppppppiVar9 != (int ******)(in_r12 & (uint)ppppiVar7[1])) {
                            return (int *******)0x0;
                          }
                          ppppiVar7 = (int ****)*ppppiVar7;
                          if (ppppiVar7 == (int ****)0x0) {
                            return (int *******)0x0;
                          }
                        } while( true );
                      }
                      ppppppiVar10 = (int ******)ppppiVar7[1];
                      if (ppppppiVar10 == (int ******)0x48) goto LAB_0c43d062;
                      do {
                        if (pppppppiVar4 <= ppppppiVar10) {
                          ppppppiVar10 = (int ******)
                                         ((int)ppppppiVar10 -
                                         (int)pppppppiVar4 *
                                         ((uint)ppppppiVar10 / (uint)pppppppiVar4));
                        }
                        if (ppppppiVar10 != ppppppiVar9) {
                          return (int *******)0x0;
                        }
                        while( true ) {
                          ppppiVar7 = (int ****)*ppppiVar7;
                          if (ppppiVar7 == (int ****)0x0) {
                            return (int *******)0x0;
                          }
                          ppppppiVar10 = (int ******)ppppiVar7[1];
                          if (ppppppiVar10 != (int ******)0x48) break;
LAB_0c43d062:
                          if (ppppiVar7[2] == (int ***)0x48) goto LAB_0c43d068;
                        }
                      } while( true );
                    }
                  }
                  else if (ppppppiVar15 != (int ******)(in_r12 & (uint)ppppiVar7[1])) {
                    return (int *******)0x0;
                  }
                  ppppiVar7 = (int ****)*ppppiVar7;
                } while (ppppiVar7 != (int ****)0x0);
              }
              else {
                ppppppiVar9 = (int ******)ppppiVar7[1];
                if (ppppppiVar9 == (int ******)0xb5) goto LAB_0c43cfd2;
                while( true ) {
                  if (pppppppiVar4 <= ppppppiVar9) {
                    ppppppiVar9 = (int ******)
                                  ((int)ppppppiVar9 -
                                  (int)pppppppiVar4 * ((uint)ppppppiVar9 / (uint)pppppppiVar4));
                  }
                  if (ppppppiVar15 != ppppppiVar9) break;
                  while( true ) {
                    ppppiVar7 = (int ****)*ppppiVar7;
                    if (ppppiVar7 == (int ****)0x0) {
                      return (int *******)0x0;
                    }
                    ppppppiVar9 = (int ******)ppppiVar7[1];
                    if (ppppppiVar9 != (int ******)0xb5) break;
LAB_0c43cfd2:
                    if (ppppiVar7[2] == (int ***)0xb5) {
                      if ((int ******)0x48 < pppppppiVar4) {
                        iVar8 = 0x120;
                        ppppppiVar9 = (int ******)0x48;
                        goto LAB_0c43d032;
                      }
                      ppppppiVar9 = (int ******)
                                    (0x48 - (int)pppppppiVar4 * (0x48U / (uint)pppppppiVar4));
                      pppppiVar3 = ppppppiVar10[(int)ppppppiVar9];
                      goto joined_r0x0c43cfee;
                    }
                  }
                }
              }
            }
            return (int *******)0x0;
          }
          pppppppiVar2 = (int *******)&stack0x000000e0;
          goto code_r0x0c43cf16;
        }
      }
      pppppppiStack_48 = pppppppiVar1;
      FUN_0c402560(param_2,pppppppiVar11,&pppppppiStack_58);
      if ((int ********)pppppppiStack_48 == &pppppppiStack_58) {
        (*(code *)pppppppiStack_58[4])();
      }
      else if (pppppppiStack_48 != (int *******)0x0) {
        (*(code *)(*pppppppiStack_48)[5])();
      }
      if (ppppppiVar12 != (int ******)0x0) {
        FUN_0c9c1eac(ppppppiVar12,(int)ppppppiVar13 - (int)ppppppiVar12);
      }
      if (ppppppiVar10 != (int ******)0x0) {
        FUN_0c9c1eac(ppppppiVar10,(int)ppppppiVar9 - (int)ppppppiVar10);
      }
      if (pppppppiVar14 != (int *******)0x0) {
        FUN_0c9c1eac(pppppppiVar14,(int)pppppppiStack_78 - (int)pppppppiVar14);
      }
      pppppppiVar6 = pppppppiStack_c4;
      if (pppppppiStack_c4 == (int *******)0x0) {
        return (int *******)0x0;
      }
code_r0x0c43cf16:
      FUN_0c9c1eac(pppppppiVar6,*(int *)((int)pppppppiVar2 + 0x28) - (int)pppppppiVar6);
      return (int *******)0x0;
    }
    if ((int)pppppiVar5 - 2U != 0x1e) {
      return (int *******)0x1;
    }
    pppppiVar3 = ppppppiVar10[2];
    pppppppiStack_c8 = *(int ********)(iVar8 + 8);
    pppppppiStack_a8 = (int *******)*pppppiVar3;
    pppppppiStack_a4 = (int *******)pppppiVar3[1];
    pppppppiStack_a0 = (int *******)pppppiVar3[2];
    pppppppiStack_9c = (int *******)pppppiVar3[3];
    pppppppiStack_98 = (int *******)pppppiVar3[4];
    pppppppiStack_94 = (int *******)pppppiVar3[5];
    pppppppiStack_90 = (int *******)pppppiVar3[6];
    pppppppiStack_b0 = pppppppiStack_c4;
    pppppppiStack_80 = pppppppiVar11;
    pppppppiStack_7c = pppppppiStack_c8;
    pppppppiStack_78 = pppppppiStack_a8;
    pppppppiStack_74 = pppppppiStack_a4;
    pppppppiStack_70 = pppppppiStack_a0;
    pppppppiStack_6c = pppppppiStack_9c;
    pppppppiStack_68 = pppppppiStack_98;
    pppppppiStack_64 = pppppppiStack_94;
    pppppppiStack_60 = pppppppiStack_90;
    pppppppiStack_58 = pppppppiVar11;
    pppppppiStack_54 = pppppppiStack_c8;
    pppppppiStack_50 = pppppppiStack_a8;
    pppppppiStack_4c = pppppppiStack_a4;
    pppppppiStack_48 = pppppppiStack_a0;
    pppppppiStack_44 = pppppppiStack_9c;
    pppppppiStack_40 = pppppppiStack_98;
    pppppppiStack_3c = pppppppiStack_94;
    pppppppiStack_38 = pppppppiStack_90;
    pppppppiStack_b0 = (int *******)FUN_0c9c1e5c(0x28);
    if (pppppppiStack_b0 != (int *******)0x0) {
      ppppppiVar10 = (int ******)0x2cdad0f0;
      goto LAB_0c43cdb8;
    }
  }
  FUN_0c402560(param_2,pppppppiVar11,appppppiStack_c0);
  pppppppiVar2 = pppppppiStack_b0;
  if (pppppppiStack_b0 == appppppiStack_c0) {
    (*(code *)appppppiStack_c0[0][4])();
    return (int *******)0x0;
  }
LAB_0c43cde2:
  if (pppppppiVar2 != (int *******)0x0) {
    (*(code *)(*pppppppiVar2)[5])();
  }
  return (int *******)0x0;
}


