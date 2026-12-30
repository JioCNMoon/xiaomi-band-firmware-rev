// FUN_0c618bbc @ 0xc618bbc  (thumb)

int FUN_0c618bbc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (uVar2 = param_1 - 1; 0xff < uVar2; uVar2 = uVar2 >> 8) {
    iVar1 = iVar1 + 8;
  }
  return (uint)*(byte *)(uVar2 + 0x2cd475e8) + iVar1;
}


