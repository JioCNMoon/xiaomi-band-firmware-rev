// FUN_0c9ff458 @ 0xc9ff458  (thumb)

undefined4 FUN_0c9ff458(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  uVar3 = param_3 + 1;
  if (((int)uVar3 < 0) || (*(uint *)(iVar2 + 0x18) <= uVar3)) {
    iVar2 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0,uVar3,param_4);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14) + uVar3 * 0x50;
    if (iVar2 == 0) {
      return 0xffffffea;
    }
    unaff_r4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      unaff_r4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = FUN_0ca42108(iVar2,*(undefined4 *)(iVar2 + 0xc),param_2,0x48);
    if (iVar2 < 1) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r4 & 0xff);
      }
      return 0xffffffe4;
    }
  }
  if (iVar2 != 0x48) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x6b1,0);
    return 0xffffffea;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r4 & 0xff);
  }
  return 0;
}


