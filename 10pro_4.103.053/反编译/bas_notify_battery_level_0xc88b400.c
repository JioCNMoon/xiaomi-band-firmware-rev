// bas_notify_battery_level @ 0xc88b400  (thumb)

void bas_notify_battery_level(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_38 = (int)(*(int *)(param_1 + 0x114) * (100 - (uint)*(byte *)(param_1 + 0x110))) / 100;
  *(int *)(param_1 + 0x114) = iStack_38;
  uStack_3c = 0;
  iVar2 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (iVar2 < 1) {
LAB_0c88b44c:
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88b4e8:
      iVar3 = FUN_0c88872c(param_1);
      iVar2 = *(int *)(param_1 + 0x11c);
      goto joined_r0x0c88b45c;
    }
    if (*(int *)(param_1 + 0xb4) != 0) goto LAB_0c88b44c;
    iVar2 = *(int *)(param_1 + 0xdc);
    bVar6 = *(byte *)(iVar2 + 0x14) & 1;
    uVar7 = 0;
    if ((*(byte *)(iVar2 + 0x14) & 1) != 0) goto LAB_0c88b4e8;
    uVar4 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
    iVar3 = func_0x0c596100(uVar4,bVar6,0x10);
    iStack_2c = iVar3;
    iStack_2c = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),bVar6,9);
    iVar3 = iVar3 + iStack_2c;
    if (2 < *(ushort *)(iVar2 + 0x10)) {
      iVar2 = *(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10);
      iVar3 = iVar3 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
    }
    uVar7 = (ushort)((int)(uint)*(ushort *)(param_1 + 0xee) <= iVar3);
  }
  iVar3 = FUN_0c88872c(param_1);
  iVar2 = *(int *)(param_1 + 0x11c);
joined_r0x0c88b45c:
  if (iVar2 < 1) {
    bVar1 = false;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x114);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar2 < iVar5) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  iVar2 = FUN_0c8887b4(param_1,&uStack_3c,0);
  if ((((iVar2 == 0) && (*(int *)(param_1 + 0x114) != 0)) && (uVar7 == 0)) && (iVar3 == 0)) {
    iStack_30 = *(int *)(param_1 + 0x128) + *(int *)(param_1 + 0x114);
    iStack_34 = iVar3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x13d) << 0x1f)) {
      func_0x0c596a48(param_1,9,0);
      *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) | 1;
    }
    FUN_0c88b09c(param_1,&iStack_34);
    func_0x0c596a48(param_1,0xe,0);
    iVar2 = FUN_0c889e70(param_1);
    if ((*(int *)(param_1 + 0x554) != iVar2) &&
       (*(int *)(param_1 + 0x554) = iVar2, (int)((uint)*(byte *)(param_1 + 0x550) << 0x1d) < 0)) {
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_20 = 0x2cc784bc;
      uStack_24 = 0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&iStack_2c);
    }
    if (!bVar1) {
      return;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13d) << 0x1d) < 0) {
    (*(code *)0x1c05e259)(param_1,0xc88b401);
    return;
  }
  return;
}


