// FUN_0c5efa34 @ 0xc5efa34  (FUN_0c3a2658)

void FUN_0c5efa34(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  
  pbVar2 = pbRam201246d4;
  bVar1 = pbRam201246d4[4];
  if (bVar1 != 0) {
    if ((int)((uint)pbRam201246d4[2] << 0x1e) < 0) {
      *(float *)(pbRam201246d4 + 0x14) = *(float *)(pbRam201246d4 + 0x14) + *(float *)(param_3 + 8);
      *(float *)(pbVar2 + 0x18) = *(float *)(pbVar2 + 0x18) + *(float *)(param_3 + 0xc);
      *(float *)(pbVar2 + 0x1c) = *(float *)(pbVar2 + 0x1c) + *(float *)(param_3 + 0x10);
    }
    else {
      *(float *)((short)(ushort)bVar1 * 0xc + -0xc + *(int *)(pbRam201246d4 + 0x24)) =
           *(float *)(param_3 + 8);
      *(undefined4 *)(*(int *)(pbVar2 + 0x24) + (short)(ushort)pbVar2[4] * 0xc + -8) =
           *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(*(int *)(pbVar2 + 0x24) + (short)(ushort)pbVar2[4] * 0xc + -4) =
           *(undefined4 *)(param_3 + 0x10);
      bVar1 = pbVar2[4];
    }
    bVar3 = *pbVar2;
    pbVar2[4] = bVar1 - 1;
    if ((byte)(bVar1 - 1) == 0) {
      bVar3 = bVar3 | 2;
      *pbVar2 = bVar3;
    }
    if (bVar3 == 3) {
      func_0x0c2239dc(uRam20124578);
      func_0x0c21e6b4(uRam2012457c);
    }
  }
  return;
}


