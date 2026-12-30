// FUN_0c8c9bb4 @ 0xc8c9bb4  (thumb)

void FUN_0c8c9bb4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x254);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c689664(0x4c);
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      return;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 3;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    *(undefined4 **)(param_1 + 0x254) = puVar1;
    *(undefined1 *)(puVar1 + 4) = 5;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)(puVar1 + 0x10) = 0;
  }
  puVar1[3] = 3;
  return;
}


