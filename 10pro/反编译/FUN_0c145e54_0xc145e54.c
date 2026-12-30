// FUN_0c145e54 @ 0xc145e54  (thumb)

void FUN_0c145e54(code *param_1,undefined4 param_2)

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
  FUN_0c145eb4();
  if (0 < iRam200b24ac) {
    iVar3 = 0;
    do {
      while (iVar2 = *(int *)(iRam200b24b0 + iVar3 * 4), iVar2 != 0) {
        (*param_1)(iVar2,param_2);
        iVar3 = iVar3 + 1;
        if (iRam200b24ac <= iVar3) goto LAB_0c145e90;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iRam200b24ac);
  }
LAB_0c145e90:
  FUN_0c145ee8();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


