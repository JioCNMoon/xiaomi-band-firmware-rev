// FUN_0c2b93d0 @ 0xc2b93d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2b93d0(uint param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint auStack_68 [18];
  
  if (param_1 == 0xffffffff) {
    if (param_2 != 0xffffffff) {
      iVar9 = 1;
      iVar5 = 0;
      goto LAB_0c2b93fa;
    }
    if (param_3 == 0xffffffff) {
      if (param_5 == 0 && param_6 == 0) {
        return 0;
      }
      if (param_6 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0x16;
      }
      else {
        uVar2 = FUN_0c2be744(auStack_68);
        iVar9 = FUN_0ca293e0(0,0,0,0,uVar2);
        if (iVar9 == 0) {
          return 0;
        }
        if (iVar9 == -1) {
          piVar3 = (int *)FUN_0ca40254();
          if (*piVar3 != 4) {
            return 0xffffffff;
          }
          return 0;
        }
      }
      return 0xffffffff;
    }
    iVar5 = 1;
    iVar9 = 0;
  }
  else {
    auStack_68[1] = 3;
    auStack_68[2] = 0;
    auStack_68[0] = param_1;
    if (param_2 == 0xffffffff) {
      iVar9 = 1;
    }
    else {
      iVar9 = 2;
      iVar5 = 1;
LAB_0c2b93fa:
      auStack_68[iVar5 * 6] = param_2;
      *(undefined4 *)((int)auStack_68 + (-iVar5 & 0x18U) + 4) = 3;
      *(undefined4 *)((int)auStack_68 + (-iVar5 & 0x18U) + 8) = 0;
    }
    if (param_3 == 0xffffffff) goto LAB_0c2b944c;
    iVar5 = iVar9 + 1;
  }
  auStack_68[iVar9 * 6] = param_3;
  auStack_68[iVar9 * 6 + 1] = 6;
  auStack_68[iVar9 * 6 + 2] = 0;
  iVar9 = iVar5;
LAB_0c2b944c:
  uVar1 = FUN_0c2b917c(auStack_68,iVar9);
  if (0 < (int)uVar1) {
    if (param_1 == 0xffffffff) {
      uVar1 = 0;
      uVar6 = 1;
      uVar7 = uVar1;
    }
    else {
      uVar6 = 2;
      uVar1 = (uint)((auStack_68[2] & 0x19) != 0);
      uVar7 = 1;
      if ((auStack_68[2] & 0x22) != 0) {
        uVar1 = uVar1 | 4;
      }
    }
    uVar8 = uVar7;
    if (param_2 != 0xffffffff) {
      if ((auStack_68[uVar7 * 6 + 2] & 0x19) != 0) {
        uVar1 = uVar1 | 8;
      }
      uVar8 = uVar6;
      if ((auStack_68[uVar7 * 6 + 2] & 0x22) != 0) {
        uVar1 = uVar1 | 4;
      }
    }
    if (param_3 != 0xffffffff) {
      if ((int)(auStack_68[uVar8 * 6 + 2] << 0x1d) < 0) {
        uVar1 = uVar1 | 2;
      }
      if ((auStack_68[uVar8 * 6 + 2] & 0x3a) != 0) {
        uVar1 = uVar1 | 4;
      }
    }
  }
  return uVar1;
}


