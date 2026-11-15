/* string_array @ 0xc937510 */

void string_array(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r6;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar1 = unaff_r4 + 0xd1;
  }
  *unaff_r6 = iVar1;
  return;
}

