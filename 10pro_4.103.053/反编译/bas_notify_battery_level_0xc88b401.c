// bas_notify_battery_level @ 0xc88b401  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bas_notify_battery_level(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x114) * (100 - (uint)*(byte *)(param_1 + 0x110));
  iStack_38 = (int)((longlong)_DAT_0c88b58c * (longlong)iVar6 >> 0x25) - (iVar6 >> 0x1f);
  *(int *)(param_1 + 0x114) = iStack_38;
  uStack_3c = 0;
  iVar6 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (iVar6 < 1) {
LAB_0c88b44c:
    bVar1 = false;
  }
  else {
    if (*(short *)(param_1 + 0xe0) == 0) {
LAB_0c88b4e8:
      bVar1 = false;
      iVar3 = func_0x0c88872c(param_1);
      iVar6 = *(int *)(param_1 + 0x11c);
      goto joined_r0x0c88b45c;
    }
    if (*(int *)(param_1 + 0xb4) != 0) goto LAB_0c88b44c;
    iVar6 = *(int *)(param_1 + 0xdc);
    bVar7 = *(byte *)(iVar6 + 0x14) & 1;
    if ((*(byte *)(iVar6 + 0x14) & 1) != 0) goto LAB_0c88b4e8;
    uVar4 = func_0x0c597298(*(undefined4 *)(iVar6 + 0xc));
    iVar3 = func_0x0c596100(uVar4,bVar7,0x10);
    iStack_2c = iVar3;
    iStack_2c = func_0x0c596100(*(undefined4 *)(iVar6 + 0xc),bVar7,9);
    iVar3 = iVar3 + iStack_2c;
    if (2 < *(ushort *)(iVar6 + 0x10)) {
      iVar6 = *(int *)(iVar6 + 8) * (uint)*(ushort *)(iVar6 + 0x10);
      iVar3 = iVar3 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
    }
    bVar1 = (int)(uint)*(ushort *)(param_1 + 0xee) <= iVar3;
  }
  iVar3 = func_0x0c88872c(param_1);
  iVar6 = *(int *)(param_1 + 0x11c);
joined_r0x0c88b45c:
  if (iVar6 < 1) {
    bVar2 = false;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x114);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar6 < iVar5) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  iVar6 = func_0x0c8887b4(param_1,&uStack_3c,0);
  if ((((iVar6 == 0) && (*(int *)(param_1 + 0x114) != 0)) && (!bVar1)) && (iVar3 == 0)) {
    iStack_30 = *(int *)(param_1 + 0x128) + *(int *)(param_1 + 0x114);
    iStack_34 = iVar3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x13d) << 0x1f)) {
      func_0x0c596a48(param_1,9,0);
      *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) | 1;
    }
    func_0x0c88b09c(param_1,&iStack_34);
    func_0x0c596a48(param_1,0xe,0);
    iVar6 = func_0x0c889e70(param_1);
    if ((*(int *)(param_1 + 0x554) != iVar6) &&
       (*(int *)(param_1 + 0x554) = iVar6, (int)((uint)*(byte *)(param_1 + 0x550) << 0x1d) < 0)) {
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_20 = _DAT_0c88b594;
      uStack_24 = 0;
      uStack_1c = 0;
      func_0x0c8fb0e8(&iStack_2c);
    }
    if (!bVar2) {
      return;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13d) << 0x1d) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5966b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5966b4)(param_1,_DAT_0c88b590);
    return;
  }
  return;
}


