// FUN_0ca9e668 @ 0xca9e668  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca9e668(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *******pppppppuVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *******pppppppuStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  puStack_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  iVar5 = **(int **)(param_2 + 0x4c);
  uVar12 = param_1 & 3;
  if (param_4 == 0) {
    iStack_34 = iVar5 << 8;
    bStack_2b = 0;
    uStack_2c = 3;
    puVar6 = puStack_30;
  }
  else {
    iStack_34 = iVar5 << 0x10;
    bStack_2b = (byte)((uint)iVar5 >> 0x10);
    uStack_2c = 2;
    puVar6 = puStack_30 + bStack_2b;
  }
  if (uVar12 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar9 = *puVar6, uVar9 != 0)) {
    bVar1 = false;
    do {
      if (param_4 == 2) {
        uVar7 = puVar6[1];
        puVar4 = puVar6 + 2;
      }
      else {
        uVar9 = (uint)(ushort)*puVar6;
        puVar4 = puVar6 + 1;
        uVar7 = (uint)*(ushort *)((int)puVar6 + 2);
      }
      uVar10 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar14 = FUN_0ca9e588(param_3,0xf);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar2 = (uint)uVar14;
      uVar7 = uVar9 & 1 | (uVar7 & 1) << 1;
      if (uVar2 < uVar10) {
        if (uVar7 == 1) {
          if (uVar12 != 0) goto LAB_0ca9e836;
          goto LAB_0ca9e82c;
        }
        if (uVar7 == 2) {
          uVar9 = *puVar4;
          uVar7 = uVar9 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_0ca9e7c0;
          goto LAB_0ca9e7a2;
        }
        if (uVar7 != 0) {
          return 9;
        }
LAB_0ca9e71e:
        puVar6 = puVar4 + 1;
      }
      else {
        uVar10 = (uVar9 & 0xfffffffe) + uVar10;
        if (uVar7 == 1) {
          if (uVar12 == 0) {
            if (uVar2 < uVar10) {
              if (puVar4[1] == 0xfffffffe) {
                return 9;
              }
              pppppppuVar8 = (undefined4 *******)(param_2 + 0x58);
              pppppppuStack_38 = pppppppuVar8;
              if (puVar4[1] == 0xffffffff) {
                uVar3 = FUN_0ca9e588(param_3,0xd,*puVar4 >> 0x1f);
                *(undefined4 *)(param_2 + 0x20) = uVar3;
LAB_0ca9e8ec:
                *(undefined4 ********)(param_2 + 0x24) = pppppppuVar8;
                *(uint **)(param_2 + 0x28) = puVar4;
                return 6;
              }
              FUN_0ca9e348(puVar4 + 1);
              pppppppuVar8 = pppppppuStack_38;
              if (param_2 != 0) {
                uVar3 = FUN_0ca9e588(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar3;
                if (param_2 == 2) {
                  pppppppuRam0000002e = pppppppuVar8;
                  pppppppuVar8 = (undefined4 *******)0x2e;
                }
                goto LAB_0ca9e8ec;
              }
            }
          }
          else {
LAB_0ca9e836:
            iVar11 = *(int *)(param_2 + 0x20);
            iVar5 = FUN_0ca9e588(param_3,0xd);
            if ((iVar11 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
LAB_0ca9e84c:
              uVar3 = FUN_0ca9e1c0(puVar4);
              FUN_0ca9e5d4(param_3,0xf,uVar3);
              FUN_0ca9e5d4(param_3,0,param_2);
              return 7;
            }
          }
LAB_0ca9e82c:
          puVar6 = puVar4 + 2;
        }
        else {
          if (uVar7 != 2) {
            if (uVar7 != 0) {
              return 9;
            }
            if ((uVar12 != 0) && (uVar2 < uVar10)) {
              uVar3 = FUN_0ca9e1c0(puVar4);
              *(uint **)(param_2 + 0x38) = puVar4 + 1;
              if (param_2 != 0) {
                FUN_0ca9e5d4(param_3,0xf,uVar3);
                return 7;
              }
              return 9;
            }
            goto LAB_0ca9e71e;
          }
          uVar9 = *puVar4;
          uVar7 = uVar9 & 0x7fffffff;
          if (uVar12 == 0) {
            if ((uVar2 < uVar10) && (((param_1 & 8) == 0 || (uVar7 == 0)))) {
              uVar9 = 0;
              pppppppuVar8 = (undefined4 *******)(param_2 + 0x58);
              puVar6 = puVar4;
              do {
                puVar6 = puVar6 + 1;
                bVar13 = uVar9 == uVar7;
                uVar9 = uVar9 + 1;
                if (bVar13) {
                  uVar3 = FUN_0ca9e588(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar3;
                  *(undefined4 ********)(param_2 + 0x24) = pppppppuStack_38;
                  *(uint **)(param_2 + 0x28) = puVar4;
                  return 6;
                }
                pppppppuStack_38 = (undefined4 *******)(param_2 + 0x58);
                uVar3 = FUN_0ca9e348(puVar6,uVar3,0,pppppppuVar8);
                pppppppuVar8 = &pppppppuStack_38;
              } while (param_2 == 0);
              uVar9 = *puVar4;
            }
LAB_0ca9e7a2:
            if ((int)uVar9 < 0) {
              puVar4 = puVar4 + 1;
            }
          }
          else {
LAB_0ca9e7c0:
            iVar11 = *(int *)(param_2 + 0x20);
            iVar5 = FUN_0ca9e588(param_3,0xd);
            if ((iVar11 != iVar5) || (puVar4 != *(uint **)(param_2 + 0x28))) goto LAB_0ca9e7a2;
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar4 + 1;
            if ((int)*puVar4 < 0) {
              puVar4 = puVar4 + uVar7 + 1;
              goto LAB_0ca9e84c;
            }
            bVar1 = true;
          }
          puVar6 = puVar4 + uVar7 + 1;
        }
      }
      uVar9 = *puVar6;
    } while (uVar9 != 0);
    iVar5 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar5 == 0) {
      if (bVar1) {
        uVar3 = FUN_0ca9e588(param_3,0xf);
        FUN_0ca9e5d4(param_3,0xe,uVar3);
        FUN_0ca9e5d4(param_3,0xf,0);
        return 7;
      }
      return 8;
    }
  }
  else {
    iVar5 = FUN_0ca9ede8(param_3,&iStack_34);
    if (iVar5 == 0) {
      return 8;
    }
  }
  return 9;
}


