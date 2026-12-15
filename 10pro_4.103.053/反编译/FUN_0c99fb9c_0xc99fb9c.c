// FUN_0c99fb9c @ 0xc99fb9c  (thumb)

undefined4 FUN_0c99fb9c(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 0x1c) {
                    /* WARNING: Could not emulate address calculation at 0x0c99fba8 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2ce121d8))();
    return uVar1;
  }
  return 1;
}


