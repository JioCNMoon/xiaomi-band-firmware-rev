/* DATE_RFC1123 @ 0xc8aade8 */

undefined4 DATE_RFC1123(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_4 + 4) = param_2;
  *(undefined4 *)(param_4 + 8) = unaff_r5;
  *(int *)(param_3 + 4) = param_4;
  *(int *)(unaff_r4 + 0x1fc) = param_4;
  *(int *)(unaff_r4 + 0x204) = *(int *)(unaff_r4 + 0x204) + 1;
  return 0;
}

