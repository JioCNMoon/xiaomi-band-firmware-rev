// order_album_list @ 0xc189d8a  (thumb)

undefined4 order_album_list(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)(param_4 + 0x13) = param_3;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x14) = *(undefined1 *)(unaff_r5 + 0x18);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x15) = *(undefined1 *)(unaff_r5 + 0x19);
  func_0x0c4349f0(*(int *)(unaff_r4 + 0x9c) + 0x16,param_2,3);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x9c) + 0x19) = *(undefined2 *)(unaff_r5 + 0x1e);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x9c) + 0x1b) = *(undefined2 *)(unaff_r5 + 0x20);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x1d) = *(undefined1 *)(unaff_r5 + 0x22);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x1e) = *(undefined1 *)(unaff_r5 + 0x2c);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0x1f) = *(undefined4 *)(unaff_r5 + 0x24);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x23) = *(undefined1 *)(unaff_r5 + 0x2d);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0x24) = *(undefined4 *)(unaff_r5 + 0x28);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x28) = *(undefined1 *)(unaff_r5 + 0x23);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x9c) + 0x29) = *(undefined2 *)(unaff_r5 + 0x2e);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x9c) + 0x2b) = *(undefined2 *)(unaff_r5 + 0x30);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x2d) = *(undefined1 *)(unaff_r5 + 0x32);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x2e) = *(undefined1 *)(unaff_r5 + 0x33);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x2f) = *(undefined1 *)(unaff_r5 + 0x34);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x30) = *(undefined1 *)(unaff_r5 + 0x35);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x9c) + 0x31) = *(undefined2 *)(unaff_r5 + 0x36);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x33) = *(undefined1 *)(unaff_r5 + 0x38);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x34) = *(undefined1 *)(unaff_r5 + 0x39);
  *(undefined1 *)(unaff_r4 + 0x52) = 1;
  func_0x0c06b0e8(6,0x2c6716ed,0x2c6710f8,*(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x2e));
  func_0x0c4349c0(*(undefined4 *)(unaff_r4 + 0x98),0,5);
  iVar1 = **(int **)(unaff_r4 + 0x9c);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(iVar1 << 7);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 6);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar2 << 5);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 7);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar2 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 8);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar2 << 3);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 9);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(iVar1 << 2);
  iVar1 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0xd) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(iVar1 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 1);
  if (*(int *)(*(int *)(unaff_r4 + 0x9c) + 0xe) != 0) {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x12);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar2 << 7);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x13);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x14);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar2 << 5);
  iVar1 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x15) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(iVar1 << 4);
  iVar1 = *(int *)(unaff_r4 + 0x9c);
  if (((*(char *)(iVar1 + 0x16) != '\0') || (*(char *)(iVar1 + 0x17) != '\0')) ||
     (*(char *)(iVar1 + 0x18) != '\0')) {
    *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) = *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | 8;
  }
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x19);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar2 << 2);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x1b);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar2 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 2);
  if (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x1d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x1e);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar2 << 7);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 0x1f);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar1 << 6);
  iVar1 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x23) - 0xff;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar1 << 5);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 0x24);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar1 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x28);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar2 << 3);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x29);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar2 << 2);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x2b);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar2 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 3);
  if (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x2d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) = bVar3;
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x2e);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 7);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x2f);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 6);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x30);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 5);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x31);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 4);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x33);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 3);
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x34);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar2 << 2);
  return 1;
}


