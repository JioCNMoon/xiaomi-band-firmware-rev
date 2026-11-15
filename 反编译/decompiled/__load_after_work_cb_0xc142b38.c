/* __load_after_work_cb @ 0xc142b38 */

int __load_after_work_cb(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  code *unaff_r5;
  
  while( true ) {
    unaff_r4 = (int *)*unaff_r4;
    iVar1 = (*unaff_r5)(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (unaff_r4 == (int *)0x0) break;
    param_1 = unaff_r4[8];
  }
  return 0;
}

