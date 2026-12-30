// FUN_0c6a6fd8 @ 0xc6a6fd8  (thumb)

undefined4 * FUN_0c6a6fd8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x68);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = 1000;
    puVar1[8] = 0x1b;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0x10] = 0xc0000000;
    puVar1[0x11] = 0x405954cc;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0x12) = 0;
    *(undefined1 *)(puVar1 + 0x16) = 0;
    puVar1[0x17] = 0;
    *(undefined2 *)(puVar1 + 0x18) = 0;
    uVar2 = FUN_0c6af06c();
    puVar1[0x19] = uVar2;
  }
  return puVar1;
}


