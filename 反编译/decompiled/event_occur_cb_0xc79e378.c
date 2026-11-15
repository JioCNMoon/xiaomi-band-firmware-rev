/* event_occur_cb @ 0xc79e378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void event_occur_cb(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined8 in_d7;
  
  uVar1 = _DAT_0c79e39c;
  *(undefined8 *)(param_1 + 2) = in_d7;
  *(undefined2 *)(param_1 + 4) = param_2;
  *param_1 = uVar1;
  return;
}

