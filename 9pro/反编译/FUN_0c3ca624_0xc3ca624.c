// FUN_0c3ca624 @ 0xc3ca624  (thumb)

void FUN_0c3ca624(uint param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  uint in_r12;
  
  while ((param_1 != in_r12 && (param_4 = *(int **)((int)param_4 + param_2), param_4 != (int *)0x0))
        ) {
    param_1 = (uint)*(ushort *)(*param_4 + 0x10);
  }
  for (piVar1 = *(int **)(param_3 + 0x10); (piVar1 != (int *)0x0 && (unaff_r4 != *piVar1));
      piVar1 = *(int **)((int)piVar1 + *(int *)(param_3 + 0xc) + 4)) {
  }
  lcd_recover_error_pin_init();
  return;
}


