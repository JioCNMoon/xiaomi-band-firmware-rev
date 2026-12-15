// FUN_0c37a3d6 @ 0xc37a3d6  (thumb)

undefined4 * FUN_0c37a3d6(undefined4 *param_1,short *param_2)

{
  undefined4 *puVar1;
  
  if (*param_2 == 0) {
    puVar1 = (undefined4 *)FUN_0c379e00(*param_1);
    if (puVar1 != (undefined4 *)0x0) {
      if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c37a3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar1 = (undefined4 *)(*(code *)*puVar1)(param_2 + 4,*(undefined4 *)(param_2 + 2));
        return puVar1;
      }
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar1 = (undefined4 *)0xffffffff;
  }
  return puVar1;
}


