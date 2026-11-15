// get_cur_run_course_seg_view @ 0xc16a00e  (thumb)

undefined8 get_cur_run_course_seg_view(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  
  iVar1 = FUN_0c150468(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    uVar3 = 0x600000000;
  }
  else {
    iVar2 = reset_setting();
    uVar3 = FUN_0c1544d8(param_1,iVar1 + iVar2,0,10,0);
    FUN_0c14c12c(param_1,iVar1);
  }
  return uVar3;
}


