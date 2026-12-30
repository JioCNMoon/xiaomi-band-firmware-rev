// FUN_0c4df8da @ 0xc4df8da  (thumb)

void FUN_0c4df8da(int param_1,int param_2)

{
  byte *pbVar1;
  uint uStack_4;
  
  for (uStack_4 = 0; uStack_4 < 8; uStack_4 = uStack_4 + 1) {
    pbVar1 = (byte *)((7 - uStack_4) * 4 + param_2);
    *(uint *)(uStack_4 * 4 + param_1) =
         (uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[2] << 8 | (uint)pbVar1[3];
  }
  return;
}


