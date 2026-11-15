/* wrist_state @ 0xc2e9490 */

undefined4 wrist_state(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 in_r12;
  
  *(undefined4 *)(param_4 + 0x10) = param_3;
  *param_4 = in_r12;
  *(undefined2 *)(param_4 + 4) = param_2;
  return 9;
}

