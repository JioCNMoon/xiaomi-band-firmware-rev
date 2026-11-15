// use_default_widget_sort @ 0xc1151a4  (thumb)

undefined4 use_default_widget_sort(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 5) {
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2c6503fc))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


