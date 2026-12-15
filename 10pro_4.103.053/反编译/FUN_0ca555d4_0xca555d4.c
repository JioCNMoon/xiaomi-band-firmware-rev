// FUN_0ca555d4 @ 0xca555d4  (thumb)

int * FUN_0ca555d4(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  undefined4 uVar4;
  
  uVar5 = *(int *)(param_2 + 8) + 7U & 0xfffffff8;
  if (*(char *)(param_2 + 0x58) == '\0') {
    FUN_0ca54fa4(param_2);
  }
  if (*param_3 != -4) {
    if (*param_3 != -3) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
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
    iVar2 = *(int *)(param_2 + 0x44);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    *param_1 = iVar2;
    param_1[1] = iVar2 * uVar5;
    return param_1;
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
  iVar2 = *(int *)(param_2 + 0x40) - *(int *)(param_2 + 0x44);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  *param_1 = iVar2;
  param_1[1] = iVar2 * uVar5;
  return param_1;
}


