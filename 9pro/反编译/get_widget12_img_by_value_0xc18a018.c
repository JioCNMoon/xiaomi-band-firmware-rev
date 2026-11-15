// get_widget12_img_by_value @ 0xc18a018  (thumb)

void get_widget12_img_by_value(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int unaff_r4;
  
  iVar1 = *(int *)(param_4 + 0x1f);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | (byte)(iVar1 << 6);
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
  return;
}


