/* florin @ 0xc7af0d8 */

void florin(int param_1,byte *param_2)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  do {
    uVar1 = (uint)*param_2;
    if (uVar1 == 9) {
      uVar1 = (uint)*(byte **)(param_2 + 8) & 3;
      if (uVar1 == 0) {
        uVar1 = (uint)**(byte **)(param_2 + 8);
        goto code_r0x0c7af0de;
      }
    }
    else {
code_r0x0c7af0de:
      uVar1 = uVar1 & 3;
    }
    do {
      if (uVar1 == 2) {
        func_0x0c7a0d0c();
        func_0x0c7a1d18(*unaff_r6);
        param_1 = *(int *)(unaff_r5 + 0x38);
      }
      do {
        unaff_r4 = unaff_r4 + 1;
        if (param_1 <= unaff_r4) {
          if (*(int *)(unaff_r5 + 0x30) != 0) {
            func_0x0c13904c();
          }
          if (*(int *)(unaff_r5 + 0x28) != 0) {
            func_0x0c13904c();
          }
          func_0x0c13904c(*(undefined4 *)(unaff_r5 + 0x18));
          *(undefined4 *)(unaff_r5 + 0x18) = 0;
          return;
        }
        unaff_r6 = *(int **)(*(int *)(unaff_r5 + 0x18) + (*(int *)(unaff_r5 + 0x34) + unaff_r4) * 4)
        ;
      } while ((unaff_r6 == (int *)0x0) || (*unaff_r6 == 0));
      param_2 = *(byte **)(*(int *)(*(int *)(unaff_r5 + 0x1c) + 4) + unaff_r4 * 4);
      uVar1 = (uint)param_2 & 3;
    } while (uVar1 != 0);
  } while( true );
}

