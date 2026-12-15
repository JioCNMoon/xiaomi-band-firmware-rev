// FUN_0c92d0e0 @ 0xc92d0e0  (thumb)

undefined4 FUN_0c92d0e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  byte in_r12;
  uint uVar5;
  bool bVar6;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdfce4,0x36e,0,param_4,param_4);
  }
  else {
    uVar5 = 0;
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      uVar5 = getBasePriority();
    }
    in_r12 = (byte)uVar5;
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      setBasePriority(0x80);
    }
    piVar1 = piRam200eba78;
    piVar2 = (int *)*piRam200eba78;
    if (piRam200eba78 != (int *)0x200eba78) {
      do {
        if (piVar1[2] == param_1) goto LAB_0c92cfc2;
        bVar6 = piVar2 != (int *)0x200eba78;
        piVar1 = piVar2;
        piVar2 = (int *)*piVar2;
      } while (bVar6);
      piVar1 = (int *)0x0;
LAB_0c92cfc2:
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority(uVar5 & 0xff);
      }
      if (piVar1 == (int *)0x0) {
        return 0xfffffffe;
      }
      bVar3 = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority(0x80);
      }
      piVar2 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar2 = *piVar1;
      *piVar1 = 0;
      piVar1[1] = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority((uint)bVar3);
      }
      FUN_0ca57f88();
      return 0;
    }
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority((uint)in_r12);
  }
  return 0xfffffffe;
}


