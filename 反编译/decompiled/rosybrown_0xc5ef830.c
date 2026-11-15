/* rosybrown @ 0xc5ef830 */

undefined4 rosybrown(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 8);
  *(undefined1 *)(unaff_r7 + 8) = 9;
  uVar2 = func_0x0c12bd2c();
  uVar1 = uRam0c5ef878;
  *(undefined1 *)(unaff_r7 + 0x18) = uVar2;
  func_0x0c5ed2f0(uVar1,uVar2);
  uVar1 = uRam0c5ef87c;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  iVar3 = func_0x0c229750(uVar1,unaff_r7 + 8,unaff_r7 + 4,1);
  if (-1 < iVar3) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5ef880);
  return 1;
}

