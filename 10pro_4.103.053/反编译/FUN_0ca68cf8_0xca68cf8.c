// FUN_0ca68cf8 @ 0xca68cf8  (thumb)

void FUN_0ca68cf8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (piRam20135574 == (int *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
      iVar6 = FUN_0ca57fd4(0x30,param_2,0x20135574,uVar8 & 0xff);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x2c) = 1;
      }
      return;
    }
    if (*piRam20135574 == 0) {
      uRam20135578 = 0;
    }
    iVar6 = *piRam20135574;
    *piRam20135574 = 0;
    piRam20135574 = (int *)iVar6;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar8 & 0xff);
    }
    return;
  }
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar7 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar6 = 0x20135574;
  if (piRam20135574 == (int *)0x0) {
    iVar6 = 0x2013556c;
    if (piRam2013556c == (int *)0x0) goto LAB_0ca68d18;
    piVar5 = (int *)*piRam2013556c;
    piVar3 = piVar5;
    piVar4 = piRam20135574;
    piVar2 = piRam2013556c;
  }
  else {
    piVar5 = (int *)*piRam20135574;
    piVar3 = piRam2013556c;
    piVar4 = piVar5;
    piVar2 = piRam20135574;
  }
  piRam20135574 = piVar4;
  piRam2013556c = piVar3;
  if (piVar5 == (int *)0x0) {
    *(undefined4 *)(iVar6 + 4) = 0;
  }
  *piVar2 = 0;
LAB_0ca68d18:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return;
}


