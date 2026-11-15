//  @ 0xc3d6ecc  (thumb)

undefined4 FUN_0c3d6ecc(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 8) = unaff_r11;
  func_0x0c4349c0();
  func_0x0c068350(unaff_r7 + 8,0x100,0x2c6c4c33,*(undefined4 *)(unaff_r8 * 4 + 0x200ce85c));
  if (*(int *)(unaff_r4 + 0x80) == *(int *)(unaff_r6 + 0x8c)) {
    func_0x0c0669b4(unaff_r7 + 0x108,unaff_r7 + 8);
    iVar2 = func_0x0c434888(unaff_r7 + 0x108);
    func_0x0c0669b4(iVar2 + unaff_r7 + 0x105,0x2c6be999);
    iVar2 = func_0x0c06e7a6(unaff_r7 + 0x108);
    if ((iVar2 == 0) && (iVar2 = func_0x0c06e7a6(unaff_r7 + 8,0), iVar2 != 0)) {
      iVar2 = func_0x0c2e6d14(unaff_r7 + 0x108);
      if (iVar2 != 0) {
        func_0x0c2e6e1c(iVar2,unaff_r7 + 8);
        func_0x0c2e6ce4(iVar2);
      }
    }
    else {
      iVar2 = func_0x0c06e7a6(unaff_r7 + 8,0);
      if (iVar2 != 0) {
        func_0x0c46df08();
      }
    }
LAB_0c3d6dcc:
    func_0x0c3db524();
    func_0x0c3dbf10();
  }
  else {
    uVar1 = *(undefined2 *)(unaff_r6 + 0x90);
    iVar2 = FUN_0c3d3c60();
    if (-1 < iVar2) {
      *(undefined2 *)(unaff_r6 + 0x90) = uVar1;
      func_0x0c46df08();
      if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0x94) << 0x1f)) ||
         (iVar2 = FUN_0c3d40c8(), -1 < iVar2)) {
        func_0x0c46fe78();
        goto LAB_0c3d6dcc;
      }
    }
    func_0x0c3db524();
    func_0x0c3dbf10();
    unaff_r9 = 0xffffffff;
  }
  return unaff_r9;
}


