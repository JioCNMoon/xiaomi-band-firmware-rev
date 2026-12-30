// FUN_0c3088d8 @ 0xc3088d8  (thumb)

void FUN_0c3088d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0c308668(param_1,param_2,3);
  if (pbVar1 != (byte *)0x0) {
    *(undefined4 *)(pbVar1 + 0x34) = param_3;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
    *(undefined4 *)(pbVar1 + 8) = param_1;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
  }
  return;
}


