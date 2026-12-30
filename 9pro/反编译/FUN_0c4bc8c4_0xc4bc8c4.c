// FUN_0c4bc8c4 @ 0xc4bc8c4  (thumb)

void FUN_0c4bc8c4(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = puRam200f0ad8;
  if (9 < *puRam200f0ad8) {
    uVar2 = puRam200f0ad8[0x560];
    uVar3 = puRam200f0ad8[0xe];
    puRam200f0ad8[0xe] = puRam200f0ad8[0xd];
    puVar1[0xd] = uVar2;
    uVar3 = (uVar2 - uVar3) - ((int)(puVar1[0xf] * -0x6f + puVar1[0x10] * 0x33) >> 6);
    puVar1[0x11] = uVar3;
    puVar1[0x10] = puVar1[0xf];
    puVar1[0xf] = uVar3;
    uVar2 = puVar1[0x13];
    puVar1[0x13] = puVar1[0x12];
    puVar1[0x12] = uVar3;
    uVar2 = (uVar3 - uVar2) - ((int)(puVar1[0x14] * -0x51 + puVar1[0x15] * 0x27) >> 6);
    puVar1[0x16] = uVar2;
    puVar1[0x15] = puVar1[0x14];
    puVar1[0x14] = uVar2;
    uVar4 = puVar1[0x55f];
    uVar2 = puVar1[4];
    puVar1[4] = puVar1[3];
    puVar1[3] = uVar4;
    uVar3 = (uVar4 - uVar2) - ((int)(puVar1[5] * -0x6f + puVar1[6] * 0x33) >> 6);
    puVar1[7] = uVar3;
    puVar1[6] = puVar1[5];
    puVar1[5] = uVar3;
    uVar2 = puVar1[9];
    puVar1[9] = puVar1[8];
    puVar1[8] = uVar3;
    uVar2 = (uVar3 - uVar2) - ((int)(puVar1[10] * -0x51 + puVar1[0xb] * 0x27) >> 6);
    puVar1[0xc] = uVar2;
    puVar1[0xb] = puVar1[10];
    puVar1[10] = uVar2;
    uVar2 = puVar1[0x18];
    puVar1[0x18] = puVar1[0x17];
    puVar1[0x17] = puVar1[0x561];
    uVar3 = (puVar1[0x561] - uVar2) - ((int)(puVar1[0x19] * -0x6f + puVar1[0x1a] * 0x33) >> 6);
    puVar1[0x1b] = uVar3;
    puVar1[0x1a] = puVar1[0x19];
    puVar1[0x19] = uVar3;
    uVar2 = puVar1[0x1d];
    puVar1[0x1d] = puVar1[0x1c];
    puVar1[0x1c] = uVar3;
    uVar2 = (uVar3 - uVar2) - ((int)(puVar1[0x1e] * -0x51 + puVar1[0x1f] * 0x27) >> 6);
    puVar1[0x20] = uVar2;
    puVar1[0x1f] = puVar1[0x1e];
    puVar1[0x1e] = uVar2;
    uVar2 = puVar1[0x22];
    puVar1[0x22] = puVar1[0x21];
    puVar1[0x21] = (int)uVar4 >> 8;
    uVar3 = (((int)uVar4 >> 8) - uVar2) - ((int)(puVar1[0x23] * -499 + puVar1[0x24] * 0xf5) >> 8);
    puVar1[0x25] = uVar3;
    puVar1[0x24] = puVar1[0x23];
    puVar1[0x23] = uVar3;
    uVar2 = puVar1[0x27];
    puVar1[0x27] = puVar1[0x26];
    puVar1[0x26] = uVar3;
    uVar2 = (uVar3 - uVar2) - ((int)(puVar1[0x29] * 0xf9 + puVar1[0x28] * -0x1f8) >> 8);
    puVar1[0x2a] = uVar2;
    puVar1[0x29] = puVar1[0x28];
    puVar1[0x28] = uVar2;
    return;
  }
  return;
}


