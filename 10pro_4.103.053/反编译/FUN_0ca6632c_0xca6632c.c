// FUN_0ca6632c @ 0xca6632c  (thumb)

int FUN_0ca6632c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int in_r12;
  bool bVar11;
  int aiStack_2c [2];
  
  iVar1 = FUN_0ca6682c();
  if (iVar1 == 0) {
    iVar2 = -3;
  }
  else {
    iVar10 = *(int *)(iVar1 + 8) + 0xac;
    iVar2 = FUN_0ca42594(iVar10);
    if (-1 < iVar2) {
      puVar4 = *(undefined4 **)(iVar1 + 0x10);
      if (puVar4 != (undefined4 *)0x0) {
        puVar3 = puVar4;
        param_1 = (undefined4 *)*puVar4;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            if (puVar4 == puVar3) {
              puVar4 = *(undefined4 **)(iVar1 + 0x14);
              *(undefined4 **)(iVar1 + 0x10) = param_1;
              bVar11 = puVar4 == puVar3;
              if (bVar11) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                *puVar3 = 0;
              }
              if (bVar11) {
                *(undefined4 **)(iVar1 + 0x14) = puVar4;
              }
            }
            else {
              do {
                do {
                  while (puVar6 = puVar4, puVar4 = (undefined4 *)*puVar6, puVar4 != puVar3) {
                    if (puVar4 == (undefined4 *)0x0) goto LAB_0ca6637e;
                  }
                } while (*(int *)(iVar1 + 0x10) == 0);
                bVar11 = *(undefined4 **)(iVar1 + 0x14) == puVar3;
                if (bVar11) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = *puVar3;
                }
                if (bVar11) {
                  *(undefined4 **)(iVar1 + 0x14) = puVar6;
                }
                *puVar6 = uVar8;
                *puVar3 = 0;
                puVar4 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
            }
          }
LAB_0ca6637e:
          piVar9 = puVar3 + 1;
          puVar3[5] = param_2;
          iVar7 = *piVar9;
          if ((int)(puVar3[2] << 0x1d) < 0) {
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
            break;
          }
          if (iVar7 < 0) {
LAB_0ca663de:
            FUN_0ca67ffc();
          }
          else if (iVar7 != 0x7fffffff) {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            if (iVar5 == iVar7) {
              *piVar9 = iVar7 + 1;
              in_r12 = 0;
            }
            if (iVar5 != iVar7 || in_r12 != 0) goto LAB_0ca663de;
          }
          if (param_1 == (undefined4 *)0x0) goto LAB_0ca663ea;
          puVar4 = *(undefined4 **)(iVar1 + 0x10);
          puVar3 = param_1;
          param_1 = (undefined4 *)*param_1;
        } while( true );
      }
      piVar9 = *(int **)(*(int *)(iVar1 + 8) + 0xc);
      if ((((piVar9 == (int *)0x0) || (*piVar9 != 0)) && (-1 < *(int *)(iVar1 + 0x4c) << 0x15)) &&
         (iVar2 = FUN_0ca664c4(*(int *)(iVar1 + 8),param_1,aiStack_2c,1), iVar2 == 0)) {
        *(undefined4 *)(aiStack_2c[0] + 8) = param_2;
      }
LAB_0ca663ea:
      *(uint *)(iVar1 + 0x4c) = *(uint *)(iVar1 + 0x4c) | 0x1000;
      FUN_0ca42720(iVar10);
    }
    FUN_0ca668c4(iVar1);
  }
  return iVar2;
}


