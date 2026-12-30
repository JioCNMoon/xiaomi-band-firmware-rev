// FUN_0c145ccc @ 0xc145ccc  (thumb)

undefined4 FUN_0c145ccc(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_2 == (uint *)0x0) {
    return 0xffffffea;
  }
  if ((param_1 != 0) && (*(int *)(iRam200b24d4 + 0x2c) != param_1)) {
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
    iVar2 = FUN_0c145910();
    if (iVar2 == 0) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar4 = 0;
      *param_2 = (uint)*(byte *)(iVar2 + 0x30);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return uVar4;
  }
  *param_2 = (uint)*(byte *)(iRam200b24d4 + 0x30);
  return 0;
}


