// FUN_0c2e11f8 @ 0xc2e11f8  (thumb)

void FUN_0c2e11f8(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  iVar2 = *(int *)(param_1 + 0x1fc);
  iVar1 = *(int *)(param_1 + 0x200);
  if (iVar1 != iVar2) {
    uVar4 = 0;
    do {
      while (iVar11 = *(int *)(iVar2 + uVar4 * 4), param_1 == *(int *)(iVar11 + 0x1f8)) {
        if (iVar1 != iVar2) {
          FUN_0c2df3e0(param_1,iVar11);
        }
        iVar2 = *(int *)(iVar11 + 0x1fc);
        iVar1 = *(int *)(iVar11 + 0x200);
        if (iVar1 != iVar2) {
          uVar8 = 0;
          do {
            while (iVar5 = *(int *)(iVar2 + uVar8 * 4), iVar11 == *(int *)(iVar5 + 0x1f8)) {
              if (iVar2 != iVar1) {
                FUN_0c2df3e0(iVar11,iVar5);
              }
              iVar2 = *(int *)(iVar5 + 0x1fc);
              iVar1 = *(int *)(iVar5 + 0x200);
              if (iVar1 != iVar2) {
                uVar12 = 0;
                do {
                  while (iVar9 = *(int *)(iVar2 + uVar12 * 4), iVar5 != *(int *)(iVar9 + 0x1f8)) {
                    uVar12 = uVar12 + 1;
                    if ((uint)(iVar1 - iVar2 >> 2) <= uVar12) goto LAB_0c2e135a;
                  }
                  if (iVar2 != iVar1) {
                    FUN_0c2df3e0(iVar5,iVar9);
                  }
                  iVar2 = *(int *)(iVar9 + 0x1fc);
                  iVar1 = *(int *)(iVar9 + 0x200);
                  if (iVar1 != iVar2) {
                    uVar10 = 0;
                    do {
                      while (iVar6 = *(int *)(iVar2 + uVar10 * 4), iVar9 == *(int *)(iVar6 + 0x1f8))
                      {
                        if (iVar2 != iVar1) {
                          FUN_0c2df3e0(iVar9,iVar6);
                        }
                        iVar2 = *(int *)(iVar6 + 0x1fc);
                        iVar1 = *(int *)(iVar6 + 0x200);
                        if (iVar1 != iVar2) {
                          uVar3 = 0;
                          do {
                            while (iVar7 = *(int *)(iVar2 + uVar3 * 4),
                                  iVar6 == *(int *)(iVar7 + 0x1f8)) {
                              if (iVar2 != iVar1) {
                                FUN_0c2df3e0(iVar6,iVar7);
                              }
                              FUN_0c2e11f8(iVar7,0);
                              iVar2 = *(int *)(iVar6 + 0x1fc);
                              iVar1 = *(int *)(iVar6 + 0x200);
                              if ((uint)(iVar1 - iVar2 >> 2) <= uVar3) goto LAB_0c2e132a;
                            }
                            uVar3 = uVar3 + 1;
                          } while (uVar3 < (uint)(iVar1 - iVar2 >> 2));
                        }
LAB_0c2e132a:
                        FUN_0c2e1180(iVar6);
                        iVar2 = *(int *)(iVar9 + 0x1fc);
                        iVar1 = *(int *)(iVar9 + 0x200);
                        if ((uint)(iVar1 - iVar2 >> 2) <= uVar10) goto LAB_0c2e1344;
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < (uint)(iVar1 - iVar2 >> 2));
                  }
LAB_0c2e1344:
                  FUN_0c2e1180(iVar9);
                  iVar2 = *(int *)(iVar5 + 0x1fc);
                  iVar1 = *(int *)(iVar5 + 0x200);
                } while (uVar12 < (uint)(iVar1 - iVar2 >> 2));
              }
LAB_0c2e135a:
              FUN_0c2e1180(iVar5);
              iVar2 = *(int *)(iVar11 + 0x1fc);
              iVar1 = *(int *)(iVar11 + 0x200);
              if ((uint)(iVar1 - iVar2 >> 2) <= uVar8) goto LAB_0c2e1370;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(iVar1 - iVar2 >> 2));
        }
LAB_0c2e1370:
        FUN_0c2e1180(iVar11);
        iVar2 = *(int *)(param_1 + 0x1fc);
        iVar1 = *(int *)(param_1 + 0x200);
        if ((uint)(iVar1 - iVar2 >> 2) <= uVar4) goto LAB_0c2e1386;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar1 - iVar2 >> 2));
  }
LAB_0c2e1386:
  if (param_2 != (code *)0x0) {
    (*param_2)(param_1);
  }
  FUN_0c2e1180(param_1);
  return;
}


