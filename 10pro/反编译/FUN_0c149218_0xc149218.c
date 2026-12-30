// FUN_0c149218 @ 0xc149218  (thumb)

undefined4 FUN_0c149218(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = iRam200b24d4;
  if (param_1 == 0) {
    param_1 = *(int *)(iRam200b24d4 + 0x2c);
  }
  iVar1 = FUN_0c145910(param_1);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar1 + 0x40) & 3;
    if (uVar4 != 1) {
      if (((*(uint *)(iVar2 + 0x40) & 3) != 2) && (uVar4 == 2)) {
        return 0xfffffff3;
      }
      if (*(int *)(iVar2 + 0x2c) != param_1) {
        iVar2 = vN3h();
        if (iVar2 == 0) {
          uVar3 = FUN_0c149660(param_1);
          return uVar3;
        }
        return 0;
      }
      FUN_0c149730(0);
    }
    FUN_0c124180(0x2cb2c468,99,0);
  }
  return 0xfffffffd;
}


