// FUN_0ca67b04 @ 0xca67b04  (thumb)

void FUN_0ca67b04(int param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  lVar8 = FUN_0ca45dc0();
  if (*(char *)(param_1 + 0x48) != '\x03') {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    return;
  }
  lVar2 = lVar8 - *(longlong *)(param_1 + 0xb0);
  uVar6 = (uint)lVar2;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = FUN_0ca45de0();
  uVar9 = FUN_0ca9dd58(uVar6 * 10000,
                       (uVar7 + (((((uVar7 + (uVar7 * 4 | uVar6 >> 0x1e) +
                                             (uint)CARRY4(uVar6 * 4,uVar6)) * 8 | uVar6 * 5 >> 0x1d)
                                  - uVar7) - (uint)(uVar6 * 0x28 < uVar6)) * 0x10 |
                                uVar6 * 0x27 >> 0x1c) + (uint)CARRY4(uVar6 * 0x270,uVar6)) * 0x10 |
                       uVar6 * 0x271 >> 0x1c,uVar3,0);
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0ca676f0(param_1,uVar3,(int)uVar9,uVar3);
  uVar4 = *(uint *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xb0) = (int)lVar8;
  *(uint *)(param_1 + 0xc0) = uVar4 + uVar6;
  *(int *)(param_1 + 0xb4) = (int)((ulonglong)lVar8 >> 0x20);
  if (*(uint *)(param_1 + 0xbc) <= uVar7 &&
      (uint)(uVar6 <= *(uint *)(param_1 + 0xb8)) <= *(uint *)(param_1 + 0xbc) - uVar7) {
    *(longlong *)(param_1 + 0xb8) = lVar2;
  }
  *(uint *)(param_1 + 0xc4) = uVar7 + *(int *)(param_1 + 0xc4) + (uint)CARRY4(uVar4,uVar6);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  return;
}


