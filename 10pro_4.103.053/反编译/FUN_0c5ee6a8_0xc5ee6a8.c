// FUN_0c5ee6a8 @ 0xc5ee6a8  (thumb)

uint FUN_0c5ee6a8(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    pbVar2 = param_1 + 1;
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar2 = *(byte **)(param_1 + 8);
    }
    iVar1 = func_0x0c597140(*(undefined4 *)(iVar3 * 8 + 0x200d7814),pbVar2);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x39) {
      return 0xffffffff;
    }
  }
  return (uint)*(byte *)(iVar3 * 8 + 0x200d7810);
}


