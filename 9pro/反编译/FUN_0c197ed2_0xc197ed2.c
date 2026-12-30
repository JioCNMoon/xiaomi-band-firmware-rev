// FUN_0c197ed2 @ 0xc197ed2  (thumb)

undefined4 FUN_0c197ed2(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((uint)*(byte *)(iVar1 + 0x11) < *(uint *)(*(int *)(iVar1 + 0x54) + 8)) {
    uVar2 = *(short *)(param_1 + 8) + 1;
    *(ushort *)(param_1 + 8) = uVar2;
    if (*(ushort *)(param_1 + 10) < uVar2) {
      *(undefined4 *)(param_1 + 8) = 0x1e0000;
      *(undefined1 *)(iVar1 + 0x5c) = 6;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x76) = 1;
      *(char *)(*(int *)(param_1 + 4) + 0x74) =
           (char)*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 8);
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x50000;
  }
  return 0;
}


