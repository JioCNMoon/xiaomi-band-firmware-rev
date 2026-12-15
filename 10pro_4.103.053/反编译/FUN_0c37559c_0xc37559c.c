// FUN_0c37559c @ 0xc37559c  (thumb)

int FUN_0c37559c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int extraout_r1;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  iVar2 = FUN_0c370e70(param_1);
  FUN_0c279a90(iVar1 + 0x1074);
  iVar2 = iVar1 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8;
  piVar9 = *(int **)(iVar2 + 0x800);
  if (piVar9 != (int *)0x0) {
    piVar10 = (int *)*piVar9;
    do {
      iVar3 = func_0x0c597140(param_1,piVar9[2]);
      if (iVar3 == 0) {
        iVar3 = *piVar9;
        piVar7 = (int *)piVar9[1];
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x800) = iVar3;
        }
        else {
          *piVar7 = iVar3;
        }
        if (iVar3 == 0) {
          *(int **)(iVar2 + 0x804) = piVar7;
        }
        else {
          *(int **)(iVar3 + 4) = piVar7;
        }
        *piVar9 = 0;
        piVar9[1] = 0;
        FUN_0ca57f88(piVar9[2]);
        puVar4 = (undefined4 *)piVar9[0x43];
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
          puVar12 = puVar4;
          do {
            puVar11 = puVar5;
            if (puVar4 != (undefined4 *)0x0) {
              if (puVar12 == puVar4) {
                piVar9[0x43] = (int)puVar11;
                if ((undefined4 *)piVar9[0x44] == puVar12) {
                  piVar9[0x44] = 0;
                }
                else {
                  *puVar12 = 0;
                }
              }
              else {
                do {
                  while (puVar5 = puVar4, puVar4 = (undefined4 *)*puVar5, puVar12 == puVar4) {
                    if (piVar9[0x43] != 0) {
                      if (puVar12 == (undefined4 *)piVar9[0x44]) {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = *puVar12;
                      }
                      if (puVar12 == (undefined4 *)piVar9[0x44]) {
                        piVar9[0x44] = (int)puVar5;
                      }
                      *puVar5 = uVar6;
                      *puVar4 = 0;
                      puVar4 = (undefined4 *)*puVar5;
                      if ((undefined4 *)*puVar5 == (undefined4 *)0x0) goto LAB_0c375642;
                    }
                  }
                } while (puVar4 != (undefined4 *)0x0);
              }
            }
LAB_0c375642:
            if (*(char *)(puVar12 + 0x2a) == '\x01') {
              puVar4 = puVar12 + 1;
              iVar3 = FUN_0c374880(puVar4);
              if (iVar3 != 0) {
                for (piVar7 = *(int **)(iVar3 + 0xc); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7)
                {
                  if (0 < piVar7[3]) {
                    iVar3 = 0;
                    piVar8 = piVar7 + 3;
                    do {
                      piVar8 = piVar8 + 1;
                      iVar3 = iVar3 + 1;
                      if (piVar9[3] == *piVar8) {
                        if ((0xfffffffd < piVar7[2] - 1U) || ((piVar7[2] & piVar9[0x18]) != 0)) {
                          iVar3 = FUN_0c36f068(6,3,0x100);
                          if (iVar3 != 0) {
                            func_0x0c595e30(iVar3 + 0xc,puVar4,0xa4);
                            func_0x0c595e30(iVar3 + 0xb0,piVar9 + 3,0x58);
                            *(undefined4 *)(iVar3 + 0x108) = 3;
                            uVar6 = FUN_0c372660();
                            FUN_0c36ee34(uVar6,iVar3,piVar7[1]);
                            FUN_0c36f0a4(iVar3);
                          }
                          goto LAB_0c37575e;
                        }
                        FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,piVar9[0x18]);
                        goto LAB_0c375726;
                      }
                    } while (iVar3 != piVar7[3]);
                  }
                  FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,piVar9[3]);
LAB_0c375726:
                  FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,piVar9 + 0x14,piVar9[3],piVar9[0x18])
                  ;
                  FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,puVar4);
LAB_0c37575e:
                }
              }
            }
            FUN_0ca57f88(puVar12);
            if (puVar11 == (undefined4 *)0x0) break;
            puVar4 = (undefined4 *)piVar9[0x43];
            puVar5 = (undefined4 *)*puVar11;
            puVar12 = puVar11;
          } while( true );
        }
        FUN_0ca57f88(piVar9);
        *(int *)(iVar1 + 0x1048) = *(int *)(iVar1 + 0x1048) + -1;
        FUN_0ca4ef40(6,0,0x2cc07cb8,0x2cda26f0,0x34b,param_1);
      }
      if (piVar10 == (int *)0x0) break;
      piVar9 = piVar10;
      piVar10 = (int *)*piVar10;
    } while( true );
  }
  iVar1 = FUN_0ca4598c(iVar1 + 0x1074);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca458ec();
  if (iVar1 != 0) {
    uVar13 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar1 = (int)((ulonglong)uVar13 >> 0x20);
    *(undefined4 *)(iVar1 * 2) = unaff_r4;
    iVar1 = FUN_0ca461b4((int)uVar13,0,iVar1);
    if (iVar1 != 0) {
      piVar9 = (int *)FUN_0ca40254();
      return -*piVar9;
    }
    return 0;
  }
  return 0;
}


