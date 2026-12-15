// FUN_0c56a938 @ 0xc56a938  (thumb)

void FUN_0c56a938(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x98);
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  iVar1 = **(int **)(param_1 + 0x9c);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(iVar1 << 7);
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 4);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 6);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(uVar2 << 5);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 7);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(uVar2 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 8);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(uVar2 << 3);
  iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 9);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(iVar1 << 2);
  iVar1 = *(byte *)(*(int *)(param_1 + 0x9c) + 0xd) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) =
       *(byte *)(*(int *)(param_1 + 0x98) + 1) | (byte)(iVar1 << 1);
  bVar3 = *(byte *)(*(int *)(param_1 + 0x98) + 1);
  if (*(int *)(*(int *)(param_1 + 0x9c) + 0xe) != 0) {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 1) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x12);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(uVar2 << 7);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x13);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x14);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(uVar2 << 5);
  iVar1 = *(byte *)(*(int *)(param_1 + 0x9c) + 0x15) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(iVar1 << 4);
  iVar1 = *(int *)(param_1 + 0x9c);
  if (((*(char *)(iVar1 + 0x16) != '\0') || (*(char *)(iVar1 + 0x17) != '\0')) ||
     (*(char *)(iVar1 + 0x18) != '\0')) {
    *(byte *)(*(int *)(param_1 + 0x98) + 2) = *(byte *)(*(int *)(param_1 + 0x98) + 2) | 8;
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  uVar2 = (uint)*(ushort *)(iVar1 + 0x19);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(uVar2 << 2);
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x1b);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) =
       *(byte *)(*(int *)(param_1 + 0x98) + 2) | (byte)(uVar2 << 1);
  bVar3 = *(byte *)(*(int *)(param_1 + 0x98) + 2);
  if (*(char *)(*(int *)(param_1 + 0x9c) + 0x1d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 2) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x1e);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(uVar2 << 7);
  iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 0x1f);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(iVar1 << 6);
  iVar1 = *(byte *)(*(int *)(param_1 + 0x9c) + 0x23) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(iVar1 << 5);
  iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 0x24);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(iVar1 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x28);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(uVar2 << 3);
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x29);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(uVar2 << 2);
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x2b);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) =
       *(byte *)(*(int *)(param_1 + 0x98) + 3) | (byte)(uVar2 << 1);
  bVar3 = *(byte *)(*(int *)(param_1 + 0x98) + 3);
  if (*(char *)(*(int *)(param_1 + 0x9c) + 0x2d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 3) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x2e);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 7);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x2f);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x30);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 5);
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x31);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x33);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 3);
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 0x34);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(param_1 + 0x98) + 4) =
       *(byte *)(*(int *)(param_1 + 0x98) + 4) | (byte)(uVar2 << 2);
  return;
}


