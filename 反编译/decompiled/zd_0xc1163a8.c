/* zd @ 0xc1163a8 */

void zd(int param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1d)) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
    *(undefined4 *)(param_1 + 0xd7c) = 1;
    uVar3 = (((uint)*(byte *)(param_2 + 3) << 0x1a) >> 0x1d) + 1 & 7;
    bVar1 = *(byte *)(param_2 + 3) & 199 | (byte)(uVar3 << 3);
    *(byte *)(param_2 + 3) = bVar1;
    puVar2 = puRam0c1163f4;
    if (3 < uVar3) {
      *(byte *)(param_2 + 3) = bVar1 | 1;
      if (0xfffffff < *puVar2) {
        func_0x0c130d74(6,uRam0c1163f8);
        return;
      }
    }
  }
  return;
}

