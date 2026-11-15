/* QH @ 0xc09dfc8 */

void QH(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  iVar1 = func_0x0c0c7954();
  if (iVar1 == 1) {
    func_0x0c0c7954();
  }
  iVar1 = *(int *)(unaff_r5 + 0x78);
  *(undefined4 *)(unaff_r5 + 0x74) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r5 + 0x78) = 0;
    func_0x0c0c7e24(iVar1,0x14);
    func_0x0c0ada78(unaff_r7 + 8,0,0x1c);
    *(int *)(unaff_r7 + 8) = unaff_r5;
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x14;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar1 = func_0x0c0c7954(unaff_r5 + 0xb4,unaff_r7 + 8,1);
    if (iVar1 == 1) {
      func_0x0c0c7954(unaff_r5 + 0xb4,unaff_r7 + 8,0);
    }
  }
  return;
}

