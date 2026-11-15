/* fivesuperior @ 0xc7c8952 */

undefined4 *
fivesuperior(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  puVar1 = (undefined4 *)func_0x0c7d3b6c();
  *puVar1 = 2;
  puVar2 = (undefined4 *)func_0x0c7d3b6c();
  *puVar2 = 1;
  puVar2[1] = 0;
  puVar1[1] = puVar2;
  param_1[1] = puVar1;
  return param_1;
}

