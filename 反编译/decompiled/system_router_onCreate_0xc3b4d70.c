/* system_router_onCreate @ 0xc3b4d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 system_router_onCreate(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined2 *unaff_r7;
  
  uVar1 = func_0x0c1316b8();
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 6) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 10) = 0;
  *(undefined4 *)(unaff_r7 + 2) = uVar1;
  *unaff_r7 = 0x502;
  func_0x0c2297f4();
  return 1;
}

