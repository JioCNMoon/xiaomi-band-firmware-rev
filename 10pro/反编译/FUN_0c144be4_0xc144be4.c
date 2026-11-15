// FUN_0c144be4 @ 0xc144be4  (FUN_0c3a2658)

undefined4 FUN_0c144be4(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *extraout_r1;
  int iVar6;
  int aiStack_2c [4];
  undefined1 auStack_18 [4];
  
  iVar5 = iRam200b24d4;
  if (iRam200b24d4 != 0) {
    *(uint *)(iRam200b24d4 + 0x40) = *(uint *)(iRam200b24d4 + 0x40) | 0x100;
    func_0x0c12a4c8(auStack_18);
    func_0x0c14791c(3,auStack_18,0);
    uVar2 = func_0x0c1496bc();
    iVar3 = func_0x0c145120(uVar2,param_1);
    iVar4 = iVar3;
    if (iVar3 != 0) {
      iVar4 = func_0x0c149730(1);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c1492d4(iVar5,iVar4);
    func_0x0c0dffb8(iVar3);
  }
  func_0x0c124180(0x2cb2bcb8,0x49,iVar5);
  iVar5 = iRam200b24d4;
  iVar6 = *(int *)(iRam200b24d4 + 8);
  iVar3 = iVar6 + 0x1c;
  func_0x0c126a80(iVar3);
  iVar4 = func_0x0c145910(0xb);
  if (iVar4 != 0) {
    if (-1 < *(int *)(iVar4 + 0x40) << 0x11) {
      if (iVar5 == iVar4) {
        uVar2 = 0x23;
      }
      else if ((*(int *)(iVar4 + 8) == iVar6) && (-1 < *(int *)(iVar4 + 0x40) << 0x13)) {
        iVar6 = *(int *)(iVar4 + 0x10);
        *(int *)(iVar5 + 0x18) = iVar6;
        if (iVar6 == 0) {
          *(int *)(iVar4 + 0x14) = iVar5 + 0x18;
        }
        *(int *)(iVar4 + 0x10) = iVar5 + 0x18;
        func_0x0c126ba0(iVar3);
        func_0x0c146a98(iVar5 + 0x1c);
        func_0x0c126a80(iVar3);
        if (extraout_r1 != (undefined4 *)0x0) {
          *extraout_r1 = *(undefined4 *)(iVar5 + 0x28);
        }
        uVar2 = 0;
      }
      else {
        uVar2 = 0x16;
      }
      goto LAB_0c144cb0;
    }
  }
  iVar5 = func_0x0c145250(iVar6,0xb,aiStack_2c,0);
  if (iVar5 == 0) {
    if (extraout_r1 != (undefined4 *)0x0) {
      *extraout_r1 = *(undefined4 *)(aiStack_2c[0] + 8);
    }
    func_0x0c1451e4(iVar6);
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
LAB_0c144cb0:
  func_0x0c126ba0(iVar3);
  return uVar2;
}


