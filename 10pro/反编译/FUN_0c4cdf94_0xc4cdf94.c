// FUN_0c4cdf94 @ 0xc4cdf94  (thumb)

undefined4 * FUN_0c4cdf94(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    switch(param_2) {
    case 0:
      return (undefined4 *)param_1[1];
    case 1:
      return (undefined4 *)*param_1;
    case 2:
      return (undefined4 *)param_1[2];
    case 3:
      param_1 = (undefined4 *)(uint)*(byte *)(param_1 + 3);
      break;
    default:
      param_1 = (undefined4 *)0x0;
    }
  }
  return param_1;
}


