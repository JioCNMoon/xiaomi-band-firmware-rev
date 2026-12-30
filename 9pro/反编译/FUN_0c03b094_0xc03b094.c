// FUN_0c03b094 @ 0xc03b094  (thumb)

int FUN_0c03b094(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  bool bVar6;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uVar5;
  
  if (param_2 == (uint *)0x0) {
    param_1 = FUN_0c064b8a(0x2c5d8c40,0x3e,0);
  }
  if ((param_1 == 1) || (param_1 == 4)) {
    iVar1 = FUN_0c03a98c(param_2);
  }
  else {
    if (param_1 != 0) {
      iVar1 = -0x16;
      goto LAB_0c03b0bc;
    }
    iVar1 = FUN_0c03a98c(&uStack_28);
    if (iVar1 == 0) {
      bVar4 = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority(0x80);
      }
      bVar6 = CARRY4(uStack_28,uRam200af820);
      uStack_28 = uStack_28 + uRam200af820;
      uStack_24 = uStack_24 + bVar6;
      uStack_20 = uStack_20 + iRam200af828;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority((uint)bVar4);
      }
      if (999999999 < (int)uStack_20) {
        uVar3 = (int)uStack_20 / 1000000000;
        bVar6 = CARRY4(uStack_28,uVar3);
        uStack_28 = uStack_28 + uVar3;
        uStack_20 = (int)uStack_20 % 1000000000;
        uStack_24 = uStack_24 + ((int)uVar3 >> 0x1f) + (uint)bVar6;
      }
      *param_2 = uStack_28;
      param_2[1] = uStack_24;
      param_2[2] = uStack_20;
      return 0;
    }
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c03b0bc:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


