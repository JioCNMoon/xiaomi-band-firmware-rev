/* lvx_toast @ 0xc004cf8 */

undefined4 lvx_toast(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(iRam0c004d30 + (uint)*(byte *)(iRam0c004d2c + 0xb) * 4) + 0xc);
    *param_2 = (uint)*(byte *)(iRam0c004d34 + 0xb) * iVar1 + iVar1;
  }
  return 0;
}

