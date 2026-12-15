// _register_property @ 0xc5a5315  (thumb)

undefined4 _register_property(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar1 + 0x70) + 0x48) < (uint)*(ushort *)(iVar1 + 0x48)) ||
     (*(char *)(*(int *)(iVar1 + 0x74) + 0xc) != '\x02')) {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0x7c) = 0x15;
  return 1;
}


