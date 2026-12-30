// FUN_0c31f3f2 @ 0xc31f3f2  (thumb)

void FUN_0c31f3f2(undefined1 *param_1,short param_2)

{
  short sStack_12;
  
  sStack_12 = param_2;
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(*param_1,1,&sStack_12,2);
  }
  if (sStack_12 == 0) {
    FUN_0c070790(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    FUN_0c070790(*(undefined4 *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


