// FUN_0c527084 @ 0xc527084  (thumb)

int FUN_0c527084(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  
  iVar1 = FUN_0c521990();
  if (iVar1 == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar1 = param_1 + 0x19;
  }
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar6 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar6 = param_1 + 9;
  }
  iVar1 = FUN_0c2870f0(iVar1,iVar6);
  if (iVar1 == 0) {
    FUN_0c5215b8(param_1,0x2cc28e04);
    return 0;
  }
  iVar6 = FUN_0c286904(iVar1,0x2cc22b64);
  if (iVar6 == 0) {
    iVar6 = FUN_0c524804(param_1);
    if (iVar6 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
        iVar6 = *(int *)(param_1 + 0x50);
      }
      else {
        iVar6 = param_1 + 0x49;
      }
      iVar6 = FUN_0c286904(iVar1,iVar6);
      if (iVar6 == 0) {
        piVar2 = *(int **)(param_1 + 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,param_1);
          (**(code **)(**(int **)(param_1 + 4) + 0xc))(0x3dcccccd,*(int **)(param_1 + 4),param_1);
        }
        iVar6 = FUN_0c286bac(iVar1);
        if (iVar6 == 0) {
          piVar2 = *(int **)(param_1 + 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))(0x3f19999a,piVar2,param_1);
          }
          iVar6 = FUN_0c5257c0(param_1);
          if (iVar6 != 0) {
            puVar3 = (undefined4 *)FUN_0c287034(iVar1);
            puVar13 = *(undefined4 **)(param_1 + 0x60);
            if (puVar3 == (undefined4 *)0x0) {
              *(undefined4 **)(param_1 + 100) = puVar13;
              goto LAB_0c5270e0;
            }
            puVar10 = *(undefined4 **)(param_1 + 100);
            uVar15 = (int)puVar10 - (int)puVar13;
            if (uVar15 < 0x14) {
              if ((uint)(*(int *)(param_1 + 0x68) - (int)puVar10) < 0x14 - uVar15) {
                uVar5 = *(int *)(param_1 + 0x68) - (int)puVar13;
                if (uVar5 < 0x3fffffff) {
                  uVar5 = uVar5 * 2;
                  if (uVar5 < 0x14) {
                    uVar5 = 0x14;
                  }
                }
                else {
                  uVar5 = 0x7fffffff;
                }
                iVar12 = FUN_0c9c1e5c(uVar5);
                puVar13 = (undefined4 *)(iVar12 + uVar15);
                for (puVar10 = puVar13; puVar10 != (undefined4 *)(iVar12 + 0x14);
                    puVar10 = (undefined4 *)((int)puVar10 + 1)) {
                  if (puVar10 != (undefined4 *)0x0) {
                    *(undefined1 *)puVar10 = 0;
                  }
                }
                puVar17 = *(undefined1 **)(param_1 + 0x60);
                puVar16 = *(undefined1 **)(param_1 + 100);
                puVar10 = puVar13;
                puVar11 = puVar16;
                if (puVar16 != puVar17) {
                  do {
                    puVar11 = puVar11 + -1;
                    *(undefined1 *)((int)puVar10 + -1) = *puVar11;
                    puVar10 = (undefined4 *)((int)puVar10 + -1);
                  } while (puVar11 != puVar17);
                  puVar13 = (undefined4 *)((int)puVar13 + ((int)puVar17 - (int)puVar16));
                }
                iVar9 = *(int *)(param_1 + 0x68);
                *(undefined4 **)(param_1 + 0x60) = puVar13;
                *(undefined4 **)(param_1 + 100) = (undefined4 *)(iVar12 + 0x14);
                *(uint *)(param_1 + 0x68) = uVar5 + iVar12;
                if (puVar17 != (undefined1 *)0x0) {
                  FUN_0c9c1eac(puVar17,iVar9 - (int)puVar17);
                  puVar13 = *(undefined4 **)(param_1 + 0x60);
                }
              }
              else {
                puVar7 = (undefined4 *)((0x14 - uVar15) + (int)puVar10);
                if (puVar10 == (undefined4 *)0x0) {
                  if (puVar7 != (undefined4 *)0x1) {
                    puVar10 = (undefined4 *)0x1;
                    goto LAB_0c5271a2;
                  }
                }
                else {
LAB_0c5271a2:
                  do {
                    puVar13 = (undefined4 *)((int)puVar10 + 1);
                    *(undefined1 *)puVar10 = 0;
                    puVar10 = puVar13;
                  } while (puVar13 != puVar7);
                  puVar13 = *(undefined4 **)(param_1 + 0x60);
                }
                *(undefined4 **)(param_1 + 100) = puVar7;
              }
            }
            else {
              if (uVar15 != 0x14) {
                puVar10 = puVar13 + 5;
              }
              if (uVar15 != 0x14) {
                *(undefined4 **)(param_1 + 100) = puVar10;
              }
            }
            uVar14 = puVar3[1];
            uVar4 = puVar3[2];
            uVar8 = puVar3[3];
            *puVar13 = *puVar3;
            puVar13[1] = uVar14;
            puVar13[2] = uVar4;
            puVar13[3] = uVar8;
            puVar13[4] = puVar3[4];
            goto LAB_0c5270e0;
          }
        }
        else {
          if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
            iVar6 = *(int *)(param_1 + 0x20);
          }
          else {
            iVar6 = param_1 + 0x19;
          }
          if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
            iVar12 = *(int *)(param_1 + 0x10);
          }
          else {
            iVar12 = param_1 + 9;
          }
          FUN_0c5215b8(param_1,0x2cc28e78,iVar6,iVar12);
        }
      }
      else {
        FUN_0c5215b8(param_1,0x2cc28e50);
      }
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar6 = param_1 + 0x19;
    }
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
      iVar12 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar12 = param_1 + 9;
    }
    FUN_0c5215b8(param_1,0x2cc28e20,iVar6,iVar12);
  }
  iVar6 = 0;
LAB_0c5270e0:
  FUN_0c287284(iVar1);
  return iVar6;
}


