// widget_enable @ 0xc0ee51a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int widget_enable(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  int in_stack_000001b8;
  
  *(undefined2 *)(unaff_r7 + in_stack_000001b8 + -0x1a4) = 0xb;
                    /* WARNING: Read-only address (ram,0x0c0ee7f0) is written */
  _UNK_0c0ee7f0 = unaff_r5;
  *(undefined4 *)(param_4 + -0x484) = param_3;
  iVar1 = FUN_0c0e8f18(0xb,(param_4 - 0x3e3U >> 4) - 0x10);
  if (((iVar1 == 0) || (cRam200ba49d != '\x01')) ||
     (iVar1 = func_0x0c3451cc(param_3,0x200ba4a4), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    sport_sort_init(&stack0x00000324);
  }
  return iVar1;
}


