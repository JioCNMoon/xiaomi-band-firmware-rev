/* tag_list @ 0xc249560 */

uint tag_list(void)

{
  int iVar1;
  int *unaff_r7;
  
  iVar1 = func_0x0c234854();
  if (iVar1 == 0) {
    iVar1 = *unaff_r7;
    *(int *)unaff_r7[0x12] = iVar1;
    return (uint)(iVar1 == 0);
  }
  return 0xffffffff;
}

