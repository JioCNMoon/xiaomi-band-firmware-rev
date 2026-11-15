/* deal_json_parse_watchface_order @ 0xc983390 */

void deal_json_parse_watchface_order(void)

{
  uint uVar1;
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined4 uStack00000000;
  
  if (*(char *)(in_r3 * unaff_r5 + unaff_r9 + 0x98) == '\0') {
    uVar1 = *(byte *)(unaff_r7 + 8) - 1;
    uStack00000000 = uRam0c9833c0;
    if (uVar1 < 0x10) {
      uStack00000000 = *(undefined4 *)(iRam0c9833cc + uVar1 * 4);
    }
    func_0x0c130d74(6,uRam0c9833c4,uRam0c9833b0,uRam0c9833b8);
    func_0x0c9815d8(2,unaff_r7 + 8,1);
  }
  return;
}

