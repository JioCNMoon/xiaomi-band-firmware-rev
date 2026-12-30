// FUN_0c1470d0 @ 0xc1470d0  (thumb)

undefined4 FUN_0c1470d0(short *param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  byte unaff_r4;
  uint uVar4;
  int *unaff_r5;
  
  if (param_1 == (short *)0x0) {
    param_1 = (short *)FUN_0c124180(0x2cb2c228,0xff,0,param_4,param_4);
LAB_0c147180:
    *(int *)(param_1 + 2) = param_4;
    *(int *)(param_1 + 4) = param_4;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1d) < 0) {
      ExclusiveAccess(param_1);
      sVar1 = *param_1;
      if (sVar1 == 0) {
        *param_1 = 1;
        param_2 = 0;
      }
      if (sVar1 == 0 && param_2 == 0) {
        return 0;
      }
    }
    uVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar4 = getBasePriority();
    }
    unaff_r4 = (byte)uVar4;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    sVar1 = *param_1;
    *param_1 = sVar1 + 1;
    if (sVar1 == 0x7fff) {
      *param_1 = *param_1 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar4 & 0xff);
      }
      return 0xffffffb5;
    }
    if ((-1 < sVar1) || (unaff_r5 = *(int **)(param_1 + 2), unaff_r5 == (int *)0x0))
    goto LAB_0c14711c;
    param_4 = *unaff_r5;
    if (param_4 == 0) goto LAB_0c147180;
    *(int *)(param_1 + 2) = param_4;
    *(undefined4 *)(param_4 + 4) = 0;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  if (unaff_r5[0x15] != 0) {
    J03n(unaff_r5 + 0x12);
  }
  unaff_r5[0x1b] = 0;
  iVar3 = systembrightnessrecovery(unaff_r5);
  if (iVar3 != 0) {
    uVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (bRam200b2460 < 7)) {
      software_interrupt(0);
    }
  }
LAB_0c14711c:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)unaff_r4);
  }
  return 0;
}


