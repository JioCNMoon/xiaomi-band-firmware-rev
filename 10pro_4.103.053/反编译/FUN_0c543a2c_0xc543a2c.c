// FUN_0c543a2c @ 0xc543a2c  (thumb)

undefined4 FUN_0c543a2c(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if ((*(char *)(param_1 + 0x160) == '\0') || (*(char *)(param_1 + 0x1fc) == '\0')) {
    if (0 < *(int *)(param_1 + 0x1f8)) {
      FUN_0ca2661c();
      *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
    }
  }
  else if (*(int *)(param_1 + 0x1f8) != 0) {
    alipay_get_dev_productModel();
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    return 0;
  }
  return 0;
}


