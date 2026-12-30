// FUN_0c239a18 @ 0xc239a18  (thumb)

uint FUN_0c239a18(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + (param_2 + 0x50) * 4);
  if (uVar1 != 0) {
    uVar1 = *(byte *)(uVar1 + 0x14) & 1;
  }
  return uVar1;
}


