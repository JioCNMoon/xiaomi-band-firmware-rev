// FUN_0ca26734 @ 0xca26734  (thumb)

uint FUN_0ca26734(uint param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  
  pbVar3 = (byte *)FUN_0ca6657c(uRam200b8060);
  if (param_1 == param_2) {
    pbVar3 = (byte *)FUN_0ca66590();
    if (pbVar3 == (byte *)0x0) {
      return 0xfffffff7;
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar6 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_1 + 7) < 0 != SCARRY4(param_1,7)) goto LAB_0ca0f73a;
    uVar4 = param_1;
    if ((int)param_1 < 0) {
      uVar4 = param_1 + 7;
    }
    uVar7 = uVar7 & 0xff;
    if ((int)uVar4 >> 3 < (int)(uint)*pbVar3) {
      uVar9 = param_1 & 7;
      if ((int)param_1 < 1) {
        uVar9 = -(-param_1 & 7);
      }
      if ((-1 < (int)uVar9) &&
         (iVar10 = *(int *)(*(int *)(*(int *)(pbVar3 + 4) + ((int)uVar4 >> 3) * 4) + uVar9 * 8),
         iVar10 != 0)) {
        piVar5 = (int *)(iVar10 + 4);
        *piVar5 = *piVar5 + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7);
        }
        FUN_0ca0f3b8();
        return param_2;
      }
    }
  }
  else {
    if (0xff < param_2) {
      return 0xfffffff7;
    }
    uVar7 = (uint)*pbVar3;
    if (((int)(param_2 + uVar7 * -8) < 0 == SBORROW4(param_2,uVar7 * 8)) &&
       (uVar7 = FUN_0ca0eda0(pbVar3,((int)param_2 >> 3) + 1,param_2,uVar7,unaff_r4,unaff_r5),
       (int)uVar7 < 0)) {
      return uVar7;
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar6 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_1 + 7) < 0 != SCARRY4(param_1,7)) {
LAB_0ca0f73a:
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return 0xfffffff7;
      }
      setBasePriority((uint)bVar6);
      return 0xfffffff7;
    }
    uVar4 = param_1;
    if ((int)param_1 < 0) {
      uVar4 = param_1 + 7;
    }
    uVar7 = uVar7 & 0xff;
    if ((int)uVar4 >> 3 < (int)(uint)*pbVar3) {
      uVar9 = param_1 & 7;
      if ((int)param_1 < 1) {
        uVar9 = -(-param_1 & 7);
      }
      if ((-1 < (int)uVar9) &&
         (iVar10 = *(int *)(*(int *)(*(int *)(pbVar3 + 4) + ((int)uVar4 >> 3) * 4) + uVar9 * 8),
         iVar10 != 0)) {
        piVar5 = (int *)(iVar10 + 4);
        *piVar5 = *piVar5 + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7);
        }
        uVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar8 = *(int *)(*(int *)(pbVar3 + 4) + ((int)param_2 >> 3) * 4);
        uVar4 = param_2 & 7;
        uVar2 = *(undefined4 *)(iVar8 + uVar4 * 8);
        *(int *)(iVar8 + uVar4 * 8) = iVar10;
        *piVar5 = *piVar5 + 1;
        *(undefined1 *)(iVar8 + uVar4 * 8 + 4) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        FUN_0ca0f3b8(uVar2,uVar7,uVar7 & 0xff);
        FUN_0ca0f3b8(iVar10);
        return param_2;
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7);
  }
  return 0xfffffff7;
}


