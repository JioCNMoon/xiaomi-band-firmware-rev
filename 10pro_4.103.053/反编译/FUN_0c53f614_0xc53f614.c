// FUN_0c53f614 @ 0xc53f614  (thumb)

int * FUN_0c53f614(int *param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int **ppiVar15;
  int *piStack_48;
  undefined4 *puStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  piVar2 = (int *)FUN_0c9c1e5c(0x48);
  if (piVar2 == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  iVar12 = *param_2;
  piVar11 = (int *)param_2[1];
  if (piVar11 != (int *)0x0) {
    piVar3 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  *piVar2 = 0x2cdbb1d4;
  FUN_0c53df00(piVar2 + 4,param_3);
  if (-1 < (int)((uint)*param_3 << 0x1f)) {
    iVar5 = *(int *)(param_3 + 4);
    iVar6 = *(int *)(param_3 + 8);
    piVar2[9] = *(int *)param_3;
    piVar2[10] = iVar5;
    piVar2[0xb] = iVar6;
    goto LAB_0c53f66a;
  }
  puVar9 = *(undefined4 **)(param_3 + 4);
  uVar14 = *(undefined4 *)(param_3 + 8);
  if (puVar9 < (undefined4 *)0xb) {
    *(char *)(piVar2 + 9) = (char)((int)puVar9 << 1);
    iVar5 = (int)piVar2 + 0x25;
  }
  else {
    if ((undefined4 *)0xffffffef < puVar9) {
      piVar3 = (int *)FUN_0ca47fd4();
      puVar10 = puVar9;
      ppiVar15 = (int **)&uStack_28;
      if (piVar2 == (int *)0x0) {
LAB_0c53f754:
        FUN_0c53f914();
LAB_0c53f758:
        if (piVar2[1] != 0) {
          FUN_0c53f914();
        }
        FUN_0c9c1eac(piVar2,0x18);
LAB_0c53f768:
        FUN_0c9c1eac(puVar10,0x18);
        puVar9 = (undefined4 *)param_1[0x1e];
        puVar10 = (undefined4 *)param_1[0x1f];
        piVar3 = param_1;
        if (puVar9 != puVar10) goto LAB_0c53f7fe;
        uVar7 = 0;
        param_1[0x22] = 0;
      }
      else {
        ppiVar15 = &piStack_48;
        puVar10 = (undefined4 *)piVar3[0x24];
        piStack_48 = piVar2;
        puStack_44 = puVar9;
        piStack_40 = piVar11;
        puStack_3c = &uStack_28;
        piStack_38 = param_1;
        iStack_34 = iVar12;
        if (puVar10 != (undefined4 *)0x0) {
          piVar2 = (int *)*puVar10;
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) {
              FUN_0c53f914();
            }
            if (piVar2[1] != 0) {
              FUN_0c53f914();
            }
            FUN_0c9c1eac(piVar2,0x18);
          }
          piVar2 = (int *)puVar10[1];
          param_1 = piVar3;
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) goto LAB_0c53f754;
            goto LAB_0c53f758;
          }
          goto LAB_0c53f768;
        }
        puVar9 = (undefined4 *)piVar3[0x1e];
        puVar10 = (undefined4 *)piVar3[0x1f];
        if (puVar10 == puVar9) {
          piVar3[0x22] = 0;
          goto LAB_0c53f794;
        }
LAB_0c53f7fe:
        uVar7 = piVar3[0x21];
        piVar11 = (int *)(puVar9[(piVar3[0x22] + uVar7) / 0xaa] +
                         ((piVar3[0x22] + uVar7) % 0xaa) * 0x18);
        piVar2 = (int *)(puVar9[uVar7 / 0xaa] + (uVar7 % 0xaa) * 0x18);
        piVar13 = puVar9 + uVar7 / 0xaa;
        if (piVar2 != piVar11) {
LAB_0c53f844:
          piVar4 = (int *)piVar2[4];
          if (piVar4 == piVar2) goto LAB_0c53f8b4;
LAB_0c53f84a:
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x14))();
          }
          do {
            piVar2 = piVar2 + 6;
            if ((int)piVar2 - *piVar13 != 0xff0) {
              if (piVar11 != piVar2) goto LAB_0c53f844;
LAB_0c53f864:
              puVar9 = (undefined4 *)piVar3[0x1e];
              puVar10 = (undefined4 *)piVar3[0x1f];
              break;
            }
            piVar2 = (int *)piVar13[1];
            piVar13 = piVar13 + 1;
            if (piVar11 == piVar2) goto LAB_0c53f864;
            piVar4 = (int *)piVar2[4];
            if (piVar4 != piVar2) goto LAB_0c53f84a;
LAB_0c53f8b4:
            (**(code **)(*piVar2 + 0x10))(piVar2);
          } while( true );
        }
        piVar3[0x22] = 0;
        uVar7 = (int)puVar10 - (int)puVar9;
        while (8 < uVar7) {
          FUN_0c9c1eac(*puVar9,0xff0);
          puVar10 = (undefined4 *)piVar3[0x1f];
          puVar9 = (undefined4 *)(piVar3[0x1e] + 4);
          piVar3[0x1e] = (int)puVar9;
          uVar7 = (int)puVar10 - (int)puVar9;
        }
      }
      if ((int)uVar7 >> 2 == 1) {
        piVar3[0x21] = 0x55;
      }
      else if ((int)uVar7 >> 2 == 2) {
        piVar3[0x21] = 0xaa;
      }
