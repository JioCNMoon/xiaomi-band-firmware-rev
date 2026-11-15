/* trans_view_type_first @ 0xc68bb00 */

int trans_view_type_first(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)(param_3 + 0xc) = 0;
  iVar1 = func_0x0c6899d4();
  if (unaff_r6 != 0) {
    if ((iVar1 == 0) || (iVar2 = *(int *)(unaff_r4 + 0x20), *(int *)(unaff_r4 + 0x24) <= iVar2)) {
      iVar1 = 0;
    }
    else {
      *(int *)(*(int *)(unaff_r4 + 0x1c) + iVar2 * 4) = iVar1;
      *(int *)(unaff_r4 + 0x20) = iVar2 + 1;
    }
  }
  return iVar1;
}

