// FUN_0c481ad8 @ 0xc481ad8  (thumb)

void FUN_0c481ad8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    iVar2 = FUN_0c064b8a(0x2c5e64ba,0x3c2,0,param_4,param_4);
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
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
    iVar3 = *(int *)(iVar2 + 0xc) + -1;
    *(int *)(iVar2 + 0xc) = iVar3;
    if (iVar3 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      FUN_0c478518();
      FUN_0c03bfe0(param_1 + 0x10);
    }
    else {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
  }
  return;
}


