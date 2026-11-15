// nfc_cjson_get_cardinfo_by_serial @ 0xc1abb80  (thumb)

void nfc_cjson_get_cardinfo_by_serial(undefined4 param_1)

{
  int unaff_r10;
  
  if (*(char *)(unaff_r10 + 8) == '\x01') {
    on_destroy_failure(param_1,*(undefined2 *)(unaff_r10 + 10));
    FUN_0c1a6b88();
  }
  return;
}


