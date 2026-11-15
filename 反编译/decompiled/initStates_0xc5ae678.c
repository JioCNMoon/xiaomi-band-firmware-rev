/* initStates @ 0xc5ae678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initStates(undefined4 param_1)

{
  undefined1 unaff_r4;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_1;
  *(undefined1 *)(unaff_r7 + 3) = unaff_r4;
  *(undefined1 *)((int)unaff_r7 + 0xd) = unaff_r5;
  *(undefined2 *)((int)unaff_r7 + 0xe) = unaff_r6;
  func_0x0c9e5258();
  func_0x0c130d74(6,_DAT_0c5ae6c4,_DAT_0c5ae6c0,_DAT_0c5ae6bc);
  return;
}

