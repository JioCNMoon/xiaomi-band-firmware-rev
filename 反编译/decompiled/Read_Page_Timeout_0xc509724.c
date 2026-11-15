/* Read_Page_Timeout @ 0xc509724 */

void Read_Page_Timeout(undefined1 param_1,int param_2,undefined4 param_3,uint param_4)

{
  *(undefined1 *)(param_2 + 0x18) = param_1;
  func_0x0c130d74(6,uRam0c50976c,uRam0c509764,uRam0c509768,param_4,param_4 >> 0x11);
  if (*pcRam0c509770 == '\0') {
    return;
  }
  *puRam0c509774 = 0x11;
  func_0x0c5096a8(0x11);
  return;
}

