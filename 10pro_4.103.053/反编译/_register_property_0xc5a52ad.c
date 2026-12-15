// _register_property @ 0xc5a52ad  (thumb)

undefined4 _register_property(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((*(uint *)(*(int *)(iVar3 + 0x70) + 0x90) < *(uint *)(iVar3 + 0x40)) ||
     (uVar1 = (uint)*(byte *)(*(int *)(iVar3 + 0x74) + 0xc), uVar1 - 2 < 2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 1;
      *(undefined1 *)(iVar3 + 0x7c) = 0x14;
    }
  }
  return uVar2;
}


