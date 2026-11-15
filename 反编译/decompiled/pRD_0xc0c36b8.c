/* pRD @ 0xc0c36b8 */

void pRD(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = func_0x0c07a190();
  iVar1 = *(int *)(unaff_r4 + 4) - iVar1;
  *(int *)(unaff_r4 + 4) = iVar1;
  *(int *)(unaff_r4 + 0xc) = iVar1 + *(int *)(*(int *)(unaff_r5 + 0x40) + unaff_r6 * 4) + -1;
  return;
}

