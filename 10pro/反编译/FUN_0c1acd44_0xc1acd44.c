// FUN_0c1acd44 @ 0xc1acd44  (thumb)

void FUN_0c1acd44(void)

{
  int iVar1;
  uint *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  
  while ((((*unaff_r4 & 0x1f) != 7 || (unaff_r4[1] != unaff_r5)) ||
         (iVar1 = FUN_0c130b48(unaff_r4[2]), iVar1 != 0))) {
    unaff_r4 = (uint *)unaff_r4[3];
    if (unaff_r4 == (uint *)0x0) {
      *unaff_r6 = *unaff_r6 | 4;
      return;
    }
  }
  return;
}


