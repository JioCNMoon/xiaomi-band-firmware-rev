// FUN_0c03c404 @ 0xc03c404  (thumb)

undefined4 FUN_0c03c404(int param_1,uint *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = iRam200b11d0;
  uVar6 = FUN_0c03bacc();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x50);
  }
  if (param_2 != (uint *)0x0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar5 = *param_2;
    if (param_1 == 2) {
      uVar3 = *(uint *)(iVar2 + 0x50);
      uVar5 = uVar3 & ~uVar5;
    }
    else if (param_1 != 3) {
      uVar3 = *(uint *)(iVar2 + 0x50);
      uVar5 = uVar5 | uVar3;
    }
    *(uint *)(iVar2 + 0x50) = uVar5;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    FUN_0c47dea0((int)uVar6,uVar3,uVar4,uVar4 & 0xff);
  }
  FUN_0c03b900();
  return 0;
}


