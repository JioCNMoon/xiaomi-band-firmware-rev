/* all_list_get_len @ 0xc639120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int all_list_get_len(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  
  iVar1 = func_0x0c31336c(param_1,_DAT_0c639168,*unaff_r5);
  if (iVar1 == 0) {
    iVar1 = iRam0c63916c;
  }
  iVar1 = func_0x0c3144d4(0xe,0,0,0,iVar1);
  if (-1 < iVar1) {
    return 0;
  }
  func_0x0c12ab84(uRam0c639170);
  return iVar1;
}

