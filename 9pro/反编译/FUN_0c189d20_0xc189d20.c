//  @ 0xc189d20  (thumb)

undefined4 FUN_0c189d20(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  
  on_destroy(param_1,*param_2);
  *(undefined4 *)(param_1 + 0x4c) = *param_2;
  **(undefined4 **)(param_1 + 0x9c) = param_2[1];
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 4) = *(undefined2 *)(param_2 + 2);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 6) = *(undefined1 *)((int)param_2 + 10);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 7) = *(undefined1 *)((int)param_2 + 0xb);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = *(undefined1 *)(param_2 + 5);
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 9) = param_2[3];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0xd) = *(undefined1 *)((int)param_2 + 0x15);
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xe) = param_2[4];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x12) = *(undefined1 *)((int)param_2 + 0x16);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x13) = *(undefined1 *)((int)param_2 + 0x17);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x14) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x15) = *(undefined1 *)((int)param_2 + 0x19);
  func_0x0c4349f0(*(int *)(param_1 + 0x9c) + 0x16,(int)param_2 + 0x1a,3);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x19) = *(undefined2 *)((int)param_2 + 0x1e);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x1b) = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x1d) = *(undefined1 *)((int)param_2 + 0x22);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x1e) = *(undefined1 *)(param_2 + 0xb);
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x1f) = param_2[9];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x23) = *(undefined1 *)((int)param_2 + 0x2d);
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x24) = param_2[10];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x28) = *(undefined1 *)((int)param_2 + 0x23);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x29) = *(undefined2 *)((int)param_2 + 0x2e);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x2b) = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2d) = *(undefined1 *)((int)param_2 + 0x32);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2e) = *(undefined1 *)((int)param_2 + 0x33);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2f) = *(undefined1 *)(param_2 + 0xd);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x30) = *(undefined1 *)((int)param_2 + 0x35);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x31) = *(undefined2 *)((int)param_2 + 0x36);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x33) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x34) = *(undefined1 *)((int)param_2 + 0x39);
  iVar1 = *(int *)(param_1 + 0x9c);
  *(undefined1 *)(param_1 + 0x52) = 1;
  func_0x0c06b0e8(6,0x2c6716ed,0x2c6710f8,*(undefined1 *)(iVar1 + 0x2e),
                  *(undefined1 *)(iVar1 + 0x2f),*(undefined1 *)(iVar1 + 0x30),
                  *(undefined2 *)(iVar1 + 0x31),*(undefined1 *)(iVar1 + 0x33),
                  *(undefined1 *)(iVar1 + 0x34),*(undefined4 *)(param_1 + 0x4c),
                  *(undefined1 *)(iVar1 + 0x16),*(undefined1 *)(iVar1 + 0x17),
                  *(undefined1 *)(iVar1 + 0x18));
  func_0x0c4349c0(*(undefined4 *)(param_1 + 0x98),0,5);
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
  }
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x19);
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
  return 1;
}


