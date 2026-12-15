// FUN_0c5d1ed0 @ 0xc5d1ed0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c5d1ed0(int param_1)

{
  undefined1 auVar1 [4];
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *****pppppiVar6;
  int ****ppppiVar7;
  char cVar8;
  int *****pppppiVar9;
  int ****ppppiVar10;
  undefined1 uVar11;
  int *****pppppiVar12;
  int *****pppppiVar13;
  int ****ppppiVar14;
  int ****ppppiVar15;
  uint uVar16;
  int ****ppppiVar17;
  bool bVar18;
  undefined4 uStack_50;
  char acStack_4c [4];
  undefined4 uStack_48;
  int ****ppppiStack_44;
  int ****ppppiStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int ***pppiStack_34;
  int ***pppiStack_30;
  undefined4 uStack_2c;
  
  uVar2 = func_0x0c597800(0xc5cfe29);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  func_0x0c5969e8(uVar2,0xc5d01d9);
  func_0x0c5962d8(*(undefined4 *)(param_1 + 0x2c),0xc5cef59);
  func_0x0c5971b8(*(undefined4 *)(param_1 + 0x2c),0xc5cf815);
  func_0x0c596560(*(undefined4 *)(param_1 + 0x2c),0xc5cece1);
  func_0x0c596ff8(*(undefined4 *)(param_1 + 0x2c),0xc5cf3d1);
  func_0x0c597630(*(undefined4 *)(param_1 + 0x2c),0xc5cee85);
  func_0x0c5960d8(*(undefined4 *)(param_1 + 0x2c),0xc5ceb9d,0xc5cec35,param_1);
  iVar3 = FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
  *(int *)(param_1 + 0x3c) = iVar3;
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c9dc,0x2cc30850,*puVar5);
  }
  else {
    *(undefined1 *)(param_1 + 0xe8) = 1;
  }
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0688c,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0684c,0,0,0);
  uVar2 = FUN_0c54f31c(param_1,0x2ce0a778,0,4);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uStack_50 = 0;
  uVar4 = FUN_0c287824(0x2cdbc314,0,&uStack_50,3,0);
  uVar16 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x34) = uVar4;
  if ((int)(uVar16 | uVar4) < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3cb80,0x2cc30850,uVar16,uVar4,*puVar5);
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x50) == 0)) {
    uVar2 = FUN_0c54f370(*(int *)(param_1 + 0x4c),1,4200000,0,0,0,0,1);
    *(undefined4 *)(param_1 + 0x50) = uVar2;
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x5c) == 0)) {
    uVar2 = FUN_0c54f370(*(int *)(param_1 + 0x58),3,5000,0,0,0,0,3);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
  }
  FUN_0c5d1c54(acStack_4c,param_1);
  ppppiStack_40 = (int ****)0x0;
  iStack_3c = 0;
  pppppiVar9 = &ppppiStack_40;
  ppppiStack_44 = (int ****)pppppiVar9;
  if (acStack_4c[0] != '\0') {
    FUN_0c9c4274(auStack_38,uStack_48);
    auVar1 = auStack_38;
    pppppiVar12 = pppppiVar9;
    if ((int *****)ppppiStack_40 != (int *****)0x0) {
      bVar18 = ((uint)auStack_38 & 1) == 0;
      ppppiVar7 = (int ****)pppiStack_34;
      if (bVar18) {
        ppppiVar7 = (int ****)((uint)auStack_38 >> 1 & 0x7f);
      }
      pppppiVar6 = (int *****)ppppiStack_40;
      ppppiVar10 = (int ****)pppiStack_30;
      if (bVar18) {
        ppppiVar10 = (int ****)(auStack_38 + 1);
      }
LAB_0c5d20f2:
      do {
        pppppiVar12 = pppppiVar6;
        if ((int)((uint)*(byte *)(pppppiVar12 + 4) << 0x1f) < 0) {
          ppppiVar15 = pppppiVar12[5];
          ppppiVar14 = pppppiVar12[6];
        }
        else {
          ppppiVar15 = (int ****)(uint)(*(byte *)(pppppiVar12 + 4) >> 1);
          ppppiVar14 = (int ****)((int)pppppiVar12 + 0x11);
        }
        ppppiVar17 = ppppiVar7;
        if (ppppiVar15 <= ppppiVar7) {
          ppppiVar17 = ppppiVar15;
        }
        iVar3 = FUN_0ca4ed90(ppppiVar10,ppppiVar14,ppppiVar17);
        if (iVar3 == 0) {
          if (ppppiVar15 <= ppppiVar7) goto LAB_0c5d211e;
        }
        else if (-1 < iVar3) {
LAB_0c5d211e:
          iVar3 = FUN_0ca4ed90(ppppiVar14,ppppiVar10,ppppiVar17);
          if (iVar3 == 0) {
            if (ppppiVar7 <= ppppiVar15) {
LAB_0c5d2130:
              if (*pppppiVar9 != (int ****)0x0) goto LAB_0c5d213c;
              break;
            }
          }
          else if (-1 < iVar3) goto LAB_0c5d2130;
          if ((int *****)pppppiVar12[1] == (int *****)0x0) {
            pppppiVar9 = pppppiVar12 + 1;
            break;
          }
          pppppiVar9 = pppppiVar12 + 1;
          pppppiVar6 = (int *****)pppppiVar12[1];
          goto LAB_0c5d20f2;
        }
        pppppiVar9 = pppppiVar12;
        pppppiVar6 = (int *****)*pppppiVar12;
      } while ((int *****)*pppppiVar12 != (int *****)0x0);
    }
    pppppiVar6 = (int *****)FUN_0c9c1e5c(0x1c);
    pppppiVar6[4] = (int ****)auStack_38;
    pppppiVar6[5] = (int ****)pppiStack_34;
    pppppiVar6[6] = (int ****)pppiStack_30;
    auStack_38 = (undefined1  [4])0x0;
    pppppiVar6[1] = (int ****)0x0;
    pppppiVar6[2] = (int ****)pppppiVar12;
    pppiStack_30 = (int ***)0x0;
    *pppppiVar6 = (int ****)0x0;
    *pppppiVar9 = (int ****)pppppiVar6;
    pppppiVar12 = (int *****)*ppppiStack_44;
    if (pppppiVar12 != (int *****)0x0) {
      pppppiVar6 = (int *****)*pppppiVar9;
      ppppiStack_44 = (int ****)pppppiVar12;
    }
    bVar18 = (int *****)ppppiStack_40 == pppppiVar6;
    if (bVar18) {
      pppppiVar12 = (int *****)0x1;
    }
    uVar11 = SUB41(pppppiVar12,0);
    if (!bVar18) {
      uVar11 = 0;
    }
    *(undefined1 *)(pppppiVar6 + 3) = uVar11;
    if (!bVar18) {
      do {
        pppppiVar9 = (int *****)pppppiVar6[2];
        if (*(char *)(pppppiVar9 + 3) != '\0') break;
        pppppiVar13 = (int *****)pppppiVar9[2];
        pppppiVar12 = (int *****)*pppppiVar13;
        if (pppppiVar9 == pppppiVar12) {
          pppppiVar12 = (int *****)pppppiVar13[1];
          if ((pppppiVar12 == (int *****)0x0) || (*(char *)(pppppiVar12 + 3) != '\0')) {
            if ((int *****)*pppppiVar9 != pppppiVar6) {
              pppppiVar12 = (int *****)pppppiVar9[1];
              ppppiVar7 = *pppppiVar12;
              pppppiVar9[1] = ppppiVar7;
              if (ppppiVar7 != (int ****)0x0) {
                ppppiVar7[2] = (int ***)pppppiVar9;
                pppppiVar13 = (int *****)pppppiVar9[2];
              }
              pppppiVar12[2] = (int ****)pppppiVar13;
              pppppiVar6 = (int *****)*pppppiVar13;
              if (pppppiVar9 == pppppiVar6) {
                *pppppiVar13 = (int ****)pppppiVar12;
              }
              if (pppppiVar9 != pppppiVar6) {
                pppppiVar13[1] = (int ****)pppppiVar12;
              }
              *pppppiVar12 = (int ****)pppppiVar9;
              pppppiVar9[2] = (int ****)pppppiVar12;
              pppppiVar13 = (int *****)pppppiVar12[2];
              pppppiVar9 = pppppiVar12;
            }
            *(undefined1 *)(pppppiVar9 + 3) = 1;
            ppppiVar10 = *pppppiVar13;
            *(undefined1 *)(pppppiVar13 + 3) = 0;
            ppppiVar7 = (int ****)ppppiVar10[1];
            *pppppiVar13 = ppppiVar7;
            if (ppppiVar7 != (int ****)0x0) {
              ppppiVar7[2] = (int ***)pppppiVar13;
            }
            ppppiVar7 = pppppiVar13[2];
            ppppiVar10[2] = (int ***)ppppiVar7;
            pppppiVar9 = (int *****)*ppppiVar7;
            if (pppppiVar9 == pppppiVar13) {
              *ppppiVar7 = (int ***)ppppiVar10;
            }
            if (pppppiVar9 != pppppiVar13) {
              ppppiVar7[1] = (int ***)ppppiVar10;
            }
            ppppiVar10[1] = (int ***)pppppiVar13;
            pppppiVar13[2] = ppppiVar10;
            break;
          }
        }
        else if ((pppppiVar12 == (int *****)0x0) || (*(char *)(pppppiVar12 + 3) != '\0')) {
          if ((int *****)*pppppiVar9 == pppppiVar6) {
            ppppiVar7 = pppppiVar6[1];
            *pppppiVar9 = ppppiVar7;
            if (ppppiVar7 != (int ****)0x0) {
              ppppiVar7[2] = (int ***)pppppiVar9;
              pppppiVar13 = (int *****)pppppiVar9[2];
            }
            pppppiVar6[2] = (int ****)pppppiVar13;
            pppppiVar12 = (int *****)*pppppiVar13;
            if (pppppiVar9 == pppppiVar12) {
              *pppppiVar13 = (int ****)pppppiVar6;
            }
            if (pppppiVar9 != pppppiVar12) {
              pppppiVar13[1] = (int ****)pppppiVar6;
            }
            pppppiVar6[1] = (int ****)pppppiVar9;
            pppppiVar9[2] = (int ****)pppppiVar6;
            pppppiVar13 = (int *****)pppppiVar6[2];
            pppppiVar9 = pppppiVar6;
          }
          *(undefined1 *)(pppppiVar9 + 3) = 1;
          ppppiVar10 = pppppiVar13[1];
          *(undefined1 *)(pppppiVar13 + 3) = 0;
          ppppiVar7 = (int ****)*ppppiVar10;
          pppppiVar13[1] = ppppiVar7;
          if (ppppiVar7 != (int ****)0x0) {
            ppppiVar7[2] = (int ***)pppppiVar13;
          }
          ppppiVar7 = pppppiVar13[2];
          ppppiVar10[2] = (int ***)ppppiVar7;
          pppppiVar9 = (int *****)*ppppiVar7;
          if (pppppiVar13 == pppppiVar9) {
            *ppppiVar7 = (int ***)ppppiVar10;
          }
          if (pppppiVar13 != pppppiVar9) {
            ppppiVar7[1] = (int ***)ppppiVar10;
          }
          *ppppiVar10 = (int ***)pppppiVar13;
          pppppiVar13[2] = ppppiVar10;
          break;
        }
        *(undefined1 *)(pppppiVar9 + 3) = 1;
        *(bool *)(pppppiVar13 + 3) = (int *****)ppppiStack_40 == pppppiVar13;
        *(undefined1 *)(pppppiVar12 + 3) = 1;
        pppppiVar6 = pppppiVar13;
      } while ((int *****)ppppiStack_40 != pppppiVar13);
    }
    iStack_3c = iStack_3c + 1;
    auVar1 = auStack_38;
LAB_0c5d213c:
    if (((uint)auVar1 & 1) != 0) {
      FUN_0c9c1eac(pppiStack_30,(uint)auStack_38 & 0xfffffffe);
    }
  }
  FUN_0c5d02ec(&ppppiStack_44);
  iVar3 = FUN_0c54c764(0x2cbcd710,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  auStack_38 = (undefined1  [4])0x0;
  pppiStack_34 = (int ***)0x0;
  pppiStack_30 = (int ***)0x0;
  uStack_2c = 0;
  *(char *)(param_1 + 0xec) = (char)iVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  FUN_0ca61a5c(1,auStack_38);
  uVar4 = (uint)((ulonglong)(uint)auStack_38 * 1000000000);
  cVar8 = '\x02' - *(char *)(param_1 + 0xec);
  func_0x0c597448(uVar2,cVar8,uVar4 + (int)pppiStack_30,
                  (int)pppiStack_34 * 1000000000 +
                  (int)((ulonglong)(uint)auStack_38 * 1000000000 >> 0x20) +
                  ((int)pppiStack_30 >> 0x1f) + (uint)CARRY4(uVar4,(uint)pppiStack_30),cVar8);
  ppppiVar7 = ppppiStack_40;
  if ((int *****)ppppiStack_40 != (int *****)0x0) {
    if ((int ****)*ppppiStack_40 != (int ****)0x0) {
      FUN_0c5cf508();
    }
    if ((int ****)ppppiVar7[1] != (int ****)0x0) {
      FUN_0c5cf508();
    }
    if ((int)((uint)*(byte *)(ppppiVar7 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(ppppiVar7[6],(uint)ppppiVar7[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(ppppiVar7,0x1c);
  }
  return;
}


