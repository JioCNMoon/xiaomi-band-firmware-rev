// FUN_0c826870 @ 0xc826870  (thumb)

undefined4 * FUN_0c826870(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puStack_c;
  
  if (param_2 != (undefined4 *)0x0) {
    puStack_c = (undefined4 *)0x0;
    FUN_0c824c88(*param_2,param_2[1],&puStack_c);
    return puStack_c;
  }
  return param_2;
}


