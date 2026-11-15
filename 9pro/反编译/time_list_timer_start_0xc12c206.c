// time_list_timer_start @ 0xc12c206  (thumb)

undefined4 time_list_timer_start(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c137038(in_stack_00000000);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12425c(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200a19cc)(iVar1);
  }
  return 0x1b;
}


