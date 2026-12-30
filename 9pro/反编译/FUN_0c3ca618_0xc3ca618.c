// FUN_0c3ca618 @ 0xc3ca618  (thumb)

void FUN_0c3ca618(uint param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  uint in_r12;
  
  do {
    if (param_1 == in_r12) {
      while ((param_4 != (int *)0x0 && (*(ushort *)(*param_4 + 0x10) != in_r12))) {
        param_4 = *(int **)((int)param_4 + param_2);
      }
      for (piVar1 = (int *)param_3[4]; (piVar1 != (int *)0x0 && (unaff_r4 != *piVar1));
          piVar1 = *(int **)((int)piVar1 + param_3[3] + 4)) {
      }
LAB_0c3ca638:
      lcd_recover_error_pin_init();
      return;
    }
    param_3 = *(int **)((int)param_3 + param_2);
    if (param_3 == (int *)0x0) {
      if (*(char *)(unaff_r4 + 0x25) == '\x02') {
        *(undefined1 *)(unaff_r4 + 0x25) = 1;
      }
      goto LAB_0c3ca638;
    }
    param_1 = (uint)*(ushort *)(*param_3 + 0x10);
  } while( true );
}


