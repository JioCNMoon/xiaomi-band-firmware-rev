/* clear_esim_tag @ 0xc224054 */

int clear_esim_tag(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_lr;
  
  *(undefined4 *)(unaff_r7 + 8) = in_lr;
  *(undefined4 *)(unaff_r7 + 0xc) = 10;
  iVar1 = func_0x0c13db08();
  if (((iVar1 == 0) && (iVar1 = func_0x0c13db08(), iVar1 == 0)) &&
     (iVar1 = func_0x0c13db08(), iVar1 == 0)) {
    return unaff_r4;
  }
  piVar2 = (int *)func_0x0c124610();
  return -*piVar2;
}

