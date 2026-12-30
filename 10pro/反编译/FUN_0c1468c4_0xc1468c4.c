// FUN_0c1468c4 @ 0xc1468c4  (thumb)

void FUN_0c1468c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (*(int *)(iRam200b24d4 + 0x2c) != param_1) {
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
    uVar4 = param_4;
    iVar2 = FUN_0c145910();
    if (iVar2 != 0) {
      FUN_0c0e0bc8(iVar2,param_2,param_3,param_4,uVar4);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return;
  }
  FUN_0c0e0bc8(iRam200b24d4);
  return;
}


