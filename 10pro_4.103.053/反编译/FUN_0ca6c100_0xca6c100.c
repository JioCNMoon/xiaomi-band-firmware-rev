// FUN_0ca6c100 @ 0xca6c100  (thumb)

undefined8 FUN_0ca6c100(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0;
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  uVar7 = FUN_0ca61c6c();
  iVar2 = uVar5 - (uint)uVar7;
  iVar6 = (iVar6 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar5 < (uint)uVar7);
  if (iVar6 < 0) {
    iVar2 = 0;
    iVar6 = 0;
  }
  return CONCAT44(iVar6,iVar2);
}


