// FUN_0c1b9e84 @ 0xc1b9e84  (thumb)

void FUN_0c1b9e84(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c1d7e00(0x200bf2d8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 4;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) & 0xf0 | 0xc;
  }
  return;
}


