/* prohibited @ 0xc1304f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prohibited(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = _DAT_0c130520;
  uVar1 = _DAT_0c13051c;
  *param_1 = uRam0c130514;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 2) = param_2;
  return;
}

