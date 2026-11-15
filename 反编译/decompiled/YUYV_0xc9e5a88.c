/* YUYV @ 0xc9e5a88 */

int YUYV(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  int unaff_r4;
  int *unaff_r6;
  
  *unaff_r6 = unaff_r4;
  uVar1 = *in_r3;
  *(int **)(unaff_r4 + 0x20) = unaff_r6;
  iVar2 = func_0x0c21c7a4(uVar1);
  if ((iVar2 != 0) || (iVar2 = func_0x0c21c90c(), iVar2 != 0)) {
    func_0x0c13904c();
    func_0x0c9e5668(*(undefined4 *)(unaff_r4 + 0x28),0,iVar2);
    iVar2 = -1;
  }
  return iVar2;
}

