/* muted @ 0xc9cd64e */

int muted(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r7;
  
  while ((unaff_r7[3] = in_r3, *(char *)unaff_r7[3] != '\0' &&
         (iVar1 = *unaff_r7, *unaff_r7 = iVar1 + -1, iVar1 != 0))) {
    in_r3 = unaff_r7[3] + 1;
  }
  return unaff_r7[3] - unaff_r7[1];
}

