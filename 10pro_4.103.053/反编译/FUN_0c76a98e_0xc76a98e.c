// FUN_0c76a98e @ 0xc76a98e  (thumb)

byte * FUN_0c76a98e(uint param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  if (*(uint *)(param_2 + 4) == 0) {
    return (byte *)0x0;
  }
  uVar4 = 0;
  do {
    iVar3 = param_2 + 8 + uVar4 * 8;
    iVar1 = uVar4 * 8;
    uVar4 = uVar4 + 1 & 0xff;
    if (param_1 ==
        ((uint)*(byte *)(iVar3 + 1) << 8 | (uint)*(byte *)(param_2 + 8 + iVar1) << 0x10 |
        (uint)*(byte *)(iVar3 + 2))) {
      pbVar2 = *(byte **)(iVar3 + 4);
      if ((pbVar2 != (byte *)0x0) && (pbVar2 = (byte *)(uint)*pbVar2, pbVar2 != (byte *)0x0)) {
        pbVar2 = (byte *)0x1;
      }
      return pbVar2;
    }
  } while (uVar4 < *(uint *)(param_2 + 4));
  return (byte *)0x0;
}


