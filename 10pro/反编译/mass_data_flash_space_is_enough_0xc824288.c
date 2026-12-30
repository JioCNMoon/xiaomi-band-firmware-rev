// mass_data_flash_space_is_enough @ 0xc824288  (thumb)

void mass_data_flash_space_is_enough(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x19c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x74))(piVar1,4);
    return;
  }
  FUN_0c85475c(2,0x2cc9eff0,0x2cc9efe4,0x179);
  return;
}


