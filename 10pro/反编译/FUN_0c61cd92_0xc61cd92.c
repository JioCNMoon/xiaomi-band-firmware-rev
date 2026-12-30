// FUN_0c61cd92 @ 0xc61cd92  (thumb)

int FUN_0c61cd92(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = param_3;
  uVar2 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = *(ushort *)(param_1 + 8) + uVar2;
  if (iVar3 != 0) {
    do {
      iVar4 = *(int *)(iVar3 + 0xc);
      FUN_0c6188c8(param_1,iVar3,0x24);
      uVar1 = *(short *)(param_1 + 8) - 1;
      *(ushort *)(param_1 + 8) = uVar1;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    uVar2 = *(int *)(param_1 + 0x60) - (uint)uVar1;
  }
  *(uint *)(param_1 + 0x60) = uVar2;
  if (((param_2 < 40000) && (*(int *)(iVar5 + 0xa0) == param_1)) && (0x50 < (uVar2 & 0xffff))) {
    iVar3 = *(int *)(iVar5 + 0x2e0);
    iVar4 = (param_2 + 0x50) - iVar3;
    if (0x50 < (int)((uVar2 & 0xffff) + iVar4)) {
      *(uint *)(iVar5 + 0x2e0) = param_2 + 0x50;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + iVar4;
      return iVar3 + -0x50;
    }
  }
  return 0;
}


