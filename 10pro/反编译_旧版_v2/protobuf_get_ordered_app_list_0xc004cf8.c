// protobuf_get_ordered_app_list @ 0xc004cf8  (FUN_0c3a2658)

undefined4 protobuf_get_ordered_app_list(int param_1)

{
  func_0x0c004250();
  if ((*(char *)(param_1 + 0x200b1062) != '\0') && (*(char *)(param_1 + 0x200b1060) == '\0')) {
    func_0x0c004708(param_1,1);
  }
  if (*(char *)(param_1 + 0x200b1070) != '\0') {
    miui_logo_coord_x(param_1);
  }
  if (*(int *)(param_1 * 4 + 0x200b1068) << 0x13 < 0) {
    norflash_api_flush_enable(param_1,0);
  }
  return 0;
}


