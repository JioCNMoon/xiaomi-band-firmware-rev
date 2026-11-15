/* mijia_show @ 0xc338418 */

void mijia_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  
  do {
    (**(code **)(param_1 + 0xc))(param_1,1,param_3);
    do {
      if (unaff_r6 == unaff_r8) {
        *(undefined1 *)(unaff_r5 + 0xc) = unaff_r4;
        return;
      }
      unaff_r6 = unaff_r6 + -1;
      param_1 = *unaff_r6;
    } while (param_1 == 0);
    param_3 = 0;
  } while( true );
}

