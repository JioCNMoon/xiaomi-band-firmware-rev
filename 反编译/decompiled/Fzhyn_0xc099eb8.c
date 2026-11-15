/* Fzhyn @ 0xc099eb8 */

void Fzhyn(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r8;
  
  for (; (*unaff_r6)(param_1,*(undefined4 *)(unaff_r4 + 0x28)), unaff_r8 != unaff_r5;
      unaff_r5 = unaff_r5 + 1) {
    unaff_r6 = *(code **)(unaff_r4 + 0x24);
    param_1 = func_0x0c0a84b8();
  }
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  return;
}

