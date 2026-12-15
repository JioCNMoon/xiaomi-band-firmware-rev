// FUN_0ca0f658 @ 0xca0f658  (thumb)

uint FUN_0ca0f658(byte *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if (param_2 == param_3) {
    pbVar4 = (byte *)FUN_0ca66590();
    if (pbVar4 == (byte *)0x0) {
      return 0xfffffff7;
    }
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
    }
    bVar7 = (byte)uVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_2 + 7) < 0 != SCARRY4(param_2,7)) goto LAB_0ca0f73a;
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 7;
    }
    uVar2 = uVar2 & 0xff;
    if ((int)uVar5 >> 3 < (int)(uint)*pbVar4) {
      uVar9 = param_2 & 7;
      if ((int)param_2 < 1) {
        uVar9 = -(-param_2 & 7);
      }
      if ((-1 < (int)uVar9) &&
         (iVar10 = *(int *)(*(int *)(*(int *)(pbVar4 + 4) + ((int)uVar5 >> 3) * 4) + uVar9 * 8),
         iVar10 != 0)) {
        piVar6 = (int *)(iVar10 + 4);
        *piVar6 = *piVar6 + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2);
        }
        FUN_0ca0f3b8();
        return param_3;
      }
    }
  }
  else {
    if (0xff < param_3) {
      return 0xfffffff7;
    }
    if (((int)(param_3 + (uint)*param_1 * -8) < 0 == SBORROW4(param_3,(uint)*param_1 * 8)) &&
       (uVar2 = FUN_0ca0eda0(param_1,((int)param_3 >> 3) + 1), (int)uVar2 < 0)) {
      return uVar2;
    }
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
    }
    bVar7 = (byte)uVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_2 + 7) < 0 != SCARRY4(param_2,7)) {
LAB_0ca0f73a:
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return 0xfffffff7;
      }
      setBasePriority((uint)bVar7);
      return 0xfffffff7;
    }
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 7;
    }
    uVar2 = uVar2 & 0xff;
    if ((int)uVar5 >> 3 < (int)(uint)*param_1) {
      uVar9 = param_2 & 7;
      if ((int)param_2 < 1) {
        uVar9 = -(-param_2 & 7);
      }
      if ((-1 < (int)uVar9) &&
         (iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 4) + ((int)uVar5 >> 3) * 4) + uVar9 * 8),
         iVar10 != 0)) {
        piVar6 = (int *)(iVar10 + 4);
        *piVar6 = *piVar6 + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2);
        }
        uVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar2 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 4) + ((int)param_3 >> 3) * 4);
        uVar5 = param_3 & 7;
        uVar3 = *(undefined4 *)(iVar8 + uVar5 * 8);
        *(int *)(iVar8 + uVar5 * 8) = iVar10;
        *piVar6 = *piVar6 + 1;
        *(undefined1 *)(iVar8 + uVar5 * 8 + 4) = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
        FUN_0ca0f3b8(uVar3,uVar2,uVar2 & 0xff);
        FUN_0ca0f3b8(iVar10);
        return param_3;
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2);
  }
  return 0xfffffff7;
}


