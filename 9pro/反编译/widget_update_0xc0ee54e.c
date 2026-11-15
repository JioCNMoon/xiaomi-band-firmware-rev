// widget_update @ 0xc0ee54e  (thumb)

int widget_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
  *(undefined4 *)(param_4 + -0x25b) = param_3;
  iVar1 = FUN_0c0e8f18(0xb,(param_4 - 0x1baU >> 4) - 0x10);
  if (((iVar1 == 0) || (cRam200ba49d != '\x01')) ||
     (iVar1 = func_0x0c3451cc(param_3,0x200ba4a4), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    sport_sort_init(&stack0x00000324);
  }
  return iVar1;
}


