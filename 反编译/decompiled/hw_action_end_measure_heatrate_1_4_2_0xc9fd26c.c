/* hw_action_end_measure_heatrate_1_4_2 @ 0xc9fd26c */

void hw_action_end_measure_heatrate_1_4_2(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int iVar2;
  int unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if (!(bool)in_ZR && in_NG == in_OV) {
      iVar2 = 0;
      do {
        if (*(char *)(unaff_r6 + 8) != '\x04') break;
        iVar1 = func_0x0c130b9c();
        if ((iVar1 == 0) && (*(code **)(unaff_r6 + 0x14) != (code *)0x0)) {
          (**(code **)(unaff_r6 + 0x14))();
          unaff_r4 = *(int *)(unaff_r6 + 0xc);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_r4);
    }
    unaff_r6 = *(int *)(unaff_r6 + 4);
    if (unaff_r6 == unaff_r11) {
      if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
        (**(code **)(unaff_r8 + 0x14))();
      }
      func_0x0c9f8698();
      func_0x0c17587c();
      return;
    }
    unaff_r4 = *(int *)(unaff_r6 + 0xc);
    in_NG = unaff_r4 < 0;
    in_ZR = unaff_r4 == 0;
    in_OV = '\0';
  } while( true );
}

