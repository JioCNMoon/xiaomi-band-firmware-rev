// FUN_0c374ae4 @ 0xc374ae4  (thumb)

int FUN_0c374ae4(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  
  iVar12 = param_1;
  iVar1 = FUN_0ca4ef40(6,0,0x2cc07c2c,0x2cda2618,0x610,param_1);
  if (param_1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc07c6c,0x2cda2604,0x5f1,iVar12);
    iVar1 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar1 = FUN_0c3742ac(), iVar1 != 0)) {
      FUN_0c279a90(iVar1 + 0x1074);
      iVar12 = iVar1;
      while (piVar8 = *(int **)(iVar12 + 0x800), piVar8 == (int *)0x0) {
LAB_0c374c20:
        iVar12 = iVar12 + 8;
        if (iVar1 + 0x800 == iVar12) {
          iVar1 = FUN_0ca4598c(iVar1 + 0x1074);
          if (iVar1 == 0) {
            return 0;
          }
          FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
          *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
          iVar1 = FUN_0ca458ec();
          if (iVar1 == 0) {
            return 0;
          }
          uVar13 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
          iVar1 = (int)((ulonglong)uVar13 >> 0x20);
          *(undefined4 *)(iVar1 * 2) = unaff_r4;
          iVar1 = FUN_0ca461b4((int)uVar13,0,iVar1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar8 = (int *)FUN_0ca40254();
          return -*piVar8;
        }
      }
      piVar9 = (int *)*piVar8;
      do {
        FUN_0ca4ef40(6,0,0x2cc07cb8,0x2cda2604,0x600,piVar8[2]);
        iVar2 = FUN_0c370e70(piVar8[2]);
        iVar3 = *piVar8;
        piVar5 = (int *)piVar8[1];
        if (piVar5 == (int *)0x0) {
          *(int *)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8) = iVar3;
        }
        else {
          *piVar5 = iVar3;
        }
        if (iVar3 == 0) {
          *(int **)(iVar1 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 0x804) = piVar5;
        }
        else {
          *(int **)(iVar3 + 4) = piVar5;
        }
        *piVar8 = 0;
        piVar8[1] = 0;
        FUN_0ca57f88(piVar8[2]);
        FUN_0c374928(piVar8);
        puVar6 = (undefined4 *)piVar8[0x45];
        if (puVar6 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar6;
          puVar11 = puVar6;
          do {
            puVar10 = puVar7;
            if (puVar6 != (undefined4 *)0x0) {
              if (puVar11 == puVar6) {
                piVar8[0x45] = (int)puVar10;
                if ((undefined4 *)piVar8[0x46] == puVar11) {
                  piVar8[0x46] = 0;
                }
              }
              else {
                do {
                  do {
                    while (puVar7 = puVar6, puVar6 = (undefined4 *)*puVar7, puVar11 != puVar6) {
                      if (puVar6 == (undefined4 *)0x0) goto LAB_0c374bba;
                    }
                  } while (piVar8[0x45] == 0);
                  if (puVar11 == (undefined4 *)piVar8[0x46]) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *puVar11;
                  }
                  if (puVar11 == (undefined4 *)piVar8[0x46]) {
                    piVar8[0x46] = (int)puVar7;
                  }
                  *puVar7 = uVar4;
                  *puVar6 = 0;
                  puVar6 = (undefined4 *)*puVar7;
                } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
              }
            }
LAB_0c374bba:
            FUN_0ca57f88(puVar11[1]);
            FUN_0ca57f88(puVar11);
            if (puVar10 == (undefined4 *)0x0) break;
            puVar6 = (undefined4 *)piVar8[0x45];
            puVar7 = (undefined4 *)*puVar10;
            puVar11 = puVar10;
          } while( true );
        }
        FUN_0ca57f88(piVar8);
        *(int *)(iVar1 + 0x1048) = *(int *)(iVar1 + 0x1048) + -1;
        if (piVar9 == (int *)0x0) goto LAB_0c374c20;
        piVar8 = piVar9;
        piVar9 = (int *)*piVar9;
      } while( true );
    }
    iVar1 = 0;
  }
  return iVar1;
}


