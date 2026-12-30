// FUN_0c433b5c @ 0xc433b5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c433b5c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    FUN_0c1b913a(param_1,0x6e);
    uVar1 = FUN_0c2f3b20(0x200cb7ac);
    FUN_0c1c305a(param_1,uVar1,0);
    *(undefined2 *)(param_1 + 0x2dc) = 10;
    *(undefined2 *)(param_1 + 0x2d8) = 3;
    text_letter_space(param_1,0,param_2,1);
    text_color(param_1,0);
    close_sync_timer(param_1,_FUN_0c433bb0,0);
  }
  return;
}


