/* getValue @ 0xc145430 */

int getValue(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *unaff_r4;
  undefined4 uVar4;
  
  if (param_1 < 0) {
    return -param_1;
  }
  iVar2 = func_0x0c126a84();
  if (iVar2 == 0) {
    iVar2 = *piRam0c14547c;
    if (*unaff_r4 != 0) {
      func_0x0c1241d4(uRam0c145480,0x40,0);
      return 0xb;
    }
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *unaff_r4 = *(int *)(iVar2 + 0x94);
    *(int **)(iVar2 + 0x94) = unaff_r4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  return param_1;
}

