// FUN_0c1ff860 @ 0xc1ff860  (thumb)

undefined4 * FUN_0c1ff860(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 == param_2) {
      return (undefined4 *)0x0;
    }
    if (param_1[2] == 0) {
      param_1[2] = param_2;
      *param_2 = 0;
      param_2[1] = param_2;
    }
    else {
      puVar1 = *(undefined4 **)(param_1[2] + 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_2;
        param_2[1] = puVar1;
        *(undefined4 **)(param_1[2] + 4) = param_2;
      }
    }
    param_1 = (undefined4 *)0x1;
  }
  return param_1;
}


