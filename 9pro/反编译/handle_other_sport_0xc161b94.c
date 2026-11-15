// handle_other_sport @ 0xc161b94  (thumb)

void handle_other_sport(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c14ea5a();
  if (iVar1 != 0) {
    iVar1 = draw_guidance(param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x50) = param_3;
  }
  return;
}


