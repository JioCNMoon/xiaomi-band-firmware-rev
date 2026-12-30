// FUN_0c434d3e @ 0xc434d3e  (thumb)

void FUN_0c434d3e(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 4);
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
    uVar1 = (uint)(*param_1 >> 1);
  }
  FUN_0c452ae0(pbVar2,uVar1);
  return;
}


