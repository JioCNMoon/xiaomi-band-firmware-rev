// _register_hw_interface_5 @ 0xc5a57bc  (thumb)

undefined4 _register_hw_interface_5(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(*(int *)(iVar1 + 0x70) + 0xc) < *(uint *)(param_1 + 8)) {
    return 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) + (uint)*(ushort *)(iVar1 + 0x12);
  *(undefined1 *)(iVar1 + 0x7c) = 7;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
  return 1;
}


