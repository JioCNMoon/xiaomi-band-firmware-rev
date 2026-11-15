/* sort_list_change @ 0xc780ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sort_list_change(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_r7;
  
  return param_1 * *unaff_r7 +
         ((int)((longlong)_DAT_0c780ef8 * (longlong)param_4 >> 0x32) - (param_4 >> 0x1f));
}

