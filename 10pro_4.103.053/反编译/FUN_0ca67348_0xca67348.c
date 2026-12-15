// FUN_0ca67348 @ 0xca67348  (thumb)

void FUN_0ca67348(int param_1)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  longlong lVar6;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    lVar6 = FUN_0ca45dc0();
    lVar2 = lVar6 - *(longlong *)(param_1 + 0xb0);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0ca676f0(param_1,(int)((ulonglong)lVar6 >> 0x20),(uint)lVar2,uVar3);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    *(longlong *)(param_1 + 0xc0) = lVar2 + *(longlong *)(param_1 + 0xc0);
    if (*(uint *)(param_1 + 0xbc) <= uVar3 &&
        (uint)((uint)lVar2 <= *(uint *)(param_1 + 0xb8)) <= *(uint *)(param_1 + 0xbc) - uVar3) {
      *(longlong *)(param_1 + 0xb8) = lVar2;
    }
    return;
  }
  return;
}


