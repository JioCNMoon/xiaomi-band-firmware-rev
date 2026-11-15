/* sandybrown @ 0xc5efa34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sandybrown(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  uVar1 = _DAT_0c5efa74;
  *(undefined1 *)(unaff_r7 + 0x18) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x10) = unaff_r5;
  iVar2 = func_0x0c229750(uVar1,unaff_r7 + 0x10,unaff_r7 + 4,1);
  if (-1 < iVar2) {
    func_0x0c2296a4();
  }
  uVar1 = _DAT_0c5efa74;
  if (*(int *)(unaff_r7 + 8) == 0x50) {
    *(undefined1 *)(unaff_r7 + 0x10) = 8;
    *(undefined2 *)(unaff_r7 + 0x18) = 4;
    iVar2 = func_0x0c229750(uVar1,unaff_r7 + 0x10,unaff_r7 + 4,1);
    if (-1 < iVar2) {
      func_0x0c2296a4();
    }
  }
  iVar2 = func_0x0c229750(uRam0c5efa78,unaff_r7 + 0x30);
  if (-1 < iVar2) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5efa7c);
  return 1;
}

