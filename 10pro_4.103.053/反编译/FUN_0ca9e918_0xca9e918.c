// FUN_0ca9e918 @ 0xca9e918  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9e682) */
/* WARNING: Removing unreachable block (ram,0x0ca9e774) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca9e918(uint param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *******pppppppuVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 *******pppppppuStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  puStack_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  uVar14 = param_1 & 3;
  iStack_34 = **(int **)(param_2 + 0x4c) << 8;
  uStack_2b = 0;
  uStack_2c = 3;
  puVar7 = puStack_30;
  if (uVar14 == 2) {
    puVar7 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (*puVar7 != 0)) {
    bVar2 = false;
    do {
      uVar9 = *puVar7;
      puVar6 = puVar7 + 1;
      uVar1 = *(ushort *)((int)puVar7 + 2);
      uVar11 = (uVar1 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar16 = FUN_0ca9e588(param_3,0xf);
      uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar4 = (uint)uVar16;
      uVar8 = (ushort)uVar9 & 1 | (uVar1 & 1) << 1;
      if (uVar4 < uVar11) {
        if (uVar8 == 1) {
          if (uVar14 != 0) goto LAB_0ca9e836;
          goto LAB_0ca9e82c;
        }
        if (uVar8 == 2) {
          uVar9 = *puVar6;
          uVar8 = uVar9 & 0x7fffffff;
          if (uVar14 != 0) goto LAB_0ca9e7c0;
          goto LAB_0ca9e7a2;
        }
        if (uVar8 != 0) {
          return 9;
        }
LAB_0ca9e71e:
        puVar7 = puVar7 + 2;
      }
      else {
        uVar11 = ((ushort)uVar9 & 0xfffffffe) + uVar11;
        if (uVar8 == 1) {
          if (uVar14 == 0) {
            if (uVar4 < uVar11) {
              if (puVar7[2] == 0xfffffffe) {
                return 9;
              }
              pppppppuVar10 = (undefined4 *******)(param_2 + 0x58);
              pppppppuStack_38 = pppppppuVar10;
              if (puVar7[2] == 0xffffffff) {
                uVar5 = FUN_0ca9e588(param_3,0xd,*puVar6 >> 0x1f);
                *(undefined4 *)(param_2 + 0x20) = uVar5;
LAB_0ca9e8ec:
                *(undefined4 ********)(param_2 + 0x24) = pppppppuVar10;
                *(uint **)(param_2 + 0x28) = puVar6;
                return 6;
              }
              FUN_0ca9e348(puVar7 + 2);
              pppppppuVar10 = pppppppuStack_38;
              if (param_2 != 0) {
                uVar5 = FUN_0ca9e588(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar5;
                if (param_2 == 2) {
                  pppppppuRam0000002e = pppppppuVar10;
                  pppppppuVar10 = (undefined4 *******)0x2e;
                }
                goto LAB_0ca9e8ec;
              }
            }
          }
          else {
LAB_0ca9e836:
            iVar12 = *(int *)(param_2 + 0x20);
            iVar3 = FUN_0ca9e588(param_3,0xd);
            if ((iVar12 == iVar3) && (puVar6 == *(uint **)(param_2 + 0x28))) {
LAB_0ca9e84c:
              uVar5 = FUN_0ca9e1c0(puVar6);
              FUN_0ca9e5d4(param_3,0xf,uVar5);
              FUN_0ca9e5d4(param_3,0,param_2);
              return 7;
            }
          }
LAB_0ca9e82c:
          puVar7 = puVar7 + 3;
        }
        else {
          if (uVar8 != 2) {
            if (uVar8 != 0) {
              return 9;
            }
            if ((uVar14 != 0) && (uVar4 < uVar11)) {
              uVar5 = FUN_0ca9e1c0(puVar6);
              *(uint **)(param_2 + 0x38) = puVar7 + 2;
              if (param_2 != 0) {
                FUN_0ca9e5d4(param_3,0xf,uVar5);
                return 7;
              }
              return 9;
            }
            goto LAB_0ca9e71e;
          }
          uVar9 = *puVar6;
          uVar8 = uVar9 & 0x7fffffff;
          if (uVar14 == 0) {
            if ((uVar4 < uVar11) && (((param_1 & 8) == 0 || (uVar8 == 0)))) {
              uVar9 = 0;
              pppppppuVar10 = (undefined4 *******)(param_2 + 0x58);
              puVar13 = puVar6;
              do {
                puVar13 = puVar13 + 1;
                bVar15 = uVar9 == uVar8;
                uVar9 = uVar9 + 1;
                if (bVar15) {
                  uVar5 = FUN_0ca9e588(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar5;
                  *(undefined4 ********)(param_2 + 0x24) = pppppppuStack_38;
                  *(uint **)(param_2 + 0x28) = puVar6;
                  return 6;
                }
                pppppppuStack_38 = (undefined4 *******)(param_2 + 0x58);
                uVar5 = FUN_0ca9e348(puVar13,uVar5,0,pppppppuVar10);
                pppppppuVar10 = &pppppppuStack_38;
              } while (param_2 == 0);
              uVar9 = *puVar6;
            }
LAB_0ca9e7a2:
            if ((int)uVar9 < 0) {
              puVar6 = puVar7 + 2;
            }
          }
          else {
LAB_0ca9e7c0:
            iVar12 = *(int *)(param_2 + 0x20);
            iVar3 = FUN_0ca9e588(param_3,0xd);
            if ((iVar12 != iVar3) || (puVar6 != *(uint **)(param_2 + 0x28))) goto LAB_0ca9e7a2;
            *(uint *)(param_2 + 0x28) = uVar8;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar7 + 2;
            if ((int)*puVar6 < 0) {
              puVar6 = puVar6 + uVar8 + 1;
              goto LAB_0ca9e84c;
            }
            bVar2 = true;
          }
          puVar7 = puVar6 + uVar8 + 1;
        }
      }
    } while (*puVar7 != 0);
    iVar3 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar3 == 0) {
      if (bVar2) {
        uVar5 = FUN_0ca9e588(param_3,0xf);
        FUN_0ca9e5d4(param_3,0xe,uVar5);
        FUN_0ca9e5d4(param_3,0xf,0);
        return 7;
      }
      return 8;
    }
  }
  else {
    iVar3 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar3 == 0) {
      return 8;
    }
  }
  return 9;
}


