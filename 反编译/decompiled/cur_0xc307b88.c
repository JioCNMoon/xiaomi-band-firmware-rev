/* cur @ 0xc307b88 */

undefined4 cur(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr13;
  
  coprocessor_moveto(6,3,1,unaff_r4,in_cr13,in_cr2);
  iVar1 = func_0x0c2f10b4();
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r7 + 5) = 0;
    iVar1 = func_0x0c2f10b4();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffff7;
}

