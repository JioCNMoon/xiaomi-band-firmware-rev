// FUN_0c1e6cae @ 0xc1e6cae  (thumb)

uint FUN_0c1e6cae(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0x10) + (uVar4 & 0x1ff));
  uVar1 = (uint)*(ushort *)(*(int *)(param_2 + 0x14) + (uVar4 & 0x1ff) * 2);
  if (uVar2 < 10) {
    *(uint *)(param_1 + 0x10) = uVar4 >> uVar2;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc) + 9;
    uVar4 = uVar4 >> 9;
    *(uint *)(param_1 + 0x10) = uVar4;
    *(int *)(param_1 + 0xc) = iVar5;
    iVar3 = (uVar4 & ~(-1 << (uVar2 - 9 & 0xff))) + uVar1;
    uVar1 = *(byte *)(*(int *)(param_2 + 0x10) + iVar3) - 9;
    *(uint *)(param_1 + 0x10) = uVar4 >> (uVar1 & 0xff);
    *(uint *)(param_1 + 0xc) = uVar1 + iVar5;
    uVar1 = (uint)*(ushort *)(*(int *)(param_2 + 0x14) + iVar3 * 2);
  }
  return uVar1;
}


