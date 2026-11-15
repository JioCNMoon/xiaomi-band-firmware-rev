/* linear @ 0xc9b2ec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void linear(int param_1,uint param_2)

{
  func_0x0c130d74(6,uRam0c9b2f14,uRam0c9b2f10,uRam0c9b2f0c,*(undefined4 *)(param_1 + 8),param_1,
                  *(undefined4 *)(_DAT_0c9b2f18 + param_2 * 4));
  if (*(byte *)(param_1 + 0x13) != param_2) {
    *(char *)(param_1 + 0x13) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b0214(1);
      return;
    }
  }
  return;
}

