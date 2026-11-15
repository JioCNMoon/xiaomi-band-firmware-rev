/* widget_update_v2 @ 0xc5f9e48 */

void widget_update_v2(int param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r4;
  int unaff_r6;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [44];
  
  *(undefined2 *)(param_3 + param_1) = unaff_r4;
  iStack_40 = unaff_r6 >> 0x1b;
  uStack_3c = param_2;
  func_0x0c4c89d4(auStack_34,0,0x2c);
  (*(code *)*puRam0c5f9e94)(&iStack_40,auStack_34);
  func_0x0c134b90(auStack_34);
  return;
}

