// FUN_0ca9e920 @ 0xca9e920  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9e77c) */
/* WARNING: Removing unreachable block (ram,0x0ca9e774) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca9e920(uint param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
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
  int *piStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  piStack_30 = *(int **)(param_2 + 0x4c) + 1;
  iVar6 = **(int **)(param_2 + 0x4c);
  uVar14 = param_1 & 3;
  iStack_34 = iVar6 << 0x10;
  bStack_2b = (byte)((uint)iVar6 >> 0x10);
  puVar7 = (uint *)(piStack_30 + bStack_2b);
  uStack_2c = 2;
  if (uVar14 == 2) {
    puVar7 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (*puVar7 != 0)) {
    bVar2 = false;
    do {
      uVar9 = *puVar7;
      puVar5 = puVar7 + 1;
      uVar1 = *(ushort *)((int)puVar7 + 2);
      uVar11 = (uVar1 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar16 = FUN_0ca9e588(param_3,0xf);
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
      uVar8 = (ushort)uVar9 & 1 | (uVar1 & 1) << 1;
      if (uVar3 < uVar11) {
        if (uVar8 == 1) {
          if (uVar14 != 0) goto LAB_0ca9e836;
          goto LAB_0ca9e82c;
        }
        if (uVar8 == 2) {
          uVar9 = *puVar5;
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
            if (uVar3 < uVar11) {
              if (puVar7[2] == 0xfffffffe) {
                return 9;
              }
              pppppppuVar10 = (undefined4 *******)(param_2 + 0x58);
              pppppppuStack_38 = pppppppuVar10;
              if (puVar7[2] == 0xffffffff) {
                uVar4 = FUN_0ca9e588(param_3,0xd,*puVar5 >> 0x1f);
                *(undefined4 *)(param_2 + 0x20) = uVar4;
LAB_0ca9e8ec:
                *(undefined4 ********)(param_2 + 0x24) = pppppppuVar10;
                *(uint **)(param_2 + 0x28) = puVar5;
                return 6;
              }
              FUN_0ca9e348(puVar7 + 2);
              pppppppuVar10 = pppppppuStack_38;
              if (param_2 != 0) {
                uVar4 = FUN_0ca9e588(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar4;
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
            iVar6 = FUN_0ca9e588(param_3,0xd);
            if ((iVar12 == iVar6) && (puVar5 == *(uint **)(param_2 + 0x28))) {
LAB_0ca9e84c:
              uVar4 = FUN_0ca9e1c0(puVar5);
              FUN_0ca9e5d4(param_3,0xf,uVar4);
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
            if ((uVar14 != 0) && (uVar3 < uVar11)) {
              uVar4 = FUN_0ca9e1c0(puVar5);
              *(uint **)(param_2 + 0x38) = puVar7 + 2;
              if (param_2 != 0) {
                FUN_0ca9e5d4(param_3,0xf,uVar4);
                return 7;
              }
              return 9;
            }
            goto LAB_0ca9e71e;
          }
          uVar9 = *puVar5;
          uVar8 = uVar9 & 0x7fffffff;
          if (uVar14 == 0) {
            if ((uVar3 < uVar11) && (((param_1 & 8) == 0 || (uVar8 == 0)))) {
              uVar9 = 0;
              pppppppuVar10 = (undefined4 *******)(param_2 + 0x58);
              puVar13 = puVar5;
              do {
                puVar13 = puVar13 + 1;
                bVar15 = uVar9 == uVar8;
                uVar9 = uVar9 + 1;
                if (bVar15) {
                  uVar4 = FUN_0ca9e588(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar4;
                  *(undefined4 ********)(param_2 + 0x24) = pppppppuStack_38;
                  *(uint **)(param_2 + 0x28) = puVar5;
                  return 6;
                }
                pppppppuStack_38 = (undefined4 *******)(param_2 + 0x58);
                uVar4 = FUN_0ca9e348(puVar13,uVar4,0,pppppppuVar10);
                pppppppuVar10 = &pppppppuStack_38;
              } while (param_2 == 0);
              uVar9 = *puVar5;
            }
LAB_0ca9e7a2:
            if ((int)uVar9 < 0) {
              puVar5 = puVar7 + 2;
            }
          }
          else {
LAB_0ca9e7c0:
            iVar12 = *(int *)(param_2 + 0x20);
            iVar6 = FUN_0ca9e588(param_3,0xd);
            if ((iVar12 != iVar6) || (puVar5 != *(uint **)(param_2 + 0x28))) goto LAB_0ca9e7a2;
            *(uint *)(param_2 + 0x28) = uVar8;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar7 + 2;
            if ((int)*puVar5 < 0) {
              puVar5 = puVar5 + uVar8 + 1;
              goto LAB_0ca9e84c;
            }
            bVar2 = true;
          }
          puVar7 = puVar5 + uVar8 + 1;
        }
      }
    } while (*puVar7 != 0);
    iVar6 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar6 == 0) {
      if (bVar2) {
        uVar4 = FUN_0ca9e588(param_3,0xf);
        FUN_0ca9e5d4(param_3,0xe,uVar4);
        FUN_0ca9e5d4(param_3,0xf,0);
        return 7;
      }
      return 8;
    }
  }
  else {
    iVar6 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar6 == 0) {
      return 8;
    }
  }
  return 9;
}


