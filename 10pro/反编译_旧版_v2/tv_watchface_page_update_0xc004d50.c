// tv_watchface_page_update @ 0xc004d50  (FUN_0c3a2658)

undefined4 tv_watchface_page_update(int param_1)

{
  func_0x0c004250();
  if (*(int *)(param_1 * 4 + 0x200b1068) << 0x13 < 0) {
    norflash_api_flush_enable(param_1,1);
  }
  FUN_0c004338(param_1);
  func_0x0c004a50(param_1);
  if ((*(char *)(param_1 + 0x200b1062) != '\0') && (*(char *)(param_1 + 0x200b1060) == '\0')) {
    func_0x0c004708(param_1);
  }
  return 0;
}


