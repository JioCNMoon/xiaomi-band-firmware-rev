// FUN_0c295fc8 @ 0xc295fc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c295fc8(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint auStack_124 [65];
  
  iVar8 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
LAB_0c296082:
    *param_4 = 1;
    return 0;
  }
  if (param_3 != 0) {
    return 1;
  }
  *param_4 = 0;
  iVar4 = *(int *)(iVar8 + 0x98);
  if (iVar4 == -1) {
    iVar4 = FUN_0c295ad4();
    if (iVar4 != 0) goto LAB_0c29602c;
    bVar9 = *(byte *)(param_1 + 5) & 1;
    if ((*(byte *)(param_1 + 5) & 1) != 0) goto LAB_0c296082;
    iVar4 = param_1[2];
    if ((-1 < (int)((uint)*(byte *)(param_1[3] + 0x1c3) << 0x1f)) &&
       (iVar4 = FUN_0ca5cb7c(*(undefined4 *)(iVar4 + 0x98),iVar4 + 0x14,
                             *(undefined4 *)(iVar4 + 0x10)), iVar4 != -1)) {
      iVar4 = *(int *)(iVar8 + 0x98);
      goto LAB_0c295ff4;
    }
    piVar2 = (int *)FUN_0ca40254();
    iVar4 = *piVar2;
    if (iVar4 == 0xb) {
      return 0;
    }
    if (iVar4 == 0x73) {
      return 0;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      uVar6 = FUN_0c2be628(iVar4,auStack_124 + 1,0x100);
      FUN_0c29ce60(param_2,0x2cbe8664,iVar8 + 0xbc,uVar6);
    }
    *(int *)(param_2 + 0x8ac) = iVar4;
    uVar5 = *(uint *)(iVar8 + 0x158);
    iVar4 = 7;
  }
  else {
    bVar9 = 7;
LAB_0c295ff4:
    uVar12 = 0;
    iVar4 = FUN_0c2b93d0(0xffffffff,0xffffffff,iVar4);
    if (iVar4 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
        return 0;
      }
      if (*(int *)(*param_1 + 8) < 1) {
        return 0;
      }
      FUN_0c29cf04(param_2,param_1,0x2cbe8714,*(int *)(*param_1 + 8),uVar12);
      return 0;
    }
    if ((iVar4 == 2) || ((*(byte *)(param_1[3] + 0x1c3) & 1) != 0)) {
      auStack_124[0] = 0;
      auStack_124[1] = 4;
      iVar4 = FUN_0ca5d7c4(*(undefined4 *)(iVar8 + 0x98),1,0x45,auStack_124,auStack_124 + 1);
      if (iVar4 != 0) {
        puVar3 = (uint *)FUN_0ca40254();
        auStack_124[0] = *puVar3;
      }
      if ((auStack_124[0] == 0) || (auStack_124[0] == 0x6a)) {
        *(uint *)(iVar8 + 0x158) = auStack_124[0];
        FUN_0c2be79c(&uStack_138);
        *(undefined4 *)(iVar8 + 0x138) = uStack_138;
        *(undefined4 *)(iVar8 + 0x13c) = uStack_134;
        *(undefined4 *)(iVar8 + 0x140) = uStack_130;
        *(undefined4 *)(iVar8 + 0x144) = uStack_12c;
        FUN_0c2959b0(param_1[2],param_2);
        *param_4 = 1;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
        if (param_2 == 0) {
          return 0;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
          return 0;
        }
        if (*(int *)(*param_1 + 8) < 1) {
          return 0;
        }
        FUN_0c29cf04(param_2,param_1,0x2cbeee10);
        return 0;
      }
      *(uint *)(iVar8 + 0x158) = auStack_124[0];
    }
    else if (iVar4 << 0x1d < 0) {
      auStack_124[1] = 4;
      auStack_124[0] = *(byte *)(param_1[3] + 0x1c3) & 1;
      iVar4 = FUN_0ca5d7c4(*(undefined4 *)(iVar8 + 0x98),1,0x45,auStack_124,auStack_124 + 1);
      uVar5 = auStack_124[0];
      if (iVar4 != 0) {
        puVar3 = (uint *)FUN_0ca40254();
        uVar5 = *puVar3;
      }
      iVar4 = 7;
      *(uint *)(iVar8 + 0x158) = uVar5;
      goto LAB_0c296030;
    }
    if (bVar9 == 0) {
      return 0;
    }
    iVar4 = 7;
LAB_0c29602c:
    uVar5 = *(uint *)(iVar8 + 0x158);
  }
LAB_0c296030:
  if (uVar5 != 0) {
    *(uint *)(param_2 + 0x8ac) = uVar5;
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar6 = *(undefined4 *)(iVar8 + 0x158);
    *puVar1 = uVar6;
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      uVar11 = *(undefined4 *)(iVar8 + 0xec);
      uVar6 = FUN_0c2be628(uVar6,auStack_124 + 1,0x100);
      FUN_0c29ce60(param_2,0x2cbe8728,iVar8 + 0xbc,uVar11,uVar6);
    }
  }
  iVar10 = *(int *)(iVar8 + 0x98);
  if (iVar10 == -1) goto LAB_0c296062;
  iVar7 = param_1[3];
  if (iVar7 == 0) {
LAB_0c296054:
    FUN_0ca2661c(iVar10);
  }
  else {
    if (*(int *)(iVar7 + 0x30) == 0) {
      FUN_0c2b3d60(param_2,iVar10);
      goto LAB_0c296054;
    }
    FUN_0c2b3d60(param_2,iVar10);
    FUN_0c2b662c(param_2,1);
    (**(code **)(iVar7 + 0x30))(*(undefined4 *)(iVar7 + 0x34),iVar10);
    FUN_0c2b662c(param_2,0);
  }
  *(undefined4 *)(iVar8 + 0x98) = 0xffffffff;
LAB_0c296062:
  *param_4 = 0;
  return iVar4;
}


