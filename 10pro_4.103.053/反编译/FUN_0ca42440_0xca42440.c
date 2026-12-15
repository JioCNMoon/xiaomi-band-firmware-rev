// FUN_0ca42440 @ 0xca42440  (thumb)

uint FUN_0ca42440(uint param_1)

{
  bool bVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  bool bVar9;
  longlong lVar10;
  undefined4 uVar8;
  
  uVar3 = param_1;
  if ((param_1 != 0) && (uVar3 = *(uint *)(param_1 + 0x1c), uVar3 != 0)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      bVar7 = 0;
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        uVar8 = getBasePriority();
        bVar7 = (byte)uVar8;
      }
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        setBasePriority(0x80);
      }
      lVar10 = FUN_0ca61524();
      uVar2 = lVar10 + 5000;
      uVar3 = (uint)(uVar2 >> 0x20);
      lVar10 = (uVar2 & 0xffffffff) * 0x346dc5d6 + (ulonglong)uVar3 * 0x3886594b;
      lVar10 = (ulonglong)uVar3 * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar10 >> 0x20) +
               (uint)CARRY4((uint)lVar10,(uint)((uVar2 & 0xffffffff) * 0x3886594b >> 0x20)));
      uVar3 = *(uint *)(param_1 + 0x30);
      uVar4 = *(uint *)(param_1 + 0x34);
      uVar5 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar6 = (uint)lVar10 >> 0xb | uVar5 * 0x200000;
      uVar5 = uVar5 >> 0xb;
      if (uVar3 == 0 && uVar4 == 0) {
        *(uint *)(param_1 + 0x30) = uVar6;
        *(uint *)(param_1 + 0x34) = uVar5;
      }
      else {
        bVar9 = uVar6 < uVar3;
        uVar3 = uVar6 - uVar3;
        uVar4 = (uVar5 - uVar4) - (uint)bVar9;
      }
      bVar9 = uVar4 < (*(uint *)(param_1 + 0x1c) <= uVar3);
      if (uVar4 != 0 || bVar9) {
        uVar3 = 0;
        *(uint *)(param_1 + 0x30) = uVar6;
        *(uint *)(param_1 + 0x34) = uVar5;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x24);
      }
      if (uVar4 != 0 || bVar9) {
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      bVar9 = *(uint *)(param_1 + 0x20) <= uVar3;
      if (bVar9) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      else {
        *(uint *)(param_1 + 0x24) = uVar3 + 1;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      return (uint)bVar9;
    }
    uVar3 = 1;
  }
  return uVar3;
}


