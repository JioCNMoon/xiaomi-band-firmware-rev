// FUN_0c6b4214 @ 0xc6b4214  (thumb)

undefined4 * FUN_0c6b4214(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x2e8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0xaa] = 0;
    puVar1[0xab] = 0;
    puVar1[0x9f] = 0xbf800000;
    puVar1[0xa1] = 0xbf800000;
    *(undefined2 *)(puVar1 + 0x9d) = 0;
    puVar1[0xa2] = 0x43340000;
    puVar1[0x9e] = 0;
    *(undefined1 *)(puVar1 + 0xa3) = 0;
    puVar1[0xa0] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 0xa8) = 0;
    *(undefined1 *)(puVar1 + 0xac) = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    bthci_send(puVar1 + 4,0,0x78);
    bthci_send(puVar1 + 0x22,0,0x1e0);
    uVar2 = layoutApplyToWidgetCustom();
    puVar1[0x9a] = uVar2;
    uVar2 = FUN_0c6b3f54();
    puVar1[0x9c] = uVar2;
    puVar3 = (undefined4 *)FUN_0c36f054(0x10);
    puVar1[0x9b] = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar1[0xa4] = 0x41a00000;
    puVar1[0xa5] = 0x432a0000;
    puVar1[0xad] = 0;
    puVar1[0xae] = 0;
    puVar1[0xa6] = 0x42700000;
    puVar1[0xb0] = 0;
    puVar1[0xb1] = 0;
    puVar1[0xa7] = 0x41a61708;
    puVar1[0xb6] = 0;
    puVar1[0xb7] = 0;
    puVar1[0xb8] = 0;
    puVar1[0xb9] = 0;
    *(undefined1 *)((int)puVar1 + 0x28d) = 0;
    puVar1[0xb2] = 0;
    puVar1[0xb3] = 0;
    puVar1[0xb4] = 0;
    puVar1[0xb5] = 0;
  }
  return puVar1;
}


