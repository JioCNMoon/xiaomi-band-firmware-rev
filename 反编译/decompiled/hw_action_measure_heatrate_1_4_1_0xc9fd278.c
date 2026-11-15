/* hw_action_measure_heatrate_1_4_1 @ 0xc9fd278 */

void hw_action_measure_heatrate_1_4_1(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
LAB_0c9fd262:
      do {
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
      } while (unaff_r4 < 1);
      unaff_r9 = 0;
    }
    else {
      iVar1 = func_0x0c130b9c();
      if ((iVar1 == 0) && (*(code **)(unaff_r6 + 0x14) != (code *)0x0)) {
        (**(code **)(unaff_r6 + 0x14))();
        unaff_r4 = *(int *)(unaff_r6 + 0xc);
      }
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 <= unaff_r9) goto LAB_0c9fd262;
    }
    in_ZR = *(char *)(unaff_r6 + 8) == '\x04';
  } while( true );
}

