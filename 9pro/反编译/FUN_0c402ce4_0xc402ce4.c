// FUN_0c402ce4 @ 0xc402ce4  (thumb)

undefined2 * FUN_0c402ce4(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)app_watchface_mass_data_handle(0xac);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x1e01;
    *(undefined4 *)(puVar1 + 2) = 0x432f0000;
    *(undefined4 *)(puVar1 + 4) = 0x42960000;
    puVar1[6] = 1;
    puVar1[0xc] = 0xb43c;
    *(undefined4 *)(puVar1 + 0x38) = 0xff000000;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined4 *)(puVar1 + 0x1a) = 0;
    *(undefined1 *)(puVar1 + 0xd) = 0;
    puVar1[0xe] = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    puVar1[0x16] = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    *(undefined1 *)(puVar1 + 0x1e) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0;
    *(undefined4 *)(puVar1 + 0x22) = 0;
    *(undefined4 *)(puVar1 + 0x24) = 0;
    *(undefined4 *)(puVar1 + 0x26) = 0;
    puVar1[0x28] = 0;
    *(undefined4 *)(puVar1 + 0x2a) = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    *(undefined4 *)(puVar1 + 0x2e) = 0;
    *(undefined4 *)(puVar1 + 0x30) = 0;
    *(undefined4 *)(puVar1 + 0x32) = 0;
    *(undefined4 *)(puVar1 + 0x34) = 0;
    *(undefined4 *)(puVar1 + 0x36) = 0;
    puVar1[0x3a] = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    func_0x0c4349c0(puVar1 + 0x3e,0,5);
    func_0x0c4349c0((int)puVar1 + 0x81,0,0x14);
    puVar1[0x4b] = 0;
    puVar1[0x4c] = 0;
    puVar1[0x4e] = 0;
    *(undefined1 *)(puVar1 + 0x4f) = 0;
    *(undefined4 *)(puVar1 + 0x50) = 0;
    *(undefined4 *)(puVar1 + 0x52) = 0;
    *(undefined1 *)(puVar1 + 0x54) = 0;
  }
  return puVar1;
}


