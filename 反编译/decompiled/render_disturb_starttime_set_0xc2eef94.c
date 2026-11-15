/* render_disturb_starttime_set @ 0xc2eef94 */

void render_disturb_starttime_set
               (undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
               undefined1 param_5)

{
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_2e4 [144];
  undefined4 uStack_254;
  undefined2 uStack_250;
  undefined2 uStack_24e;
  undefined2 uStack_24c;
  undefined1 uStack_24a;
  
  coprocessor_function2(7,4,7,in_cr14,in_cr11,in_cr13);
  func_0x0c4c89d4(auStack_2e4,0,0x2c4);
  uStack_254 = *param_2;
  uStack_250 = *(undefined2 *)(param_2 + 1);
  uStack_24a = param_5;
  uStack_24e = param_3;
  uStack_24c = param_4;
  func_0x0c2eeaa8(param_1,auStack_2e4,0x16d);
  return;
}

