/* task_mq @ 0xc4a1412 */

undefined4 task_mq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  
  *(undefined4 *)((int)unaff_r5 * 2) = unaff_r4;
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  software_bkpt(0x70);
  return 0x11;
}

