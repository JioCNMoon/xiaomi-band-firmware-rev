// nfc_dwl_enable_4 @ 0xc979f08  (thumb)

undefined4 nfc_dwl_enable_4(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cceebbc,0xbfb,0);
  }
  else if (*param_1 == 0x36) {
    *(undefined1 *)((int)param_1 + 0x451) = *param_3;
    FUN_0c983d1c(0x2ce0f1b8,0x2cceebf8);
    return 0;
  }
  return 0xffffffea;
}


