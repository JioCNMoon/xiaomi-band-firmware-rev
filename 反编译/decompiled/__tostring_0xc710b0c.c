/* __tostring @ 0xc710b0c */

undefined4 * __tostring(int param_1)

{
  undefined2 *puVar1;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  
  if (param_1 != 0) {
    *unaff_r5 = 0;
    puVar1 = (undefined2 *)func_0x0c5f9d2c(0x42);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0x40;
      *unaff_r4 = unaff_r5;
      unaff_r4[1] = puVar1;
      return unaff_r4;
    }
    func_0x0c5f9d44();
  }
  func_0x0c5f9d44();
  return (undefined4 *)0x0;
}

