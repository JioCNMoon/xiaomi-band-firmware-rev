// fill_base_info @ 0xc38ec46  (thumb)

void fill_base_info(int *param_1)

{
  int *piVar1;
  
  for (piVar1 = (int *)param_1[0xf]; param_1 + 0xe != piVar1; piVar1 = (int *)piVar1[1]) {
    fill_base_info(piVar1[2]);
  }
  (**(code **)(*param_1 + 0xec))(param_1);
  return;
}


