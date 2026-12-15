// FUN_0c37a60c @ 0xc37a60c  (thumb)

undefined4 FUN_0c37a60c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c36de5c();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0c370e70(param_1);
  piVar11 = *(int **)(*(int *)(iVar2 + 0x880) + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 8) * 8);
  while( true ) {
    if (piVar11 == (int *)0x0) {
      return 0;
    }
    iVar3 = func_0x0c597140(piVar11[2],param_1);
    if (iVar3 == 0) break;
    piVar11 = (int *)*piVar11;
  }
  puVar7 = (undefined4 *)piVar11[3];
  if (puVar7 != (undefined4 *)0x0) {
    iVar3 = puVar7[1];
    iVar10 = *(int *)(iRam200b8060 + 0x34);
    puVar1 = (undefined4 *)*puVar7;
    do {
      if (iVar10 == iVar3) {
        FUN_0ca4ef40(6,0,0x2cc08d94,0x2cda3080,0xa3,iVar10);
        puVar5 = (undefined4 *)piVar11[3];
        if (puVar5 != (undefined4 *)0x0) {
          if (puVar7 != puVar5) {
            puVar6 = (undefined4 *)*puVar5;
            do {
              if (puVar7 == puVar6) {
                if (piVar11[3] != 0) {
                  if (puVar7 == (undefined4 *)piVar11[4]) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *puVar7;
                  }
                  if (puVar7 == (undefined4 *)piVar11[4]) {
                    piVar11[4] = (int)puVar5;
                  }
                  *puVar5 = uVar4;
                  *puVar6 = 0;
                  puVar6 = (undefined4 *)*puVar5;
                  goto joined_r0x0c37a74c;
                }
              }
              else {
joined_r0x0c37a74c:
                if (puVar6 == (undefined4 *)0x0) goto LAB_0c37a6aa;
              }
              puVar5 = puVar6;
              puVar6 = (undefined4 *)*puVar6;
            } while( true );
          }
          piVar11[3] = *puVar7;
          if (puVar7 == (undefined4 *)piVar11[4]) {
            piVar11[4] = 0;
          }
        }
LAB_0c37a6aa:
        FUN_0ca57f88(puVar7);
      }
      if (puVar1 == (undefined4 *)0x0) break;
      iVar3 = puVar1[1];
      puVar7 = puVar1;
      puVar1 = (undefined4 *)*puVar1;
    } while( true );
  }
  iVar3 = FUN_0c370e70(param_1);
  iVar2 = *(int *)(iVar2 + 0x880);
  piVar11 = *(int **)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 8) * 8);
  if (piVar11 != (int *)0x0) {
    piVar8 = (int *)*piVar11;
    iVar3 = func_0x0c597140(piVar11[2],param_1);
    while (iVar3 != 0) {
      if (piVar8 == (int *)0x0) {
        return 0;
      }
      piVar9 = (int *)*piVar8;
      iVar3 = func_0x0c597140(piVar8[2],param_1);
      piVar11 = piVar8;
      piVar8 = piVar9;
    }
    iVar3 = FUN_0c370e70(param_1);
    iVar10 = *piVar11;
    piVar8 = (int *)piVar11[1];
    if (piVar8 == (int *)0x0) {
      *(int *)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 8) * 8) = iVar10;
    }
    else {
      *piVar8 = iVar10;
    }
    if (iVar10 == 0) {
      *(int **)(iVar2 + ((uint)(iVar3 * 0x61c88647) >> 0x1d) * 8 + 0x44) = piVar8;
    }
    else {
      *(int **)(iVar10 + 4) = piVar8;
    }
    FUN_0ca57f88(piVar11[2]);
    FUN_0ca57f88(piVar11);
  }
  return 0;
}


