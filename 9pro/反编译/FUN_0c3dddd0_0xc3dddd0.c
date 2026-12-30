// FUN_0c3dddd0 @ 0xc3dddd0  (thumb)

void FUN_0c3dddd0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  for (iVar3 = *(int *)((int)param_1 + iRam200a2ff4); iVar3 != 0;
      iVar3 = *(int *)(iVar3 + iRam200a2ff4)) {
    if ((int)((uint)*(byte *)(iVar3 + 0x98) << 0x1e) < 0) {
      FUN_0c3ddd6c(iVar3);
    }
  }
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    FUN_0c06b0e8(6,0x2c755c87,0x2c6d53ef,0x2c7586a5,*param_1);
  }
  else {
    iVar3 = FUN_0c3ddbb4();
    if ((iVar3 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d) < 0)) {
      for (iVar3 = *(int *)((int)param_1 + iRam200a2ff4 + 4); iVar3 != 0;
          iVar3 = *(int *)(iVar3 + iRam200a2ff4 + 4)) {
        if ((int)((uint)*(byte *)(iVar3 + 0x98) << 0x1e) < 0) {
          uVar2 = 0x2c755cb1;
          goto LAB_0c3dde22;
        }
      }
      uStack_24 = (uint)*(byte *)((int)param_1 + 0xd);
      uStack_1c = (uint)*(byte *)((int)param_1 + 0xe);
      iStack_20 = iVar3;
      iVar3 = FUN_0c3ddc68(&uStack_24);
      param_1[0x25] = iVar3;
      if (-1 < iVar3) {
        *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 2;
        FUN_0c06b0e8(6,0x2c755cf6,0x2c6d53ef,0x2c7586a5,*param_1,iVar3);
        return;
      }
      uVar1 = 3;
      uVar2 = 0x2c755cda;
    }
    else {
      uVar2 = 0x2c755b21;
LAB_0c3dde22:
      uVar1 = 6;
    }
    FUN_0c06b0e8(uVar1,uVar2,0x2c6d53ef,0x2c7586a5);
  }
  return;
}


