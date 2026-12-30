// FUN_0c307bd4 @ 0xc307bd4  (thumb)

void FUN_0c307bd4(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1d)) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
    *(undefined4 *)(param_1 + 0xd7c) = 1;
    uVar3 = (((uint)*(byte *)(param_2 + 3) << 0x1a) >> 0x1d) + 1 & 7;
    bVar1 = *(byte *)(param_2 + 3) & 199;
    bVar2 = (byte)(uVar3 << 3);
    *(byte *)(param_2 + 3) = bVar1 | bVar2;
    if (3 < uVar3) {
      *(byte *)(param_2 + 3) = bVar1 | bVar2 | 1;
      FUN_0c06b0e8(6,0x2c6f2591);
    }
  }
  return;
}


