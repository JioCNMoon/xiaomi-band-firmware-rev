/* border_color @ 0xc401d28 */

void border_color(int param_1,undefined4 param_2)

{
  undefined1 in_r12;
  
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x5d) = in_r12;
  func_0x0c4c7b0c();
  return;
}

