/* Music @ 0xc229838 */

void Music(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  uint uVar3;
  int unaff_r7;
  
  if (-1 < param_1) {
    uVar2 = *(uint *)(unaff_r7 + 0xc);
    if (uVar2 != 0) {
      uVar2 = uRam0c22986c / uVar2;
    }
    uVar1 = *(uint *)(unaff_r7 + 8);
    uVar3 = *(uint *)(unaff_r7 + 4);
    *unaff_r4 = uVar2;
    unaff_r4[1] = uVar1;
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    uVar1 = *(uint *)(unaff_r7 + 0x18);
    unaff_r4[2] = uVar3;
    unaff_r4[3] = uVar2;
    unaff_r4[4] = uVar1;
    unaff_r4[5] = 0;
  }
  return;
}

