// FUN_0c2a3cec @ 0xc2a3cec  (thumb)

undefined4 * FUN_0c2a3cec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c1bc880();
  puVar1 = (undefined4 *)FUN_0c46f3fc(*(undefined4 *)(param_1 + 0x10),param_2);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c1f02b4(param_1);
    system_network_init(puVar2,puVar1[9],*puVar1,puVar1[3],0,*(undefined1 *)(puVar1 + 10),
                        *(undefined1 *)((int)puVar1 + 0x15));
    if (*(char *)(puVar1 + 2) != '\0') {
      check_support_language(puVar2[0x14],*puVar1,puVar1[1]);
    }
    if (*(char *)(puVar1 + 5) != '\0') {
      check_support_language(puVar2[0x15],puVar1[3],puVar1[4]);
    }
    if (puVar1[7] != 0) {
      close_sync_timer(puVar2[0x18],puVar1[7],7,puVar1[8]);
    }
    if (puVar1[6] != 0) {
      close_sync_timer(puVar2,puVar1[6],7,puVar1[8]);
    }
    FUN_0c1f67f8(puVar2,2);
    *(undefined1 *)((int)puVar2 + 0x71) = *(undefined1 *)((int)puVar1 + 0x29);
  }
  return puVar2;
}


