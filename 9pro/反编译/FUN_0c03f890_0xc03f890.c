// FUN_0c03f890 @ 0xc03f890  (thumb)

undefined4 FUN_0c03f890(int param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  int iVar6;
  int *piVar7;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    iVar6 = *(int *)(param_1 + 0xc);
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    piVar7 = (int *)iRam200af810;
    if (bVar2) {
      setBasePriority(0x80);
    }
    while (piVar7 != (int *)0x0) {
      piVar1 = piVar7 + 2;
      piVar7 = (int *)*piVar7;
      if (iVar6 == *piVar1) {
        FUN_0c03d3c8();
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    if (*(uint *)(param_1 + 0xc) != 0) {
      bVar4 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      uVar3 = iRam200b0e68 - 1U & *(uint *)(param_1 + 0xc);
      iRam200afb10 = iRam200afb10 - *(int *)(*(int *)(iRam200b0e7c + uVar3 * 4) + 0x80);
      *(undefined4 *)(iRam200b0e7c + uVar3 * 4) = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar4);
      }
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0c070866(param_1);
    }
    FUN_0c03f608(param_1);
    FUN_0c0707a4(param_1);
  }
  return 0;
}


