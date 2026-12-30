// FUN_0c0fec2c @ 0xc0fec2c  (thumb)

int FUN_0c0fec2c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  for (uVar1 = param_1 - 1; 0xff < uVar1; uVar1 = uVar1 >> 8) {
    iVar2 = iVar2 + 8;
  }
  return (uint)*(byte *)(uVar1 + 0x2c64b868) + iVar2;
}


