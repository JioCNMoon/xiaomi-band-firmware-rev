/* launcher_page_get_icon_appid @ 0xc93d2d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void launcher_page_get_icon_appid(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c93d2f4;
  if (*(char *)(param_1 + 0x26d) != '\0') {
    uVar1 = _DAT_0c93d2f0;
  }
  *param_2 = uVar1;
  return;
}

