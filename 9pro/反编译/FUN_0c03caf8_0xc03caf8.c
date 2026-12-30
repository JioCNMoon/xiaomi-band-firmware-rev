// FUN_0c03caf8 @ 0xc03caf8  (thumb)

undefined4 FUN_0c03caf8(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  byte bVar5;
  undefined4 uVar6;
  
  if (param_1 == (short *)0x0) {
    param_1 = (short *)FUN_0c064b8a(0x2c5d9029,0x4f,0,param_4,param_4);
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*param_1 == 0x7fff) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    uVar6 = 0xffffffb5;
  }
  else {
    sVar4 = *param_1 + 1;
    *param_1 = sVar4;
    if ((sVar4 < 1) && (iVar2 = FUN_0c0648b0(param_1 + 2), uVar6 = uRam200b11d0, iVar2 != 0)) {
      if (*(int *)(iVar2 + 0x30) != 0) {
        FUN_0c03c938(iVar2 + 0x28);
      }
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      iVar3 = FUN_0c03b590(iVar2);
      if (iVar3 != 0) {
        FUN_0c06ec7c(iVar2,uVar6);
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    uVar6 = 0;
  }
  return uVar6;
}


