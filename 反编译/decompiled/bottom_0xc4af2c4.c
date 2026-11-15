/* bottom @ 0xc4af2c4 */

void bottom(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r4 == 0) {
    *(undefined4 *)(unaff_r5 + 4) = 0;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    return;
  }
  iVar1 = func_0x0c1309d0();
  if (iVar1 != 0) {
    iVar1 = func_0x0c12bd2c();
  }
  iVar2 = func_0x0c1309d0(0,uRam0c4af314);
  if (iVar2 != 0) {
    iVar2 = func_0x0c12bd2c();
  }
  *(int *)(unaff_r5 + 4) = iVar2;
  *(int *)(unaff_r5 + 8) = iVar1;
  return;
}

