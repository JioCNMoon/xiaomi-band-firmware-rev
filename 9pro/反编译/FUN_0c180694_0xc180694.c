// FUN_0c180694 @ 0xc180694  (thumb)

uint FUN_0c180694(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uStack_14;
  
  iVar1 = FUN_0c17faec(&uStack_14,param_1);
  if (iVar1 < 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_2 + iVar1);
  uVar2 = 0;
  do {
    uVar4 = (uint)*pbVar3;
    if (uVar4 < 0x40) {
      uStack_14 = uStack_14 + 1 + (uint)(*pbVar3 >> 3);
      if (param_1 < uStack_14) {
        return uVar2;
      }
      uVar2 = uVar2 ^ 1;
      uVar4 = (uVar4 & 7) + 1;
LAB_0c1806ce:
      uStack_14 = uStack_14 + uVar4;
      pbVar3 = pbVar3 + 1;
    }
    else {
      if (0x7f < uVar4) {
        uStack_14 = uStack_14 - 0x7f;
        goto LAB_0c1806ce;
      }
      if (uVar4 < 0x60) {
        uStack_14 = uStack_14 + 1 + ((uint)pbVar3[1] | (uVar4 - 0x40) * 0x100);
        pbVar3 = pbVar3 + 2;
      }
      else {
        uStack_14 = uStack_14 + 1 +
                    ((uint)pbVar3[1] << 8 | (uVar4 - 0x60) * 0x10000 | (uint)pbVar3[2]);
        pbVar3 = pbVar3 + 3;
      }
    }
    if (param_1 < uStack_14) {
      return uVar2;
    }
    uVar2 = uVar2 ^ 1;
  } while( true );
}


