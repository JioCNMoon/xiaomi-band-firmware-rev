// FUN_0cb38c0c @ 0xcb38c0c  (thumb)

uint FUN_0cb38c0c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0cb38c08();
  if (iVar1 == 0) {
    uVar2 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[2] << 8 |
            (uint)param_1[3];
  }
  else {
    uVar2 = (uint)param_1[2] << 0x10 | (uint)param_1[3] << 0x18 | (uint)param_1[1] << 8 |
            (uint)*param_1;
  }
  return uVar2;
}


