// _register_property_4 @ 0xc5a52e0  (thumb)

uint _register_property_4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar2 + 0x70) + 0x90) < *(uint *)(iVar2 + 0x44)) ||
     (uVar1 = (uint)*(byte *)(*(int *)(iVar2 + 0x74) + 0xc), uVar1 - 2 < 2)) {
    uVar1 = 0;
  }
  else if (uVar1 != 0) {
    uVar1 = 1;
    *(undefined1 *)(iVar2 + 0x7c) = 0x13;
  }
  return uVar1;
}


