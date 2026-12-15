// FUN_0c9a7728 @ 0xc9a7728  (thumb)

undefined4 FUN_0c9a7728(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x0c9a7734 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2ce122e8))();
    return uVar1;
  }
  return 1;
}


