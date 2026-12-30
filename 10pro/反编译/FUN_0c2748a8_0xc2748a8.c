// FUN_0c2748a8 @ 0xc2748a8  (thumb)

undefined4 FUN_0c2748a8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  int iStack_68;
  int iStack_64;
  
  if ((*(int *)(param_2 + 0x15c) != 0) && (iVar1 = FUN_0c278b58(), iVar1 == 0)) {
    iVar1 = FUN_0c110a98(*(undefined4 *)(param_2 + 0x15c),1);
    *(int *)(param_2 + 0x50) = iVar1;
    if ((iVar1 == -1) || (iVar1 = FUN_0c10ff2c(iVar1,auStack_88), iVar1 != 0)) {
      FUN_0c274828(uRam20103a50,0x2cb4a3d4,*(undefined4 *)(param_2 + 0x15c));
      if (*(int *)(param_2 + 0x50) != -1) {
        FUN_0c0f9e48();
        *(undefined4 *)(param_2 + 0x50) = 0;
      }
      return 0x1a;
    }
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if ((uStack_80 & 0xf000) == 0x8000) {
      if (iStack_64 == -1 && iStack_68 == -1) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0c27ac68(*(undefined4 *)(param_2 + 0x10),0,param_1,*(undefined4 *)(param_2 + 8),
                             0x2cb4a3e4,0x75a3,iStack_68,iStack_64);
      }
      goto LAB_0c2748c8;
    }
  }
  iStack_68 = -1;
  uVar2 = 0;
  iStack_64 = -1;
LAB_0c2748c8:
  *(int *)(param_2 + 0x148) = iStack_68;
  *(int *)(param_2 + 0x14c) = iStack_64;
  FUN_0c27bb54(&uStack_98);
  *(undefined4 *)(param_2 + 0x20) = uStack_98;
  *(undefined4 *)(param_2 + 0x24) = uStack_94;
  *(undefined4 *)(param_2 + 0x28) = uStack_90;
  *(undefined4 *)(param_2 + 0x2c) = uStack_8c;
  return uVar2;
}


