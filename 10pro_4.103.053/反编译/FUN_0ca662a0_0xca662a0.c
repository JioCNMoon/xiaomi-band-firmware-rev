// FUN_0ca662a0 @ 0xca662a0  (thumb)

int FUN_0ca662a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte bVar13;
  uint uVar14;
  int iVar16;
  uint in_r12;
  bool bVar17;
  int aiStack_44 [2];
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_18;
  undefined4 uVar15;
  
  if (param_1 == 0) {
    return 3;
  }
  uStack_18 = param_4;
  iVar3 = FUN_0ca6682c();
  if (iVar3 != 0) {
    uVar14 = *(uint *)(iVar3 + 0x4c) & 0x100;
    if (uVar14 == 0) {
      if ((*(uint *)(iVar3 + 0x4c) & 3) != 1) {
        FUN_0ca3dfe4(0x2ccff04c,0x50,0);
        return 3;
      }
      iVar4 = FUN_0ca6b070();
      if (iVar4 != 0) {
        FUN_0ca668c4(iVar3);
        return 0;
      }
      if (iRam200b8060 != iVar3) {
        FUN_0ca53e28(*(undefined4 *)(iVar3 + 0x74));
        FUN_0ca668c4(iVar3);
        FUN_0ca6632c(param_1,0xffffffff);
        iVar3 = FUN_0ca6682c();
        if (iVar3 != 0) {
          puVar12 = (uint *)(iVar3 + 0x4c);
          uVar14 = *puVar12;
          *puVar12 = uVar14 | 0x100;
          if ((uVar14 & 0x100) == 0) {
            *puVar12 = *puVar12 | 0x8000;
            FUN_0ca668c4();
            bVar13 = 0;
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              uVar15 = getBasePriority();
              bVar13 = (byte)uVar15;
            }
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              setBasePriority(0x80);
            }
            uVar1 = *(undefined1 *)(iVar3 + 0x48);
            FUN_0ca666b8(iVar3);
            *(undefined1 *)(iVar3 + 0x48) = uVar1;
            FUN_0ca6ac70(iVar3,0);
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              setBasePriority((uint)bVar13);
            }
            FUN_0ca61fb4(iVar3);
            FUN_0ca66ab0(param_1);
            if (iVar3 != 0) {
              FUN_0ca6b144(iVar3,*puVar12 & 3);
              if (-1 < *(int *)(iVar3 + 0x4c) << 0x12) {
                return 0;
              }
              FUN_0ca57fa0(iVar3,&UNK_0ca66a65);
              return 0;
            }
            return 0;
          }
          FUN_0ca668c4();
        }
        return -3;
      }
      FUN_0ca668c4();
      uVar2 = FUN_0ca454a4(0xffffffff);
      *(undefined2 *)(param_1 + 2) = uVar2;
      in_r12 = in_r12 | 0xcf00cf00;
      puVar11 = (undefined4 *)0xb;
      iStack_3c = param_1;
      iStack_38 = iVar3;
      uStack_34 = uVar14;
      puStack_30 = &uStack_18;
      iVar3 = FUN_0ca6682c();
      if (iVar3 == 0) {
        iVar4 = -3;
      }
      else {
        iVar16 = *(int *)(iVar3 + 8) + 0xac;
        iVar4 = FUN_0ca42594(iVar16);
        if (-1 < iVar4) {
          puVar6 = *(undefined4 **)(iVar3 + 0x10);
          if (puVar6 != (undefined4 *)0x0) {
            puVar5 = puVar6;
            puVar11 = (undefined4 *)*puVar6;
            do {
              if (puVar6 != (undefined4 *)0x0) {
                if (puVar6 == puVar5) {
                  puVar6 = *(undefined4 **)(iVar3 + 0x14);
                  *(undefined4 **)(iVar3 + 0x10) = puVar11;
                  bVar17 = puVar6 == puVar5;
                  if (bVar17) {
                    puVar6 = (undefined4 *)0x0;
                  }
                  else {
                    *puVar5 = 0;
                  }
                  if (bVar17) {
                    *(undefined4 **)(iVar3 + 0x14) = puVar6;
                  }
                }
                else {
                  do {
                    while (puVar8 = puVar6, puVar6 = (undefined4 *)*puVar8, puVar6 == puVar5) {
                      if (*(int *)(iVar3 + 0x10) != 0) {
                        bVar17 = *(undefined4 **)(iVar3 + 0x14) == puVar5;
                        if (bVar17) {
                          uVar15 = 0;
                        }
                        else {
                          uVar15 = *puVar5;
                        }
                        if (bVar17) {
                          *(undefined4 **)(iVar3 + 0x14) = puVar8;
                        }
                        *puVar8 = uVar15;
                        *puVar5 = 0;
                        puVar6 = (undefined4 *)*puVar8;
                        if ((undefined4 *)*puVar8 == (undefined4 *)0x0) goto LAB_0ca6637e;
                      }
                    }
                  } while (puVar6 != (undefined4 *)0x0);
                }
              }
LAB_0ca6637e:
              piVar10 = puVar5 + 1;
              puVar5[5] = extraout_r1;
              iVar9 = *piVar10;
              if ((int)(puVar5[2] << 0x1d) < 0) {
                FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                break;
              }
              if (iVar9 < 0) {
LAB_0ca663de:
                FUN_0ca67ffc();
              }
              else if (iVar9 != 0x7fffffff) {
                ExclusiveAccess(piVar10);
                iVar7 = *piVar10;
                if (iVar7 == iVar9) {
                  *piVar10 = iVar9 + 1;
                  in_r12 = 0;
                }
                if (iVar7 != iVar9 || in_r12 != 0) goto LAB_0ca663de;
              }
              if (puVar11 == (undefined4 *)0x0) goto LAB_0ca663ea;
              puVar6 = *(undefined4 **)(iVar3 + 0x10);
              puVar5 = puVar11;
              puVar11 = (undefined4 *)*puVar11;
            } while( true );
          }
          piVar10 = *(int **)(*(int *)(iVar3 + 8) + 0xc);
          if ((((piVar10 == (int *)0x0) || (*piVar10 != 0)) && (-1 < *(int *)(iVar3 + 0x4c) << 0x15)
              ) && (iVar4 = FUN_0ca664c4(*(int *)(iVar3 + 8),puVar11,aiStack_44,1), iVar4 == 0)) {
            *(undefined4 *)(aiStack_44[0] + 8) = extraout_r1;
          }
LAB_0ca663ea:
          *(uint *)(iVar3 + 0x4c) = *(uint *)(iVar3 + 0x4c) | 0x1000;
          FUN_0ca42720(iVar16);
        }
        FUN_0ca668c4(iVar3);
      }
      return iVar4;
    }
    FUN_0ca668c4();
  }
  return 3;
}


