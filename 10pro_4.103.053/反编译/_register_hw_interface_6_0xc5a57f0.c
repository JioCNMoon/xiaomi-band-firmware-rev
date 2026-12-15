// _register_hw_interface_6 @ 0xc5a57f0  (thumb)

undefined4 _register_hw_interface_6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(*(int *)(iVar1 + 0x70) + 0x24) <= *(uint *)(param_1 + 8)) {
    return 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) + (uint)*(ushort *)(iVar1 + 0x14);
  *(undefined1 *)(iVar1 + 0x7c) = 8;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x24);
  return 1;
}


