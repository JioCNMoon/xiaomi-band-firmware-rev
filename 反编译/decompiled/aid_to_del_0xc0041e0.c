/* aid_to_del @ 0xc0041e0 */

void aid_to_del(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  
  while( true ) {
    *(undefined4 *)(unaff_r4 + 8) = param_3;
    param_1 = param_1 - 4;
    if ((param_4 == 0) || (param_1 < 4)) break;
    param_3 = *param_2;
    param_4 = param_4 + -1;
    param_2 = param_2 + 1;
  }
  puVar1 = param_2;
  for (; (puVar1 != (undefined4 *)(param_4 + (int)param_2) && (param_1 != 0)); param_1 = param_1 - 1
      ) {
    *(undefined1 *)(unaff_r4 + 8) = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return;
}

