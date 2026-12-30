// FUN_0c1425b0 @ 0xc1425b0  (FUN_0c3a2658)

int FUN_0c1425b0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_1 != 0) {
    iVar4 = *(int *)(iRam200b24d4 + 8);
    if (iVar4 == 0) goto LAB_0c1425f4;
    iVar2 = func_0x0c1424b8(iVar4,param_1);
    if (iVar2 < 0) {
      iVar4 = -iVar2;
      goto LAB_0c1425f4;
    }
    iVar4 = func_0x0c130bb0(*(undefined4 *)(*(int *)(iVar4 + 700) + iVar2 * 4),0x3d);
    if (iVar4 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return iVar4 + 1;
    }
  }
  iVar4 = 0x16;
LAB_0c1425f4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  piVar3 = (int *)func_0x0c1245bc();
  *piVar3 = iVar4;
  return 0;
}


