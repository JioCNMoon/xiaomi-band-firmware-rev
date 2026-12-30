// FUN_0c145d78 @ 0xc145d78  (thumb)

undefined4 FUN_0c145d78(int param_1,uint param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if ((param_2 < 2) && (*param_3 - 1U < 0xff)) {
    if (param_1 == 0) {
      FUN_0c1496bc();
    }
    iVar2 = FUN_0c145910();
    if (iVar2 == 0) {
      uVar5 = 0xfffffffd;
    }
    else {
      FUN_0c145eb4();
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
      uVar3 = *(uint *)(iVar2 + 0x40) & 0xffffffe7;
      *(uint *)(iVar2 + 0x40) = uVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      uVar5 = FUN_0c145ad0(iVar2,*param_3,uVar3,(uint)bVar4);
      FUN_0c145ee8();
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}


