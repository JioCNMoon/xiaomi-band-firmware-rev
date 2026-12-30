// FUN_0c6e9d5a @ 0xc6e9d5a  (thumb)

uint FUN_0c6e9d5a(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c6e9d3c();
  if (iVar1 == 0) {
    uVar2 = (uint)param_1[2] << 8 | (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 |
            (uint)param_1[3];
  }
  else {
    uVar2 = (uint)param_1[1] << 8 | (uint)param_1[3] << 0x18 | (uint)param_1[2] << 0x10 |
            (uint)*param_1;
  }
  return uVar2;
}


