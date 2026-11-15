/* VErh @ 0xc2f21d4 */

void VErh(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  while( true ) {
    (*(code *)unaff_r4[2])(unaff_r4[3]);
    func_0x0c13904c(unaff_r4);
    func_0x0c21cdfc();
    unaff_r4 = *(int **)(unaff_r8 + 0xf4);
    if (unaff_r4 == unaff_r9) break;
    iVar1 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r4[1];
    *unaff_r4 = unaff_r6;
    unaff_r4[1] = unaff_r6;
    func_0x0c21ce18();
  }
  func_0x0c21ce18();
  return;
}

