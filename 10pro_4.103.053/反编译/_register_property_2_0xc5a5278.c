// _register_property_2 @ 0xc5a5278  (thumb)

uint _register_property_2(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar2 + 0x70) + 0x90) < *(uint *)(iVar2 + 0x3c)) ||
     (uVar1 = (uint)*(byte *)(*(int *)(iVar2 + 0x74) + 0xc), uVar1 - 2 < 2)) {
    uVar1 = 0;
  }
  else if (uVar1 != 0) {
    uVar1 = 1;
    *(undefined1 *)(iVar2 + 0x7c) = 0x12;
  }
  return uVar1;
}


