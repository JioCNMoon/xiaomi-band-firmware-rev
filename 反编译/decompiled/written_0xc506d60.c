/* written @ 0xc506d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void written(int param_1)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  
  *(char *)(param_1 + 0x1c) = (char)param_1;
  *(undefined1 *)(unaff_r7 + 0x16) = unaff_r4;
  if (iRam00000011 != _DAT_0c506da0) {
    return;
  }
  uVar2 = *puRam0c506da4;
  uVar1 = func_0x0c125c8c(uRam0c506da8);
  func_0x0c40a9a4(uVar2,uVar1);
  func_0x0c5064b0(*puRam0c506dac,1);
  func_0x0c506544(*puRam0c506db0,1);
  return;
}

