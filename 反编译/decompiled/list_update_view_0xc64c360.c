/* list_update_view @ 0xc64c360 */

void list_update_view(int param_1,uint param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  
  param_1 = param_1 << 0xe;
  do {
    if (*(int *)(param_1 + 0x18) == 0) {
      if ((int)param_2 <= unaff_r4 + 1) {
code_r0x0c64c376:
        func_0x0c13904c(param_3);
        func_0x0c13904c();
        return;
      }
    }
    else {
      func_0x0c13904c();
      param_2 = (uint)*(byte *)(unaff_r5 + 0x58);
      param_3 = *(int *)(unaff_r5 + 0x5c);
      if ((int)param_2 <= unaff_r4 + 1) goto code_r0x0c64c376;
    }
    unaff_r4 = unaff_r4 + 1;
    param_1 = param_3 + unaff_r4 * 0x1c;
  } while( true );
}

