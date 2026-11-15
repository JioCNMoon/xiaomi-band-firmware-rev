/* F3F @ 0xc0e4898 */

void F3F(uint param_1)

{
  uint uVar1;
  int unaff_r4;
  
  if (0 < (int)param_1) {
    uVar1 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar1 + param_1;
    *(uint *)(unaff_r4 + 0xc) =
         *(int *)(unaff_r4 + 0xc) + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
    return;
  }
  return;
}

