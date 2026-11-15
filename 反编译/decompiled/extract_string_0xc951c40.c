/* extract_string @ 0xc951c40 */

undefined4 extract_string(void)

{
  undefined4 in_r3;
  int unaff_r6;
  int *unaff_r10;
  
  *(undefined4 *)(unaff_r6 + 0x26c) = in_r3;
  (**(code **)(*unaff_r10 + 0xd0))();
  func_0x0ca0079c(unaff_r10[5],*(undefined4 *)(unaff_r6 + 0x25c));
  func_0x0c951210();
  func_0x0c9512b4();
  return 0;
}

