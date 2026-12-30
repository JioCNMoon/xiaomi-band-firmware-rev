// FUN_0c004d48 @ 0xc004d48  (thumb)

undefined4 FUN_0c004d48(int param_1)

{
  FUN_0c004250(param_1,0);
  if ((*(char *)(param_1 + 0x200b1062) != '\0') && (*(char *)(param_1 + 0x200b1060) == '\0')) {
    FUN_0c004708(param_1,1);
  }
  if (*(char *)(param_1 + 0x200b1070) != '\0') {
    FUN_0c0043bc(param_1);
  }
  if (*(int *)(param_1 * 4 + 0x200b1068) << 0x13 < 0) {
    norflash_api_flush_enable(param_1,0);
  }
  return 0;
}


