// FUN_0c1acd5c @ 0xc1acd5c  (thumb)

int FUN_0c1acd5c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (uVar2 = param_1 - 1; 0xff < uVar2; uVar2 = uVar2 >> 8) {
    iVar1 = iVar1 + 8;
  }
  return (uint)*(byte *)(uVar2 + 0x2cd75fd0) + iVar1;
}


