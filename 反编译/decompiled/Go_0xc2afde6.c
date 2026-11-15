/* Go @ 0xc2afde6 */

undefined4 Go(void)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;
  
  coprocessor_function2(7,4,5,in_cr14,in_cr0,in_cr7);
  func_0x0c2afacc();
  *unaff_r9 = unaff_r6;
  unaff_r9[1] = unaff_r5;
  if (0 < unaff_r11) {
    (**(code **)(*(int *)(unaff_r10 + 0x18) + 0x10))();
  }
  return 1;
}

