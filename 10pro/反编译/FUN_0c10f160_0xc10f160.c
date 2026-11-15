// FUN_0c10f160 @ 0xc10f160  (FUN_0c3a2658)

undefined4 FUN_0c10f160(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
      uVar2 = 0xfffffffb;
LAB_0c10f186:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return uVar2;
    }
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  else {
    if (*(int *)(iVar6 + 0x50) == 0) {
      iVar3 = 0x50;
      iVar4 = 0;
    }
    else {
      if (*(int *)(iVar6 + 0x54) != 0) {
        uVar2 = 0xfffffff0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0c10f186;
      }
      iVar3 = 0x54;
      iVar4 = 1;
    }
    *(int *)(iVar6 + (iVar4 + 0x14) * 4) = param_2;
    *(int *)(param_2 + 0x14) = iVar3 + iVar6;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    func_0x0c12693c(iVar6 + 8,param_2,iVar4 + 0x14,uVar5 & 0xff,param_4);
    uVar2 = 0;
    for (iVar4 = *(int *)(iVar6 + 0x28); iVar6 + 0x24 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      if ((*(char *)(iVar4 + 0x10) != '\0') && (*(int *)(iVar4 + 0x1c) != 0)) {
        uVar2 = 1;
      }
    }
    func_0x0c12697c(iVar6 + 8);
    func_0x0c145eb4();
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c110b44(iVar6 + 0x50,2,uVar2,0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    func_0x0c145ee8();
  }
  return 0;
}


