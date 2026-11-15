/* NOT_SUPPORT @ 0xc3bbd90 */

void NOT_SUPPORT(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined2 *unaff_r7;
  undefined4 unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (iVar1 = func_0x0c3b3aa8(), 0 < iVar1)) {
    func_0x0c4c89d4();
    uVar2 = func_0x0c1316b8(0);
    *(undefined4 *)(unaff_r7 + 2) = uVar2;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
    *unaff_r7 = 0x304;
    *(undefined4 *)(unaff_r7 + 6) = 0;
    *(undefined4 *)(unaff_r7 + 10) = 0;
    func_0x0c2297f4(iVar1);
  }
  *(undefined1 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
  return;
}

