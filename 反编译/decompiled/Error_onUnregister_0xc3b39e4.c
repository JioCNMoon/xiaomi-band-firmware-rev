/* Error_onUnregister @ 0xc3b39e4 */

undefined4 Error_onUnregister(void)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr6;
  
  coprocessor_store(1,in_cr6,unaff_r5 + -0x1c0);
  *(undefined4 *)(unaff_r6 + 0xc) = 0;
  return 0;
}

