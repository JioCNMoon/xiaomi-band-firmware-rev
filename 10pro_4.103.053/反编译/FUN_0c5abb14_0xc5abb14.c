// FUN_0c5abb14 @ 0xc5abb14  (thumb)

void FUN_0c5abb14(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if (param_2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = *(undefined4 *)(param_2 + 8);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x88) = *(undefined2 *)(param_2 + 0xe);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x8a) = *(undefined2 *)(param_2 + 0x10);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x98) = *(undefined2 *)(param_2 + 0x12);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x9b) = *(undefined1 *)(param_2 + 0x1c);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x9a) = *(undefined1 *)(param_2 + 0x1d);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x9c) = *(undefined2 *)(param_2 + 0x14);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x9e) = *(undefined2 *)(param_2 + 0x16);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xa0) = *(undefined2 *)(param_2 + 0x18);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x24) = *(undefined1 *)(param_2 + 0x1e);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x25) = *(undefined1 *)(param_2 + 0x1f);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x26) = *(undefined1 *)(param_2 + 0x20);
    *(short *)(*(int *)(param_1 + 0xc) + 0x34) = (short)*(undefined4 *)(param_2 + 0x24);
    *(short *)(*(int *)(param_1 + 0xc) + 0x32) = (short)*(undefined4 *)(param_2 + 0x28);
    *(short *)(*(int *)(param_1 + 0xc) + 0x30) = (short)*(undefined4 *)(param_2 + 0x2c);
    *(short *)(*(int *)(param_1 + 0xc) + 0x2e) = (short)*(undefined4 *)(param_2 + 0x30);
    *(short *)(*(int *)(param_1 + 0xc) + 0x2c) = (short)*(undefined4 *)(param_2 + 0x34);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x74) = (uint)*(byte *)(param_2 + 0x38);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x78) = (uint)*(byte *)(param_2 + 0x39);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x7c) = (uint)*(byte *)(param_2 + 0x3a);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x80) = (uint)*(byte *)(param_2 + 0x3b);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x84) = (uint)*(byte *)(param_2 + 0x3c);
    piVar1 = (int *)FUN_0c5a2048();
    iVar2 = *piVar1;
    bVar3 = iVar2 == 2;
    if (bVar3) {
      iVar2 = 1;
    }
    if (bVar3) {
      *(char *)(param_1 + 0x18) = (char)iVar2;
    }
    return;
  }
  return;
}


