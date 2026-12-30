// FUN_0c6aeb70 @ 0xc6aeb70  (thumb)

undefined2 * FUN_0c6aeb70(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c36f054(0x68);
  if (puVar1 != (undefined2 *)0x0) {
    bthci_send(puVar1,0,0x68);
    bthci_send(puVar1 + 0x14,0,0x18);
    bthci_send(puVar1 + 0x24,0,0x18);
    *(undefined4 *)(puVar1 + 0x30) = 0;
    *(undefined4 *)(puVar1 + 0x32) = 0;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[0x20] = 0;
    *(undefined4 *)(puVar1 + 4) = 0x40000000;
    *(undefined4 *)(puVar1 + 6) = 0x40000000;
  }
  return puVar1;
}


