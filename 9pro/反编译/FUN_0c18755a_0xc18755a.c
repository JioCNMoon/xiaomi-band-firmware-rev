// FUN_0c18755a @ 0xc18755a  (thumb)

undefined4 * FUN_0c18755a(undefined4 *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char in_CY;
  
  while( true ) {
    puVar1 = param_3;
    if (in_CY != '\0') {
      param_4 = (undefined4 *)*param_4;
    }
    if (param_4 == (undefined4 *)0x0) break;
    in_CY = *param_2 <= (uint)param_4[4];
    param_3 = param_4;
    if (!(bool)in_CY) {
      param_4 = (undefined4 *)param_4[1];
      param_3 = puVar1;
    }
  }
  if ((param_1 != puVar1) && (*param_2 < (uint)puVar1[4])) {
    puVar1 = param_1;
  }
  return puVar1;
}


