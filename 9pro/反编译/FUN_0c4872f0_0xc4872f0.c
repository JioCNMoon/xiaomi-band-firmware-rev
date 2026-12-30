// FUN_0c4872f0 @ 0xc4872f0  (thumb)

undefined4 FUN_0c4872f0(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int *piStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  puStack_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  iVar4 = **(int **)(param_2 + 0x4c);
  uVar6 = param_1 & 3;
  if (param_4 == 0) {
    iStack_34 = iVar4 << 8;
    bStack_2b = 0;
    uStack_2c = 3;
    puVar5 = puStack_30;
  }
  else {
    iStack_34 = iVar4 << 0x10;
    bStack_2b = (byte)((uint)iVar4 >> 0x10);
    uStack_2c = 2;
    puVar5 = puStack_30 + bStack_2b;
  }
  if (uVar6 == 2) {
    puVar5 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar9 = *puVar5, uVar9 != 0)) {
    bVar1 = false;
    do {
      if (param_4 == 2) {
        uVar7 = puVar5[1];
        puVar3 = puVar5 + 2;
      }
      else {
        uVar9 = (uint)(ushort)*puVar5;
        puVar3 = puVar5 + 1;
        uVar7 = (uint)*(ushort *)((int)puVar5 + 2);
      }
      uVar10 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar12 = FUN_0c487210(param_3,0xf);
      uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if (((uint)uVar12 < uVar10) || ((uVar9 & 0xfffffffe) + uVar10 <= (uint)uVar12)) {
        uVar9 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar9 == 1) {
          if (uVar6 != 0) goto LAB_0c48747c;
          goto LAB_0c48743a;
        }
        if (uVar9 == 2) {
          uVar9 = *puVar3;
          uVar7 = uVar9 & 0x7fffffff;
          if (uVar6 != 0) goto LAB_0c487468;
          goto LAB_0c487424;
        }
        if (uVar9 != 0) {
          return 9;
        }
LAB_0c4873c6:
        puVar5 = puVar3 + 1;
      }
      else {
        uVar9 = (uVar7 & 1) << 1 | uVar9 & 1;
        if (uVar9 == 1) {
          if (uVar6 == 0) {
            if (puVar3[1] == 0xfffffffe) {
              return 9;
            }
            piStack_38 = (int *)(param_2 + 0x58);
            if (puVar3[1] == 0xffffffff) {
              uVar2 = FUN_0c487210(param_3,0xd,*puVar3 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar2;
LAB_0c487564:
              *(int **)(param_2 + 0x24) = piStack_38;
              *(uint **)(param_2 + 0x28) = puVar3;
              return 6;
            }
            uVar2 = FUN_0c486fc8(puVar3 + 1);
            iVar4 = FUN_0c490a3c(param_2,uVar2);
            if (iVar4 != 0) {
              uVar2 = FUN_0c487210(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar2;
              if (iVar4 == 2) {
                *(int *)(param_2 + 0x2c) = (int)piStack_38;
                piStack_38 = (int *)(param_2 + 0x2c);
              }
              goto LAB_0c487564;
            }
          }
          else {
LAB_0c48747c:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar4 = FUN_0c487210(param_3,0xd);
            if ((iVar8 == iVar4) && (puVar3 == *(uint **)(param_2 + 0x28))) {
LAB_0c487496:
              uVar12 = FUN_0c486e3c(puVar3,0xf);
              FUN_0c48725c(param_3,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
              FUN_0c48725c(param_3,0,param_2);
              return 7;
            }
          }
LAB_0c48743a:
          puVar5 = puVar3 + 2;
        }
        else {
          if (uVar9 != 2) {
            if (uVar9 != 0) {
              return 9;
            }
            if (uVar6 != 0) {
              uVar2 = FUN_0c486e3c(puVar3);
              *(uint **)(param_2 + 0x38) = puVar3 + 1;
              iVar4 = FUN_0c490aec(param_2);
              if (iVar4 == 0) {
                return 9;
              }
              FUN_0c48725c(param_3,0xf,uVar2);
              return 7;
            }
            goto LAB_0c4873c6;
          }
          uVar9 = *puVar3;
          uVar7 = uVar9 & 0x7fffffff;
          if (uVar6 == 0) {
            if (((param_1 & 8) == 0) || (uVar7 == 0)) {
              uVar9 = 0;
              puVar5 = puVar3;
              do {
                puVar5 = puVar5 + 1;
                bVar11 = uVar9 == uVar7;
                uVar9 = uVar9 + 1;
                if (bVar11) {
                  uVar2 = FUN_0c487210(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar2;
                  *(int **)(param_2 + 0x24) = piStack_38;
                  *(uint **)(param_2 + 0x28) = puVar3;
                  return 6;
                }
                uVar2 = FUN_0c486fc8(puVar5,uVar2,0);
                uVar12 = FUN_0c490a3c(param_2,uVar2);
                uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
                piStack_38 = (int *)(param_2 + 0x58);
              } while ((int)uVar12 == 0);
              uVar9 = *puVar3;
            }
LAB_0c487424:
            if ((int)uVar9 < 0) {
              puVar3 = puVar3 + 1;
            }
          }
          else {
LAB_0c487468:
            iVar8 = *(int *)(param_2 + 0x20);
            iVar4 = FUN_0c487210(param_3,0xd);
            if ((iVar8 != iVar4) || (puVar3 != *(uint **)(param_2 + 0x28))) {
              uVar9 = *puVar3;
              goto LAB_0c487424;
            }
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar3 + 1;
            if ((int)*puVar3 < 0) {
              puVar3 = puVar3 + uVar7 + 1;
              goto LAB_0c487496;
            }
            bVar1 = true;
          }
          puVar5 = puVar3 + uVar7 + 1;
        }
      }
      uVar9 = *puVar5;
    } while (uVar9 != 0);
    iVar4 = FUN_0c487aa4(param_3,&iStack_34);
    if (iVar4 == 0) {
      if (!bVar1) {
        return 8;
      }
      uVar2 = FUN_0c487210(param_3,0xf);
      FUN_0c48725c(param_3,0xe,uVar2);
      FUN_0c48725c(param_3,0xf,&UNK_0c510c1d);
      return 7;
    }
  }
  else {
    iVar4 = FUN_0c487aa4(param_3,&iStack_34);
    if (iVar4 == 0) {
      return 8;
    }
  }
  return 9;
}


