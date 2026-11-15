/* Level2Month @ 0xc8a8fd0 */

undefined4 Level2Month(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_cr11;
  
  coprocessor_loadlong(0xd,in_cr11,param_4);
  (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  return 0;
}

