// fusion_center_add_other_device_2 @ 0xc5a58d4  (thumb)

void fusion_center_add_other_device_2(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (((*(char *)(iVar1 + 0x5c) != '\0') || (*(int *)(iVar1 + 0x60) != 0)) ||
     (*(int *)(iVar1 + 100) != 0)) {
    *(undefined1 *)(iVar1 + 0x7c) = 0x1b;
    *(uint *)(*(int *)(param_1 + 4) + 0xa0) =
         *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xa4) + 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xa4) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xa8);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xa8) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xac);
    *(undefined2 *)(*(int *)(param_1 + 4) + 0xac) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xb0);
    *(float *)(*(int *)(param_1 + 4) + 0xb0) =
         (float)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xb2);
    *(uint *)(*(int *)(param_1 + 4) + 0xb4) =
         (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xb4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xb8) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xb8);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xbc) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xbc);
  }
  return;
}


