// FUN_0c6b6c58 @ 0xc6b6c58  (thumb)

void FUN_0c6b6c58(int param_1)

{
  undefined4 *puVar1;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_cr2;
  
  coprocessor_loadlong(0xc,in_cr2,unaff_r8 + -0x354);
  coprocessor_load(0xc,in_cr2,param_1 + 0x354);
  coprocessor_store(0xc,in_cr2,param_1 + 0x6a8);
  puVar1 = (undefined4 *)(unaff_r6 * 0x10);
  bthci_send(*puVar1,0,0x16);
  bthci_send(puVar1[1],0,0x1d4);
  bthci_send(puVar1[2],0,0x24);
  bthci_send(puVar1[3],0,0x14);
  bthci_send(*(undefined4 *)puVar1[4],0,0xf4);
  bthci_send(*(undefined4 *)(puVar1[4] + 4),0,0xf4);
  bthci_send(*(undefined4 *)(puVar1[4] + 8),0,0xf4);
  puVar1[0x1e] = 0x120b0400;
  bthci_send(puVar1 + 0x1f,0,0x6270);
  puVar1[0xb] = 0x42480000;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  puVar1[5] = 0x10303;
  puVar1[6] = 1;
  puVar1[0x18] = 0;
  *(undefined2 *)(puVar1 + 7) = 0;
  *(undefined1 *)((int)puVar1 + 0x1e) = 0;
  return;
}


