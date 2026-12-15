// FUN_0c5ebf10 @ 0xc5ebf10  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5ebf10(int param_1)

{
  uint *puVar1;
  int ******ppppppiVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int *******pppppppiVar8;
  uint *puVar9;
  int *******pppppppiVar10;
  int *piVar11;
  undefined4 uVar12;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  uint uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc3fb70,0x2cc3f990,0x2cc3fb8c);
  if ((*(char *)(param_1 + 0xa0) == '\0') &&
     (uStack_2c = (uint)*(byte *)(param_1 + 0xa1), uStack_2c == 0)) {
    *(undefined1 *)(param_1 + 0xa0) = 5;
    pppppppiStack_34 = (int *******)&pppppppiStack_34;
    pppppppiStack_30 = (int *******)&pppppppiStack_34;
    FUN_0c561a7c(0x2cc3fb3c,0xc5eb631,&pppppppiStack_34,1);
    if (*(int *)(param_1 + 0x15c) != 0) {
      piVar11 = *(int **)(param_1 + 0x158);
      piVar6 = *(int **)(*(int *)(param_1 + 0x154) + 4);
      *(int **)(*piVar11 + 4) = piVar6;
      *piVar6 = *piVar11;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      while ((int *)(param_1 + 0x154) != piVar11) {
        puVar9 = (uint *)piVar11[8];
        piVar6 = (int *)piVar11[1];
        if (puVar9 != (uint *)0x0) {
          puVar7 = (uint *)piVar11[9];
          if (puVar9 != puVar7) {
            do {
              while (puVar1 = puVar7 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar7[-1],*puVar1 & 0xfffffffe);
                puVar7 = puVar1;
                if (puVar9 == puVar1) goto LAB_0c5ebfb2;
              }
              puVar7 = puVar1;
            } while (puVar9 != puVar1);
LAB_0c5ebfb2:
            puVar7 = (uint *)piVar11[8];
          }
          piVar11[9] = (int)puVar9;
          FUN_0c9c1eac(puVar7,piVar11[10] - (int)puVar7);
        }
        if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar11[7],piVar11[5] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar11 + 2) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar11[4],piVar11[2] & 0xfffffffe);
          FUN_0c9c1eac(piVar11,0x2c);
          piVar11 = piVar6;
        }
        else {
          FUN_0c9c1eac(piVar11,0x2c);
          piVar11 = piVar6;
        }
      }
    }
    if ((int ********)pppppppiStack_30 == &pppppppiStack_34) {
      iVar5 = *(int *)(param_1 + 0x15c);
    }
    else {
      pppppppiVar8 = pppppppiStack_30;
      do {
        piVar11 = (int *)FUN_0c9c1e5c(0x2c);
        *piVar11 = 0;
        ppppppiVar2 = pppppppiVar8[3];
        ppppppiVar3 = pppppppiVar8[4];
        piVar11[2] = (int)pppppppiVar8[2];
        piVar11[3] = (int)ppppppiVar2;
        piVar11[4] = (int)ppppppiVar3;
        pppppppiVar8[2] = (int ******)0x0;
        pppppppiVar8[3] = (int ******)0x0;
        pppppppiVar8[4] = (int ******)0x0;
        ppppppiVar2 = pppppppiVar8[6];
        ppppppiVar3 = pppppppiVar8[7];
        piVar11[5] = (int)pppppppiVar8[5];
        piVar11[6] = (int)ppppppiVar2;
        piVar11[7] = (int)ppppppiVar3;
        pppppppiVar8[5] = (int ******)0x0;
        pppppppiVar8[6] = (int ******)0x0;
        pppppppiVar8[7] = (int ******)0x0;
        piVar11[10] = 0;
        ppppppiVar2 = pppppppiVar8[8];
        ppppppiVar4 = pppppppiVar8[9];
        ppppppiVar3 = pppppppiVar8[10];
        pppppppiVar8[9] = (int ******)0x0;
        pppppppiVar8[10] = (int ******)0x0;
        pppppppiVar8[8] = (int ******)0x0;
        piVar11[8] = (int)ppppppiVar2;
        piVar11[9] = (int)ppppppiVar4;
        iVar5 = *(int *)(param_1 + 0x154);
        piVar11[10] = (int)ppppppiVar3;
        *piVar11 = iVar5;
        piVar11[1] = param_1 + 0x154;
        *(int **)(iVar5 + 4) = piVar11;
        *(int **)(param_1 + 0x154) = piVar11;
        iVar5 = *(int *)(param_1 + 0x15c) + 1;
        *(int *)(param_1 + 0x15c) = iVar5;
        pppppppiVar8 = (int *******)pppppppiVar8[1];
      } while ((int ********)pppppppiVar8 != &pppppppiStack_34);
    }
    uVar12 = 0;
    if (iVar5 == 0) {
      FUN_0ca4ef40(4,0,0x2cc3fb9c,0x2cc3f990,0x2cc3fb8c);
      uVar12 = 3;
      *(undefined1 *)(param_1 + 0xa0) = 0;
    }
    if (uStack_2c != 0) {
      ppppppiVar2 = pppppppiStack_34[1];
      (*pppppppiStack_30)[1] = (int *****)ppppppiVar2;
      *ppppppiVar2 = (int *****)*pppppppiStack_30;
      uStack_2c = 0;
      pppppppiVar8 = pppppppiStack_30;
      while ((int ********)pppppppiVar8 != &pppppppiStack_34) {
        ppppppiVar2 = pppppppiVar8[8];
        pppppppiVar10 = (int *******)pppppppiVar8[1];
        if (ppppppiVar2 != (int ******)0x0) {
          ppppppiVar3 = pppppppiVar8[9];
          if (ppppppiVar2 != ppppppiVar3) {
            do {
              while (ppppppiVar4 = ppppppiVar3 + -3, (int)((uint)*(byte *)ppppppiVar4 << 0x1f) < 0)
              {
                FUN_0c9c1eac(ppppppiVar3[-1],(uint)*ppppppiVar4 & 0xfffffffe);
                ppppppiVar3 = ppppppiVar4;
                if (ppppppiVar2 == ppppppiVar4) goto LAB_0c5ec0ce;
              }
              ppppppiVar3 = ppppppiVar4;
            } while (ppppppiVar2 != ppppppiVar4);
LAB_0c5ec0ce:
            ppppppiVar3 = pppppppiVar8[8];
          }
          pppppppiVar8[9] = ppppppiVar2;
          FUN_0c9c1eac(ppppppiVar3,(int)pppppppiVar8[10] - (int)ppppppiVar3);
        }
        if ((int)((uint)*(byte *)(pppppppiVar8 + 5) << 0x1f) < 0) {
          FUN_0c9c1eac(pppppppiVar8[7],(uint)pppppppiVar8[5] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(pppppppiVar8 + 2) << 0x1f) < 0) {
          FUN_0c9c1eac(pppppppiVar8[4],(uint)pppppppiVar8[2] & 0xfffffffe);
        }
        FUN_0c9c1eac(pppppppiVar8,0x2c);
        pppppppiVar8 = pppppppiVar10;
      }
    }
  }
  else {
    uVar12 = 1;
  }
  return uVar12;
}


