// FUN_0c0f90dc @ 0xc0f90dc  (thumb)

int FUN_0c0f90dc(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar6;
  int iVar7;
  undefined4 uVar5;
  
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
  uVar6 = param_2;
  if ((int)param_2 < 0) {
    uVar6 = param_2 + 7;
  }
  uVar3 = param_2 & 7;
  if ((int)param_2 < 1) {
    uVar3 = -(-param_2 & 7);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 4) + ((int)uVar6 >> 3) * 4) + uVar3 * 0x20;
  iVar2 = *(int *)(iVar7 + 0x10);
  if ((*(int *)(iVar7 + 0x10) != 0) && (iVar2 = *(int *)(iVar7 + 4), iVar2 != 0)) {
    *(int *)(iVar7 + 4) = iVar2 + 1;
    iVar2 = iVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return iVar2;
}


