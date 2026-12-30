// FUN_0c3ecb0c @ 0xc3ecb0c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3ecb0c(int param_1)

{
  uint *puVar1;
  int ******ppppppiVar2;
  int ******ppppppiVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *******pppppppiVar7;
  uint *puVar8;
  int *******pppppppiVar9;
  int *piVar10;
  undefined4 uVar11;
  int ******ppppppiVar12;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  uint uStack_2c;
  
  FUN_0c130d20(6,0x2cb817fc,0x2cb81674,0x2cb817ec);
  if ((*(char *)(param_1 + 0xa0) == '\0') &&
     (uStack_2c = (uint)*(byte *)(param_1 + 0xa1), uStack_2c == 0)) {
    *(undefined1 *)(param_1 + 0xa0) = 5;
    pppppppiStack_34 = (int *******)&pppppppiStack_34;
    pppppppiStack_30 = (int *******)&pppppppiStack_34;
    FUN_0c36f73c(0x2cb817b8,&UNK_0c4ac25d,&pppppppiStack_34,1);
    if (*(int *)(param_1 + 0x160) != 0) {
      piVar10 = *(int **)(param_1 + 0x15c);
      piVar5 = *(int **)(*(int *)(param_1 + 0x158) + 4);
      *(int **)(*piVar10 + 4) = piVar5;
      *piVar5 = *piVar10;
      *(undefined4 *)(param_1 + 0x160) = 0;
      while ((int *)(param_1 + 0x158) != piVar10) {
        puVar8 = (uint *)piVar10[8];
        piVar5 = (int *)piVar10[1];
        if (puVar8 != (uint *)0x0) {
          puVar6 = (uint *)piVar10[9];
          if (puVar8 != puVar6) {
            do {
              while (puVar1 = puVar6 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
                puVar6 = puVar1;
                if (puVar8 == puVar1) goto LAB_0c3ecbb0;
              }
              puVar6 = puVar1;
            } while (puVar8 != puVar1);
LAB_0c3ecbb0:
            puVar6 = (uint *)piVar10[8];
          }
          piVar10[9] = (int)puVar8;
          FUN_0c688864(puVar6,piVar10[10] - (int)puVar6);
        }
        if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) {
          FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar10 + 2) << 0x1f) < 0) {
          FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
          FUN_0c688864(piVar10,0x2c);
          piVar10 = piVar5;
        }
        else {
          FUN_0c688864(piVar10,0x2c);
          piVar10 = piVar5;
        }
      }
    }
    if ((int ********)pppppppiStack_30 == &pppppppiStack_34) {
      iVar4 = *(int *)(param_1 + 0x160);
    }
    else {
      pppppppiVar7 = pppppppiStack_30;
      do {
        piVar10 = (int *)FUN_0c689664(0x2c);
        *piVar10 = 0;
        ppppppiVar2 = pppppppiVar7[3];
        ppppppiVar3 = pppppppiVar7[4];
        piVar10[2] = (int)pppppppiVar7[2];
        piVar10[3] = (int)ppppppiVar2;
        piVar10[4] = (int)ppppppiVar3;
        pppppppiVar7[2] = (int ******)0x0;
        pppppppiVar7[3] = (int ******)0x0;
        pppppppiVar7[4] = (int ******)0x0;
        ppppppiVar2 = pppppppiVar7[6];
        ppppppiVar3 = pppppppiVar7[7];
        piVar10[5] = (int)pppppppiVar7[5];
        piVar10[6] = (int)ppppppiVar2;
        piVar10[7] = (int)ppppppiVar3;
        pppppppiVar7[5] = (int ******)0x0;
        pppppppiVar7[6] = (int ******)0x0;
        pppppppiVar7[7] = (int ******)0x0;
        piVar10[10] = 0;
        ppppppiVar12 = pppppppiVar7[8];
        ppppppiVar2 = pppppppiVar7[9];
        ppppppiVar3 = pppppppiVar7[10];
        pppppppiVar7[9] = (int ******)0x0;
        pppppppiVar7[10] = (int ******)0x0;
        pppppppiVar7[8] = (int ******)0x0;
        iVar4 = *(int *)(param_1 + 0x158);
        piVar10[8] = (int)ppppppiVar12;
        piVar10[9] = (int)ppppppiVar2;
        *piVar10 = iVar4;
        piVar10[1] = param_1 + 0x158;
        piVar10[10] = (int)ppppppiVar3;
        *(int **)(iVar4 + 4) = piVar10;
        *(int **)(param_1 + 0x158) = piVar10;
        iVar4 = *(int *)(param_1 + 0x160) + 1;
        *(int *)(param_1 + 0x160) = iVar4;
        pppppppiVar7 = (int *******)pppppppiVar7[1];
      } while ((int ********)pppppppiVar7 != &pppppppiStack_34);
    }
    uVar11 = 0;
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cb81818,0x2cb81674,0x2cb817ec);
      uVar11 = 3;
      *(undefined1 *)(param_1 + 0xa0) = 0;
    }
    if (uStack_2c != 0) {
      ppppppiVar2 = pppppppiStack_34[1];
      (*pppppppiStack_30)[1] = (int *****)ppppppiVar2;
      *ppppppiVar2 = (int *****)*pppppppiStack_30;
      uStack_2c = 0;
      pppppppiVar7 = pppppppiStack_30;
      while ((int ********)pppppppiVar7 != &pppppppiStack_34) {
        ppppppiVar2 = pppppppiVar7[8];
        pppppppiVar9 = (int *******)pppppppiVar7[1];
        if (ppppppiVar2 != (int ******)0x0) {
          ppppppiVar3 = pppppppiVar7[9];
          if (ppppppiVar2 != ppppppiVar3) {
            do {
              while (ppppppiVar12 = ppppppiVar3 + -3, (int)((uint)*(byte *)ppppppiVar12 << 0x1f) < 0
                    ) {
                FUN_0c688864(ppppppiVar3[-1],(uint)*ppppppiVar12 & 0xfffffffe);
                ppppppiVar3 = ppppppiVar12;
                if (ppppppiVar2 == ppppppiVar12) goto LAB_0c3ecccc;
              }
              ppppppiVar3 = ppppppiVar12;
            } while (ppppppiVar2 != ppppppiVar12);
LAB_0c3ecccc:
            ppppppiVar3 = pppppppiVar7[8];
          }
          pppppppiVar7[9] = ppppppiVar2;
          FUN_0c688864(ppppppiVar3,(int)pppppppiVar7[10] - (int)ppppppiVar3);
        }
        if ((int)((uint)*(byte *)(pppppppiVar7 + 5) << 0x1f) < 0) {
          FUN_0c688864(pppppppiVar7[7],(uint)pppppppiVar7[5] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(pppppppiVar7 + 2) << 0x1f) < 0) {
          FUN_0c688864(pppppppiVar7[4],(uint)pppppppiVar7[2] & 0xfffffffe);
        }
        FUN_0c688864(pppppppiVar7,0x2c);
        pppppppiVar7 = pppppppiVar9;
      }
    }
  }
  else {
    uVar11 = 1;
  }
  return uVar11;
}


