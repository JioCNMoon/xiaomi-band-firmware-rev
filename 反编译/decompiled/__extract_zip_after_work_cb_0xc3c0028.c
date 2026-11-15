/* __extract_zip_after_work_cb @ 0xc3c0028 */

int __extract_zip_after_work_cb(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 != -1) {
    iVar1 = iVar1 + (param_4 - param_2 * (param_4 / param_2)) * 0x20;
  }
  return iVar1;
}

