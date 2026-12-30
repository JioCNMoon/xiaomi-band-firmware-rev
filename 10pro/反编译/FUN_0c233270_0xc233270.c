// FUN_0c233270 @ 0xc233270  (thumb)

void FUN_0c233270(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_r12;
  
  uVar2 = *(uint *)(param_1 + 0x16bc);
  uVar1 = in_r12 << (uVar2 & 0xff) & 0xffffU | (uint)*(ushort *)(param_1 + 0x16b8);
  if ((int)uVar2 < 0xe) {
    iVar3 = uVar2 + 3;
  }
  else {
    *(short *)(param_1 + 0x16b8) = (short)uVar1;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar1;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar1 = in_r12 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
    iVar3 = *(int *)(param_1 + 0x16bc) + -0xd;
  }
  *(short *)(param_1 + 0x16b8) = (short)uVar1;
  *(int *)(param_1 + 0x16bc) = iVar3;
  if (iVar3 < 10) {
    iVar3 = iVar3 + 7;
    *(int *)(param_1 + 0x16bc) = iVar3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar1;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar1 = 0;
    iVar3 = *(int *)(param_1 + 0x16bc) + -9;
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    *(int *)(param_1 + 0x16bc) = iVar3;
  }
  if (iVar3 != 0x10) {
    if (7 < iVar3) {
      iVar3 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar1;
      *(ushort *)(param_1 + 0x16b8) = *(ushort *)(param_1 + 0x16b8) >> 8;
      *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -8;
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar1;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  return;
}


