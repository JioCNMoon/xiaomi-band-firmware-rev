// FUN_0c3eb3cc @ 0xc3eb3cc  (thumb)

uint FUN_0c3eb3cc(undefined4 *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 == (byte *)0x0) || ((*pbVar2 & 0xf) != 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(ushort *)(pbVar2 + 7);
  }
  return uVar1;
}


