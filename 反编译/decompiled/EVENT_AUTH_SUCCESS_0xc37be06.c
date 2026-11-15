/* EVENT_AUTH_SUCCESS @ 0xc37be06 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EVENT_AUTH_SUCCESS(undefined4 param_1)

{
  int unaff_r4;
  char in_ZR;
  
  if ((in_ZR != '\0') || (*(char *)(unaff_r4 + 0xd) != '\0')) {
    func_0x0c2297f4(param_1,unaff_r4 + 0x78,*(undefined2 *)(_DAT_0c37be4c + 4));
    func_0x0c130d74(7,uRam0c37be50,uRam0c37be44,*(undefined1 *)(unaff_r4 + 0x7c));
  }
  return;
}

