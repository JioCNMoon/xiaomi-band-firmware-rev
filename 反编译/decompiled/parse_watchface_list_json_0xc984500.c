/* parse_watchface_list_json @ 0xc984500 */

void parse_watchface_list_json(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((in_r3 != 0) && (*(char *)(unaff_r4 + 5) == '\0')) {
    *(undefined2 *)(unaff_r4 + 5) = 1;
    func_0x0c9815d8(0x13,(undefined2 *)(unaff_r4 + 5));
    if (*(char *)(unaff_r4 + 5) == '\0') {
      func_0x0c130d74(6,uRam0c984550,uRam0c984548,uRam0c984544);
    }
    else {
      func_0x0c130d74(6,uRam0c98454c,uRam0c984548,uRam0c984544);
    }
  }
  return;
}

