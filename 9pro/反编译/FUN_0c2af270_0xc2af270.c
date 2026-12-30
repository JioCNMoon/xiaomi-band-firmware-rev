// FUN_0c2af270 @ 0xc2af270  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2af270(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  cVar1 = *_FUN_0c2af2c4;
  cVar2 = _FUN_0c2af2c4[1];
  cVar3 = _FUN_0c2af2c4[2];
  *(bool *)(param_1 + 0x23) = cVar1 == '\x01';
  *(bool *)(param_1 + 0x25) = cVar2 == '\x01';
  *(bool *)(param_1 + 0x26) = cVar3 == '\x01';
  FUN_0c06b0e8(6,0x2c6d399e,0x2c6d398e,0x2c6d4fbc,cVar1 == '\x01',*(undefined1 *)(param_1 + 0x24),
               cVar3 == '\x01');
  return;
}


