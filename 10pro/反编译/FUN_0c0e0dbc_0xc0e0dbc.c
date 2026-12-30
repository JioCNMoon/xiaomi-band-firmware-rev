// FUN_0c0e0dbc @ 0xc0e0dbc  (thumb)

int FUN_0c0e0dbc(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5,int param_6,
                char param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined8 uVar9;
  undefined4 uVar8;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[0x2e] == 0)) {
    return -0x16;
  }
  iVar2 = screen_init(0x4e8);
  if (iVar2 == 0) {
    return -0xc;
  }
  if (param_4 == 0) {
    param_4 = FUN_0c142364();
  }
  *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) | 0x8000;
  if ((param_3 != (int *)0x0) && (iVar3 = *param_3, iVar3 != 0)) {
    param_3 = param_3 + 1;
    param_2 = iVar3;
  }
  uVar9 = FUN_0c148c8c(iVar2,param_2,(char)param_1[0x2d],param_1[0x2f],param_1[0x2e],*param_1,
                       param_3,param_4,param_5);
  iVar3 = iRam200b24d4;
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  if (-1 < iVar5) {
    if (param_7 == '\0') {
      if (iRam200b24d4 == 0) {
        FUN_0c124180(0x2cb23e00,0x85,0);
LAB_0c0e0f34:
        FUN_0c124180(0x2cb23e00,0x8e,0);
        return -0xc;
      }
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar8 = getBasePriority();
        bVar7 = (byte)uVar8;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar4 = iRam200b24ac - 1U & *(uint *)(iRam200b24d4 + 0x2c);
      uVar6 = iRam200b24ac - 1U & *(uint *)(iVar2 + 0x2c);
      if (*(int *)(iRam200b24b0 + uVar4 * 4) == 0) {
        FUN_0c124180(0x2cb23e00,0x8d,0);
        return -0x16;
      }
      if (*(int *)(iRam200b24b0 + uVar6 * 4) == 0) goto LAB_0c0e0f34;
      *(int *)(iRam200b24b0 + uVar4 * 4) = iVar2;
      uVar4 = (uint)bVar7;
      *(int *)(iRam200b24b0 + uVar6 * 4) = iVar3;
      uVar8 = *(undefined4 *)(iVar2 + 0x2c);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
      *(undefined4 *)(iVar3 + 0x2c) = uVar8;
      uVar8 = **(undefined4 **)(iVar2 + 8);
      **(undefined4 **)(iVar2 + 8) = **(undefined4 **)(iVar3 + 8);
      **(undefined4 **)(iVar3 + 8) = uVar8;
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
      *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 4) = uVar8;
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x14);
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x14) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x14);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x14) = uVar8;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4);
      }
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    if (param_6 != 0) {
      uVar9 = FUN_0c1494c0(iVar3,param_6);
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar5 = (int)uVar9;
      if (iVar5 < 0) {
        if (param_1[0x2f] != 0) {
          *(undefined4 *)(iVar2 + 100) = 0;
        }
        FUN_0c148d90(iVar2);
        goto LAB_0c0e0f04;
      }
    }
    FUN_0c149170(iVar2,uVar4);
    return iVar3;
  }
LAB_0c0e0f04:
  aod_alarm_cb(iVar2);
  return iVar5;
}


