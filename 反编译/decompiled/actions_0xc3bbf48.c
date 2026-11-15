/* actions @ 0xc3bbf48 */

undefined4 actions(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r6;
  
  *(undefined1 *)(param_1 + 0x25) = param_4;
  func_0x0c130d74(4,uRam0c3bbf78,uRam0c3bbf68,uRam0c3bbf74);
  if ((*(char *)(unaff_r6 + 8) != '\0') && (*(char *)(unaff_r6 + 0x25) != '\0')) {
    *(undefined1 *)(unaff_r6 + 8) = 0;
    *(undefined4 *)(unaff_r6 + 0xc) = 0xffffffff;
  }
  return 0;
}

