// FUN_0c61d070 @ 0xc61d070  (thumb)

void FUN_0c61d070(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c614648(param_2,*(undefined4 *)(param_2 + 0x20),0xffffffff);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_2 + 0x60);
    iVar4 = *(int *)(param_2 + 0x40);
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(int *)(param_2 + 0x14) = param_2 + 0x34;
    *(uint *)(param_2 + 0x60) = (uint)*(ushort *)(param_2 + 8) + iVar3;
    if (iVar4 != 0) {
      do {
        iVar1 = *(int *)(iVar4 + 0xc);
        FUN_0c6188c8(param_2,iVar4,0x24);
        uVar2 = *(short *)(param_2 + 8) - 1;
        *(ushort *)(param_2 + 8) = uVar2;
        iVar4 = iVar1;
      } while (iVar1 != 0);
      iVar1 = *(int *)(param_2 + 0x20);
      iVar3 = *(int *)(param_2 + 0x60) - (uint)uVar2;
    }
    *(int *)(param_2 + 0x60) = iVar3;
    FUN_0c6188c8(param_2,iVar1,*(int *)(param_2 + 100) << 4);
  }
  FUN_0c6188c8(param_1,param_2 + -4,0x78);
  return;
}


