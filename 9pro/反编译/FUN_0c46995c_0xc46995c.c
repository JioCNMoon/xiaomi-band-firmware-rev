// FUN_0c46995c @ 0xc46995c  (thumb)

void FUN_0c46995c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 == param_1) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  return;
}


