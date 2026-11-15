/* decode_start_networking_frame @ 0xc1143a4 */

undefined4 decode_start_networking_frame(void)

{
  undefined1 *unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 != (undefined1 *)0x0) {
    *unaff_r5 = 3;
  }
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < *(int *)(unaff_r7 + 0x1c))) {
    func_0x0c130d74(3,uRam0c1143b0,uRam0c1143ac);
    return 0;
  }
  return 0;
}

