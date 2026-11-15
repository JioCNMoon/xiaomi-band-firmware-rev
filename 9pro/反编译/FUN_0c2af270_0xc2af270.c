//  @ 0xc2af270  (thumb)

void FUN_0c2af270(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  
  bVar1 = cRam200c8ac8 == '\x01';
  bVar2 = cRam200c8ac9 == '\x01';
  bVar3 = cRam200c8aca == '\x01';
  *(bool *)(param_1 + 0x23) = bVar1;
  *(bool *)(param_1 + 0x25) = bVar2;
  *(bool *)(param_1 + 0x26) = bVar3;
  func_0x0c06b0e8(6,0x2c6d399e,0x2c6d398e,0x2c6d4fbc,bVar1,*(undefined1 *)(param_1 + 0x24),bVar3);
  return;
}


