/* executive_event_know_cd @ 0xc7d6e14 */

undefined8 executive_event_know_cd(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  if (param_4 < 0xfffffff5) {
    return CONCAT44(param_4,param_3);
  }
  func_0x0c21484c();
  *param_3 = *param_3 + 1;
  return CONCAT44(param_4,param_3);
}