LAB_0c53f794:
      if (puVar9 == puVar10) goto LAB_0c53f7b6;
      do {
        puVar8 = puVar9 + 1;
        FUN_0c9c1eac(*puVar9,0xff0);
        puVar9 = puVar8;
      } while (puVar8 != puVar10);
      puVar9 = (undefined4 *)piVar3[0x1e];
      puVar10 = (undefined4 *)piVar3[0x1f];
      if (puVar9 != puVar10) {
        do {
          puVar10 = puVar10 + -1;
          piVar3[0x1f] = (int)puVar10;
LAB_0c53f7b6:
        } while (puVar9 != puVar10);
      }
      iVar12 = piVar3[0x1d];
      if (iVar12 != 0) {
        FUN_0c9c1eac(iVar12,piVar3[0x20] - iVar12);
      }
      FUN_0c9b1a84(piVar3 + 0x17);
      FUN_0c9c1e4c(piVar3 + 0x10);
      FUN_0c9c1e4c(piVar3 + 9);
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar11 = piVar2 + 2;
      if (*piVar11 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
        return piVar2;
      }
      ppiVar15[7] = ppiVar15[7];
      ppiVar15[6] = ppiVar15[3];
      iVar12 = *piVar11;
      *piVar11 = iVar12 + -1;
      if (iVar12 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
        return piVar2;
      }
      return piVar2;
    }
    iVar5 = FUN_0c9c1e5c((uint)(puVar9 + 4) & 0xfffffff0);
    piVar2[9] = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
    piVar2[10] = (int)puVar9;
    piVar2[0xb] = iVar5;
  }
  func_0x0c595c58(iVar5,uVar14,(int)puVar9 + 1);
LAB_0c53f66a:
  piVar2[0x10] = iVar12;
  piVar2[0x11] = (int)piVar11;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  *(undefined1 *)(piVar2 + 0xc) = 0;
  piVar2[0xf] = 0;
  if (piVar11 == (int *)0x0) {
    FUN_0c53b130(piVar2 + 9);
    *param_1 = (int)piVar2;
    return param_1;
  }
  piVar3 = piVar11 + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  FUN_0c53b130(piVar2 + 9);
  *param_1 = (int)piVar2;
  iVar12 = *piVar3;
  *piVar3 = iVar12 + -1;
  if (iVar12 != 0) {
    return param_1;
  }
  (**(code **)(*piVar11 + 8))(piVar11);
  FUN_0c9c1c5c(piVar11);
  return param_1;
}


