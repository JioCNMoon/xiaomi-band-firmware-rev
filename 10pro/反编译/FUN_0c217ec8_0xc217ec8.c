// FUN_0c217ec8 @ 0xc217ec8  (FUN_0c3a2658)

uint FUN_0c217ec8(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_14;
  
  if (param_1 < 0x34d) {
    uVar5 = 0xb2;
    uStack_14 = 0;
    pbVar4 = (byte *)0x2ccf16e8;
  }
  else {
    iVar3 = func_0x0c217d8c(&uStack_14,param_1,0x2ccf1694,0x1b);
    if (iVar3 < 0) {
      return 0;
    }
    uVar5 = (uint)*(byte *)(iVar3 + 0x2ccf16e8);
    pbVar4 = (byte *)(iVar3 + 0x2ccf16e8);
  }
  while( true ) {
    uVar6 = uVar5 & 0x3f;
    uVar5 = uVar5 >> 6;
    if (uVar6 < 0x30) {
      pbVar4 = pbVar4 + 1;
    }
    else {
      pbVar1 = pbVar4 + 1;
      if (uVar6 < 0x38) {
        pbVar4 = pbVar4 + 2;
        uVar6 = ((uint)*pbVar1 | (uVar6 - 0x30) * 0x100) + 0x30;
      }
      else {
        pbVar2 = pbVar4 + 2;
        pbVar4 = pbVar4 + 3;
        uVar6 = ((uint)*pbVar2 | (uVar6 - 0x38 | (uint)*pbVar1) << 8) + 0x830;
      }
    }
    uVar6 = uVar6 + uStack_14 + 1;
    if (uVar5 < 2) {
      pbVar4 = pbVar4 + 1;
    }
    if (param_1 < uVar6) break;
    uVar5 = (uint)*pbVar4;
    uStack_14 = uVar6;
  }
  if (uVar5 == 1) {
    return (uint)pbVar4[-1] + (param_1 - uStack_14);
  }
  if (uVar5 == 2) {
    return 0;
  }
  if (uVar5 == 0) {
    return (uint)pbVar4[-1];
  }
  return 0xe6;
}


