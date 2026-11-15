/* LE_Create_BIG @ 0xc38f0f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_Create_BIG(undefined1 param_1)

{
  int unaff_r4;
  undefined8 *unaff_r6;
  undefined8 uVar1;
  undefined4 uStack00000000;
  
  *(undefined4 *)(unaff_r4 + 0x668) = _DAT_0c38f144;
  *(undefined1 *)(unaff_r4 + 0x67c) = param_1;
  uStack00000000 = 2;
  uVar1 = func_0x0c110578(*(undefined4 *)(unaff_r4 + 0xc),2,0,0);
  *unaff_r6 = uVar1;
  return 1;
}

