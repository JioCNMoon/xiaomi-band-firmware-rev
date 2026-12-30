// FUN_0c6c9520 @ 0xc6c9520  (thumb)

undefined2 * FUN_0c6c9520(void)

{
  undefined2 *puVar1;
  
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd220c,300);
  puVar1 = (undefined2 *)FUN_0c36f054(0xec);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x1e01;
    *(undefined1 *)(puVar1 + 1) = 0xaf;
    *(undefined4 *)(puVar1 + 2) = 0x1004b;
    *(undefined4 *)(puVar1 + 4) = 0;
    puVar1[8] = 0xb43c;
    *(undefined4 *)(puVar1 + 0x30) = 0x10001;
    *(undefined4 *)(puVar1 + 0x32) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar1[10] = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    puVar1[0x12] = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined1 *)(puVar1 + 0x1a) = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    *(undefined4 *)(puVar1 + 0x1e) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0;
    *(undefined4 *)(puVar1 + 0x22) = 0;
    *(undefined4 *)(puVar1 + 0x24) = 0;
    *(undefined4 *)(puVar1 + 0x26) = 0;
    *(undefined4 *)(puVar1 + 0x28) = 0;
    *(undefined4 *)(puVar1 + 0x2a) = 0;
    puVar1[0x2c] = 0;
    *(undefined4 *)(puVar1 + 0x2e) = 0;
    puVar1[0x34] = 0;
    *(undefined4 *)(puVar1 + 0x36) = 0;
    *(undefined4 *)(puVar1 + 0x38) = 0;
    *(undefined4 *)(puVar1 + 0x3a) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0x16) = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    *(undefined4 *)(puVar1 + 0x46) = 0xff00;
    *(undefined4 *)(puVar1 + 0x48) = 0;
    *(undefined4 *)(puVar1 + 0x3e) = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0;
    *(undefined4 *)(puVar1 + 0x42) = 0;
    *(undefined4 *)(puVar1 + 0x44) = 0;
    bthci_send(puVar1 + 0x4a,0,5);
    bthci_send((int)puVar1 + 0x99,0,0x14);
    *(undefined4 *)(puVar1 + 0x5e) = 0x5528;
    *(undefined4 *)(puVar1 + 0x60) = 0x5528;
    *(undefined4 *)(puVar1 + 0x62) = 0x5528;
    *(undefined4 *)(puVar1 + 100) = 0x5528;
    *(undefined1 *)((int)puVar1 + 0xad) = 0;
    puVar1[0x57] = 0;
    puVar1[0x58] = 0;
    *(undefined4 *)(puVar1 + 0x5a) = 0;
    *(undefined4 *)(puVar1 + 0x5c) = 0;
    puVar1[0x66] = 0;
    *(undefined1 *)(puVar1 + 0x67) = 0;
    *(undefined4 *)(puVar1 + 0x68) = 0;
    *(undefined4 *)(puVar1 + 0x6a) = 0;
    puVar1[0x6c] = 0;
    *(undefined4 *)(puVar1 + 0x6e) = 0;
    *(undefined1 *)(puVar1 + 0x74) = 0;
    bthci_send(puVar1 + 0x70,0,8);
  }
  return puVar1;
}


