// FUN_0c67f0dc @ 0xc67f0dc  (thumb)

undefined4 FUN_0c67f0dc(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  int iStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  puStack_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  iVar5 = **(int **)(param_2 + 0x4c);
  uVar11 = param_1 & 3;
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
  if (uVar11 == 2) {
    puVar6 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar8 = *puVar6, uVar8 != 0)) {
    bVar1 = false;
    do {
      if (param_4 == 2) {
        uVar7 = puVar6[1];
        puVar4 = puVar6 + 2;
      }
      else {
        uVar8 = (uint)(ushort)*puVar6;
        puVar4 = puVar6 + 1;
        uVar7 = (uint)*(ushort *)((int)puVar6 + 2);
      }
      uVar9 = (uVar7 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar13 = fusion_center_manager_init(param_3,0xf);
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar2 = (uint)uVar13;
      uVar7 = uVar8 & 1 | (uVar7 & 1) << 1;
      if (uVar2 < uVar9) {
        if (uVar7 == 1) {
          if (uVar11 != 0) goto LAB_0c67f2aa;
          goto LAB_0c67f2a0;
        }
        if (uVar7 == 2) {
          uVar8 = *puVar4;
          uVar7 = uVar8 & 0x7fffffff;
          if (uVar11 != 0) goto LAB_0c67f234;
          goto LAB_0c67f216;
        }
        if (uVar7 != 0) {
          return 9;
        }
LAB_0c67f192:
        puVar6 = puVar4 + 1;
      }
      else {
        uVar9 = (uVar8 & 0xfffffffe) + uVar9;
        if (uVar7 == 1) {
          if (uVar11 == 0) {
            if (uVar2 < uVar9) {
              if (puVar4[1] == 0xfffffffe) {
                return 9;
              }
              iStack_38 = param_2 + 0x58;
              if (puVar4[1] == 0xffffffff) {
                uVar3 = fusion_center_manager_init(param_3,0xd,*puVar4 >> 0x1f);
                *(undefined4 *)(param_2 + 0x20) = uVar3;
LAB_0c67f360:
                *(int *)(param_2 + 0x24) = iStack_38;
                *(uint **)(param_2 + 0x28) = puVar4;
                return 6;
              }
              uVar3 = FUN_0c67edac(puVar4 + 1);
              iVar5 = FUN_0c688aa0(param_2,uVar3);
              if (iVar5 != 0) {
                uVar3 = fusion_center_manager_init(param_3,0xd);
                *(undefined4 *)(param_2 + 0x20) = uVar3;
                if (iVar5 == 2) {
                  *(int *)(param_2 + 0x2c) = iStack_38;
                  iStack_38 = param_2 + 0x2c;
                }
                goto LAB_0c67f360;
              }
            }
          }
          else {
LAB_0c67f2aa:
            iVar10 = *(int *)(param_2 + 0x20);
            iVar5 = fusion_center_manager_init(param_3,0xd);
            if ((iVar10 == iVar5) && (puVar4 == *(uint **)(param_2 + 0x28))) {
LAB_0c67f2c0:
              uVar3 = FUN_0c67ec24(puVar4);
              fusion_center_del_other_device(param_3,0xf,uVar3);
              fusion_center_del_other_device(param_3,0,param_2);
              return 7;
            }
          }
LAB_0c67f2a0:
          puVar6 = puVar4 + 2;
        }
        else {
          if (uVar7 != 2) {
            if (uVar7 != 0) {
              return 9;
            }
            if ((uVar11 != 0) && (uVar2 < uVar9)) {
              uVar3 = FUN_0c67ec24(puVar4);
              *(uint **)(param_2 + 0x38) = puVar4 + 1;
              iVar5 = FUN_0c688b50(param_2);
              if (iVar5 != 0) {
                fusion_center_del_other_device(param_3,0xf,uVar3);
                return 7;
              }
              return 9;
            }
            goto LAB_0c67f192;
          }
          uVar8 = *puVar4;
          uVar7 = uVar8 & 0x7fffffff;
          if (uVar11 == 0) {
            if ((uVar2 < uVar9) && (((param_1 & 8) == 0 || (uVar7 == 0)))) {
              uVar8 = 0;
              puVar6 = puVar4;
              do {
                puVar6 = puVar6 + 1;
                bVar12 = uVar8 == uVar7;
                uVar8 = uVar8 + 1;
                if (bVar12) {
                  uVar3 = fusion_center_manager_init(param_3,0xd);
                  *(undefined4 *)(param_2 + 0x20) = uVar3;
                  *(int *)(param_2 + 0x24) = iStack_38;
                  *(uint **)(param_2 + 0x28) = puVar4;
                  return 6;
                }
                uVar3 = FUN_0c67edac(puVar6,uVar3,0);
                uVar13 = FUN_0c688aa0(param_2,uVar3);
                uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
                iStack_38 = param_2 + 0x58;
              } while ((int)uVar13 == 0);
              uVar8 = *puVar4;
            }
LAB_0c67f216:
            if ((int)uVar8 < 0) {
              puVar4 = puVar4 + 1;
            }
          }
          else {
LAB_0c67f234:
            iVar10 = *(int *)(param_2 + 0x20);
            iVar5 = fusion_center_manager_init(param_3,0xd);
            if ((iVar10 != iVar5) || (puVar4 != *(uint **)(param_2 + 0x28))) goto LAB_0c67f216;
            *(uint *)(param_2 + 0x28) = uVar7;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar4 + 1;
            if ((int)*puVar4 < 0) {
              puVar4 = puVar4 + uVar7 + 1;
              goto LAB_0c67f2c0;
            }
            bVar1 = true;
          }
          puVar6 = puVar4 + uVar7 + 1;
        }
      }
      uVar8 = *puVar6;
    } while (uVar8 != 0);
    iVar5 = FUN_0c67f878(param_3,&iStack_34);
    if (iVar5 == 0) {
      if (bVar1) {
        uVar3 = fusion_center_manager_init(param_3,0xf);
        fusion_center_del_other_device(param_3,0xe,uVar3);
        fusion_center_del_other_device(param_3,0xf,&UNK_0c748c81);
        return 7;
      }
      return 8;
    }
  }
  else {
    iVar5 = FUN_0c67f878(param_3,&iStack_34);
    if (iVar5 == 0) {
      return 8;
    }
  }
  return 9;
}


