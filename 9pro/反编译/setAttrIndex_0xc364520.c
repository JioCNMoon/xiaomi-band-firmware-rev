// setAttrIndex @ 0xc364520  (thumb)

int * setAttrIndex(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 == param_1) {
    (**(code **)(*param_1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  return param_1;
}


