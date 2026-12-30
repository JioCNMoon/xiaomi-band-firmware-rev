// FUN_0c27f584 @ 0xc27f584  (thumb)

undefined4 FUN_0c27f584(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uStack_34;
  int aiStack_30 [3];
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  iVar2 = param_1[0x33];
  param_1[0x33] = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return 0;
  }
  iVar2 = 0;
  uVar11 = param_1[4];
  iVar4 = *param_1;
  aiStack_30[0] = 0x2cb4d08c;
  aiStack_30[1] = 0;
  uStack_34 = uVar11;
  while (uVar11 != 0) {
    iVar5 = aiStack_30[iVar2];
    piVar12 = param_1 + 4;
    uVar10 = 0;
    do {
      while( true ) {
        piVar12 = piVar12 + 1;
        puVar6 = (undefined4 *)*piVar12;
        piVar9 = (int *)*puVar6;
        if (((iVar5 != 0) && (iVar1 = func_0x0c4c9518(piVar9[2],iVar5), iVar1 != 0)) ||
           (-1 < *piVar9 << 0x1f)) break;
        iVar1 = puVar6[4];
        if (iVar1 != 0) {
          do {
            iVar1 = *(int *)(iVar1 + 8);
            do {
              if (iVar1 == 0) {
                do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
                } while( true );
              }
            } while (*(int *)(iVar1 + 0x60) == 0);
            *(int *)(*(int *)(iVar1 + 0x80) + 0x40) = *(int *)(*(int *)(iVar1 + 0x80) + 0x40) + -1;
            if (*(int *)(*(int *)(iVar1 + 0x80) + 0x40) < 1) {
              iVar7 = *(int *)(iVar1 + 0x60);
              for (piVar9 = *(int **)(iVar7 + 0x10); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[1]
                  ) {
                if (piVar9[2] == iVar1) {
                  iVar8 = *(int *)(iVar7 + 8);
                  iVar3 = *piVar9;
                  piVar9 = (int *)piVar9[1];
                  if (iVar3 == 0) {
                    *(int **)(iVar7 + 0x10) = piVar9;
                    if (piVar9 != (int *)0x0) goto LAB_0c27f682;
LAB_0c27f69c:
                    *(int *)(iVar7 + 0x14) = iVar3;
                  }
                  else {
                    *(int **)(iVar3 + 4) = piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_0c27f69c;
LAB_0c27f682:
                    *piVar9 = iVar3;
                  }
                  (**(code **)(iVar8 + 8))(iVar8);
                  FUN_0c27dd90(iVar8,iVar1,iVar7);
                  break;
                }
              }
            }
            iVar1 = puVar6[4];
          } while (iVar1 != 0);
          uVar11 = param_1[4];
        }
        uVar10 = uVar10 + 1;
        uStack_34 = uVar11;
        if (uVar11 <= uVar10) goto LAB_0c27f63c;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar11);
LAB_0c27f63c:
    if (iVar2 != 0) goto joined_r0x0c27f6a8;
    iVar2 = 1;
  }
LAB_0c27f64e:
  (**(code **)(iVar4 + 8))(iVar4,param_1);
  return 0;
joined_r0x0c27f6a8:
  while (uVar11 != 0) {
    FUN_0c27f1c4(param_1,param_1[uStack_34 + 4]);
    uStack_34 = param_1[4];
    uVar11 = uStack_34;
  }
  goto LAB_0c27f64e;
}


