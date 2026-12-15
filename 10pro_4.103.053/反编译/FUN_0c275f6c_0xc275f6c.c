// FUN_0c275f6c @ 0xc275f6c  (thumb)

uint FUN_0c275f6c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uStack_14;
  
  pbVar5 = (byte *)0x2cd92d08;
  if (param_1 < ((bRam2cd92ca6 & 0x1f) << 0x10 | (uint)bRam2cd92ca5 << 8 | (uint)bRam2cd92ca4)) {
    uStack_14 = 0;
  }
  else {
    iVar1 = FUN_0c27495c(&uStack_14,param_1,0x2cd92ca4,0x21);
    if (iVar1 < 0) {
      return 0;
    }
    pbVar5 = (byte *)(iVar1 + 0x2cd92d08);
  }
  uVar2 = 0;
  while( true ) {
    pbVar6 = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
    uVar4 = uStack_14 + 1 + (uint)(*pbVar5 >> 3);
    if (uVar3 < 0x40) {
      if (param_1 < uVar4) {
        return uVar2;
      }
      uVar2 = uVar2 ^ 1;
      uStack_14 = (uVar3 & 7) + 1 + uVar4;
    }
    else if (uVar3 < 0x80) {
      if (uVar3 < 0x60) {
        pbVar6 = pbVar5 + 2;
        uStack_14 = ((uint)pbVar5[1] | (uVar3 - 0x40) * 0x100) + uStack_14 + 1;
      }
      else {
        uStack_14 = ((*(ushort *)(pbVar5 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar5 + 1) >> 8) |
                    (uVar3 - 0x60) * 0x10000) + uStack_14 + 1;
        pbVar6 = pbVar5 + 3;
      }
    }
    else {
      uStack_14 = (uStack_14 - 0x7f) + uVar3;
    }
    if (param_1 < uStack_14) break;
    uVar2 = uVar2 ^ 1;
    pbVar5 = pbVar6;
  }
  return uVar2;
}


