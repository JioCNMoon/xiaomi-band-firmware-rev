// FUN_0c145d1c @ 0xc145d1c  (thumb)

undefined4 FUN_0c145d1c(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_2 == (uint *)0x0) {
    uVar4 = 0x16;
LAB_0c145d60:
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = uVar4;
    return 0xffffffff;
  }
  if ((param_1 == 0) || (param_1 == *(int *)(iRam200b24d4 + 0x2c))) {
    *param_2 = (uint)*(byte *)(iRam200b24d4 + 0x30);
  }
  else {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = FUN_0c145910();
    if (iVar2 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      uVar4 = 3;
      goto LAB_0c145d60;
    }
    *param_2 = (uint)*(byte *)(iVar2 + 0x30);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  return 0;
}


