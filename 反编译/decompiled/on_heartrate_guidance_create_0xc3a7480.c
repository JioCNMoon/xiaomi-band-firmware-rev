/* on_heartrate_guidance_create @ 0xc3a7480 */

undefined4
on_heartrate_guidance_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xbc) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
  return 1;
}

