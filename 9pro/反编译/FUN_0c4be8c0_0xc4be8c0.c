// FUN_0c4be8c0 @ 0xc4be8c0  (thumb)

undefined4 FUN_0c4be8c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (pcRam200ed9c4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4be8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam200ed9c4)();
    return uVar1;
  }
  *param_2 = 0;
  return 0;
}


