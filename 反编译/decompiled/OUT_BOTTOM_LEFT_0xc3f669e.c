/* OUT_BOTTOM_LEFT @ 0xc3f669e */

undefined4 OUT_BOTTOM_LEFT(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,param_3 + 0x80);
  func_0x0c13904c();
  return 0;
}

