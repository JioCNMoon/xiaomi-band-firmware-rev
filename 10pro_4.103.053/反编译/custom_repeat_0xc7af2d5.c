// custom_repeat @ 0xc7af2d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void custom_repeat(void)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  *(undefined1 *)(*_DAT_0c7af360 + 4) = 0;
  puVar2 = (ushort *)func_0x0c597408();
  if ((puVar2 == (ushort *)0x0) || (*(int *)(puVar2 + 0xe) == 0)) {
    return;
  }
  uVar7 = (uint)*puVar2;
  if (puVar2[1] != uVar7) {
    func_0x0c8a1664(*(undefined4 *)(puVar2 + 8));
    uVar1 = func_0x0ca4803c();
    uVar7 = (uint)uVar1;
  }
  func_0x0c8a1664(*(undefined4 *)(puVar2 + 10));
  uVar1 = func_0x0ca4803c();
  if ((uint)((ulonglong)_DAT_0c7af364 * (ulonglong)*(uint *)(puVar2 + 4) >> 0x23) ==
      (uint)((ulonglong)_DAT_0c7af364 * (ulonglong)(uVar7 * 1000 + (uint)uVar1 * 10) >> 0x23)) {
    func_0x0c596678(*(undefined4 *)(puVar2 + 0xe),0x80,
                    (int)((ulonglong)_DAT_0c7af364 * (ulonglong)*(uint *)(puVar2 + 4)));
    iVar3 = *(int *)(puVar2 + 0xe);
    iVar6 = _DAT_0c7af36c;
    uVar4 = extraout_r3_00;
  }
  else {
    func_0x0c595f40();
    iVar3 = *(int *)(puVar2 + 0xe);
    iVar6 = _DAT_0c7af368;
    uVar4 = extraout_r3;
  }
  iVar9 = *(int *)(iVar3 + 0x38);
  if (iVar6 == 0) {
    if (iVar9 != 0) {
      func_0x0c597748(iVar9);
      *(undefined4 *)(iVar3 + 0x38) = 0;
    }
    return;
  }
  if (iVar9 == 0) {
    uVar8 = func_0x0c5965a8();
    *(undefined4 *)(iVar3 + 0x38) = uVar8;
    func_0x0c5964b8(uVar8,2);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x38),9,0,0);
    iVar9 = *(int *)(iVar3 + 0x38);
  }
  func_0x0c5963e8(iVar9,iVar6);
  bVar5 = *(byte *)(iVar3 + 0x60);
  if ((bVar5 & 8) == 0) {
    uVar8 = 0xfffffffc;
  }
  else {
    uVar8 = 4;
  }
  if (*(int *)(iVar3 + 0x34) == 0) {
    iVar6 = *(int *)(iVar3 + 0x38);
    if (iVar6 == 0) {
      return;
    }
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      uVar4 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar3 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,0,uVar4,unaff_r4,unaff_r5);
      iVar6 = *(int *)(iVar3 + 0x38);
      if (iVar6 == 0) {
        return;
      }
      uVar4 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),9,0,uVar8,uVar4,unaff_r4,unaff_r5);
    iVar6 = *(int *)(iVar3 + 0x38);
    if (iVar6 == 0) {
      return;
    }
    bVar5 = *(byte *)(iVar3 + 0x60);
  }
  if ((bVar5 & 0x18) == 0x18) {
    uVar4 = 0x708;
  }
  else {
    uVar4 = 0;
  }
SUB_0c596300:
                    /* WARNING: Could not recover jumptable at 0x0c596300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596304)(iVar6,uVar4);
  return;
}


