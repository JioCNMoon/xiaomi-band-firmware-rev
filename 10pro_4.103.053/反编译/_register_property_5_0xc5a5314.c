// _register_property_5 @ 0xc5a5314  (thumb)

undefined4 _register_property_5(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (((uint)*(ushort *)(iVar1 + 0x48) <= *(uint *)(*(int *)(iVar1 + 0x70) + 0x48)) &&
     (*(char *)(*(int *)(iVar1 + 0x74) + 0xc) == '\x02')) {
    *(undefined1 *)(iVar1 + 0x7c) = 0x15;
    return 1;
  }
  return 0;
}


