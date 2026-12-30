// FUN_0c03bc90 @ 0xc03bc90  (thumb)

void FUN_0c03bc90(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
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
  FUN_0c03bacc();
  for (iVar3 = 0; iVar3 < iRam200b0e68; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(iRam200b0e7c + iVar3 * 4);
    if (iVar2 != 0) {
      (*param_1)(iVar2,param_2);
    }
  }
  FUN_0c03b900();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


