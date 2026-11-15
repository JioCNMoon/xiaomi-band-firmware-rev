/* app_flashlight_turn_on_red @ 0xc7d7bb0 */

undefined8 app_flashlight_turn_on_red(void)

{
  int iVar1;
  int *unaff_r6;
  
  func_0x0c21484c();
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    func_0x0c1bade8();
  }
  return 0x300000000;
}

