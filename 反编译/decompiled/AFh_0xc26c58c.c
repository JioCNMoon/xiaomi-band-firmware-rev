/* AFh @ 0xc26c58c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 AFh(undefined2 param_1)

{
  undefined4 *puVar1;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 0x1e) = param_1;
  puVar1 = _DAT_0c26c5b0;
  *unaff_r8 = *unaff_r9;
  (*(code *)*puVar1)();
  return *(undefined1 *)*unaff_r8;
}

