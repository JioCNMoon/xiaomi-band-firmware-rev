// FUN_0c9eba6c @ 0xc9eba6c  (thumb)

undefined4 FUN_0c9eba6c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar6;
  bool bVar7;
  undefined4 uVar5;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  bVar4 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  iVar1 = *(int *)(iVar2 + 0x10);
  bVar7 = iVar1 == iVar6;
  if (bVar7) {
    iVar1 = 0;
  }
  if (bVar7) {
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  puVar3 = *(undefined4 **)(iVar6 + 0x18);
  *(undefined4 **)(*(int *)(iVar6 + 0x14) + 4) = puVar3;
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  *puVar3 = uVar5;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority((uint)bVar4);
  }
  FUN_0ca420b8(iVar6,uVar5,puVar3,(uint)bVar4);
  FUN_0ca67c64(iVar6 + 0x20);
  FUN_0ca57f88(iVar6);
  return 0;
}


