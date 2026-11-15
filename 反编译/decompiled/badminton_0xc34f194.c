/* badminton @ 0xc34f194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 badminton(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined1 *unaff_r4;
  
  puVar1 = _DAT_0c34f1c4;
  *unaff_r4 = param_3;
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)();
  }
  return 0;
}

