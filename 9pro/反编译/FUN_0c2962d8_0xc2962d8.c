//  @ 0xc2962d8  (thumb)

void FUN_0c2962d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar4;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    unaff_r5 = (undefined4 *)*unaff_r5;
  }
  *(undefined4 *)(unaff_r7 + 0x2a0) = 0;
  func_0x0c4349c0(unaff_r7 + 0x2a4,0,0xfc);
  iVar4 = unaff_r7 + 0x2a0;
  func_0x0c068350(iVar4,0x100,0x2c6c4c33,*(undefined4 *)(unaff_r4 * 4 + 0x200ce85c));
  iVar1 = func_0x0c064138(iVar4);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6c808e,0x2c69dc67,0x2c6c9cfc);
  }
  else {
    while (iVar2 = func_0x0c064198(iVar1), iVar2 != 0) {
      iVar2 = iVar2 + 1;
      iVar3 = func_0x0c434c78(iVar2,0x2c62b00f);
      if (((iVar3 != 0) && (iVar3 = func_0x0c434c78(iVar2,0x2c6f6a08), iVar3 != 0)) &&
         ((unaff_r5 == (undefined4 *)0x0 || (iVar2 = func_0x0c434c78(iVar2,unaff_r5), iVar2 != 0))))
      {
        func_0x0c4349c0(unaff_r7 + 0x4f0,0,0x200);
        func_0x0c068350(unaff_r7 + 0x4f0,0x200,0x2c70ab86,iVar4);
        func_0x0c2ffe00(unaff_r7 + 0x4f0);
      }
    }
    func_0x0c064170(iVar1);
    func_0x0c3d2ba2();
  }
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x3a0) = 0x60d04;
  *(undefined2 *)(unaff_r7 + 0x28) = 0xf;
  func_0x0c4349f0(unaff_r7 + 0x3a8,unaff_r7 + 0x28,0x78);
  func_0x0c44f53e(unaff_r7 + 0x3a0);
  return;
}


