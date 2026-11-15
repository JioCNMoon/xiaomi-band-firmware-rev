/* ml @ 0xc2faf58 */

void ml(undefined4 *param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  undefined4 uStack_58;
  undefined1 auStack_54 [72];
  
  coprocessor_function2(0xd,5,4,in_cr11,in_cr7,in_cr0);
  uStack_5c = *(undefined2 *)(param_1 + 1);
  uStack_60 = *param_1;
  uStack_58 = param_1[0x40];
  uStack_5a = *(undefined1 *)((int)param_1 + 0x105);
  func_0x0c130b0c(auStack_54,(int)param_1 + 7,0x40);
  func_0x0c2f4c2c(&uStack_60);
  return;
}

