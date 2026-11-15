/* wake_gesture @ 0xc306210 */

undefined2 wake_gesture(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined2 in_stack_00000018;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  uStack_10 = 0;
  uStack_c = 0;
  uStack_14 = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  func_0x0c2e8fbc(param_2,&uStack_14);
  func_0x0c12a864(uRam0c306258,&uStack_14);
  func_0x0c126de4(uRam0c30625c,param_4,in_stack_00000018);
  if (param_3 == 3) {
    *puRam0c306260 = (ushort)*param_4;
  }
  return in_stack_00000018;
}

