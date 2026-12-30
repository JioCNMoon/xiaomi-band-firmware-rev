// run_course_sort_default @ 0xc1615ea  (thumb)

void run_course_sort_default(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x58;
  }
  else {
    uVar1 = 0x5e;
  }
  load_slot_position_from_file(param_1,uVar1);
  FUN_0c14abd6(param_1,param_3);
  return;
}


