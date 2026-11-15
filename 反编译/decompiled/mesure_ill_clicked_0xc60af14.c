/* mesure_ill_clicked @ 0xc60af14 */

undefined4 mesure_ill_clicked(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = **(int **)(unaff_r7 + 4);
  iVar2 = (*(int **)(unaff_r7 + 4))[1];
  if ((param_2 != 1) && (*(int *)(unaff_r6 + 0x14) == 0)) {
    unaff_r4 = 0xb;
  }
  if (iVar1 != 0) {
    *(char *)(unaff_r6 + 0x4f) = (char)iVar1;
  }
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    *(char *)(unaff_r6 + 0x50) = (char)(iVar2 >> 2);
  }
  func_0x0c61654c();
  return unaff_r4;
}

