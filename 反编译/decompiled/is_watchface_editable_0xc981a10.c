/* is_watchface_editable @ 0xc981a10 */

int is_watchface_editable(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  
  do {
    if (param_1 != 0) {
      iVar2 = *(int *)(unaff_r5 + 0x24) + unaff_r8;
      if (((*(int *)(unaff_r7 + 0x14) <= iVar2) &&
          (uVar1 = iVar2 - (*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r7 + 8)),
          iVar2 <= *(int *)(unaff_r7 + 0x10))) &&
         ((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) <
          (int)((unaff_r11 ^ (int)unaff_r11 >> 0x1f) - ((int)unaff_r11 >> 0x1f)))) {
        unaff_r11 = uVar1;
      }
    }
    do {
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r9 == unaff_r6) {
        if (unaff_r11 != 0x1fffffff) {
          return -unaff_r11;
        }
        return 0;
      }
      unaff_r5 = *(int *)(**(int **)(unaff_r4 + 8) + unaff_r6 * 4);
      iVar2 = func_0x0ca00104(unaff_r5);
    } while (iVar2 != 0);
    param_1 = func_0x0ca00b2c(unaff_r5,0x1000);
  } while( true );
}

