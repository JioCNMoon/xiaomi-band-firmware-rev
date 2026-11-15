/* Inquiry_Cancel @ 0xc4f92b4 */

int Inquiry_Cancel(void)

{
  int iVar1;
  int in_r3;
  
  if (in_r3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_r3 + 0xc);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}

