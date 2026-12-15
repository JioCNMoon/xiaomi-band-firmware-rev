// _handle_sport_algo_data @ 0xc49c9dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _handle_sport_algo_data(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c49c9fc;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
  }
  return;
}


