// unsubscribe_all_uorb_node @ 0xc189ed8  (thumb)

undefined4
unsubscribe_all_uorb_node(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int unaff_r4;
  
  *(undefined1 *)(param_2 + 1) = param_4;
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 6);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar1 << 5);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 7);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar1 << 4);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 8);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(uVar1 << 3);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 9);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(iVar2 << 2);
  iVar2 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0xd) - 0xff;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) | (byte)(iVar2 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 1);
  if (*(int *)(*(int *)(unaff_r4 + 0x9c) + 0xe) != 0) {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 1) = bVar3;
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x12);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar1 << 7);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x13);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar1 << 6);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x14);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar1 << 5);
  iVar2 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x15) - 0xff;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(iVar2 << 4);
  iVar2 = *(int *)(unaff_r4 + 0x9c);
  if (((*(char *)(iVar2 + 0x16) != '\0') || (*(char *)(iVar2 + 0x17) != '\0')) ||
     (*(char *)(iVar2 + 0x18) != '\0')) {
    *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) = *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | 8;
  }
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x19);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar1 << 2);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x1b);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) | (byte)(uVar1 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 2);
  if (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x1d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 2) = bVar3;
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x1e);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar1 << 7);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 0x1f);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar2 << 6);
  iVar2 = *(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x23) - 0xff;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar2 << 5);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 0x24);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(iVar2 << 4);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x28);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar1 << 3);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x29);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar1 << 2);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x2b);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) | (byte)(uVar1 << 1);
  bVar3 = *(byte *)(*(int *)(unaff_r4 + 0x98) + 3);
  if (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x2d) != '\0') {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 3) = bVar3;
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x2e);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 7);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x2f);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 6);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x30);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 5);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0x9c) + 0x31);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 4);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x33);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 3);
  uVar1 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x9c) + 0x34);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) =
       *(byte *)(*(int *)(unaff_r4 + 0x98) + 4) | (byte)(uVar1 << 2);
  return 1;
}


