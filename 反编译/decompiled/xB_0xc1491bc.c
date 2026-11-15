/* xB @ 0xc1491bc */

int xB(undefined2 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int unaff_r7;
  undefined4 uVar5;
  
  *(undefined2 *)(unaff_r7 + 0x1e) = param_1;
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c1458f4();
  iVar2 = func_0x0c145658(param_4 >> 0x19);
  if (iVar2 != 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if ((uVar3 == 0) && (*pbRam0c14920c < 7)) {
      iVar2 = 2;
      software_interrupt(0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return iVar2;
}

