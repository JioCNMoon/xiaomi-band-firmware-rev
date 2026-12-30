// FUN_0c144cf0 @ 0xc144cf0  (thumb)

undefined4 FUN_0c144cf0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_1c [2];
  
  iVar3 = *(int *)(iRam200b24d4 + 8);
  iVar4 = iVar3 + 0x1c;
  FUN_0c126a80(iVar4);
  iVar1 = FUN_0c145910(param_1);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x40);
    if (-1 < (int)(uVar2 << 0x11)) {
      if ((*(int *)(iVar1 + 8) != iVar3) || ((int)(uVar2 << 0x13) < 0)) {
        FUN_0c126ba0(iVar4);
        return 0x16;
      }
      *(uint *)(iVar1 + 0x40) = uVar2 | 0x1000;
      goto LAB_0c144d36;
    }
  }
  iVar1 = FUN_0c145250(iVar3,param_1,auStack_1c,0);
  if (iVar1 != 0) {
    FUN_0c126ba0(iVar4);
    return 3;
  }
  FUN_0c1451e4(iVar3,auStack_1c[0]);
LAB_0c144d36:
  FUN_0c126ba0(iVar4);
  return 0;
}


