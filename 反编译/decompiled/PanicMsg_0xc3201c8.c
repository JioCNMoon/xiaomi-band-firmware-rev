/* PanicMsg @ 0xc3201c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PanicMsg(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_r6;
  
  puVar1 = _DAT_0c320210;
  *_DAT_0c32020c = param_1;
  *puVar1 = unaff_r6;
  return 0;
}

