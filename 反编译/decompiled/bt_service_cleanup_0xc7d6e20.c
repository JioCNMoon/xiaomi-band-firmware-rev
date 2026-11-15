/* bt_service_cleanup @ 0xc7d6e20 */

void bt_service_cleanup(void)

{
  int *unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    return;
  }
  func_0x0c21484c();
  *unaff_r5 = *unaff_r5 + 1;
  return;
}

