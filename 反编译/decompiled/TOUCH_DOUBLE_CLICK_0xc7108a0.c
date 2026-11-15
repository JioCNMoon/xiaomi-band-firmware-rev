/* TOUCH_DOUBLE_CLICK @ 0xc7108a0 */

undefined4 * TOUCH_DOUBLE_CLICK(int param_1)

{
  undefined2 *puVar1;
  undefined4 *unaff_r4;
  undefined2 *unaff_r5;
  
  if (param_1 != 0) {
    *unaff_r5 = 0x40;
    puVar1 = (undefined2 *)func_0x0c5f9d2c(0x22);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x20;
      *unaff_r4 = unaff_r5;
      unaff_r4[1] = puVar1;
      return unaff_r4;
    }
    func_0x0c5f9d44();
  }
  func_0x0c5f9d44();
  return (undefined4 *)0x0;
}

