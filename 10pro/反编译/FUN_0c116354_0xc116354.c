// FUN_0c116354 @ 0xc116354  (thumb)

void FUN_0c116354(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1d)) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
    *(undefined4 *)(param_1 + 0xd7c) = 1;
    uVar2 = (((uint)*(byte *)(param_2 + 3) << 0x1a) >> 0x1d) + 1 & 7;
    bVar1 = *(byte *)(param_2 + 3) & 199 | (byte)(uVar2 << 3);
    *(byte *)(param_2 + 3) = bVar1;
    if (3 < uVar2) {
      *(byte *)(param_2 + 3) = bVar1 | 1;
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb279c4);
        return;
      }
    }
  }
  return;
}


