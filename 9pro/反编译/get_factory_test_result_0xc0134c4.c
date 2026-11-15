// get_factory_test_result @ 0xc0134c4  (thumb)

undefined4 get_factory_test_result(void)

{
  undefined4 uVar1;
  int in_stack_00000000;
  
  if (in_stack_00000000 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = hynitron_set_report();
  }
  return uVar1;
}


