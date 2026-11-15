/* LE_Read_Antenna_Information @ 0xc3a2508 */

undefined4 LE_Read_Antenna_Information(void)

{
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (*(char *)(unaff_r4 + 0x10) == '\0')) {
    func_0x0c130d74(6,uRam0c3a2548,uRam0c3a2540,uRam0c3a253c);
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    *(undefined4 *)(unaff_r4 + 8) = 0;
    *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x84) = 0x18;
    *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x88) = 1;
    return 1;
  }
  return 0;
}

