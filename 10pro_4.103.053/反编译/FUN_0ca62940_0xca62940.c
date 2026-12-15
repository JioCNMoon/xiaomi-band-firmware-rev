// FUN_0ca62940 @ 0xca62940  (thumb)

undefined8 FUN_0ca62940(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  undefined4 uVar4;
  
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
  uVar8 = *(uint *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  FUN_0ca61c8c(&uStack_20,param_2,0x80,(uint)bVar3);
  uVar5 = (uint)((ulonglong)uStack_20 * 1000000000);
  uVar6 = uVar5 + uStack_18;
  iVar2 = uVar8 - uVar6;
  iVar7 = (iVar7 - (iStack_1c * 1000000000 + (int)((ulonglong)uStack_20 * 1000000000 >> 0x20) +
                   ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar5,uStack_18))) -
          (uint)(uVar8 < uVar6);
  if (iVar7 < 0) {
    iVar2 = 0;
    iVar7 = 0;
  }
  return CONCAT44(iVar7,iVar2);
}


