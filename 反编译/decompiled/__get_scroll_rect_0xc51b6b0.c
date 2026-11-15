/* __get_scroll_rect @ 0xc51b6b0 */

void __get_scroll_rect(void)

{
  int iVar1;
  int in_r3;
  undefined2 *unaff_r5;
  int unaff_r6;
  
  iVar1 = (**(code **)(in_r3 + 8))(*unaff_r5);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 0x10))(unaff_r5 + 1), iVar1 == 0)) {
    func_0x0c130d74(3,uRam0c51b700,uRam0c51b6f4,uRam0c51b6f0);
  }
  (**(code **)(unaff_r6 + 0x24))(iVar1);
  func_0x0c9d98b4(uRam0c51b6fc);
  return;
}

