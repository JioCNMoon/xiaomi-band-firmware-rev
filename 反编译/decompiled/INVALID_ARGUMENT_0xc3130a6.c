/* INVALID_ARGUMENT @ 0xc3130a6 */

undefined4 INVALID_ARGUMENT(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_18 = param_1 >> 0x1f;
  puStack_1c = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c0e539c(0x19,param_1,param_2,0,&puStack_1c);
  return 0;
}

