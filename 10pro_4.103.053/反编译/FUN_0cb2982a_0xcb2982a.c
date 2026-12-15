// FUN_0cb2982a @ 0xcb2982a  (thumb)

undefined4 FUN_0cb2982a(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if ((((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) &&
      (puVar1 = (undefined4 *)FUN_0cb298d4(param_2), puVar1 == param_1)) &&
     ((undefined4 *)*puVar1 != param_2)) {
    if (param_2 != (undefined4 *)0x0) {
      return *param_2;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


