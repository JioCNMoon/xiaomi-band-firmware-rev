/* AsyncGeneratorFunction @ 0xc308160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * AsyncGeneratorFunction(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int unaff_r6;
  
  puVar1 = (undefined4 *)(int)*(char *)(param_3 + unaff_r6);
  *puVar1 = _DAT_0c308180;
  if ((int *)puVar1[1] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[1] + 4))();
  }
  return puVar1;
}

